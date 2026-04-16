# Function: `Seek`

> **Qualified Name:** `CFileMgr::Seek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3268d0` |
| **Signature** | `bool Seek(u_native id, int32 offset, int32 origin)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3268d0` .. `0x3268df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3268d0
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: bool Seek(u_native id, int32 offset, int32 origin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Seek @ 0x5d2cdc | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

bool CFileMgr::Seek(u_native id,int32 offset,int32 origin)

{
  bool bVar1;
  
  bVar1 = Seek(id,offset,origin);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3268dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d2cdc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3268dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3268dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| origin | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef u_native ulong | 1 |
| origin | typedef int32 sdword | 1 |
| offset | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3268d0 | — |
| stmt_0 | StmtNode | call | 0x3268dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d2cdc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3268dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3268dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3268dc | (register, 0x4000, 1) = (ram, 0x5d2cdc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x5d2cdc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3268dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3268dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3268d0\n0x3268dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3268d0 | 0x3268dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3268d0\n0x3268df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3268d0 | 0x3268df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef u_native ulong |
| parameter | origin | typedef int32 sdword |
| parameter | offset | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2cdc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Seek["Seek"]
    ValidateVersion_caller["ValidateVersion"]
    ValidateVersion_caller --> Seek
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> Seek
    HDSkipInputData_caller["HDSkipInputData"]
    HDSkipInputData_caller --> Seek
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> Seek
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> Seek
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> Seek
    LoadMissionScript_caller["LoadMissionScript"]
    LoadMissionScript_caller --> Seek
    LoadSettings_caller["LoadSettings"]
    LoadSettings_caller --> Seek
    TryLoadSound_caller["TryLoadSound"]
    TryLoadSound_caller --> Seek
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> Seek
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> Seek
    Seek_callee["Seek"]
    Seek -->|"call"| Seek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ValidateVersion` | `—` | `0x65b85c` |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `HDSkipInputData` | `—` | `0x673dd0` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `LoadMissionScript` | `—` | `0x51a5bc` |
| `LoadSettings` | `CControllerConfigManager` | `0x5c28fc` |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `LoadMissionText` | `CText` | `0x76dfe4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Seek` | `CFileMgr` | `0x5d2cdc` | `0x3268dc` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438dc0` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a64c` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b8a8` | ValidateVersion | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b8ec` | ValidateVersion | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439af4` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4685f8` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2964` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c29bc` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c29f8` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2a34` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2a70` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2a88` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2ab4` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2aec` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2b24` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2b5c` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f5c0` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d45ec` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e1cc` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673ddc` | HDSkipInputData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51acb0` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ad4c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CFileMgr::Seek | CFileMgr | DATA | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

