# Function: `OS_FileRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dff0` |
| **Signature** | `OSFileError OS_FileRead(OSFile file, void * buffer, int numBytes)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dff0` .. `0x32dfff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dff0
 * Signature: OSFileError OS_FileRead(OSFile file, void * buffer, int numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileRead @ 0x41c190 | (global)
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: void * | void
 * TYPE: int | int
 */

OSFileError OS_FileRead(OSFile file,void *buffer,int numBytes)

{
  OSFileError OVar1;
  
  OVar1 = OS_FileRead(file,buffer,numBytes);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41c190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32dffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32dffc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| file | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| buffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |
| buffer | void * | 1 |
| numBytes | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSFileError | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dff0 | — |
| stmt_0 | StmtNode | call | 0x32dffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41c190, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32dffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32dffc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dffc | (register, 0x4000, 4) = (ram, 0x41c190, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x41c190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32dffc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32dffc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dff0\n0x32dffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dff0 | 0x32dffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dff0\n0x32dfff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dff0 | 0x32dfff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |
| parameter | buffer | void * |
| parameter | numBytes | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41c190, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileRead["OS_FileRead"]
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> OS_FileRead
    ReadLine_caller["ReadLine"]
    ReadLine_caller --> OS_FileRead
    ReadVideoCardCapsFile_caller["ReadVideoCardCapsFile"]
    ReadVideoCardCapsFile_caller --> OS_FileRead
    LoadUsage_caller["LoadUsage"]
    LoadUsage_caller --> OS_FileRead
    ReadDirFile_caller["ReadDirFile"]
    ReadDirFile_caller --> OS_FileRead
    CdStreamThread_caller["CdStreamThread"]
    CdStreamThread_caller --> OS_FileRead
    LoadSettings_caller["LoadSettings"]
    LoadSettings_caller --> OS_FileRead
    LoadTrackLookupTable_caller["LoadTrackLookupTable"]
    LoadTrackLookupTable_caller --> OS_FileRead
    _rwES2fgets_caller["_rwES2fgets"]
    _rwES2fgets_caller --> OS_FileRead
    LoadSFXPakLookupFile_caller["LoadSFXPakLookupFile"]
    LoadSFXPakLookupFile_caller --> OS_FileRead
    TryLoadSound_caller["TryLoadSound"]
    TryLoadSound_caller --> OS_FileRead
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> OS_FileRead
    LoadBankLookupFile_caller["LoadBankLookupFile"]
    LoadBankLookupFile_caller --> OS_FileRead
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> OS_FileRead
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> OS_FileRead
    AddSCCloudWatch_caller["AddSCCloudWatch"]
    AddSCCloudWatch_caller --> OS_FileRead
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> OS_FileRead
    HashFile_caller["HashFile"]
    HashFile_caller --> OS_FileRead
    LoadMenuStats_caller["LoadMenuStats"]
    LoadMenuStats_caller --> OS_FileRead
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> OS_FileRead
    startCache_caller["startCache"]
    startCache_caller --> OS_FileRead
    Begin_caller["Begin"]
    Begin_caller --> OS_FileRead
    Load_caller["Load"]
    Load_caller --> OS_FileRead
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_FileRead
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> OS_FileRead
    GetModelInfoIdFile_caller["GetModelInfoIdFile"]
    GetModelInfoIdFile_caller --> OS_FileRead
    Read_old_caller["Read_old"]
    Read_old_caller --> OS_FileRead
    LoadFullTexture_caller["LoadFullTexture"]
    LoadFullTexture_caller --> OS_FileRead
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_FileRead
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> OS_FileRead
    LoadMissionPackText_caller["LoadMissionPackText"]
    LoadMissionPackText_caller --> OS_FileRead
    LoadStreamPackTable_caller["LoadStreamPackTable"]
    LoadStreamPackTable_caller --> OS_FileRead
    LoadTelemetry_caller["LoadTelemetry"]
    LoadTelemetry_caller --> OS_FileRead
    _rwES2fread_caller["_rwES2fread"]
    _rwES2fread_caller --> OS_FileRead
    LoadBankSlotFile_caller["LoadBankSlotFile"]
    LoadBankSlotFile_caller --> OS_FileRead
    Init_caller["Init"]
    Init_caller --> OS_FileRead
    ReadBytes_caller["ReadBytes"]
    ReadBytes_caller --> OS_FileRead
    Menu_LoadSettings_caller["Menu_LoadSettings"]
    Menu_LoadSettings_caller --> OS_FileRead
    LoadFile_caller["LoadFile"]
    LoadFile_caller --> OS_FileRead
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> OS_FileRead
    LoadDataOffsets_caller["LoadDataOffsets"]
    LoadDataOffsets_caller --> OS_FileRead
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> OS_FileRead
    OS_FileRead_callee["OS_FileRead"]
    OS_FileRead -->|"call"| OS_FileRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `ReadLine` | `CFileMgr` | `0x5d2d48` |
| `ReadVideoCardCapsFile` | `—` | `0x7f84e4` |
| `LoadUsage` | `—` | `0x46bdd0` |
| `ReadDirFile` | `CDirectory` | `0x5ca174` |
| `CdStreamThread` | `—` | `0x48aa00` |
| `LoadSettings` | `CControllerConfigManager` | `0x5c28fc` |
| `LoadTrackLookupTable` | `CAEMP3TrackLoader` | `0x439874` |
| `_rwES2fgets` | `—` | `0x37d3e0` |
| `LoadSFXPakLookupFile` | `CAEBankLoader` | `0x437528` |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` |
| `LoadBankLookupFile` | `CAEBankLoader` | `0x437440` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `AddSCCloudWatch` | `—` | `0x441e64` |
| `LoadDataFile` | `TextureDatabase` | `0x3845b4` |
| `HashFile` | `—` | `0x382f90` |
| `LoadMenuStats` | `—` | `0x46bcb0` |
| `FillBuffer` | `CAEDataStream` | `0x57014c` |
| `startCache` | `CColAccel` | `0x6511e0` |
| `Begin` | `CModelInfoAccelerator` | `0x55d3fc` |
| `Load` | `CText` | `0x76d5f4` |
| `Initialise` | `CAEMP3TrackLoader` | `0x439650` |
| `LoadFromFile` | `MobileSettings` | `0x46ad40` |
| `GetModelInfoIdFile` | `CModelInfoAccelerator` | `0x55d1f4` |
| `Read_old` | `CFileMgr` | `0x5d2c64` |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `LoadStreamPackTable` | `CAEMP3TrackLoader` | `0x439710` |
| `LoadTelemetry` | `—` | `0x46bff0` |
| `_rwES2fread` | `—` | `0x37d364` |
| `LoadBankSlotFile` | `CAEBankLoader` | `0x437334` |
| `Init` | `CRoadBlocks` | `0x4ed354` |
| `ReadBytes` | `CFileMgr` | `0x5d2c8c` |
| `Menu_LoadSettings` | `—` | `0x467da0` |
| `LoadFile` | `CFileMgr` | `0x5d2a80` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileRead` | `—` | `0x41c190` | `0x32dffc` | No | No |  |

## Reference Graph

**Incoming:** 99 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438dd0` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed3a4` | CRoadBlocks::Init | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed3b8` | CRoadBlocks::Init | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6512e4` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651410` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651428` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65143c` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65144c` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651464` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65147c` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651494` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6514d8` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d384` | _rwES2fread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d424` | _rwES2fgets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x382fe0` | HashFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3842ac` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38462c` | TextureDatabase::LoadDataFile | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384d30` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384dd4` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384ee0` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384ef4` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385884` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3858ac` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3858bc` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3858ec` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3859dc` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437398` | CAEBankLoader::LoadBankSlotFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4373f4` | CAEBankLoader::LoadBankSlotFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4374d4` | CAEBankLoader::LoadBankLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4375b4` | CAEBankLoader::LoadSFXPakLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437e14` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437ea4` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4396c8` | CAEMP3TrackLoader::Initialise | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43977c` | CAEMP3TrackLoader::LoadStreamPackTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4398d8` | CAEMP3TrackLoader::LoadTrackLookupTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439b04` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441eb0` | AddSCCloudWatch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467df0` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467e10` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467e20` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467e38` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467e50` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467e68` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468608` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ad74` | MobileSettings::LoadFromFile | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46adb4` | MobileSettings::LoadFromFile | MobileSettings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bcf0` | LoadMenuStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd04` | LoadMenuStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be24` | LoadUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be38` | LoadUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be4c` | LoadUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be60` | LoadUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be74` | LoadUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c03c` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c07c` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c0b0` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c0c4` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c104` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c118` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c12c` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c140` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c16c` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c184` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aaf8` | CdStreamThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d254` | CModelInfoAccelerator::GetModelInfoIdFile | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d480` | CModelInfoAccelerator::Begin | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570180` | CAEDataStream::FillBuffer | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2974` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c29a0` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c29dc` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2a18` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2a54` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2ac4` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2afc` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2b34` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2b6c` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca1d0` | CDirectory::ReadDirFile | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca1f8` | CDirectory::ReadDirFile | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2b34` | CFileMgr::LoadFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c74` | CFileMgr::Read_old | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c9c` | CFileMgr::ReadBytes | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2d88` | CFileMgr::ReadLine | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2e5c` | CFileMgr::ReadLine | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2ee4` | CFileMgr::ReadLine | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f08` | CFileMgr::ReadLine | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652324` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65245c` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657960` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65798c` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4404` | C_PcSave::SaveSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d45fc` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d704` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d714` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ddd8` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ddec` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8544` | ReadVideoCardCapsFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8554` | ReadVideoCardCapsFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8564` | ReadVideoCardCapsFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8574` | ReadVideoCardCapsFile | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | OS_FileRead | — | DATA | Yes | Yes |
