# Function: `strstr`

> **Qualified Name:** `<EXTERNAL>::strstr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d0f0` |
| **Signature** | `char * strstr(char * __haystack, char * __needle)` |
| **Return Type** | `char *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d0f0` .. `0x31d0ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d0f0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: char * strstr(char * __haystack, char * __needle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strstr @ 0xe3e198 | <EXTERNAL>
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d0fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e198, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d0fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __needle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __haystack | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __needle | char * | 1 |
| __haystack | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| __haystack | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d0f0 | — |
| stmt_0 | StmtNode | call | 0x31d0fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e198, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d0fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d0fc | (register, 0x4000, 8) = (ram, 0xe3e198, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0xe3e198, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d0fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0f0\n0x31d0fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d0f0 | 0x31d0fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0f0\n0x31d0ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d0f0 | 0x31d0ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __needle | char * |
| parameter | __haystack | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e198, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strstr["strstr"]
    FindOtherTimeModel_caller["FindOtherTimeModel"]
    FindOtherTimeModel_caller --> strstr
    strreplace_caller["strreplace"]
    strreplace_caller --> strstr
    findDataString_caller["findDataString"]
    findDataString_caller --> strstr
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> strstr
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> strstr
    FindUVsFromMapping_caller["FindUVsFromMapping"]
    FindUVsFromMapping_caller --> strstr
    SetAtomicRendererCB_Train_caller["SetAtomicRendererCB_Train"]
    SetAtomicRendererCB_Train_caller --> strstr
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> strstr
    SetAtomicRendererCB_RealHeli_caller["SetAtomicRendererCB_RealHeli"]
    SetAtomicRendererCB_RealHeli_caller --> strstr
    RQ_Command_rqBuildShader_caller["RQ_Command_rqBuildShader"]
    RQ_Command_rqBuildShader_caller --> strstr
    FindUVsFromMapping_caller["FindUVsFromMapping"]
    FindUVsFromMapping_caller --> strstr
    SetAtomicRendererCB_BigVehicle_caller["SetAtomicRendererCB_BigVehicle"]
    SetAtomicRendererCB_BigVehicle_caller --> strstr
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> strstr
    FindUVsFromMapping_caller["FindUVsFromMapping"]
    FindUVsFromMapping_caller --> strstr
    AND_SystemInitialize_caller["AND_SystemInitialize"]
    AND_SystemInitialize_caller --> strstr
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> strstr
    SetAtomicRendererCB_caller["SetAtomicRendererCB"]
    SetAtomicRendererCB_caller --> strstr
    FindUVsFromMapping_caller["FindUVsFromMapping"]
    FindUVsFromMapping_caller --> strstr
    ZIP_FileCreate_caller["ZIP_FileCreate"]
    ZIP_FileCreate_caller --> strstr
    HideDamagedAtomicCB_caller["HideDamagedAtomicCB"]
    HideDamagedAtomicCB_caller --> strstr
    RQ_Command_rqInit_caller["RQ_Command_rqInit"]
    RQ_Command_rqInit_caller --> strstr
    FindUVsFromMapping_caller["FindUVsFromMapping"]
    FindUVsFromMapping_caller --> strstr
    AND_FileGetArchiveName_caller["AND_FileGetArchiveName"]
    AND_FileGetArchiveName_caller --> strstr
    SetAtomicRendererCB_Boat_caller["SetAtomicRendererCB_Boat"]
    SetAtomicRendererCB_Boat_caller --> strstr
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> strstr
    FindUVsFromMapping_caller["FindUVsFromMapping"]
    FindUVsFromMapping_caller --> strstr
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> strstr
    NvFOpen_caller["NvFOpen"]
    NvFOpen_caller --> strstr
    strstr_callee["strstr"]
    strstr -->|"call"| strstr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindOtherTimeModel` | `CTimeInfo` | `0x55b030` |
