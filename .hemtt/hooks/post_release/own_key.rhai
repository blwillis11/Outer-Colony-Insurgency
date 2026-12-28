// Lets tools/publish_signed.ps1 sign the finished PBOs with our own key before HEMTT uploads them.
// HEMTT can't read a .biprivatekey, so the script signs while this hook waits.
// Without the script's request file this does nothing.
let folder = HEMTT_RFS.join(".hemttout").join("signing");
if folder.join("request").exists() {
    let done = folder.join("done");
    let failed = folder.join("failed");
    folder.join("ready").create_file().write("ready");
    print("Waiting for the signatures");
    let waited = 0;
    while !done.exists() && !failed.exists() && waited < 600 {
        sleep(1);
        waited += 1;
    }
    if !done.exists() {
        fatal("The PBOs were not signed, so nothing is uploaded");
    }
    print("Signed with our own key");
}
