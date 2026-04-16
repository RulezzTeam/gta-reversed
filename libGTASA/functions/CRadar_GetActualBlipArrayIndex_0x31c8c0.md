# Function: `GetActualBlipArrayIndex`

> **Qualified Name:** `CRadar::GetActualBlipArrayIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c8c0` |
| **Signature** | `int32 GetActualBlipArrayIndex(int32 Index)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c8c0` .. `0x31c8cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c8c0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: int32 GetActualBlipArrayIndex(int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualBlipArrayIndex @ 0x62352c | CRadar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CRadar::GetActualBlipArrayIndex(int32 Index)

{
  int32 iVar1;
  
  iVar1 = GetActualBlipArrayIndex(Index);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c8cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x62352c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31c8cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31c8cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| Index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| Index | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c8c0 | — |
| stmt_0 | StmtNode | call | 0x31c8cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x62352c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c8cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c8cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c8cc | (register, 0x4000, 4) = (ram, 0x62352c, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x62352c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31c8cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31c8cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c8c0\n0x31c8cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c8c0 | 0x31c8cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c8c0\n0x31c8cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c8c0 | 0x31c8cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62352c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetActualBlipArrayIndex["GetActualBlipArrayIndex"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> GetActualBlipArrayIndex
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> GetActualBlipArrayIndex
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> GetActualBlipArrayIndex
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> GetActualBlipArrayIndex
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> GetActualBlipArrayIndex
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> GetActualBlipArrayIndex
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> GetActualBlipArrayIndex
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> GetActualBlipArrayIndex
    GetActualBlipArrayIndex_callee["GetActualBlipArrayIndex"]
    GetActualBlipArrayIndex -->|"call"| GetActualBlipArrayIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActualBlipArrayIndex` | `CRadar` | `0x62352c` | `0x31c8cc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51d208` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dbac` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dc54` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e228` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e260` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e290` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e2fc` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eef8` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510700` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510758` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb540` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515614` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502d98` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529210` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CRadar::GetActualBlipArrayIndex | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

