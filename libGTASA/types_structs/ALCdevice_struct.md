# Struct `ALCdevice_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alMain.h` |
| **Size** | 90656 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RefCount`](../types_typedefs/RefCount.md) |
| `struct_field` | [`ALCboolean`](../types_typedefs/ALCboolean.md) |
| `struct_field` | [`DeviceType`](../types_enums/DeviceType.md) |
| `struct_field` | [`CRITICAL_SECTION`](../types_typedefs/CRITICAL_SECTION.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |
| `struct_field` | [`DevFmtChannels`](../types_enums/DevFmtChannels.md) |
| `struct_field` | [`DevFmtType`](../types_enums/DevFmtType.md) |
| `struct_field` | [`ALCchar`](../types_typedefs/ALCchar.md) |
| `struct_field` | [`ALCenum`](../types_typedefs/ALCenum.md) |
| `struct_field` | [`ALCuint`](../types_typedefs/ALCuint.md) |
| `struct_field` | [`UIntMap`](UIntMap.md) |
| `struct_field` | [`Hrtf`](Hrtf.md) |
| `struct_field` | [`bs2b`](bs2b.md) |
| `struct_field` | [`ALCint`](../types_typedefs/ALCint.md) |
| `struct_field` | [`ALeffectslot`](ALeffectslot.md) |
| `struct_field` | [`ALCcontext`](../types_typedefs/ALCcontext.md) |
| `struct_field` | [`BackendFuncs`](BackendFuncs.md) |
| `struct_field` | [`ALCdevice_EX`](ALCdevice_EX.md) |
| `struct_field` | [`ALCdevice`](../types_typedefs/ALCdevice.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`ALCdevice`](../types_typedefs/ALCdevice.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ref | RefCount | 4 |  |  |
| 0x4 | Connected | ALCboolean | 1 |  |  |
| 0x5 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
| 0x8 | Type | DeviceType | 4 |  |  |
| 0xc | Mutex | CRITICAL_SECTION | 40 |  |  |
| 0x34 | Frequency | ALuint | 4 |  |  |
| 0x38 | UpdateSize | ALuint | 4 |  |  |
| 0x3c | NumUpdates | ALuint | 4 |  |  |
| 0x40 | FmtChans | DevFmtChannels | 4 |  |  |
| 0x44 | FmtType | DevFmtType | 4 |  |  |
| 0x48 | DeviceName | ALCchar * | 8 |  |  |
| 0x50 | LastError | ALCenum | 4 |  |  |
| 0x54 | MaxNoOfSources | ALuint | 4 |  |  |
| 0x58 | AuxiliaryEffectSlotMax | ALuint | 4 |  |  |
| 0x5c | NumMonoSources | ALCuint | 4 |  |  |
| 0x60 | NumStereoSources | ALCuint | 4 |  |  |
| 0x64 | NumAuxSends | ALuint | 4 |  |  |
| 0x68 | BufferMap | UIntMap | 40 |  |  |
| 0x90 | EffectMap | UIntMap | 40 |  |  |
| 0xb8 | FilterMap | UIntMap | 40 |  |  |
| 0xe0 | Hrtf | Hrtf * | 8 |  |  |
| 0xe8 | Bs2b | bs2b * | 8 |  |  |
| 0xf0 | Bs2bLevel | ALCint | 4 |  |  |
| 0xf4 | Flags | ALuint | 4 |  |  |
| 0xf8 | ChannelOffsets | ALuint[9] | 36 |  |  |
| 0x11c | Speaker2Chan | Channel[9] | 36 |  |  |
| 0x140 | SpeakerAngle | ALfloat[9] | 36 |  |  |
| 0x164 | NumChan | ALuint | 4 |  |  |
| 0x168 | [padding] | byte[8] | 8 |  | merged 8 filler slot(s) |
| 0x170 | SampleData1 | ALfloat[2049] | 8196 |  |  |
| 0x2174 | [padding] | byte[12] | 12 |  | merged 12 filler slot(s) |
| 0x2180 | SampleData2 | ALfloat[2049] | 8196 |  |  |
| 0x4184 | [padding] | byte[12] | 12 |  | merged 12 filler slot(s) |
| 0x4190 | DryBuffer | ALfloat[9][2048] | 73728 |  |  |
| 0x16190 | ClickRemoval | ALfloat[9] | 36 |  |  |
| 0x161b4 | [padding] | byte[12] | 12 |  | merged 12 filler slot(s) |
| 0x161c0 | PendingClicks | ALfloat[9] | 36 |  |  |
| 0x161e4 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x161e8 | DefaultSlot | ALeffectslot * | 8 |  |  |
| 0x161f0 | ContextList | ALCcontext * | 8 |  |  |
| 0x161f8 | Funcs | BackendFuncs * | 8 |  |  |
| 0x16200 | ExtraData | void * | 8 |  |  |
| 0x16208 | ex | ALCdevice_EX | 1 |  |  |
| 0x16209 | [padding] | byte[7] | 7 |  | merged 7 filler slot(s) |
| 0x16210 | next | ALCdevice * | 8 |  |  |
| 0x16218 | [padding] | byte[8] | 8 |  | merged 8 filler slot(s) |
