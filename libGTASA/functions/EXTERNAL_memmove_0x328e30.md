# Function: `memmove`

> **Qualified Name:** `<EXTERNAL>::memmove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328e30` |
| **Signature** | `void * memmove(void * __dest, void * __src, size_t __n)` |
| **Return Type** | `void *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328e30` .. `0x328e3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328e30
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void * memmove(void * __dest, void * __src, size_t __n)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memmove @ 0xe3e590 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328e3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e590, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328e3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __n | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| __dest | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __src | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __n | typedef size_t ulong | 1 |
| __dest | void * | 1 |
| __src | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| __dest | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328e30 | — |
| stmt_0 | StmtNode | call | 0x328e3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e590, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328e3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328e3c | (register, 0x4000, 8) = (ram, 0xe3e590, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0xe3e590, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328e3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e30\n0x328e3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328e30 | 0x328e3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e30\n0x328e3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328e30 | 0x328e3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __n | typedef size_t ulong |
| parameter | __dest | void * |
| parameter | __src | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    memmove["memmove"]
    UpdateTextureStreaming_caller["UpdateTextureStreaming"]
    UpdateTextureStreaming_caller --> memmove
    Unregister_caller["Unregister"]
    Unregister_caller --> memmove
    ReadLine_caller["ReadLine"]
    ReadLine_caller --> memmove
    BroadcastArrival_caller["BroadcastArrival"]
    BroadcastArrival_caller --> memmove
    DeRegisterPed_caller["DeRegisterPed"]
    DeRegisterPed_caller --> memmove
    RegisterPed_caller["RegisterPed"]
    RegisterPed_caller --> memmove
    SetTaskForPed_caller["SetTaskForPed"]
    SetTaskForPed_caller --> memmove
    ShutdownRenderWare_caller["ShutdownRenderWare"]
    ShutdownRenderWare_caller --> memmove
    MarkTexturesAsUnrendered_caller["MarkTexturesAsUnrendered"]
    MarkTexturesAsUnrendered_caller --> memmove
    BankLoadingThread_caller["BankLoadingThread"]
    BankLoadingThread_caller --> memmove
    Register_caller["Register"]
    Register_caller --> memmove
    Update_caller["Update"]
    Update_caller --> memmove
    LoadEntry_caller["LoadEntry"]
    LoadEntry_caller --> memmove
    LoadConfigFromFile_caller["LoadConfigFromFile"]
    LoadConfigFromFile_caller --> memmove
    RegisterPed_caller["RegisterPed"]
    RegisterPed_caller --> memmove
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> memmove
    SortEntries_caller["SortEntries"]
    SortEntries_caller --> memmove
    UpdateStreaming_caller["UpdateStreaming"]
    UpdateStreaming_caller --> memmove
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> memmove
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> memmove
    CanUnloadTextureEntry_caller["CanUnloadTextureEntry"]
    CanUnloadTextureEntry_caller --> memmove
    _TextureDatabaseRuntime_caller["~TextureDatabaseRuntime"]
    _TextureDatabaseRuntime_caller --> memmove
    StreamFullTexture_caller["StreamFullTexture"]
    StreamFullTexture_caller --> memmove
    RestoreStuffFromMem_caller["RestoreStuffFromMem"]
    RestoreStuffFromMem_caller --> memmove
    Update_caller["Update"]
    Update_caller --> memmove
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> memmove
    Build_caller["Build"]
    Build_caller --> memmove
    QueueForDeletion_caller["QueueForDeletion"]
    QueueForDeletion_caller --> memmove
    GetTaskForPed_caller["GetTaskForPed"]
    GetTaskForPed_caller --> memmove
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> memmove
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> memmove
    RemoveUIntMapKey_caller["RemoveUIntMapKey"]
    RemoveUIntMapKey_caller --> memmove
    SetAsRendered_caller["SetAsRendered"]
    SetAsRendered_caller --> memmove
    _OALSource_caller["~OALSource"]
    _OALSource_caller --> memmove
    UnqueueBuffers_caller["UnqueueBuffers"]
    UnqueueBuffers_caller --> memmove
    Load_caller["Load"]
    Load_caller --> memmove
    GetDisplacement_caller["GetDisplacement"]
    GetDisplacement_caller --> memmove
    InsertUIntMapEntry_caller["InsertUIntMapEntry"]
    InsertUIntMapEntry_caller --> memmove
    LIB_LeaderboardQueryFinished_caller["LIB_LeaderboardQueryFinished"]
    LIB_LeaderboardQueryFinished_caller --> memmove
    Update_caller["Update"]
    Update_caller --> memmove
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> memmove
    LoadDataOffsets_caller["LoadDataOffsets"]
    LoadDataOffsets_caller --> memmove
    DeRegisterPed_caller["DeRegisterPed"]
    DeRegisterPed_caller --> memmove
    memmove_callee["memmove"]
    memmove -->|"call"| memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTextureStreaming` | `TextureDatabaseRuntime` | `0x386148` |
