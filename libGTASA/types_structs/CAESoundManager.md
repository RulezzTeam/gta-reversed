# Struct `CAESoundManager`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AESoundManager.h` |
| **Size** | 39648 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAESoundManager::CAESoundManager` |

Related class-like documentation: [`CAESoundManager`](CAESoundManager.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CancelSoundsInBankSlot` | `0x31b9e0` | No | [`function doc`](../functions/CAESoundManager_CancelSoundsInBankSlot_0x31b9e0.md) |
| `AreSoundsOfThisEventPlayingForThisEntityAndPhysical` | `0x31cd50` | No | [`function doc`](../functions/CAESoundManager_AreSoundsOfThisEventPlayingForThisEntityAndPhysical_0x31cd50.md) |
| `Service` | `0x320760` | No | [`function doc`](../functions/CAESoundManager_Service_0x320760.md) |
| `Terminate` | `0x320850` | No | [`function doc`](../functions/CAESoundManager_Terminate_0x320850.md) |
| `CancelSoundsOfThisEventPlayingForThisEntityAndPhysical` | `0x320a50` | No | [`function doc`](../functions/CAESoundManager_CancelSoundsOfThisEventPlayingForThisEntityAndPhysical_0x320a50.md) |
| `CancelSoundsOfThisEventPlayingForThisEntity` | `0x320c10` | No | [`function doc`](../functions/CAESoundManager_CancelSoundsOfThisEventPlayingForThisEntity_0x320c10.md) |
| `Reset` | `0x321350` | No | [`function doc`](../functions/CAESoundManager_Reset_0x321350.md) |
| `AreSoundsPlayingInBankSlot` | `0x323e40` | No | [`function doc`](../functions/CAESoundManager_AreSoundsPlayingInBankSlot_0x323e40.md) |
| `CancelSoundsOwnedByAudioEntity` | `0x323fb0` | No | [`function doc`](../functions/CAESoundManager_CancelSoundsOwnedByAudioEntity_0x323fb0.md) |
| `PauseManually` | `0x329310` | No | [`function doc`](../functions/CAESoundManager_PauseManually_0x329310.md) |
| `AreSoundsOfThisEventPlayingForThisEntity` | `0x32cfa0` | No | [`function doc`](../functions/CAESoundManager_AreSoundsOfThisEventPlayingForThisEntity_0x32cfa0.md) |
| `RequestNewSound` | `0x32f950` | No | [`function doc`](../functions/CAESoundManager_RequestNewSound_0x32f950.md) |
| `Terminate` | `0x583d54` | No | [`function doc`](../functions/CAESoundManager_Terminate_0x583d54.md) |
| `Reset` | `0x583db0` | No | [`function doc`](../functions/CAESoundManager_Reset_0x583db0.md) |
| `PauseManually` | `0x583e0c` | No | [`function doc`](../functions/CAESoundManager_PauseManually_0x583e0c.md) |
| `Service` | `0x583e18` | No | [`function doc`](../functions/CAESoundManager_Service_0x583e18.md) |
| `RequestNewSound` | `0x584a2c` | No | [`function doc`](../functions/CAESoundManager_RequestNewSound_0x584a2c.md) |
| `AreSoundsPlayingInBankSlot` | `0x584b2c` | No | [`function doc`](../functions/CAESoundManager_AreSoundsPlayingInBankSlot_0x584b2c.md) |
| `AreSoundsOfThisEventPlayingForThisEntity` | `0x584b7c` | No | [`function doc`](../functions/CAESoundManager_AreSoundsOfThisEventPlayingForThisEntity_0x584b7c.md) |
| `AreSoundsOfThisEventPlayingForThisEntityAndPhysical` | `0x584bdc` | No | [`function doc`](../functions/CAESoundManager_AreSoundsOfThisEventPlayingForThisEntityAndPhysical_0x584bdc.md) |
| `CancelSoundsOfThisEventPlayingForThisEntity` | `0x584c48` | No | [`function doc`](../functions/CAESoundManager_CancelSoundsOfThisEventPlayingForThisEntity_0x584c48.md) |
| `CancelSoundsOfThisEventPlayingForThisEntityAndPhysical` | `0x584cdc` | No | [`function doc`](../functions/CAESoundManager_CancelSoundsOfThisEventPlayingForThisEntityAndPhysical_0x584cdc.md) |
| `CancelSoundsInBankSlot` | `0x584d8c` | No | [`function doc`](../functions/CAESoundManager_CancelSoundsInBankSlot_0x584d8c.md) |
| `CancelSoundsOwnedByAudioEntity` | `0x584e18` | No | [`function doc`](../functions/CAESoundManager_CancelSoundsOwnedByAudioEntity_0x584e18.md) |
| `GetVirtualChannelForPhysicalChannel` | `0x584ea4` | No | [`function doc`](../functions/CAESoundManager_GetVirtualChannelForPhysicalChannel_0x584ea4.md) |
| `~CAESoundManager` | `0x584ef4` | No | [`function doc`](../functions/CAESoundManager_dtor_CAESoundManager_0x584ef4.md) |
| `Initialise` | `0x658f70` | No | [`function doc`](../functions/CAESoundManager_Initialise_0x658f70.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CAEPhysicallyPlayingSound`](CAEPhysicallyPlayingSound.md) |
| `struct_field` | [`tSoundReference`](../types_typedefs/tSoundReference.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AreSoundsOfThisEventPlayingForThisEntity`](../types_funcdefs/AreSoundsOfThisEventPlayingForThisEntity.md) |
| `param_type` | [`AreSoundsOfThisEventPlayingForThisEntityAndPhysical`](../types_funcdefs/AreSoundsOfThisEventPlayingForThisEntityAndPhysical.md) |
| `param_type` | [`AreSoundsPlayingInBankSlot`](../types_funcdefs/AreSoundsPlayingInBankSlot.md) |
| `param_type` | [`CancelSoundsInBankSlot`](../types_funcdefs/CancelSoundsInBankSlot.md) |
| `param_type` | [`CancelSoundsOfThisEventPlayingForThisEntity`](../types_funcdefs/CancelSoundsOfThisEventPlayingForThisEntity.md) |
| `param_type` | [`CancelSoundsOfThisEventPlayingForThisEntityAndPhysical`](../types_funcdefs/CancelSoundsOfThisEventPlayingForThisEntityAndPhysical.md) |
| `param_type` | [`CancelSoundsOwnedByAudioEntity`](../types_funcdefs/CancelSoundsOwnedByAudioEntity.md) |
| `param_type` | [`GetVirtualChannelForPhysicalChannel`](../types_funcdefs/GetVirtualChannelForPhysicalChannel.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`PauseManually`](../types_funcdefs/PauseManually.md) |
| `param_type` | [`RequestNewSound`](../types_funcdefs/RequestNewSound.md) |
| `param_type` | [`Reset`](../types_funcdefs/Reset.md) |
| `param_type` | [`Service`](../types_funcdefs/Service.md) |
| `param_type` | [`Terminate`](../types_funcdefs/Terminate.md) |
| `param_type` | [`~CAESoundManager`](../types_funcdefs/dtor_CAESoundManager.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_AllocatedPhysicalChannels | UInt16 | 2 |  |  |
| 0x2 | m_AudioHardwareHandle | Int16 | 2 |  |  |
| 0x8 | m_VirtuallyPlayingSoundList | CAESound[300] | 38400 |  |  |
| 0x9608 | m_PhysicallyPlayingSoundList | CAEPhysicallyPlayingSound * | 8 |  |  |
| 0x9610 | m_ChannelPosition | Int16 * | 8 |  |  |
| 0x9618 | m_PrioritisedSoundList | tSoundReference * | 8 |  |  |
| 0x9620 | m_VirtualChannelSoundLengths | Int16[300] | 600 |  |  |
| 0x9878 | m_VirtualChannelSoundLoopStartTimes | Int16[300] | 600 |  |  |
| 0x9ad0 | m_TimeLastCalled | UInt32 | 4 |  |  |
| 0x9ad4 | m_GamePausedLastFrame | Bool8 | 1 |  |  |
| 0x9ad5 | m_bManualPause | Bool8 | 1 |  |  |
| 0x9ad8 | m_TimeLastCalledUnpaused | UInt32 | 4 |  |  |
