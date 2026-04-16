# Function: `ResetOrientation`

> **Qualified Name:** `CMatrix::ResetOrientation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d220` |
| **Signature** | `void ResetOrientation(CMatrix * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d220` .. `0x32d22f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d220
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void ResetOrientation(CMatrix * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetOrientation @ 0x6377f4 | CMatrix
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::ResetOrientation(CMatrix *this)

{
  ResetOrientation(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d22c` | **CALL** | `` | `(ram, 0x6377f4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d220 | — |
| stmt_0 | StmtNode | call | 0x32d22c | 0 |
| expr_1 | ExprNode | None (ram, 0x6377f4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d22c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d22c | (ram, 0x6377f4, 8)((register, 0x4000, 8)) |  | (ram, 0x6377f4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d22c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d220\n0x32d22c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d220 | 0x32d22c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d220\n0x32d22f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d220 | 0x32d22f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6377f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetOrientation["ResetOrientation"]
    DettachEntityFromEntity_caller["DettachEntityFromEntity"]
    DettachEntityFromEntity_caller --> ResetOrientation
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> ResetOrientation
    ResetOrientation_callee["ResetOrientation"]
    ResetOrientation -->|"call"| ResetOrientation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetOrientation` | `CMatrix` | `0x6377f4` | `0x32d22c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ea368` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eae70` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMatrix::ResetOrientation | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

