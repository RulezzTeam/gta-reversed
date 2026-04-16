# Function: `CanBeInterruptedBySameEvent`

> **Qualified Name:** `CEventGunShotWhizzedBy::CanBeInterruptedBySameEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ec88` |
| **Signature** | `bool CanBeInterruptedBySameEvent(CEventGunShotWhizzedBy * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGunShotWhizzedBy` |
| **Class** | `CEventGunShotWhizzedBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54ec88` .. `0x54ec8f` |

## Function Metadata

**Comment:**

Events.h:3068
DWARF DIE: 7c6965
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanBeInterruptedBySameEvent(CEventGunShotWhizzedBy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ec88
 * Qualified namespace: CEventGunShotWhizzedBy
 * Class / struct (namespace): CEventGunShotWhizzedBy
 * Signature: bool CanBeInterruptedBySameEvent(CEventGunShotWhizzedBy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventGunShotWhizzedBy * | CEventGunShotWhizzedBy
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:3068
   DWARF DIE: 7c6965
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanBeInterruptedBySameEvent(CEventGunShotWhizzedBy * this) */

bool __thiscall CEventGunShotWhizzedBy::CanBeInterruptedBySameEvent(CEventGunShotWhizzedBy *this)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ec8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x54ec8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| this | CEventGunShotWhizzedBy * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ec88 | — |
| stmt_0 | StmtNode | return | 0x54ec8c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ec8c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ec8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x54ec8c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ec88\n0x54ec8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ec88 | 0x54ec8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ec88\n0x54ec8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ec88 | 0x54ec8f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunShotWhizzedBy * |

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
| `0x875068` | — | — | INDIRECTION | No | Yes |
| `0x8c2010` | — | — | DATA | No | Yes |
| `0x92e6f8` | — | — | DATA | No | Yes |

## Class Context: `CEventGunShotWhizzedBy`

```mermaid
classDiagram
    class CEventGunShotWhizzedBy {
        CEventGunShot super_CEventGunShot
        CEventGunShotWhizzedBy()
        CEventGunShotWhizzedBy()
        virtual ~CEventGunShotWhizzedBy()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e668`
