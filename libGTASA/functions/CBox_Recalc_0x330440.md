# Function: `Recalc`

> **Qualified Name:** `CBox::Recalc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330440` |
| **Signature** | `void Recalc(CBox * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBox` |
| **Class** | `CBox` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330440` .. `0x33044f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330440
 * Qualified namespace: CBox
 * Class / struct (namespace): CBox
 * Signature: void Recalc(CBox * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Recalc @ 0x49c1c8 | CBox
 * TYPE: CBox * | CBox
 */

void __thiscall CBox::Recalc(CBox *this)

{
  Recalc(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33044c` | **CALL** | `` | `(ram, 0x49c1c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33044c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CBox * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330440 | — |
| stmt_0 | StmtNode | call | 0x33044c | 0 |
| expr_1 | ExprNode | None (ram, 0x49c1c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33044c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33044c | (ram, 0x49c1c8, 8)((register, 0x4000, 8)) |  | (ram, 0x49c1c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33044c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330440\n0x33044c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330440 | 0x33044c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330440\n0x33044f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330440 | 0x33044f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c1c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Recalc["Recalc"]
    _ProcessEntryCollisionDataSections_caller["_ProcessEntryCollisionDataSections"]
    _ProcessEntryCollisionDataSections_caller --> Recalc
    Recalc_callee["Recalc"]
    Recalc -->|"call"| Recalc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Recalc` | `CBox` | `0x49c1c8` | `0x33044c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x490230` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CBox::Recalc | CBox | DATA | Yes | Yes |

## Class Context: `CBox`

```mermaid
classDiagram
    class CBox {
        CVector m_vecMin
        CVector m_vecMax
        Set()
        Recalc()
        Set()
        Recalc()
    }
    note "No inheritance relations found"
```