| `strreplace` | `—` | `0x362ca4` |
| `findDataString` | `—` | `0x431cb8` |
| `DrawHelpIcon` | `CWidgetRegionMove` | `0x4823bc` |
| `DrawHelpIcon` | `CTouchInterface` | `0x4701f4` |
| `FindUVsFromMapping` | `CHIDJoystickAmazon` | `0x4484b4` |
| `SetAtomicRendererCB_Train` | `CVehicleModelInfo` | `0x55f884` |
| `DrawHelpIcon` | `CWidgetRegionSwipeRadio` | `0x485fb0` |
| `SetAtomicRendererCB_RealHeli` | `CVehicleModelInfo` | `0x55f50c` |
| `RQ_Command_rqBuildShader` | `—` | `0x362d08` |
| `FindUVsFromMapping` | `CHIDJoystickXbox360` | `0x44b7ac` |
| `SetAtomicRendererCB_BigVehicle` | `CVehicleModelInfo` | `0x55f63c` |
| `DrawHelpIcon` | `CWidgetRegionLook` | `0x481dfc` |
| `FindUVsFromMapping` | `CHIDJoystickMogaPro` | `0x44a6cc` |
| `AND_SystemInitialize` | `—` | `0x41f5f0` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `SetAtomicRendererCB` | `CVehicleModelInfo` | `0x55f41c` |
| `FindUVsFromMapping` | `CHIDJoystickAndroidTV` | `0x448d58` |
| `ZIP_FileCreate` | `—` | `0x426c78` |
| `HideDamagedAtomicCB` | `CVehicleModelInfo` | `0x55f358` |
| `RQ_Command_rqInit` | `—` | `0x361154` |
| `FindUVsFromMapping` | `CHIDJoystickXbox360Standard` | `0x44c06c` |
| `AND_FileGetArchiveName` | `—` | `0x41b6a0` |
| `SetAtomicRendererCB_Boat` | `CVehicleModelInfo` | `0x55f710` |
| `CustomPipeRenderCB` | `CCustomCarEnvMapPipeline` | `0x48d1d0` |
| `FindUVsFromMapping` | `CHIDJoystickPS3` | `0x44aeec` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |
| `NvFOpen` | `—` | `0x41bbe4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strstr` | `<EXTERNAL>` | `0xe3e198` | `0x31d0fc` | No | Yes | strstr |

## Reference Graph

