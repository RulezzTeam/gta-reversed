# Function: `CanBeInterruptedBySameEvent`

> **Qualified Name:** `CEventGunShot::CanBeInterruptedBySameEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c744` |
| **Signature** | `bool CanBeInterruptedBySameEvent(CEventGunShot * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54c744` .. `0x54c74b` |

## Function Metadata

**Comment:**

Events.h:275
DWARF DIE: 7c1cbb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanBeInterruptedBySameEvent(CEventGunShot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c744
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: bool CanBeInterruptedBySameEvent(CEventGunShot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventGunShot * | CEventGunShot
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:275
   DWARF DIE: 7c1cbb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanBeInterruptedBySameEvent(CEventGunShot * this) */

bool __thiscall CEventGunShot::CanBeInterruptedBySameEvent(CEventGunShot *this)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x54c748` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunShot * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c744 | — |
| stmt_0 | StmtNode | return | 0x54c748 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c748 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c748 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x54c748 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c744\n0x54c748"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c744 | 0x54c748 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c744\n0x54c74b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c744 | 0x54c74b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunShot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874ab0` | — | — | INDIRECTION | No | Yes |
| `0x8c0de8` | — | — | DATA | No | Yes |
| `0x92cd60` | — | — | DATA | No | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
