// Built-in Militia radio conversations. Each line has its own recording in sounds\.
// To add one, copy a class: speaker, text, sound file and its length in seconds. An empty sound plays static.
class OCI_RadioChatter
{
    class RoadWatch
    {
        class Line1
        {
            speaker = "Lookout";
            text = "Camp, this is Lookout. Dust on the road, maybe three vehicles.";
            sound = "z\OCI\addons\intel\sounds\roadwatch_1.ogg";
            duration = 4.4;
        };
        class Line2
        {
            speaker = "Camp";
            text = "Copy, Lookout. White trucks or green?";
            sound = "z\OCI\addons\intel\sounds\roadwatch_2.ogg";
            duration = 3.2;
        };
        class Line3
        {
            speaker = "Lookout";
            text = "White. Blue stripe. Peacekeepers.";
            sound = "z\OCI\addons\intel\sounds\roadwatch_3.ogg";
            duration = 3.0;
        };
        class Line4
        {
            speaker = "Camp";
            text = "Let them pass. Count the guns and stay down.";
            sound = "z\OCI\addons\intel\sounds\roadwatch_4.ogg";
            duration = 3.5;
        };
    };
    class CacheMove
    {
        class Line1
        {
            speaker = "Truck Two";
            text = "Camp, Truck Two. We are loaded and leaving the cache now.";
            sound = "z\OCI\addons\intel\sounds\cachemove_1.ogg";
            duration = 4.9;
        };
        class Line2
        {
            speaker = "Camp";
            text = "Take the back road, Truck Two. No lights.";
            sound = "z\OCI\addons\intel\sounds\cachemove_2.ogg";
            duration = 3.4;
        };
        class Line3
        {
            speaker = "Truck Two";
            text = "No lights. Understood.";
            sound = "z\OCI\addons\intel\sounds\cachemove_3.ogg";
            duration = 2.5;
        };
    };
    class Falcon
    {
        class Line1
        {
            speaker = "Ridge";
            text = "Falcon overhead. Everybody stay under the nets.";
            sound = "z\OCI\addons\intel\sounds\falcon_1.ogg";
            duration = 3.7;
        };
        class Line2
        {
            speaker = "Roadside";
            text = "We are in the trees. I do not think they saw us.";
            sound = "z\OCI\addons\intel\sounds\falcon_2.ogg";
            duration = 3.6;
        };
        class Line3
        {
            speaker = "Ridge";
            text = "Nobody shoots. Wait until it is gone.";
            sound = "z\OCI\addons\intel\sounds\falcon_3.ogg";
            duration = 3.2;
        };
    };
    class LowAmmo
    {
        class Line1
        {
            speaker = "Roadside";
            text = "Camp, Roadside. We are down to two magazines each.";
            sound = "z\OCI\addons\intel\sounds\lowammo_1.ogg";
            duration = 4.3;
        };
        class Line2
        {
            speaker = "Camp";
            text = "There is a crate coming with the next truck.";
            sound = "z\OCI\addons\intel\sounds\lowammo_2.ogg";
            duration = 3.0;
        };
        class Line3
        {
            speaker = "Roadside";
            text = "You said that yesterday.";
            sound = "z\OCI\addons\intel\sounds\lowammo_3.ogg";
            duration = 2.3;
        };
    };
    class Patrol
    {
        class Line1
        {
            speaker = "Ridge";
            text = "Foot patrol, bottom of the hill. Eight, maybe ten.";
            sound = "z\OCI\addons\intel\sounds\patrol_1.ogg";
            duration = 3.6;
        };
        class Line2
        {
            speaker = "Camp";
            text = "Are they coming up?";
            sound = "z\OCI\addons\intel\sounds\patrol_2.ogg";
            duration = 1.6;
        };
        class Line3
        {
            speaker = "Ridge";
            text = "Not yet. They stopped to talk to the farmers.";
            sound = "z\OCI\addons\intel\sounds\patrol_3.ogg";
            duration = 3.5;
        };
        class Line4
        {
            speaker = "Camp";
            text = "Keep watching. Call me if they turn.";
            sound = "z\OCI\addons\intel\sounds\patrol_4.ogg";
            duration = 2.7;
        };
    };
    class Medic
    {
        class Line1
        {
            speaker = "Roadside";
            text = "We have one hurt here. We need the medic.";
            sound = "z\OCI\addons\intel\sounds\medic_1.ogg";
            duration = 3.0;
        };
        class Line2
        {
            speaker = "Camp";
            text = "Medic is with Ridge. Bring them to the van.";
            sound = "z\OCI\addons\intel\sounds\medic_2.ogg";
            duration = 2.9;
        };
        class Line3
        {
            speaker = "Roadside";
            text = "Moving now. Five minutes.";
            sound = "z\OCI\addons\intel\sounds\medic_3.ogg";
            duration = 2.4;
        };
    };
    class CheckIn
    {
        class Line1
        {
            speaker = "Camp";
            text = "All posts, check in.";
            sound = "z\OCI\addons\intel\sounds\checkin_1.ogg";
            duration = 2.4;
        };
        class Line2
        {
            speaker = "Ridge";
            text = "Ridge. Nothing moving.";
            sound = "z\OCI\addons\intel\sounds\checkin_2.ogg";
            duration = 2.2;
        };
        class Line3
        {
            speaker = "Lookout";
            text = "Lookout. Road is empty.";
            sound = "z\OCI\addons\intel\sounds\checkin_3.ogg";
            duration = 2.2;
        };
        class Line4
        {
            speaker = "Cache";
            text = "Cache. All quiet, still cold.";
            sound = "z\OCI\addons\intel\sounds\checkin_4.ogg";
            duration = 2.9;
        };
    };
    class Mortar
    {
        class Line1
        {
            speaker = "Camp";
            text = "Is the mortar up yet?";
            sound = "z\OCI\addons\intel\sounds\mortar_1.ogg";
            duration = 1.9;
        };
        class Line2
        {
            speaker = "Ridge";
            text = "Tube is set. Six rounds, no more.";
            sound = "z\OCI\addons\intel\sounds\mortar_2.ogg";
            duration = 3.2;
        };
        class Line3
        {
            speaker = "Camp";
            text = "Then make them count. Wait for my word.";
            sound = "z\OCI\addons\intel\sounds\mortar_3.ogg";
            duration = 3.1;
        };
    };
    class Codes
    {
        class Line1
        {
            speaker = "Camp";
            text = "All posts, someone is listening on this channel. Change to the second one tonight.";
            sound = "z\OCI\addons\intel\sounds\codes_1.ogg";
            duration = 6.1;
        };
        class Line2
        {
            speaker = "Cache";
            text = "Which one is the second one?";
            sound = "z\OCI\addons\intel\sounds\codes_2.ogg";
            duration = 2.3;
        };
        class Line3
        {
            speaker = "Camp";
            text = "Do not ask me that on the radio.";
            sound = "z\OCI\addons\intel\sounds\codes_3.ogg";
            duration = 2.6;
        };
    };
    class Supplies
    {
        class Line1
        {
            speaker = "Cache";
            text = "Camp, somebody took the good batteries again.";
            sound = "z\OCI\addons\intel\sounds\supplies_1.ogg";
            duration = 3.8;
        };
        class Line2
        {
            speaker = "Camp";
            text = "Use the ones from the jeep.";
            sound = "z\OCI\addons\intel\sounds\supplies_2.ogg";
            duration = 2.4;
        };
        class Line3
        {
            speaker = "Truck Two";
            text = "Then how do I start the jeep?";
            sound = "z\OCI\addons\intel\sounds\supplies_3.ogg";
            duration = 3.2;
        };
    };
};