**Incoming:** 118 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3611e0` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361204` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361228` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36124c` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361260` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361284` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3612ac` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361308` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361324` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361340` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36135c` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3613a4` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3613c8` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c764` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c3a0` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c3b4` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c3c8` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c3dc` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c3f0` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c404` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c418` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c428` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c45c` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c4a0` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c4e4` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c528` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c560` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c59c` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c5d8` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c610` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362cbc` | strreplace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362cec` | strreplace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362d98` | RQ_Command_rqBuildShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362dcc` | RQ_Command_rqBuildShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362de0` | RQ_Command_rqBuildShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362e0c` | RQ_Command_rqBuildShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b708` | AND_FileGetArchiveName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b71c` | AND_FileGetArchiveName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bcb8` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bd48` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bd60` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f898` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4209c0` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4209dc` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4209f8` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420a14` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420a30` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421250` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421218` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42122c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431d34` | findDataString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426c94` | ZIP_FileCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4485dc` | CHIDJoystickAmazon::FindUVsFromMapping | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4485fc` | CHIDJoystickAmazon::FindUVsFromMapping | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448654` | CHIDJoystickAmazon::FindUVsFromMapping | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448668` | CHIDJoystickAmazon::FindUVsFromMapping | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44867c` | CHIDJoystickAmazon::FindUVsFromMapping | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4486a0` | CHIDJoystickAmazon::FindUVsFromMapping | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448e78` | CHIDJoystickAndroidTV::FindUVsFromMapping | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448e98` | CHIDJoystickAndroidTV::FindUVsFromMapping | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448ef0` | CHIDJoystickAndroidTV::FindUVsFromMapping | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448f04` | CHIDJoystickAndroidTV::FindUVsFromMapping | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448f18` | CHIDJoystickAndroidTV::FindUVsFromMapping | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448f3c` | CHIDJoystickAndroidTV::FindUVsFromMapping | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a800` | CHIDJoystickMogaPro::FindUVsFromMapping | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a820` | CHIDJoystickMogaPro::FindUVsFromMapping | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a878` | CHIDJoystickMogaPro::FindUVsFromMapping | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a88c` | CHIDJoystickMogaPro::FindUVsFromMapping | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a8a0` | CHIDJoystickMogaPro::FindUVsFromMapping | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a8c4` | CHIDJoystickMogaPro::FindUVsFromMapping | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b020` | CHIDJoystickPS3::FindUVsFromMapping | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b040` | CHIDJoystickPS3::FindUVsFromMapping | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b098` | CHIDJoystickPS3::FindUVsFromMapping | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b0ac` | CHIDJoystickPS3::FindUVsFromMapping | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b0c0` | CHIDJoystickPS3::FindUVsFromMapping | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b0e4` | CHIDJoystickPS3::FindUVsFromMapping | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b8e0` | CHIDJoystickXbox360::FindUVsFromMapping | CHIDJoystickXbox360 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b900` | CHIDJoystickXbox360::FindUVsFromMapping | CHIDJoystickXbox360 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b958` | CHIDJoystickXbox360::FindUVsFromMapping | CHIDJoystickXbox360 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b96c` | CHIDJoystickXbox360::FindUVsFromMapping | CHIDJoystickXbox360 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b980` | CHIDJoystickXbox360::FindUVsFromMapping | CHIDJoystickXbox360 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b9a4` | CHIDJoystickXbox360::FindUVsFromMapping | CHIDJoystickXbox360 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c1a0` | CHIDJoystickXbox360Standard::FindUVsFromMapping | CHIDJoystickXbox360Standard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c1c0` | CHIDJoystickXbox360Standard::FindUVsFromMapping | CHIDJoystickXbox360Standard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c218` | CHIDJoystickXbox360Standard::FindUVsFromMapping | CHIDJoystickXbox360Standard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c22c` | CHIDJoystickXbox360Standard::FindUVsFromMapping | CHIDJoystickXbox360Standard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c240` | CHIDJoystickXbox360Standard::FindUVsFromMapping | CHIDJoystickXbox360Standard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c264` | CHIDJoystickXbox360Standard::FindUVsFromMapping | CHIDJoystickXbox360Standard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470270` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481e30` | CWidgetRegionLook::DrawHelpIcon | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4823f0` | CWidgetRegionMove::DrawHelpIcon | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482404` | CWidgetRegionMove::DrawHelpIcon | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482448` | CWidgetRegionMove::DrawHelpIcon | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48245c` | CWidgetRegionMove::DrawHelpIcon | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482490` | CWidgetRegionMove::DrawHelpIcon | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4824ac` | CWidgetRegionMove::DrawHelpIcon | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4824c8` | CWidgetRegionMove::DrawHelpIcon | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485fe4` | CWidgetRegionSwipeRadio::DrawHelpIcon | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d4d4` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b070` | CTimeInfo::FindOtherTimeModel | CTimeInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b090` | CTimeInfo::FindOtherTimeModel | CTimeInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f37c` | CVehicleModelInfo::HideDamagedAtomicCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f3a0` | CVehicleModelInfo::HideDamagedAtomicCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f444` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f4c0` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f4e4` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f55c` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f5f0` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f614` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f660` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f6c4` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f6e8` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f76c` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f7b8` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f7dc` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f8a8` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f90c` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f930` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::strstr | <EXTERNAL> | DATA | Yes | Yes |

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

