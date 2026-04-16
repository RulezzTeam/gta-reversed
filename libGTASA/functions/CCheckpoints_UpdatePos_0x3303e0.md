# Function: `UpdatePos`

> **Qualified Name:** `CCheckpoints::UpdatePos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3303e0` |
| **Signature** | `void UpdatePos(uint32 nIdentifier, CVector * newPos)` |
| **Return Type** | `void` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3303e0` .. `0x3303ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3303e0
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: void UpdatePos(uint32 nIdentifier, CVector * newPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdatePos @ 0x7e87cc | CCheckpoints
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVector * | CVector
 */

void CCheckpoints::UpdatePos(uint32 nIdentifier,CVector *newPos)

{
  UpdatePos(nIdentifier,newPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3303ec` | **CALL** | `` | `(ram, 0x7e87cc, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3303ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIdentifier | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| newPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIdentifier | typedef uint32 dword | 1 |
| newPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3303e0 | — |
| stmt_0 | StmtNode | call | 0x3303ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7e87cc, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3303ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3303ec | (ram, 0x7e87cc, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x7e87cc, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x3303ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3303e0\n0x3303ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3303e0 | 0x3303ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3303e0\n0x3303ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3303e0 | 0x3303ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIdentifier | typedef uint32 dword |
| parameter | newPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e87cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePos["UpdatePos"]
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> UpdatePos
    UpdatePos_callee["UpdatePos"]
    UpdatePos -->|"call"| UpdatePos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdatePos` | `CCheckpoints` | `0x7e87cc` | `0x3303ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5006bc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCheckpoints::UpdatePos | CCheckpoints | DATA | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

