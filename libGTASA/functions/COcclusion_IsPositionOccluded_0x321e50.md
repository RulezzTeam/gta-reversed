# Function: `IsPositionOccluded`

> **Qualified Name:** `COcclusion::IsPositionOccluded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321e50` |
| **Signature** | `bool IsPositionOccluded(CVector Pos, float Radius)` |
| **Return Type** | `bool` |
| **Namespace** | `COcclusion` |
| **Class** | `COcclusion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321e50` .. `0x321e5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321e50
 * Qualified namespace: COcclusion
 * Class / struct (namespace): COcclusion
 * Signature: bool IsPositionOccluded(CVector Pos, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPositionOccluded @ 0x7d5764 | COcclusion
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 */

bool COcclusion::IsPositionOccluded(CVector Pos,float Radius)

{
  bool bVar1;
  
  bVar1 = IsPositionOccluded(Pos,Radius);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321e5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d5764, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4)` | Direct function call |
| 1 | `0x321e5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x321e5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Pos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 31 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321e50 | — |
| stmt_0 | StmtNode | call | 0x321e5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7d5764, 8), (VARIABLE, 0x0, 12), (register, 0x5... | — | — |
| stmt_2 | StmtNode | return | 0x321e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x321e5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321e5c | (register, 0x4000, 1) = (ram, 0x7d5764, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4)) | (register, 0x4000, 1) | (ram, 0x7d5764, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | inferred |
| 1 | 0x321e5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x321e5c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321e50\n0x321e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321e50 | 0x321e5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321e50\n0x321e5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321e50 | 0x321e5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Pos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d5764, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPositionOccluded["IsPositionOccluded"]
    CheckIfWithinRangeOfAnyPlayers_caller["CheckIfWithinRangeOfAnyPlayers"]
    CheckIfWithinRangeOfAnyPlayers_caller --> IsPositionOccluded
    IsPositionOccluded_callee["IsPositionOccluded"]
    IsPositionOccluded -->|"call"| IsPositionOccluded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckIfWithinRangeOfAnyPlayers` | `CCarGenerator` | `0x79021c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPositionOccluded` | `COcclusion` | `0x7d5764` | `0x321e5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79036c` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | COcclusion::IsPositionOccluded | COcclusion | DATA | Yes | Yes |

## Class Context: `COcclusion`

```mermaid
classDiagram
    class COcclusion {
        undefined ?
        AddOne()
        Init()
        IsPositionOccluded()
        ProcessBeforeRendering()
        Init()
    }
    note "No inheritance relations found"
```

