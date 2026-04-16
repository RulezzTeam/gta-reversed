# Function: `ChangeDir`

> **Qualified Name:** `CFileMgr::ChangeDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3259f0` |
| **Signature** | `void ChangeDir(char * pDirName)` |
| **Return Type** | `void` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3259f0` .. `0x3259ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3259f0
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: void ChangeDir(char * pDirName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChangeDir @ 0x5d28b0 | CFileMgr
 * TYPE: char * | char
 */

void CFileMgr::ChangeDir(char *pDirName)

{
  ChangeDir(pDirName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3259fc` | **CALL** | `` | `(ram, 0x5d28b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3259fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDirName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDirName | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3259f0 | — |
| stmt_0 | StmtNode | call | 0x3259fc | 0 |
| expr_1 | ExprNode | None (ram, 0x5d28b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3259fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3259fc | (ram, 0x5d28b0, 8)((register, 0x4000, 8)) |  | (ram, 0x5d28b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3259fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259f0\n0x3259fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3259f0 | 0x3259fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259f0\n0x3259ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3259f0 | 0x3259ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDirName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d28b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeDir["ChangeDir"]
    Init_caller["Init"]
    Init_caller --> ChangeDir
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> ChangeDir
    LoadPedGroups_caller["LoadPedGroups"]
    LoadPedGroups_caller --> ChangeDir
    LoadMissionScript_caller["LoadMissionScript"]
    LoadMissionScript_caller --> ChangeDir
    LoadCarGroups_caller["LoadCarGroups"]
    LoadCarGroups_caller --> ChangeDir
    ChangeDir_callee["ChangeDir"]
    ChangeDir -->|"call"| ChangeDir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `C3dMarkers` | `0x7e41dc` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `LoadPedGroups` | `CPopulation` | `0x661674` |
| `LoadMissionScript` | `—` | `0x51a5bc` |
| `LoadCarGroups` | `CPopulation` | `0x66191c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChangeDir` | `CFileMgr` | `0x5d28b0` | `0x3259fc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a60c` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6616b0` | CPopulation::LoadPedGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6616d4` | CPopulation::LoadPedGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661958` | CPopulation::LoadCarGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66197c` | CPopulation::LoadCarGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e42b4` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ac24` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CFileMgr::ChangeDir | CFileMgr | DATA | Yes | Yes |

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

