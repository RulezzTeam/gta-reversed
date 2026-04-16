# Function: `ReadBytes`

> **Qualified Name:** `CFileMgr::ReadBytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d6f0` |
| **Signature** | `int32 ReadBytes(u_native id, char * pData, int32 size)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d6f0` .. `0x31d6ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d6f0
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: int32 ReadBytes(u_native id, char * pData, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadBytes @ 0x5d2c8c | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

int32 CFileMgr::ReadBytes(u_native id,char *pData,int32 size)

{
  int32 iVar1;
  
  iVar1 = ReadBytes(id,pData,size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d6fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d2c8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d6fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d6fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef u_native ulong | 1 |
| size | typedef int32 sdword | 1 |
| pData | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d6f0 | — |
| stmt_0 | StmtNode | call | 0x31d6fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5d2c8c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d6fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d6fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d6fc | (register, 0x4000, 4) = (ram, 0x5d2c8c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x5d2c8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d6fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d6fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d6f0\n0x31d6fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d6f0 | 0x31d6fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d6f0\n0x31d6ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d6f0 | 0x31d6ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef u_native ulong |
| parameter | size | typedef int32 sdword |
| parameter | pData | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2c8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReadBytes["ReadBytes"]
    Load_caller["Load"]
    Load_caller --> ReadBytes
    LoadUsage_caller["LoadUsage"]
    LoadUsage_caller --> ReadBytes
    ReadChunkHeader_caller["ReadChunkHeader"]
    ReadChunkHeader_caller --> ReadBytes
    LoadMissionPackText_caller["LoadMissionPackText"]
    LoadMissionPackText_caller --> ReadBytes
    LoadMissionScript_caller["LoadMissionScript"]
    LoadMissionScript_caller --> ReadBytes
    LoadTelemetry_caller["LoadTelemetry"]
    LoadTelemetry_caller --> ReadBytes
    ReadDirFile_caller["ReadDirFile"]
    ReadDirFile_caller --> ReadBytes
    LoadSettings_caller["LoadSettings"]
    LoadSettings_caller --> ReadBytes
    ProcessMissionPackNewGame_caller["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame_caller --> ReadBytes
    LoadWorkBuffer_caller["LoadWorkBuffer"]
    LoadWorkBuffer_caller --> ReadBytes
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> ReadBytes
    ValidateVersion_caller["ValidateVersion"]
    ValidateVersion_caller --> ReadBytes
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> ReadBytes
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> ReadBytes
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> ReadBytes
    Initialise_caller["Initialise"]
    Initialise_caller --> ReadBytes
    Init_caller["Init"]
    Init_caller --> ReadBytes
    ReadBytes_callee["ReadBytes"]
    ReadBytes -->|"call"| ReadBytes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CText` | `0x76d5f4` |
| `LoadUsage` | `—` | `0x46bdd0` |
| `ReadChunkHeader` | `CText` | `0x76d5b8` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `LoadMissionScript` | `—` | `0x51a5bc` |
| `LoadTelemetry` | `—` | `0x46bff0` |
| `ReadDirFile` | `CDirectory` | `0x5ca174` |
| `LoadSettings` | `CControllerConfigManager` | `0x5c28fc` |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x61baf0` |
| `LoadWorkBuffer` | `CGenericGameStorage` | `0x675690` |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` |
| `ValidateVersion` | `—` | `0x65b85c` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `Initialise` | `CAudioEngine` | `0x6586f4` |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadBytes` | `CFileMgr` | `0x5d2c8c` | `0x31d6fc` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a674` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658824` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b8c4` | ValidateVersion | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bdf8` | LoadUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c0d8` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2cf0` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2d60` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c293c` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca1c0` | CDirectory::ReadDirFile | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bc28` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652388` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657950` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675730` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d5d4` | CText::ReadChunkHeader | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d768` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d7c0` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76de50` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76de28` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e1e4` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e1f4` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e204` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e214` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e224` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e234` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e244` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e254` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e280` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e2c4` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51acc4` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ad74` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CFileMgr::ReadBytes | CFileMgr | DATA | Yes | Yes |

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

