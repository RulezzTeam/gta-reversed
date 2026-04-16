# Function: `CanBeInterruptedBySameEvent`

> **Qualified Name:** `CEventAcquaintancePedHateBadlyLit::CanBeInterruptedBySameEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf49c` |
| **Signature** | `bool CanBeInterruptedBySameEvent(CEventAcquaintancePedHateBadlyLit * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventAcquaintancePedHateBadlyLit` |
| **Class** | `CEventAcquaintancePedHateBadlyLit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf49c` .. `0x6bf4a3` |

## Function Metadata

**Comment:**

Events.h:1592
DWARF DIE: deb477
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanBeInterruptedBySameEvent(CEventAcquaintancePedHateBadlyLit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf49c
 * Qualified namespace: CEventAcquaintancePedHateBadlyLit
 * Class / struct (namespace): CEventAcquaintancePedHateBadlyLit
 * Signature: bool CanBeInterruptedBySameEvent(CEventAcquaintancePedHateBadlyLit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventAcquaintancePedHateBadlyLit * | CEventAcquaintancePedHateBadlyLit
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1592
   DWARF DIE: deb477
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanBeInterruptedBySameEvent(CEventAcquaintancePedHateBadlyLit *
   this) */

bool __thiscall
CEventAcquaintancePedHateBadlyLit::CanBeInterruptedBySameEvent
          (CEventAcquaintancePedHateBadlyLit *this)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf4a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x6bf4a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| this | CEventAcquaintancePedHateBadlyLit * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf49c | — |
| stmt_0 | StmtNode | return | 0x6bf4a0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf4a0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf4a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x6bf4a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf49c\n0x6bf4a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf49c | 0x6bf4a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf49c\n0x6bf4a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf49c | 0x6bf4a3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAcquaintancePedHateBadlyLit * |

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
| `0x87dd78` | — | — | INDIRECTION | No | Yes |
| `0x8e6ce0` | — | — | DATA | No | Yes |
| `0x932b10` | — | — | DATA | No | Yes |

## Class Context: `CEventAcquaintancePedHateBadlyLit`

```mermaid
classDiagram
    class CEventAcquaintancePedHateBadlyLit {
        CEventAcquaintancePed super_CEventAcquaintancePed
        int m_iTimeSpotted
        CVector m_vTargetPosAtSpotTime
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventAcquaintancePedHateBadlyLit()
        virtual GetEventType()
        virtual CanBeInterruptedBySameEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932a80`
