# Changelog

All notable changes to this project will be documented in this file.

## [1.6.0] - Unreleased

### Features
- Added a new type of news to Dynamic News: "Zone State"
- Added the Artifact Merger item. Look for this item at the Military Outpost in Cordon after disabling the Brain Scorcher
- Added the Returner item, allowing players to mark a position and teleport back to it instead of save/load. Look for this item at the Sarcophagus
- Added the Safety regulations item to the Lab X-18, allowing you speed up the psi-helmet calibration
- Added the Anomaly Disintegrator item to the War Lab, allowing you to neutralize dynamic anomalies
- Extended Hand radio item! Can be used to issue commands to a military helicopter after attacking a stalker or a mutant.
- Added food degradation (with option, false by default) and Food analyzer item at the Vehicle Station in Cordon
- The Artifact degradation feature has been fixed and refined
- Added Silver Medallion to new game loadouts to ease early-game finances
- Added Tiss S12 weapon (special thanks to the OLR 3.0 mod for the idea!)
- Added controller with zombies squad
- Added amount and chance options to Offline Combat feature
- Restored grass density and grass distance options
- Reworked squad migration
- Improved, fixed and optimized S.W.T.C Call of Chernobyl shaders
- Softly reworked new game loadouts

### Improvements
- Rebalanced chances of getting artifacts from corpses
- Removed smart combats, added min-max to distance of map combats due to a "corpse apocalypse"
- Extended power handicap multipliers of Offline Combats
- Corrected delay of angry stash owner message in Dynamic News
- Disabled Pripyat's psy zone and disabled the level changers to/from Jupiter
- Added `se_obj_on_before_release` callback to `axr_companions.script`
- Removed randomization from the delay of angry stash owner message in Dynamic News
- Added animation to the enemy mini map spot (like in SoC)
- Changed default value of the `squad_stay_point_hours` option to 24
- Refactored the adding/deleting code to online tables in `db.script`
- Small refactoring of the NPC spawn code for Survival mode
- Removed fake Zulu's PKM model from the tower
- Extended values of the Squad migration option
- Removed unused waterfall texture calculations from the R3 rain patch shader
- Removed redundant calculations from water distortion shaders
- Removed unused normal unpacking from the water distortion vertex shader
- Removed unused wind calculations from static tree vertex shaders
- Removed unused wave and wind uniforms from static tree shader variants
- Improved Dynamic Lighting & Emissives, Sky Rendering and Cloud Layer shaders
- Improved headers and сore definitions in shaders
- Added loadout items sorting by points and inventory name
- Corrected `st_dyn_news_surge_type_fallout` string in RUS localization
- Fixed excessive sunlight brightness and overexposure
- Disabled Chornobyl NPP's psy zones
- Improved Garbage Flea Market (`gar_smart_terrain_6_3`) smart terrain simulation

### Fixes
- Added a code to `se_obj_cache`es of Offline Combats and `axr_companions.script` to exclude a "ghost" objects from them
- Fixed missing delay in `news_helper.give_news` function
- Added the Brain Scorcher maintenance to the X19's psy zone
- Added missing artifacts to dead NPC loot
- Fixed LUA error: sim_squad_offline_combat.script:524: attempt to index upvalue 'se_obj_cache' (a nil value)
- Improved working with `se_obj_cache` in `sim_squad_offline_combat.script` to prevent `[error][ 87]`
- Added additional checks to `is_item_valid` function in `sim_squad_offline_combat.script`
- Corrected the Fast Travel points names at Generators
- Fixed `relocate_loot` function in `sim_squad_offline_combat.script`
- Fixed saving of artefacts condition
- Refactored the bone fix code in `bind_artefact.script` (mostly from CoC 1.5)
- Fixed the trading of borrowed items
- Fixed missing particles of the last antenna at the Radar
- Fixed missing texture references in the R1 water shader
- Fixed steep parallax calculations in R2/R3 to prevent invalid smoothstep ranges and division by zero
- Fixed incorrect water reflection factor calculations in R2/R3
- Fixed the R2 and R3 bloom
- Fixed parallax surface loader in `sload.h` (R2/R3/R4)
- Fixed `common_functions.h` in R3 `shaders`
- Fixed packet payload size calculation and undefined variable error in `stpk_utils.script`
- Fixed randomization, spawn attempt limit and initial state refresh in Dynamic Anomalies
- Added missing night vision off to `try_restore_condition` function in `artefact_degradation.script`
- Fixed off-center ammo icon position on the HUD

### Optimization
- Refactored debug mode of `sound_ambient.script`
- Optimized detail distance calculations by removing unnecessary square root operations
- Optimized water reflection and Fresnel calculations
- Optimized rain wet-surface shaders (R2/R3/R4)
- Optimized the R2 and R3 bloom
- Optimized parallax surface loader in `sload.h` (R2/R3/R4)
- Optimized and `common_functions.h` in R3 `shaders`

### Framework
- Added `se_obj_cache` class to work with a cached `se_obj`ects
- Removed obsolete `actor_on_slicing_update`, `squad_on_slicing_update` and `monster_on_slicing_update` callbacks
- Added `create_item_se` function to `_g.script`
- Added `is_to_release` function to `safe_release_manager.script`
- Added `se_obj_on_add_to_safe_release` callback to `axr_main.script`
- Added `actor_on_before_sleep` callback to `axr_main.script`
- Renamed `se_obj_on_before_release` callback to `se_obj_on_before_safe_release`
- Renamed `actor_on_awoke_after_sleeping` callback to `actor_on_after_sleep`
- Added `hide_actor_menu` and `get_nearest_anomaly` functions to `utils.script`
- Added `IsFood` function to `_g.script`
- Added `game_timers.script` to provide savable in-game timers (from RMA Shadows Addon)
- Added `reaching_target` method to `sim_squad_scripted` class in `sim_squad_scripted.script`
- Added `get_list_option` function to `axr_main_options.script` and `_g.script` (as an alias)
- Added `def_value` parameter to `get_option` function in `axr_main_options.script`
- Added logging of the LuaJIT version to `_g.script`

## [1.5.6] - 2026-12-25

### Features
- Now Guide's job as a full-fledged job
- Added "Show guide job message" option
- Added Trapper's weapon to stashes
- Restored unique names for Ecologist NPCs

### Improvements
- Added `1.25` as factor into population factors
- Added `army` and `bandit` to `gar_smart_terrain_1_7` smart props
- Added "Items received" string
- Returned a bandit squads to Dead City
- Improved the counter calculation code in case of combat between a smart and map squads
- Returned original Call of Pripyat night visions
- Improved night-time NPC reaction to the player and companions flashlights
- Reduced the cost of the second player name change (from 15,000 RU to 10,000 RU)
- Added duplication check to the first and last name generation logic
- Added check for counter doublication of a victim squad in `sim_squad_offline_combat.script`
- Balanced all teleporting time of the level changers to/from Radar
- Added "group_id is not equal to 65535" checks to `ReportDeathByOfflineCombat` method in `DynamicNewsManager`
- Removed "in combat" state from undisguising
- Decreased cost of `p90` in `ecolog_loadout`
- Refactored local fields in `level_weathers.script`
- Extended rank-based weapon list of find weapon tasks
- Disabled player movement slowdown caused by acidic and thermal anomalies
- Improved the map spot of squad leader message
- Increased reputation for completing a bounty hunt peacefully from 20 to 100
- Added fallout skip message after level change
- Refactored `get_option` function in `axr_main_options.script`
- Imporved a code of `sim_squad_offline_combat.script`
- Refactored `WeatherManager:get_period_with_prob` method
- Balanced stashes renewing

### Fixes
- Refactored the code of Fast Travel options
- Fixed the probabilities calculation in the `WeatherManager:get_period_with_prob` method
- Refactored code of the `try_remove_stash` function in `itms_manager.script`
- Added Clear Sky's exo and scientific outfits to the faction trader
- Fixed LUA error: _g.script:1751: attempt to concatenate local 's' (a nil value)
- Added `actor_hand_radio` and `wpn_ak74_m1` to `ignore_sections` in `xr_corpse_detection.ltx`
- Added missing `ston_megabrick_iov_bump` bump map
- Fixed excess whisper ambient in `l11_pripyat.ltx` and `pripyat.ltx`
- Made supplies of ecolog explorer guards and `ecolog_loadout` more lore-friendly
- Added missing option check to `sim_squad_offline_combat.script`
- Added `ecolog` to `loot_mutant_communities` section in `xr_corpse_detection.ltx`
- Added check on `loot_mutant_communities` from `xr_corpse_detection.ltx` to Offline Combats
- Fixed delays of angry stash owner message and response in Dynamic News
- Fixed usages of `save_state` callback in binder scripts
- Fixed fallout skip by level changing
- Fixed the controller melee attack when hit by the player from a distance
- Reverted distance calculation improvement of Offline Combats
- Added a code to Offline Combats to exclude working with "ghost" objects
- Fixed adding unique weapons to stashes
- Fixed incorrect usage of the `r_value` function with numeric values
- Added tasks check to `update_queue` function in `sim_squad_offline_combat.script`
- Fixed incorrect pre cataclysm weather
- Fixed night skybox mismatch between default and subperiod weather
- Fixed a conflict between the actor's disguise comminity and assault task status checks
- Fixed incorrect `time_min` string in `renewing` section in `coc_treasure_manager.ltx`

### Optimization
- Memoized time functions: `get_time_days`, `get_time_hours`, `get_time_minutes` and `get_time_factor`
- Made `npc_on_update` callback sliced
- Optimized `get_option` function in `axr_main_options.script`

### Framework
- Added `se_stalker_on_unregister` and `se_monster_on_unregister` callbacks into `axr_main.script`
- Added `se_item_on_unregister` callback into `axr_main.script`
- Added an index as a return value to `random_in_itable` function in `utils.script`

## [1.5.5] - 2026-10-26