| `Unregister` | `TextureDatabaseRuntime` | `0x3866a4` |
| `ReadLine` | `CFileMgr` | `0x5d2d48` |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` |
| `DeRegisterPed` | `CPedAttractorManager` | `0x6a2e88` |
| `RegisterPed` | `CPedAttractor` | `0x69fde4` |
| `SetTaskForPed` | `CPedAttractor` | `0x69fb4c` |
| `ShutdownRenderWare` | `CGame` | `0x5d595c` |
| `MarkTexturesAsUnrendered` | `TextureDatabaseRuntime` | `0x386238` |
| `BankLoadingThread` | `—` | `0x4377d8` |
| `Register` | `TextureDatabaseRuntime` | `0x3865d8` |
| `Update` | `ButtonContainer<3>` | `0x4368c8` |
| `LoadEntry` | `TextureDatabase` | `0x3839e0` |
| `LoadConfigFromFile` | `—` | `0x402ab0` |
| `RegisterPed` | `CPedAttractorManager` | `0x6a1b98` |
| `LoadDataFile` | `TextureDatabase` | `0x3845b4` |
| `SortEntries` | `TextureDatabaseRuntime` | `0x386cf8` |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x385dbc` |
| `BroadcastDeparture` | `CPedShelterAttractor` | `0x6a0bc0` |
| `BroadcastDeparture` | `CPedAttractor` | `0x6a0480` |
| `CanUnloadTextureEntry` | `TextureDatabaseRuntime` | `0x386ac4` |
| `~TextureDatabaseRuntime` | `TextureDatabaseRuntime` | `0x38753c` |
| `StreamFullTexture` | `TextureDatabaseRuntime` | `0x385b50` |
| `RestoreStuffFromMem` | `CPedAttractorManager` | `0x6a0da8` |
| `Update` | `ButtonContainer<16>` | `0x436d78` |
| `BroadcastDeparture` | `CPedAttractorManager` | `0x6a4018` |
| `Build` | `ES2Shader` | `0x361c60` |
| `QueueForDeletion` | `TextureDatabaseRuntime` | `0x386538` |
| `GetTaskForPed` | `CPedAttractor` | `0x69fa7c` |
| `BroadcastDeparture` | `CPedAttractorManager` | `0x6a3888` |
| `FillBuffer` | `CAEStreamingChannel` | `0x585e58` |
| `RemoveUIntMapKey` | `—` | `0x3ed044` |
| `SetAsRendered` | `TextureDatabaseRuntime` | `0x386360` |
| `~OALSource` | `OALSource` | `0x43a13c` |
| `UnqueueBuffers` | `OALSource` | `0x43a274` |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |
| `GetDisplacement` | `CPedShelterAttractor` | `0x6a09b4` |
| `InsertUIntMapEntry` | `—` | `0x3ec45c` |
| `LIB_LeaderboardQueryFinished` | `—` | `0x425c18` |
| `Update` | `ButtonContainer<100>` | `0x436b40` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `DeRegisterPed` | `CPedAttractor` | `0x6a0728` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memmove` | `<EXTERNAL>` | `0xe3e590` | `0x328e3c` | No | Yes | memmove |

## Reference Graph

**Incoming:** 86 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ec63c` | InsertUIntMapEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed178` | RemoveUIntMapKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436b28` | ButtonContainer<3>::Update | ButtonContainer<3> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436d60` | ButtonContainer<100>::Update | ButtonContainer<100> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436fac` | ButtonContainer<16>::Update | ButtonContainer<16> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361dac` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361ef0` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38405c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384170` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3843dc` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384510` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384698` | TextureDatabase::LoadDataFile | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384978` | TextureDatabase::LoadDataFile | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384d8c` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384e94` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384f58` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385108` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385bd8` | TextureDatabaseRuntime::StreamFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385c00` | TextureDatabaseRuntime::StreamFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385c6c` | TextureDatabaseRuntime::StreamFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385f68` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3862e4` | TextureDatabaseRuntime::MarkTexturesAsUnrendered | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38630c` | TextureDatabaseRuntime::MarkTexturesAsUnrendered | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3861d8` | TextureDatabaseRuntime::UpdateTextureStreaming | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38640c` | TextureDatabaseRuntime::SetAsRendered | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386598` | TextureDatabaseRuntime::QueueForDeletion | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386664` | TextureDatabaseRuntime::Register | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3866fc` | TextureDatabaseRuntime::Unregister | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386bf0` | TextureDatabaseRuntime::CanUnloadTextureEntry | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3870ac` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387180` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3871c8` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387230` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387278` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387644` | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3878f8` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3879b4` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402c90` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402e94` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425d9c` | LIB_LeaderboardQueryFinished | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4378b0` | BankLoadingThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a208` | OALSource::~OALSource | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a2c0` | OALSource::UnqueueBuffers | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5860ec` | CAEStreamingChannel::FillBuffer | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2e18` | CFileMgr::ReadLine | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5a18` | CGame::ShutdownRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fb38` | CPedAttractor::GetTaskForPed | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fbf0` | CPedAttractor::SetTaskForPed | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fcb0` | CPedAttractor::SetTaskForPed | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fd2c` | CPedAttractor::SetTaskForPed | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fe90` | CPedAttractor::RegisterPed | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fec4` | CPedAttractor::RegisterPed | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a01f4` | CPedAttractor::BroadcastArrival | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0264` | CPedAttractor::BroadcastArrival | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0628` | CPedAttractor::BroadcastDeparture | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0654` | CPedAttractor::BroadcastDeparture | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0788` | CPedAttractor::DeRegisterPed | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a07f0` | CPedAttractor::DeRegisterPed | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0af8` | CPedShelterAttractor::GetDisplacement | CPedShelterAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0c6c` | CPedShelterAttractor::BroadcastDeparture | CPedShelterAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0c98` | CPedShelterAttractor::BroadcastDeparture | CPedShelterAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2f34` | CPedAttractorManager::DeRegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2f9c` | CPedAttractorManager::DeRegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2ff8` | CPedAttractorManager::DeRegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a40d0` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3eac` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3ed0` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3ef4` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3f18` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3f3c` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3f60` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3f84` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3fa8` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3fcc` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3ff0` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0ea8` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0f14` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0f80` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0fec` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1058` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a10c4` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1130` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a119c` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1208` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1274` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2480` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::memmove | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