### Features
- Added "newbie" character sounds for novices
- Added mapspots for dead mutants with option ("Dead mutants spots"). The option is enabled by default
- Restored [Rat wolf](https://stalker.fandom.com/wiki/Rat_wolf) mutant 🐀
- Restored ability to open the armory at the Freedom base
- Added P90 weapon
- Added Fast-shooting AKM-74/2 weapon to Strelok's group's stash (Agroprom Underground)
- Added sleeping area to Dolg bunker in Bar
- Added "in combat" state to disguise system
- Added companion distance check before moving to the next level
- Added stash removing by pressing `H` button (by default)
- Replaced the regular controllers in Agroprom Underground and X16 with boss controllers
- Added Butterfly mine defusal mechanic: press `K` button while standing close to it
- Added night-time NPC reaction to the player and companions flashlights
- Added Hand radio item. It can be used to command a military helicopter not to attack you. To find this item, check out Quartet's command post at the Chernobyl NPP (South)
- Added Ghost bodysuit
- Added the Brain Scorcher maintenance schedule (13:00–14:00 and 20:00–21:00), restoring a cut feature from the original S.T.A.L.K.E.R. design documents

### Improvements
- Added Duty Outpost At Garbage to Fast Travel
- Added cuckoo ambient sound from OLR 3.0
- Rebalanced chances of getting an artifacts from corpses based on original CoC chance
- Decreased chances of "rare" weather occurrence
- Configured subperiods weights
- Added slight rank increase by repairing with toolkits and cooking food
- Added mutant loot relocation to NPC in Offline Combats
- Restored sleeping sounds for NPC
- Reworked stashes descriptions
- Removed `sim_actor_combat.script`
- Added AtmosFear 3 skyboxes to `21:30:00`-`22:30:00` sections of clear weather period
- Improved start population of Survival mode
- Returned original format of `send_treasure` tips
- Corrected strings `ls_tip_7` and `ls_tip_20`
- Reworked rat mutant visuals
- Removed `simulation_rats` squad from simulation
- Added rat spleen item to rat mutant
- Corrected EOC Mode description in Faction Select Menu
- Added `grob_skvoz_dyru_v_moyey_golove` and `kino_mama_anarkhiya` tracks to `agr_smart_terrain_4_4_radio`
- Added `nagovitsyn_gorodskiye_vstrechi` track to `val_smart_terrain_7_3_radio`
- Added `nasha_sluzhba_i_opasna_i_trudna` track to `agr_smart_terrain_1_6_near_1_radio`
- Reworked Freedom base arsenal items (RG-6 added!)
- Added `12` to squad stay point hours option
- Added nil check to `play_sound_by_path` function in `xr_sound.script`
- Balanced a repair of outfit toolkit item
- Removed whisper ambient from `day` section in `l11_pripyat.ltx`
- Reworked supplies of ecolog explorer squads
- Added ecolog explorer squads to debug
- Removed build exoskeleton mesh from neutral stalkers
- Increased stats of coocked mutant food
- Rebalanced сooking recipes givers
- Refactored `has_chance_to_create` function in `outfit_marauder.script`
- Set `max_uses` to 2 for all cooked food
- Reworked chance of adding tools into `bonus` table in `xr_effects.reward_stash` function
- Rebalanced chances of add toolkit to reward stash
- Added artifact respawning from game start and after fallout
- Added two new found stash response messages
- Added inventory sounds to mutant's loot window
- Added mutant's loot window closing by inventory key
- Moved mutant's loot window option from `ui_mutant_loot.script` to `ui_mutant_loot.script`
- Corrected description of Guide job map spots
- Made weapons repair in gunsmith toolkit by ammo classes
- Corrected "zat_a2_stalker_mechanic_sell_gauss_ammo_0" string in RUS localization
- Added hiding of `more_cooking_recipes_dialog` if all recipes have been obtained
- Extended delta text in the toolkits repair UI
- Corrected disguise warning and dewarn limits
- Added all phantoms to `m_controller_psy` mutant
- Balanced controller immunities
- Added reinit of squads when Offline Combats restarts
- Corrected Butterfly mine blow radius
- Added news message to Guide job map spot
- Made Fast Travel icon over the other on the map
- Reduced amount of dead bodies after offline combats
- Reworked time of next Guide's job appearance
- Improved distance calculation of Offline Combats
- Changed the chance check priority in the squad removal code after Offline Combats
- Added hide dialog to `on_item_drag_dropped` callback in `itms_manager.script`
- Reworked/refactored the global functions memoization feature code
- Made distant storms appearance before 3h of the `storm` period

### Fixes
- Added fixes to Offline Combats to fix potential crash - "[error][      87]"
- Fixed loot in dead NPC's inventory after Offline Combats
- Reworked weather occurrence from random selection to weighted random selection
- Restored original campfire replicas for Mercenaries (from SoC/CS)
- Fixed influence of player's "Well Dressed" achievement on mutant loot for NPC
- Separated money looting from stash looting
- Fixed missing encrypted stashes descriptions
- Fixed doubling of mutant loot
- Fixed `sun_color`s of yellow moon
- Fixed overbrightnes of clear weather between 09:00-16:00
- Included ecolog explorer squads into start population
- Corrected descriptions of rodents items
- Added rat icon to mutant's loot window
- Fixed incorrect controller brain visual (mesh from Narodnaya Solyanka 2016)
- Fixed ignore of occurrences for start weather
- Fixed thistle plant color in `build_details` texture of `l01_escape` and `l07_military` levels
- Fixed mute of Bar radio music in bar room safe house area
- Fixed squad to smart assign and corrected location types setup (all credits to [borjan](https://github.com/DissidentEast) for sharing this fix!)
- Fixed incorrect `snd_config` of `sim_default_freedom_4_default_1` character
- Removed guillemets from the names of certain weapons in RU localization
- Fixed logic of `bar_dolg_hangar_bridge_hello` sound for `bar_dolg_general_zoneguard_stalker`
- Added fixes to `TimeEvent` code
- Fixed missing invulnerability of companions
- Removed `default` ambient weather configs
- Fixed incorrect Clear Sky barman name in recipes dialog
- Added fixes to `try_spawn_ammo` function in `death_manager.script`
- Added missing SoC unique weapons into Hermann's trade config
- Corrected counter equality check in `sim_squad_offline_combat.se_obj_on_before_release` function
- Fixed incorrect result of `get_se_obj` function in `sim_squad_offline_combat` script
- Added bump textures to fix fallback in Darkscape location
- Added missing ".thm" files to stons
- Fixed shuffling of squads in Offline Combats
- Fixed mine detonation
- Fixed scale of slots HUD for 16:9 aspect ratio
- Fixed an issue where jokes would not play
- Fixed "stop air guitar" code in `sr_camp.script`
- Fixed companions tasks giving
- Fixed the `af_ameba_mica` string in the trade configs
- Fixed missing supplies in the Beard's trade config
- Fixed logic of the ecolog squad on Yantar bunker
- Added some items to `ignore_sections` in `coc_treasure_manager.ltx`
- Added fixed code from CoC 1.5 to `xr_sound.script`
- Fixed an incorrect repair values of the gunsmith toolkit
- Added `check_all_in_los` function from CoC 1.5 to `evaluator_dont_shoot` to prevent LUA error

### Optimization
- Replaced some allocations with global constants
- Added `printf_empty` function if game launched in non-debug mode
- Reduced extra allocations in `FillPartsList` method of `repair_ui` class
- Memoized `time_global`, `level.name` and `game.translate_string` functions

### Framework
- Added `random_with_weights` function into `utils.script`
- Added `stalker_eye_range` function into `utils.script`
- Added default value to `se_obj_load_var` function in `utils.script`
- Splited `sim_survival.script` into `sim_survival_mode.script` and `sim_survival_eoc_mode.script`
- Added `monster_on_net_destroy` callback into `axr_main.script`
- Added `alife_release` and `release` functions into `_g.script`
- Added `ignore_cant_trade_sections` into `xr_corpse_detection.ltx`
- Removed extra `get_chance` and `get_chance01` functions from `_g.script`
- Extended `phantom_manager.script` to work with many sections in `spawn_phantom` string
- Extended `give_news` function in `news_helper.script`
- Added `iterate_actor_squad` function into `axr_companions.script`

## [1.5.4] - 2026-04-14

### Features
- Added rank-based weapons into find weapon tasks

### Mods
- Removed mod [CS atmosphere for CoC v1.1 [CoC 1.4.22]](https://www.moddb.com/mods/call-of-chernobyl/addons/cop-and-cs-atmosphere-for-coc-coc-1422)

### Improvements
- Added "(in slot)" postfix to items names in repair UI
- Improved out of smart Offline Combats
- Reverted SoC bloodsucker sounds: from big to weak and normal
- Added Gauss rifle into find weapon tasks
- Removed Bulldog-6 from find weapon tasks due to high rarity
- Reworked/restored the ignore chance of angry stash owner message
- Added reject case to bounty hunt peaceful way dialog
- Decreased chance of bad weather reaction from 0.5 to 0.33
- Improved logic of transition and pre cataclysm flags in `level_weathers.script`
- Reworked fallout skip when time forward
- Increased cost of Personalized Vintar BC weapon
- Improved slicing code of actor, monster and squad update callbacks
- Reworked icon of outfit toolkit
- Made Wolf's equipment lore friendly (as in SoC)
- Extended item list of Tissue Sample for Sakharov task
- Added SoC unique weapons into surrender victim and NPC's loot stashes

### Fixes
- Fixed overbrightnes of `18:00:00` section in `af3_day_clear.ltx`
- Disabled Offline Combats on Actor's level to fix crash - "[error][      87]"
- Fixed incorrect dynamic relations change in Offline Combats
- Fixed LUA error: dynamic_news_manager.script:1795: attempt to call method 'community' (a nil value)
- Excluded zombied from loot relocation of Offline Combats
- Fixed `actor_level_id` in `sim_squad_offline_combat.script` to increase safety of work
- Disabled night vision with black screen effector when removing task squad
- Fixed case when pre cataclysm weather may not appear after reload
- Added some code to `xr_help_wounded.script` to fix "[LUA] SCRIPT RUNTIME ERROR : evaluator [wounded_exist] returns value with not a bool type!" (from Anomaly 1.5.1.2)

### Optimization
- Memoized `device()` function

### Framework
- Added `se_obj_on_before_release` callback  into `axr_main.script`
- Added activation of debug mode of Offline Combat feature with `-dbg` command
- Added `community` table into `_g.script`
- Renamed flag `forced_weather_change_on_time_change` to `forced_weather_change` in `level_weathers.script`

## [1.5.3] - 2025-11-22

### Features
- Added vodka for scope dialog to Screw from SoC
- Added ecolog squad to Yantar Bunker
- Optimized the number of per-frame updates calls
- Added "Companions tasks" option
- Added out of smart combats to Offline Combat feature
- Reworked Critical Hit formula and added modificators: bleeding, radiation, health, power, psy-health and satiety
- Added mapspot and message about squad leader if а dialog is unavailable (with option)
- Added SoC unique weapons into stashes: AKM-74/2U Special, Big Ben, Personalized Vintar BC, Trophy AKM-47/2 (from CS), Lightened IL 86, Improved Gauss rifle
- Added Tank machine gun(!) into Soviet tank's stash in Red Forest
- Reworked adding unique weapons into stashes
- Rebuilded sound scripts to reduce bugs with sounds
- Replaced [CoC OL pack v1.3](https://www.moddb.com/mods/call-of-chernobyl/addons/coc-ol-pack-v1-2) sub-period with Legend Returns 0.9.2 weather
- Soft rework of toolkits (especially gunsmith)
- Added "Squad migration" option to change frequency of squads migration

### Mods
- [CS atmosphere for CoC v1.1 [CoC 1.4.22]](https://www.moddb.com/mods/call-of-chernobyl/addons/cop-and-cs-atmosphere-for-coc-coc-1422)
- [Better Knife (Vanilla)](https://www.moddb.com/mods/call-of-chernobyl/addons/better-knife-vanilla) with adaptations from CoP
- [Optimized rain](https://stalker-mods.clan.su/load/stalker_cop/stalker_zov_pripjati/optimizirovannyj_dozhd/1-1-0-4001)

### Improvements
- Added rain and rain splash textures from "CoC OL pack v1.3" mod
- Rebalanced presets of squad's stay point idle time
- Rebalanced ability to receive tasks from companions
- Corrected chance of telling campfire stories: from 33 to 25
- Refactored and reworked `sound_actor_critical_hit.script`
- Added delay between Crit Hit's sound playbacks
- Replaced `is_yan_base_defense_quest_enabled` condition with base defense option
- Added ambient for EOC-Survival mode
- Removed additional probabilities of rain and storm transitions
- Balanced probabilities of cat sleep aura
- Removed repairkits from trade
- Improved open companion inventory dialog
- Added companion tasks info into Faction Select Menu
- Added ":" symbol into text of `st_mm_ck_eoc_desc` string
- Rebalanced chances of getting an artifacts from corpses
- Excluded Doctor's dog from Dynamic News
- Reworked chances in `sim_squad_offline_combat.script`
- Corrected tasks descriptions in RUS localisation
- Refactored `sim_squad_offline_combat.script`
- Soft reworked critical hit sounds
- Added black screen effector to online smart Fast Travel
- Added SoC sounds to big bloodsuckers
- Made `more_cooking_recipes_dialog` after `dm_broker_dialog` in Barman's dialogs
- Added `rain_factor` check into `fallout` debug command
- Replaced leave zone text with original CoP text
- Made only Duty squads on `gar_smart_terrain_5_2` smart (Special thanks to LR mod for the tip!)
- Changed NPC's death sound from 2d to 3d type
- Added news about bought safe house into Barman's dialogs
- Improved behaviour of starting fallouts when time forward (due to adding pre-fallout rainy period)
- Added Offline Combat news into "Show corpse findings reports" option of Dynamic News
- Configured subperiods weights
- Balanced obtain trust time, added `obtain_trust_time` into `axr_companions.ltx`
- Improved playing idle sounds about north levels and reactions to weather
- Added more M203 grenade launchers into NPC's spawn
- Refactored "Rank-based weapon condition drops" mod
- Added hud disabling to level changing
- Added achievements to ask-to-join and bounty hunt peaceful way dialogs and corrected formulas
- Corrected Guide job dialog position in `character_dialogs.xml`
- Increased remove squad chance from 50 to 60 in Offline Combat
- Decreased chance of finding a toolkits in NPC loot from 0.015 to 0.01
- Changed size of `ui_icon_equipment` from 1024x2048 to 2048x2048
- Reworked picking of killers in combats of Offline Combat feature
- Added check for a squads on smarts for turning on a campfires
- Removed special config for companion trade
- Returned bread and conserva to Army loot (according to SoC)
- Added `edita_piekha_gorod_detstva` track to `bar_visitors_radio`
- Added companion invulnerability into squad validation of offline combat
- Added backward compatibility to repairing weapon sections
- Added detaching of weapon addons and magazine unloading to weapons for repair
- Added item repaired sounds

### Fixes
- Fixed typo in `csky_scientific_outfit_description` string in rus localization
- Fixed error: "[LUA] SCRIPT RUNTIME ERROR : evaluator [corpse_exist] returns value with not a bool type!" (from CoC 1.5)
- Fixed error: "[LUA] SCRIPT RUNTIME ERROR : evaluator [eva_gather_itm] returns value with not a bool type!" (from CoC 1.5)
- Fixed error: "[LUA] SCRIPT RUNTIME ERROR : evaluator [wounded_exist] returns value with not a bool type!" (from CoC 1.5)
- Fixed error: "! [LUA] CRestrictedObject : you use accessible_nearest when position is already accessible!"
- Fixed transition between weather periods
- Added additional fix to pre cataclysm weather reselection after reload
- Added missing crit hit sound on actor
- Returned original chance to start yantar base defense quest - 25%
- Corrected text of `st_dyn_news_time_night_15` string in rus localisation
- Added supplies to Freedom trader and mechanic
- Added missing save of `transition_period` flag in `WeatherManager` to fix transition between weather periods
- Fixed NPC's second names in Dynamic News
- Fixed `thunderbolt_period` of subperiods
- Fixed wrong sound theme `strange_story_disbelief`
- Fixed not dropping items with low chances from dead NPCs
- Fixed incorrect loot relocation in Offline Combat feature
- Fixed black clouds in some CoC OL and CS periods
- Added `xr_meet.script` from CoC 1.5 to fix incorrect hello/bye phrases
- Added skipping fallout with level changing
- Fixed incorrect order of stories phrases
- Added missing unique weapons into Beard's trade config
- Removed Trapper's weapon from stashes
- Fixed `shuffle_table` function in `utils.script`
- Fixed overspawning of grenade launchers ammo
- Balanced 5.45, 5.56 and 9x39 ammo drop count (from CoC 1.5)
- Balanced bandage drop chance (from CoC 1.5)
- Fixed mutant loot drop count
- Added `can_trade` with false to `hand_radio` and `hand_radio_r` script items
- Fixed incorrect item count for task completion
- Changed `meat_base` section parent to `booster_script`
- Fixed missing cooked food in NPC's loot
- Added missing cataclysm skips when time forward
- Fixed artefacts over-respawn and anomalies replacing if surges are disabled

### Optimization
- Made `squad_on_update`, `monster_on_update` and `actor_on_update` callbacks sliced
- Optimized code of finding target by distance in `DynamicNewsManager:FindSpeakerAndTarget`
- Increased `update_queue_timer` from 500 to 1500 in `sim_squad_offline_combat.script`
- Optimized CPU usage of `process_squads_combat` function in `sim_squad_offline_combat.script`
- Replaced some strings with global constants
- Added `check_option_name_prefix` field into `axr_main_options.script`
- Reworked `last_killed_stalker` field in `sim_squad_offline_combat.script` (RAM optimization)

### Framework
- Added `valid_vertex_only` function into `alun_utils.script`
- Added `IsEocAndSurvivalMode` function into `_g.script`
- Added `get_check_option` function into `_g.script`
- Added `get_chance` function into `_g.script`
- Added `STR_NONE` constant into `_g.script`
- Extended `give_news` function in `news_helper.script`
- Added functions for working with chances: `get_chance01`, `has_chance` and `has_chance01` into `_g.script`
- Function `shuffle_table` now is `shuffle_itable` in `utils.script`
- Refactored usage of `try_spawn_ammo` function in `death_manager.script`
- Added `clamp01` and `ini_r_string_explode` functions into `utils.script`
- Added `enable_ui` string to `sr_teleport_sections.ltx` and `ui_sr_teleport.script`
- Added `random_in_itable` function into `utils.script`
- Added `subperiod` command into debug command list to change weather subperiod
- Added `play_sound_by_path` function into `xr_sound.script`
- Added `create_item` function into `_g.script`

## [1.5.2] - 2025-07-13

### Features
- Added Offline Combat to basic mode
- Reworked Survival mode with EOC
- Removed automatic garbage collection
- Weather sub-periods: now can extend current weather by adding a configs from other weatherpacks
- Rebalanced and improved change actor name dialog
- Reworked find weapon tasks: added weapon's condition into requirements
- Added pre-fallout weather to increase fallouts appearing
- Added ability to receive tasks from companions
- Fixed "sleeping" BTRs
- Added BTR to Escape's blockpost and reworked BTR on Chernobyl NPP
- Added to NPC sound reactions to weather
- Returned sounds to Army's megafon on Escape

### Mods
- [ND fix NPC guitar position coc 1.4.22](https://www.moddb.com/mods/call-of-chernobyl/addons/nd-fix-npc-guitar-position-coc1-4-22)
- [Disappearing Rain Sound Fix](https://www.moddb.com/mods/doctorx-call-of-the-zone/addons/disappearing-rain-sound-fix)
- [Jokes Restoration + Script Fix [CoC 1.5R7]](https://www.moddb.com/mods/call-of-chernobyl/addons/jokes-restoration-script-fix-coc-15r7)
- [Fixed Artefact Collision and Visuals [1.5.3]](https://www.moddb.com/mods/stalker-anomaly/addons/fixed-artefact-collision-and-visuals-152)
- [ND DRXCoCDynamicAnomalies21 Remix](https://www.moddb.com/mods/call-of-chernobyl/addons/nd-drxcocdynamicanomalies21-remix)
- [CoC OL pack v1.3](https://www.moddb.com/mods/call-of-chernobyl/addons/coc-ol-pack-v1-2)
- [Shaders from from Legend Returns 0.9.2](https://ap-pro.ru/stuff/zov_pripjati/legend-returns-092-r214/)

### Improvements
- Reworked code of distant storms in `level_weathers.script`
- Made clean up in `level_weathers.script`
- Moved UI strings of Guide job to a new `us_st_jg.xml` file
- Refactored next cataclysm dialog
- Added Fallout into report about next emission of Dynamic News
- Replaced removed bandit squads in Dead City with merc squads
- Replaced counter with random count in stashes renewing
- Changed daytime of telling campfire stories (only at evenings)
- Added few new tracks for radios
- Added higher priority to shotgun in medium table in `ai_stalker.script`
- Refactored `actor_health_effectors.script`
- Restored original `printf` after disabling debug messages in `game_relations.script` (783a008)
- Corrected chance of picking squad target
- Corrected bandits `faction_boost` value from 5 to 8 in `sim_offline_control.script` (EOC mode)
- Added more gunfire ambients during EOC
- Refactored ambient configs: `eoc.ltx` and `survival.ltx`
- Added `mark_fradkin_doroga_na_berlin` track to `esc_sidorovich_radio`
- Reworked weather period occurrences and next period picking
- Added `oleg_anofriyev_yest_tolko_mig` into `agr_smart_terrain_1_6_near_1_radio`
- Removed `bandit` prop from `esc_smart_terrain_5_7`
- Enabled black screen effector with night vision on level changing
- Replaced `mega_duty_propaganda_19` sound with Duty's propaganda from Clear Sky
- Corrected `x` position of slots
- Balanced stashes renewing
- Added `vashe_blagorodiye_gospozha_udacha` track to `val_smart_terrain_7_3_radio`
- Added new presets to stay point idle time of squad
- Removed open companion inventory dialog from guider's companions
- Refactored `jg_guider.is_not_guider_companion` function
- Reworked showing Leave the Zone dialog using restrictor
- Added terrain from "Advanced_vegetation_mix_update_1" mod to Jupiter
- Increased timer of Agroprom's comandir megafon
- Refactored NPC idle sounds about north levels
- Balanced `wpn_fn2000` in Merc's veterans equipment
- Added improvements to cat sleep aura
- Added stopping Actor's sounds on death

### Fixes
- Changed last period change date format for saves in `level_weathers.script`
- Restored bad reaction sounds to jokes
- Added `l10_limansk` into `levels_without_panorama` table
- Balanced artefact spawn chance (from CoC 1.5)
- Added original radio tracks from Clear Sky to Army base's megafon
- Fixed error messages about missing killer panic sounds
- Fixed ignoring of built-in helmet of some outfits in `disguise.script`
- Balanced appearing of low health effector: from 30% to 5%
- Fixed non-gathering by other NPCs faction patch
- Fixed incorect chance of angry stash owner message in case of quest treasure
- Fixed premature fallout skipping in `FalloutManager:update()` method
- Fixed changing of faction relations if actor killed NPC under disguise
- Disabled `sim_squad_scripted:sim_available()` function to prevent oversimulation
- Saved `idle_time` and `stay_time` to fix reselection after reload in `sim_squad_scripted.script`
- Fixed and refactored `are_factions_zombied_or_monster` function in `sim_survival.script`
- Added bloodsuckers into Bloodsucker village (¯\_(ツ)_/¯)
- Added missed lore-friendly textures of NPC's backpacks
- Added check on guider's job into join as a companion dialogs
- Fixed next time of the first fallout
- Fixed `self._delta` field in `FalloutManager` class
- Added fixes to `sound_theme.script` from [OpenXRay](https://github.com/OpenXRay/xray-16)
- Corrected Pripyat left coast on the global map
- Fixed time forward if fallout can start but it waiting for rain
- Added fallout skip by sleep place
- Saved tickbacks of `StartTimer` to script fields to prevent missing HUD
- Returned missed rad aura to `bloodsucker_black_weak`
- Fixed borrow items check in `update_best_weapon` function
- Fixed missing scopes on NPCs with `wpn_ak74_up`
- Fixed missing companion UI with unscoped weapon zoom
- Fixed not working `show_crit_hit_mark` option

### Optimization
- Added `npc_count` into `CCampManager` to optimize update calls (from [[EN/RU] More campfire jokes and stories](https://www.moddb.com/mods/stalker-anomaly/addons/enru-more-campfire-jokes-and-stories) mod)
- Moved scripts from `monster_on_update` to `monster_on_slicing_update` callback

### Framework
- Added `alive()`, `is_monster()` and `is_stalker()` methods into `sim_squad_scripted.script`
- Added `get_level_id(obj)` and `get_level_name(obj)` functions into `simulation_objects.script`
- Added `shuffle_table(t)` function into `utils.script` (from Anomaly 1.5.1.2)
- Added `is_foggy` function into `xr_conditions.script`
- Added `set_weather` function into `level_weathers.script`
- Added `weapon_with_scope_is_zoomed` field into `axr_main.script`
- Added `period` command into debug command list to change weather period
- Added `avail_levels` and `play_prob` to section of `script_sound.ltx`
- Added `get_period` function to `level_weathers.script`
- Added `STR_DEFAULT` constant into `_g.script`
- Added `monster_on_slicing_update` callback into `axr_main.script`

## [1.5.1] - 2025-04-07

### Improvements
- Improved `update_best_weapon` function in `ai_stalker.script` (from CoC 1.5)
- Added higher priority to grenade launcher in medium and far tables in `ai_stalker.script`
- Added original colors to health bar of Companions List HUD
- Reworked bonus time reward calculation and dialogs of Guide job
- Added changes to `xrs_kill_wounded.script` from Anomaly 1.5.1.2 to fix killing the wounded
- Corrected text of `scientific_outfit_description` string in Rus localization
- Rebalanced probabilities of rain and storm transitions

### Fixes
- Revert some code of A-Life from CoC 1.5 feature to stabilize it
- Changed format of Guider job's timers to prevent overflow of last day in a month
- Fixed disguise checks in get community functions in `_g.script`
- Added `unmemoize_functions()` into `_g.script` to fix `ALife simulator has not been started yet` error
- Revert RAM clearing on game unloading
- Fixed NPC idle sounds about north levels
- Fixed icon of `sim_default_military_0_default_0` character
- Disabled simulation of ecolog non-explorer squads
- Enabled simulation of ecolog explorer squads in EOC mode

### Framework
- Moved UI dialogs from `ui_generic_dialogs.script` to own scripts

## [1.5.0] - 2025-03-31

### Features
- Reworked radio music for all factions
- Added vanila SoC voices for killers
- Rebalanced all grenades in NPC's equipments
- Unique and modified weapons in NPC's equipments
- Ecolog explorer squads
- Reworked time requirement of companion's invulnerability
- Added open inventory dialog for a companion
- Added mosquitoes sound ambient
- NPCs can deal critical hits to other NPCs
- New outfits: Clear Sky exoskeleton & scientific outfit, bandit leather trench coat, military novice outfit
- Added old new night visions: 1 gen from Clear Sky, 2 gen from SoC
- Reworked global map texture based on Clear Sky texture
- Restored fog ambient
- Random stashes renewing
- Added rad aura for black bloodsucker
- Added sleep aura for cat mutant
- Fixed incorrect vegetation in Truck Cemetery, Army Warehouses, Jupiter and Zaton levels
- Added A-Life from CoC 1.5
- Added memoization to global code to reduce the load on a CPU
- Reworked change actor name dialog
- Added new idle sounds to NPCs
- Added TV from SoC

### Mods
- Call of Chernobyl Fallout (CrommCruac, av661194)

### Improvements
- Restored lore-friendly NPC's backpack textures
- Added lore-friendly NPC's portrets (1 portret from Customization Pack Adaptation [1.4.22])
- Reworked cat and zombie icons of mutant's loot window
- Added a few tracks from New Music in Radio mod
- Added original radio tracks from Clear Sky game
- Reworked tracks of Clear Sky base's radio
- Removed white rectangles from `ui_icon_equipment.dds` texture
- Rebuilded `ui_icon_equipment.dds` texture
- Removed bandit squads from Dead City
- Balanced `grenade_f1` count from 4 to 1 for all NPC
- Added smoke grenades for army and mercenaries NPC
- Added `grenade_rgd5` into NPC's spawn
- Rebalanced grenades in new game loadouts
- Added grenade launchers into NPC's spawn
- Corrected start companion's count text in Faction Select Menu
- Changed format of hud timer value in `jg_hud_timer.script`
- Refactored code of adding map spot on companion before removing them from actor's squad
- Added map spot to actor's corpse if he died in Azazel mode (with option)
- Refactored `simulation` filed in `_g.script`
- Corrected localization of `show_guide_job_on_map` option
- Reworked population factors text in Faction Select Menu
- Corrected text in general in Faction Select Menu
- Removed weather graphs from `dynamic_weather_graphs.ltx` due to TRX: Global Weather
- Refactored code of `critical_hit_manager.script`
- Changed text of `ui_st_hideout` string
- Added coocked food and mutant meat items into debug menu
- Refactored get period functions in `level_weathers.script`
- Refactored `dynamic_weather_graphs.ltx`
- Added HUD messages for Ironman Mode
- Added color and `location_level` from Clear Sky for `treasure_quest` icon
- Added removed `rnd_dark_2` sound into `restored_dark` channel
- Added cooked food into NPC's loot
- Added original icons from SoC, CS and CoP
- Removed medkits and drugs from `zombied` death items (Clear Sky concept)
- Sorted faction portraits
- Changed inner struct of `faction_portraits.ltx`
- Corrected ghost zombie spawn
- Balanced time of Guide's job appearing
- Changed `sun` to `clear_alt_day` of 09:00-16:00 time of clear weather
- Improved mapspot position of Bar room safe-house
- Added weapon addons into `army_loadout`
- Corrected title of EOC mode description
- Increased numbers of showing change language tutorial from 1 to 2
- Refactored `is_first_update` flag in `disguise.script`
- Corrected `st_addon_companion_quick_menu_ignoreCombatButHelpMe` string in rus localization
- Added broker dialog to Agroprom army trader
- Added transitions for cloudy weather
- Moved code of getting periods occurrancy into `WeatherManager:get_period_occur_chance` method
- Removed more foggy weather during Survival mode
- Refactored `respawn_radius` in `se_smart_terrain` class

### Fixes
- Fixed simulation of `gar_smart_terrain_5_6` smart
- Fixed ignoring of start companions as NPC for reborn in Azazel mode
- Fixed "ALIFE OBJECT ID IS 65535!" message after death in Azazel mode
- Fixed double crit hit
- Reworked text of `banditmerc_outfit_description` string
- Corrected Guide job dialog rus text and position in `character_dialogs.xml`
- Fixed text of prevent fast travel during a cataclysm message
- Fixed surges overlapping
- Restored and corrected post-surge random news in rus localization
- Fixed typo in `st_sleep_event` string in rus localization
- Fixed reselect of pre blowout weather after reload
- Fixed spontaneous loss of harmonica/guitar sounds
- Fixed stopping of ambient sound at the junction of hours
- Fixed outfits and helms as a loots from dead NPC
- Fixed novices outfits in new game loadouts
- Fixed incorrect order of faction portraits
- Fixed companion borrow item if actor take it from companion
- Fixed companions usage of actor's items as best weapons
- Fixed incorrect faction portraits in Dynamic News
- Fixed kill wounded scheme (code from CoC 1.5 R6)
- Fixed upgrades properties of outfits
- Fixed missing data of `xrs_kill_wounded.hostage_list`
- Fixed Russian text of Dynamic News about time and weather
- Fixed text and color of eng localization in Faction Select Menu
- Fixed missing tracks of military base's radio on Agroprom
- Fixed instant appearing of angry stash owner message in Dynamic News
- Saved tickbacks functions to script fields to prevent them from garbage collection
- Fixed volume of `demobilization.ogg` radio track
- Added saving `assigned_target_id` to fix reselect of squad target after reload

### Optimization
- Optimized amount of update callbacks
- Optimized RAM usage in `actor_on_slicing_update()` function in `itms_manager.script`
- Reworked initialization of Azazel and Ironman modes to not affect the regular mode
- Optimized string allocations in find victims code in `azazel_mode.script`
- Optimized string allocations in `critical_hit_manager.script`
- Optimized string allocations in `get_check_option` function
- Reduced extra allocations using `STR_USERDATA`, `STR_TRUE`, `STR_FALSE`, `STR_ZERO`, `STR_ONE`, `STR_BLANK` constants
- Optimized strings allocations in `printf` function in `_g.script`
- Reduced strings allocations using var types constants
- Optimized RAM in `get_valid_item_sections` and `get_loot_table` functions
- Optimized string allocations in `xr_corpse_detection.script`
- Added RAM clearing on game unloading
- Added global functions memoization into `_g.script`
- Replaced function `distance_to` with `distance_to_sqr` in `sim_squad_scripted:can_switch_online()`

### Framework
- Added `npc_regular` string into `squad_descr.ltx` to add non-random squads spawn
- Changed time format in `ui_hud_timer.script`
- Added `IsAzazelMode()` and `IsIronManMode()` functions into `_g.script`
- Added `npc_on_use_dead` callback into `axr_main.script`
- Added code template for SkipFrame function into `xr_help.script`
- Added `STR_USERDATA` const into `_g.script`
- Added `STR_TRUE` and `STR_FALSE` consts into `_g.script`
- Added `STR_ZERO` and `STR_ONE` consts into `_g.script`
- Added `STR_COMMA` and `STR_NEWLINE` consts into `_g.script`
- Added var types constants into `_g.script`
- Added `parse_ini_section_to_iarray` function into `utils.script`
- Added original `lua_help.script`
- Added `level_time_observer.script` to be able to observe game time
- Added custom time format for `ui_hud_timer.script`
- Added code template for `StartTimer` function into `xr_help.script`
- Added `has_info` function into `_g.script`
- Added `news_helper.script` to help with sending custom news
- Added `USE_FUNCTIONS_MEMOIZE` const to enabled/disable functions memoization in `_g.script`
- Added `memoize_functions()` into `_g.script` to add functions for memoization
- Added `STR_BLANK` const into `_g.script`
- Added `HasTimer` function into `_g.script`
- Added auto-reset to `StartTimer` function in `_g.script`
- Added disguise checks into get community functions in `_g.script`

## [1.4.6] - 2024-12-30

### Fixes
- Fixed LUA error: xr_effects.script:3283: attempt to index field 'bounties_by_squad_id' (a nil value)
- Fixed `delta` of `actor_on_slicing_update` callback

## [1.4.5] - 2024-08-18

### Improvements
- Reworked callbacks in `jg_hud_timer.script`

### Fixes
- Fixed overlapping enemy health bar by Guide job's HUD Timer
- Removed extra ids nilling in code of setup bounty hunt target
- Fixed companion behaviours during hostage task (code from CoC 1.5 R6)
- Fixed empty items in Companions List HUD
- Fixed character name selection in Faction Select menu

### Optimization
- Replaced `squad_on_update` with `squad_on_slicing_update` callback in `axr_companions.script`
- Removed extra string allocations if debug mode is disabled in `sound_ambient.script`
- Added `list_actor_squad_by_se_obj()` into `UICompanionList:CustomUpdate()` to reduce allocations
- Removed extra allocations of `alife()` using `get_alife()` function
- Optimized update loop in `UICompanionList:CustomUpdate()` function
- Added missing usages of `STR_EMPTY` and vector consts

### Framework
- Added `list_actor_squad_by_se_obj()` function into `axr_companions.script`
- Added `get_alife()` function with cached `alife()` allocation into `_g.script`
- Added `STR_NIL` const into `_g.script`

## [1.4.4] - 2024-08-12

### Features
- More foggy weather during Survival mode
- Reworked next surge/psi storm dialog
- HUD Timer for Guide job
- Rebuilded weather script from scratch!
- Added functor of move all to box/ruck into an ammo item

### Improvements
- Balanced distance and power of psysucker's aura
- Removed gunsmith and outfit toolkits from trade
- Increased drop chance of gunsmith and outfit toolkits from corpses
- Added gunsmith and outfit toolkits into `bandit_loadout`
- Changed `repair_max_condition` of gunsmith and outfit toolkits
- Corrected text of toolkits tips
- Increased `repair_part_bonus` for outfit toolkit
- Corrected text of `yan_stalker_sakharov_next_surge_or_psi_storm_0` string
- Decreased  `play_prob` of `rnd_flies` ambient
- Replaced mine on sound with SoC variant
- Separated squads of Survival mode from EOC mode
- Changed text of `ui_st_zone_entrance` string
- Corrected text of peaceful way dialogs for bounty hunt task
- Handled peaceful way of bounty hunt task during Guide job
- Changed API of `ui_addon_companion_quick_menu.script` and added copyright
- Added cancel phase and seven discard phase into peaceful way dialog of bounty hunt task
- Added increasing reputation for peaceful way of bounty hunt task
- Corrected psysucker's spawn
- Added skip message for psi-storm

### Fixes
- Fixed `medkit` cost in `bandit_loadout`
- Fixed overreparing of toolkits
- Added discovery as a state into disguise system to fix relation bug
- Fixed rate of `main_update()` of disguise system
- Transferred Guide job timers on realtime manager to prevent overflow of  `game.time()`
- Fixed hours rounding in code of next surge/psi storm dialog
- Fixed wrong text of `ui_mm_show_guide_job_on_map` string in rus localization
- Added missing `companion_is_hostage` flag into `xr_effects.setup_companion_task` function
- Replaced `is_bounty_hunt_target` and `vanish_bounty_hunt_target` functions with squad check
- Added surge/psi storm skip if time forwarded
- Included  `bar_arena_fight` info in the condition for starting the surge/psi-storm

### Optimization
- Automated sleep code of disguise system
- Added cleaning of `axr_task_manager.bounties_by_id` table after task completion
- Optimized hint string allocation in `coc_treasure_manager.on_game_load` function
- Cached `system_ini()` allocations (part 2)

### Framework
- Added `hud_timer_ui` - UI-wrapper for HUD Timer
- Added `xr_help.script` as list of the solutions to help in the development
- Added `inc_rank` function into `xr_statistic.script`

## [1.4.3] - 2024-07-21

### Features
- Added psy aura for psysucker
- Added rad aura for black chimera

### Improvements
- Moved low health and high rad effectors under health effectors option
- Improved radiation reaction sounds
- Refactored `sound_ambient.script` after adding `play_once` flag and `play_prob` float

### Fixes
- Fixed distant storms
- Fixed missing bounty hunt task's target and leave zone actions
- Fixed timer in `WeatherManager:update` function
- Fixed spontaneous weather changing after save load
- Fixed update timer in `pseudodog_psy_attack_old.script`

### Optimization
- Optimized RAM in `actor_health_effectors.script`
- Cached psy attack effector name in `pseudodog_psy_attack_old.script`

### Framework
- Added `SkipFrame` function into `_g.script` to call functions on next frame
- Added `play_prob` float for sound channels to play them with a certain probability

## [1.4.2] - 2024-07-10

### Features
- A few campfire idle sounds from OLR 3.0
- Added mapspot for looking for a guide NPC
- Added map spot and time left dialog for Guide job
- Added bonus reward for time for Guide job
- Added peaceful way dialog for bounty hunt task
- Choose start population of stalkers/monsters
- Simplified lottery for Merc's patches
- Added flies into environment's sounds
- Added ability to move all patches from/to inventory/box
- Reworked companion's health bar
- Added sometimes weather occurrence option
- Reworked the clearing of a dropped items
- Added "Online switch distance" option
- Reworked weather changing
- Reworked companion invulnerability timer due to an numeric overflow of built-in timer
- Reworked time skip of Fast travel
- Added "Zone Entrance" as a start location
- No more NPC vs boxes (original idea - [NPC Don't Attack Boxes](https://www.moddb.com/mods/stalker-anomaly/addons/npc-dont-attack-boxes))

### Mods
- Removed Animated detectors (selectively) (Alex_91zA)

### Improvements
- Excluded patrol and wait behaviours of companions from fast travel
- Improved `gc.script` code
- Refactored code of squad game relations
- Added `relation` into guider and companion map spots
- Corrected locale strings of Guide job
- Corrected crosshair length
- Replaced patch slot UI with slot-based approach
- Corrected order of phrases in Guide dialog
- Corrected `st_addon_companion_quick_menu_ignoreCombatButHelpMe` string in rus locale
- Balanced penalty of Guider job
- Changed keys for mutant's loot window: `LShift` to take all, `USE` or `QUIT` to close
- Balanced time of PDA off feature
- Improved bar guard's logic
- Corrected probabilities of `atmosfear_stormy` in `dynamic_weather_graphs.ltx`
- Added "The reward for the task" string into stash's description
- Refactored code of `npc_death_sound.script`
- Returned messages of received mutant's loot for OK button of UI mutant loot window
- Renamed flag `can_update` to `is_sleeping` in `disguise.script`
- Replaced `IsEocMode() or IsSurvivalMode()` statement with `IsSurvivalOrEocMode()` call
- Reworked `release_item_manager.script` code
- Extended values of "Online exclusion radius" option
- Included weather graph into weather calculation
- Added build exoskeleton mesh to neutral stalkers from Legend Returns 0.9.2
- Balanced reward of Guider job
- Balanced coocked mutant food
- Force enabled `black.ppe` effector in `msg_box_ui`
- Balanced start money in new game loadouts
- Removed obsolete `div_distance_for_surv_mode` string from `sound_ambient.script`
- Corrected generation of default values for weather periods

### Fixes
- Fixed picking `zombied` target in DRX's bounty hunt tasks in Survival mode
- Added disabling companion list slot into init function
- Fixed companion removing when rescue hostage task has completed
- Fixed map spots of companion squads 
- Added pack of fixes into `jg_guider.script`
- Fixed lottery for Merc's patches
- Removed non-existent sections from `medkits` and `bandages` in `xr_eat_medkit.ltx`
- Fixed portrait and health bar positions on Companions List HUD
- Moved `ResetTimeEvent()` call to the beginning of `tick()` callback
- Moved `ui_mm_companions_hud` string from `st_ui_companions.xml` to `ui_st_mm.xml` file
- Fixed changing of weather periods
- Fixed rain ambient (pt.3)
- Fixed `is_companion(obj)` function in `axr_companions.script`
- Added missing `local` modifer in `anybody_see()` function in `disguise_helper.script`
- Fixed squad map spot of non commander companion
- Added fix for changing of weather periods
- Fixed weather changing on level changing
- Fixed possible non-alive object checks in `disguise.script`

### Optimization
- Optimized the target finding code of bounty hunt tasks
- Optimized work of `UICompanionList:Update()` function
- Optimized code of squad game relations
- Optimized work of `slot_hud:CustomUpdate()` function
- Optimized code of `pda_off.script`
- Optimized RAM and CPU usage in `ui_enemy_health.script`
- Optimized utils functions from Anomaly 1.5.1.2 in `_g.script`
- Changed `switch_distance` to 150 in `alife.ltx`
- Optimized RAM usage in `npc_death_sound.script`
- Removed timer from `release_item_manager.script`
- Turned `mm_options` strings to `MM_OPTIONS` constant in `_g.script`
- Optimized RAM usage of update timer in `sound_ambient.script`
- Changed `STAY_TIME` in `release_body_manager.script` from 50h to 24h
- Optimized CPU usage of "Auto garbage collection" and "Companions HUD" options
- Cached `system_ini()` allocations (from Anomaly 1.5.1.2)
- Removed extra sky textures of clear weather of "All AtmosFear 3 cycles for CoC" mod

### Framework
- Added `stalker_squads` table into `sim_board.script`
- Moved crit hit mark to the own `ui_actor_crit_hit_mark` texture
- Added `spot_descr` into `sim_squad_scripted.script`
- Added `get_nearest_game_vertex(target_position, target_level)` function into `utils.script`
- Added `dummy_object` into `system.ltx`
- Added `get_g_timer_left_time()` function into `jg_timers.script`
- Added `remove_task_squad(actor,npc,p)` function into `xr_effects.script`
- Added `DeadBodySearchClosed` callback into `axr_main.script`
- Added `IsSurvivalOrEocMode()` function into `_g.script`
- Added `release_item_by_parent(...)` function into `release_item_manager.script` to release item with NPC
- Added Real time manager - `realtime_manager.script`
- Added migration API - `get_migration_flag` and `set_migration_flag` funcs into `utils.script`
- Added `get_sim_dist_to` function into `utils.script` to find distance between two server objects
- Added `play_once` flag for sound channels to play them once

## [1.4.1] - 2024-05-06

### Features
- Added "The Final Checkpoint" into Fast Travel (Generators location)
- Real encoded stash description
- Added [Psy dog from build 1935](https://github.com/dancher743/stalker-coc-mods-compilation/pull/35)
- Restored campfire stories
- Balanced and a little reworked new game loadouts
- Added change language tutorial
- NPC can critically hit Actor. Also added "Crit hit from NPC" option to disable this feature
- Added "Crit hit from player" option
- Added "Show wound effects" and "Crit hit cam effect" options
- Campfire can slowly regenerate Actor's HP
- Reworked wind influence on campfire ignition
- Reworked stash's author text
- Reworked reward and penalty of Guider's job
- Included psysucker and psy controller into simulation

### Mods
- Psy dog from Build 1935 (Charsi, Ю Е Проскудин, Dancher)

### Improvements
- Balanced Survival mode's spawn tables
- Added `clear_guid` function into `jg_guider.script` to update a guider's job more often
- Refactored `leave_zone.script`
- Replaced radial sun texture with texture from Anomaly 1.5.1.2
- Simplified  `slow_save_count` if-nil statement
- Made `debug_only` param to `false` for `show_enemy_health` option
- Added sound for lootmoney tip from Anomaly 1.5.1.2
- Removed items messages when UI mutant loot window is enabled
- Added memory alloc optimization for cooking sound
- Revert sun removing from sections with `18-00-cloudy-light` sky texture
- Increased stash's tip time to 10 seconds
- Added sound for critical hit (with option)
- Refactored `actor_critical_hit.script`
- Added final save for Leave the Zone feature
- Corrected ghost zombie and civilian zombie names on the enemy health bar
- Optimized RAM allocations for `vector`s
- Optimized CPU and RAM usage in `disguise.script`
- Refactored function names in `disguise.script`
- Corrected `mil_smart_terrain_7_4` name in rus locale
- Replaced `backpack_ui` stash dialog window with `input_dialog_ui`
- Returned `utils.round` insted of `math.floor` for population factors
- Added title for fast travel map spot
- Added title for safe house map spot
- Corrected `prepare_follower` timer interval in `jg_guider.script`
- Corrected calls of GC

### Fixes
- Fixed texture color of the 1st, 2nd, 6th phases of the Moon
- Added missing `lod_trees_trees_kamysh1` texture from CoC 1.5 R6
- Added `ston_bricks4_bump` textures to fix fallback error appeared on Generators location
- Fixed UI mutant looting option
- Added `st_nothing_useful` message if mutant looting UI is disabled and loot is absent
- Сorrected text of price values
- Added `discovered_message` string into eng locale
- Added missing `sound_channels_dynamic` strings in `jupiter.ltx`, `pripyat.ltx` and `zaton.ltx`
- Added check on one guider's job per squad
- Corrected discoloring of white moon textures
- Fixed suspicion logic for dead stalkers in `disguise.script`
- Fixed `prepare_follower` timer interval in `jg_guider.script`
- Separated  `npc_in_squad` string of regular mode from EOC and Survival modes
- Added fixes for hostage companions

### Framework
- Added `on_game_first_load` callback into `axr_main.script`
- Added `pp_effector_manager.script`
- Reworked vector constants names, added `VEC_LEFT` and `VEC_BACK` constants
- Added `pick` and `pick_without` functions into `utils.script` to pick value from tables randomly
- Added `coords` command into `debug_cmd_list.script`
- Added `ui_generic_dialogs.xml` for generic dialogs
- Added `critical_hit_manager.script`
- Added `StartTimer` and `StopTimer` functions into `_g.script`
- Added `IsStalkerOnly` function into `_g.script`
- Added `STR_EMPTY` constant into `_g.script`
- Removed `sound_on_ambient_playing` callback from `axr_main.script`
- Added `strtransl` function into `_g.script`
- Added `actor_on_slicing_update` and `squad_on_slicing_update` callbacks into `axr_main.script`

## [1.4.0] - 2024-03-12

### Features

- Player can see a quest target's location
- Player can unload all weapons by pressing `K` button (by default)
- Player can put a custom spot on Map by pressing `J` button (by default)
- Player can leave the Zone. Try to find where the exit
- Player's hits can cause critical damage
- Big extension and fixing of the companions system
- New visual effect for low HP
- The player's PDA can shut down during a surge/psi storm. To fix that try a new feature - PDA Upgrades
- The player's PDA can show squads on map only after corresponding PDA upgrade
- No need to create a save manually (via Main menu). Try the Slow Saves feature: in the game, press the `F6` button (by default) and the save will be created automatically.
- Added [Installer](https://github.com/dancher743/stalker-coc-mods-compilation-installer) to help with installation of this compilation
- Big reworking of Survival mode to make it playable
- Sakharov can tell about when next surge and/or psi storm will be
- Added graphics presets from CoC 1.5 R6
- Added panoramas for clear weather
- Added ability generate name and nickname for a character separately from each other
- Restored moon phases 🌙
- Added "Unique NPC respawn" option for Extended population mode
- Reworked dynamic news messages
- Added radio music from Legend Returns 0.9.2
- Returned original Extended population mode options
- New companion died tips
- Reworked Companions List HUD
- Made bandits friends with Freedom faction like it was in S.T.A.L.K.E.R.: Shadow of Chernobyl
- Added ability to start dialog with Monolith's trader to join Monolith faction
- Added "move to point" item into Companions Quick Menu
- Reworked in-game time of level changing
- Added `0.1` value as a new population factor
- Added Campfire saving into Condition mode
- Added more informative stashes places
- Added campfire turning off during surges and psi storms
- Added patch slot on UI
- Added "Auto garbage collection" option

### Mods

- Target location for DrX Questlines (SpcDan)
- Unload All Weapons [1.4.22/1.5 R6] with adaptations (sLoPpYdOtBiGhOlE, Dancher)
- Rare Item Drops [CoC 1.4] (Fohom)
- SpecHUD – visual effect for low health with adaptations (Батька Ковцур, D_E_M_A_N, Dancher)
- PDA Off with reworking (FozeSt, Dancher)
- Slow saves (based on New saves by av661194) (Dancher)
- New voice for Fanatic [1.4.22/1.5b r6] (Kostov)
- AprilTaurus Fix for vanilla icons v3 (upgrade icons only) (AprilTaurus)
- Azazel Fixes: Keep Tasks and much more (RenanMsV, strelocc, sariskhan, Roll-and, Aruhito_0)
- Stalker Tweaks (SarisKhan)
- New crosshair (based on Dot crosshair by Kib) (Dancher)
- Grass from Advanced Vegetation mix 1.5r7 (Cromm Cruac, brainscorcher, gridgt, burguois, Anomaly and Dead Air creators)
- Put spot on Map (Dancher)
- Radio music from Legend Returns 0.9.2 (selectively) (Genies of the Zone Team)
- Leave the Zone (UI based on New saves by av661194) (Dancher)
- TRX: Global Weather (2.2) (Tronex)
- Critical Hit (Dancher)
- Animated detectors (selectively) (Alex_91zA)
- PDA Upgrades (Dancher)
- Next surge and/or psi storm dialog for Sakharov (Dancher)

### Improvements

- Balanced conserva drop chance in food configs
- Reworked clear weather
- Reworked lootmoney tip
- Corrected found stash tip
- Balanced costs of mutant parts (from CoC 1.5 R6)
- Included zombie mutant into simulation
- Added captions for bar guard pass
- Reworked crosshair
- Enabled panic and disabled infinite ammo
- Corrected text of Pripyat's start locations
- Added time to monolith prayers' logic
- Restored old algorithm of population, reworking usage of population factors to be more realistic
- Balanced `monolith_loadout` and removed `medkit` from `army_loadout`
- Corrected text of very low and very high options for Extended population mode
- Added title and changed color for custom stash
- Moved all custom keybinds from scripts into `axr_keybind.script`
- Returned original color for treasure spot
- Removed whisper ambient from Radar and Generators
- Added whisper ambient to Pripyat
- Added quote into Monolith's faction description
- Added combat mode for Actor for Extended population mode
- Reworked warfare control option usage
- Balanced disguise
- Reworked `npc_update_rate` in `disguise.script`
- Increased `discovery_distance` from 5m to 10m in `disguise.script`
- Added invulnerable icon on Companions List HUD
- Corrected text of `axr_phrase_actor_give_command` string
- Corrected UI of Companions Quick Menu
- Refactored update code of `disguise.script`
- Corrected text of gather items in loot corpses behavior
- Corrected points texts in Faction Select menu for RUS localization
- Added sleep bag and backpack into `new_game_loadouts.ltx`
- Added new smart covers (from CoC 1.5 R6)
- Made small refactoring in `loot_ui` class
- Added empty HUD message to hide previous nothing useful message
- Added Fanat and Wolf and `yan_smart_terrain_6_4` squads into `ignore` table of Extended population mode
- Refactored code placement of callbacks of Ironman mode
- Corrected HUD messages of Conditions mode
- Corrected Conditions mode items text on Faction Select menu
- Corrected text of `st_mm_ck_conditions_desc` for RUS localization
- Added new lines into Hardcore mode descriptions for ENG localization
- Added more ranks into `xr_eat_medkit.ltx`
- Reworked spending time on fast travel inside/outside levels
- Added color for zombied community
- Added nilling of singleton in `ui_pda_relations_tab.script`
- Changed default name on Faction Select menu
- Rebalanced outfit/helm conditions in `outfit_marauder.script`
- Removed extra code from `sim_brain.script`
- Made survival companions novices
- Rebalanced zombie
- Corrected `ui_mm_show_monsters_on_map` string
- Added mechanic spot for Kruglov
- Removed sun from sections with `18-00-cloudy-light` sky texture
- Added `zombied` into DrX's bounty hunt and assault tasks, but for Survival mode only
- Moved Debug Hud option under `DEV_DEBUG` var

### Fixes

- Added default bind for Companions Quick Menu
- Removed extra ":" symbol from hunt target talk message
- Restored lost `esc_fanat_greeting` and `esc_fanat_farewell` sections
- Fixed case when army characters left their smart terrains
- Fixed rain ambient and sounds
- Added `can_respawn` flag to stop native smart respawn when Extended population mode is enabled
- Integrated `actor_made_wish_for_peace` and `actor_made_wish_for_control` infos into `sim_squad.script`
- Fixed a large amount of monster phantoms
- Fixed black clouds during 09:00-16:00 time of clear weather
- Fixed usage of AXR's keybinds when `input_dialog_ui` is shown
- Included population factors into Extended population mode
- Taken into account disguise when quest giver died during DrX storyline tasks
- Added repairing from CoC 1.5 R6 to fix overreparing
- Added caption into suspicious tip
- Fixed wrong text of phrase in `dm_companion_leave` dialog
- Added missing reset of `companion_is_hostage` var in `axr_companions.script`
- Fixed `has_companion()` function in `axr_companions.script`
- Added workaround fix for `char_portrait` option to restore portraits on a different characters
- Set default value for `visited_message` option
- Added default value for `fast_travel` option if it's not found in `axr_config`
- Handled case when actor died but squad still following
- Changed some strings in RUS localization of Companions Quick Menu
- Added missing RUS localization into `ReportDeathByMutant` function
- Replaced script target with`axr_companions.companion_squads` check
- Fixed companions teleporting
- Enabled non-working `xr_eat_medkit.script`
- Restored Jupiter's bunker squads in `ignore` table for Extended population mode
- Fixed "CxIOFile::Open()" crash - changed wrong faction of Doctor's dog
- Removed extra `story_id`s from `esc_2_12_stalker_fanat_squad`
- Fixed white texture when random map selected
- Added `IsSurvivalMode` condition into angry stash owners reaction
- Removed `is_survival_mode_enabled` condition from `pri_monolith_smart_logic.ltx`
- Corrected `ls_tip_8` string in `ui_st_loadscreen.xml`
- Added guider job canceling if NPC become a companion
- Added not companion check into guider job assignment
- Added missing squads into `bar_visitors`smart for Extended population mode
- Added missing squads into `yan_smart_terrain_6_4` smart for Extended population mode
- Fixed loot case when mutant is decayed
- Fixed unused debug log in `configure_schemes` function of `xr_logic.script`
- Refactored debug message in `axr_companions.get_hours_with_companion` function
- Added `combat_ignore_cond` into `jup_b6_scientist_tech.ltx` logic
- Added missing monster squads spots descriptions
- Restored original algorithm of fill start position
- Excluded difficulty from `OnRandomize` function
- Added missing saving data of Ironman mode
- Excluded unreachable `bar_arena_inventory_box_2` box from stashes
- Fixed `CScriptGameObject : cannot check visibility of dead object!` error
- Added limitation into Survival mode's condition in `get_help_target_id` function (online squads only)
- Added Hermann stay in place fix from CoC 1.5 R6
- Added `force_hide` flag to hide a monsters doesn't have a target smart
- Fixed missing usage of `st_monster_names.xml`
- Fixed squads offline status after fast travel teleporting
- Fixed wrong `wpn_ak47` item name in  new game loadouts
- Added icon for bring item quest
- Handled no targets edge case in bounty hunt tasks

### Framework

- Added `ui_generic_dialogs.script` with generic input and confirm UI dialog windows
- Added `IsUndergroundLevel` function into `_g.script`
- Added `OnlineMonsters` table into `db.script`
- Added exclude stash mechanism - new section `ignore_boxes` in `coc_treasure_manager.ltx`
- Added API for working with options: `get_check_option` and `get_option` functions in `axr_main_options.script`
- Added `ui_axr_companions.script` to separate Companions List HUD's code from `axr_companions.script`
- Added `gc.script` to help with automatic garbage collection
- Added `force_hide` flag into `sim_squad_scripted.script`

## [1.3.1] - 2023-10-29

### Improvements
- Added default bind for Companions Quick Menu mod
- Added af3_all_cycles folder to separate sky textures of All AtmosFear 3 cycles for CoC mod

### Fixes
- Reworked usage of stalkers/monsters population factors in smarts

## [1.3.0] - 2023-10-12

### Features

- Neutral NPC from the same with player faction can be a companion
- Cooking a mutant parts on a campfire
- Rain and wind has influence on a campfire's burning duration and ignition
- Added dynamic relations factor list and bases defense options
- Can loot patches from a dead zombied stalkers
- Can loot outfit and/or helm from a dead stalker with low chance
- New character creation menu
- Can use disguise by using a patches
- Can buy Bar room and use it as safe-house
- New game modes: Agony, Timer and Extended population
- New sound ambient system from Anomaly 1.5.1.2
- New sound backgrounds on all levels
- Monster names are displayed on the health bar
- No description and encrypted strings as stash's descriptions
- Can create stash without adding a mapspot
- Added show monsters/stalkers on map options
- Skyboxes with panarams for clear weather
- Сhaning character's name during a game

### Mods

- Companions Quick Menu 1.1 [UPDATE August 8] [CoC 1.5 r4] (Debrovski)
- Cooking the mutants parts (Team Epic, Anomaly Developers, Dancher)
- Added matches sound for campfires ignition from NLC 7 (Сяк & Co)
- TRX: Fresh Start (1.4) with adaptations (Tronex, Dancher)
- Better New Game Loadouts for TRX-Fresh Start 1.4 + AO 3.1 | CoC 1.4.22 with reworking (mithriak, Dancher)
- Russificator for TRX: Fresh Start (1.4) with adaptations (GhostWarrior98, Dancher)
- Patches Infiltration Addon (SarisKhan, Dancher)
- Bar room as safe-house (Dancher)
- Outfit loot CoC 1 4 22 v2 with reworking (av661194, Dancher)
- CoC Extended Offline (EOC) Lite 1.7.6 + dynamic faction relations (xr_Sanya)
- Clear Sky's graphics presets from CoP and CS atmosphere for CoC v1.1 [CoC 1.4.22] (Sanctuary)
- Pre-Blowout Murder Addon [CoC 1.4.22] (Ethylia, adapted by Misery)
- Flashlight sound for vanilla CoC (Grelka)
- Classic SoC Flashlight for CoC with Dancher's changes (default white light) (Shovelled, Dancher)
- Clear weather from All AtmosFear 3 cycles for CoC (owdred)

### Improvements

- Added `option` for fast travel when actor is a guide
- Added PDA keybind group
- Added "Mod of the Year 2015" logo into main menu
- Added matches sound for campfire ignition
- Changed additional chance to reduce weapon's condition on 20% from 25 to 75
- Included zombied stalkers into weapon's condition calculation in `death_manager.script`
- Included zombied stalkers to rule "10% chance to set weapon's condition to 100%"
- Added additional description for patches from Anomaly 1.5.1.2
- Added new news about patches lottery into `st_dynamic_news.xml`
- Added smart reaction of angry stash owners in news
- Changed `default` values of `generic_death_news` and `stash_news` options from `false` to `true`
- Corrected text of `ui_mm_dynamic_relations_factor` string in RUS localization
- Added `25` value into `dynamic_relations_factor` gameplay option list
- Added tip when all guider's companions are killed
- Corrected `ui_st_jg_squad_killed` string
- Corrected Lor's models with `helm_m40`
- Corrected `zat_a2_stalker_mechanic_sell_gauss_ammo_4` string
- Corrected quicksave count options text in RUS localization
- Corrected `ui_mm_fast_travel` string
- Changed default value of `dynamic_relations_factor` option
- Corrected `ui_mm_dynamic_relations_factor` string in RUS localization
- Included `merc_patch` in the lottery
- Replaced stalker's exo outfit camo textures by SoC variant
- No description and encrypted strings as stash's decsriptions
- Corrected names of start locations in RUS localization

### Fixes

- Changed position of companions list HUD and artefacts slots icons to not overlap player status icons
- Fixed appearing of artefacts slots icons on HUD  when weapon's scope zooming
- Added missing localizations for special monsters from CoC 1.5b r6
- Added missing textures from CoC 1.5b r6
- Fixed invalid ogg-comment version/missing ogg-comment errors
- Fixed mixed up localization `st_red_smart_terrain_4_5_anomaly_spot_name` and `red_smart_terrain_6_3`
- Handled "unknown" community in dynamic news
- Fixed prevent fast travel if actor is guide
- Fixed dynamic relations for EOC when a squad was killed by another squad
- Added removal of NPC from companions if actor has become an enemy
- Fixed missed Duty's patches in patches lottery
- Excluded all faction patches from selling section of Merc's trader
- Fixed missing `25` value of `stalker_pop_factor` and `monster_pop_factor` in `smart_terrain.script`
- Fixed `outfit_portrait` option
- Added `ui_inGame2_Strelok` into `stalker_portraits`
- Fixed suddenly stop of `spot_discovered` sound
- Added hunt target talk message into hunt functions
- Fixed adding of `inv_backpack`'s mapspot
- Fixed `inv_backpack`'s hud messages
- Added `IsInvalidMap` function into ignore chance of angry stash owners
- Added `companion_is_hostage` var to exclude a companion hostage from companions list HUD
- Replaced base defense quests with quests from CoC 1.5
- Handled case when ways are absent in `jg_gps.script`
- Fixed wrong description of `drx_sl_quest_item_3` item

### Framework

- Added `on_game_unload` callback when Game started loading
- Added `reset` method into `sim_squad_scripted` class
- Added `companion_is_hostage` infoportion
- Added `flashlight.script` with additional function for flashlight
- Added a new function `get_parent_section(section)` in `utils.script` to know which `section` has `parent_section`
- Added a new `actor_on_awoke_after_sleeping` callback to catch actor's awaking after sleep
- Added a new function `get_parent_section(section)` in `utils.script` to handle case when need to know which `parent_section` has some `section`
- Extended `fast_travel.script` to be able to add fast travel's menu property to any map spot
- Added a new system from Anomaly 1.5.1.2 - `sound_ambient.script` to emulate sounds ambients
- Added a new function `get_curr_ambient()` into `WeatherManager`  to know which ambient is currently being used
- Added a new callback `sound_on_ambient_playing` into `axr_main.script` to catch playing ambient sound
- Added 3 new `inverse_lerp`, `contains` and `get_hours_elapsed` functions into `utils`
- Added `ui_generic_dialogs.script` with a first dialog window inside - `input_dialog_ui`

## [1.2.1] - 2022-12-24

#### Fixes
- Fixed wrong chance to show a reaction of angry stash owner in news
- Changed text of `ui_mm_visited_message` string  to make it more understandable for player in rus localization
- Fixed wrong usage of `ignore_torch_flag` when stalker in danger mode
- Corrected text of `st_val_q5_n_descr` and `st_agr_q6_n_descr` strings in `st_treasures.xml`

#### Improvements
- Added additional keys for [mutant's loot window](https://www.moddb.com/mods/call-of-chernobyl/addons/ui-mutant-looting-coc-1-4-22): `Q` for take all, `E` for close window

## [1.2.0] - 2022-12-10

#### Mods
- Added a few sounds from Original Sound Effects for Call of Chernobyl mod (Panzermann11)
- Added Level changers for CoC 1 4 22 mod (av661194)
- Added Zombie Headlamp ON 1.5r7 mod (jeredy_hothead)
- Added mod Rank-based weapon condition drops (1.4.22) (Wafel)
- Added Faction Uniform Patches Lottery mod from Anomaly 1.5.1.2 (Anomaly Developers, MLR team)
- Added mod DoctorX Dynamic Anomalies 2.1 (DoctorX)
- Added mod NPC's vision thru vegetation fix (EmSobac)
- Added gauss ammo exchange dialog from Mutantum v 2.2 mod (sunxshilo)

#### Fixes
- Fixed wrong icons position of slot artefacts
- Fixed long text of `ui_mm_visited_message` string in rus localization

#### Improvements
- Added 10% chance to set weapon's condition to 100%
- Added 20% chance to reduce weapon's condition on 20%
- Zombies turn off a torches with 50% of chances

## [1.1.1] - 2022-09-21

#### Fixes
- Added missing localization for helicopter on enemy healthbar
- Fixed extra dots in text of emission/psi-storm message
- Added "actor is alive" condition for showing of Companions List HUD

## [1.1.0] - 2022-07-29

#### Mods
- Lor's models v2.5 (Grelka)
- LootMoney Vanilla CoC 1.4.22/1.5R6 (tsěsarĭ, RenanMsV)
- S.W.T.C Call of Chernobyl - Advanced + FIX 1.1 (exDeMODER)
- UI mutant looting CoC 1.4.22 (av661194, Nik71rus)
- Full Simulation A-Life (Aktuarus)
- Companions can Sprint (Sanctuary/Revo Lucas)
- Companions List HUD from Anomaly 1.5.1.2 (Anomaly Developers)
- A few 1.5 small fixes for 1.4.22 (nb79)
- Fix emission and psy storm CoC 1.4.22 (av661194)
- Fix buggy guard in the Rookie Village (av661194)
- Return sounds of the death (av661194)
- Ignite or Extinguish Campfires [1.4.22] (Alundaio)
- Jobs guide [Update4.2][1.4.22] (SadBlackFox)
- Changes of Chernobyl (selectively) (Xynta2137)
- Sound Restoration 3.2 (Balathruin)
- DoctorX Questlines 1.25 [CoC 1.4.22] (DoctorX)
- DoctorX Dynamic Faction Relations 1.8 [1.4.22] (DoctorX)

## [1.0.0] - 2021-07-30

#### Mods
- Original Item Models and Icons (Panzermann11)
- Lor's models v2.5 (Grelka)
- Displaying units like in Clear Sky, squads on the pda map v2 (av661194, turoff82)
- Stashes from SOC and CS (av661194)
- CoP HUD for CoC (PapaliPapali)
- Fast Travel (Fanzanzza)
- Dynamic News Revamp (4.3) (Tronex)
- S.W.T.C Call of Chernobyl Advanced (exDeMODER)
- PDA lag fix for 1.4.22 (Sanctuary)
- Quest Items Remove v1.1 (zon3r)
- Full Simulation A-Life (Aktuarus)
- Voice Fixes 1.0.3 (SashaRed)
- More Fast Travel Locations v15 (Yarmoshuk)
- Informative Messages of Stashes (Dancher)
