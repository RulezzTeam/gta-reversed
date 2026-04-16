# Function: `GetEventPriority`

> **Qualified Name:** `CEventAcquaintancePedHateBadlyLit::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf2e0` |
| **Signature** | `int GetEventPriority(CEventAcquaintancePedHateBadlyLit * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventAcquaintancePedHateBadlyLit` |
| **Class** | `CEventAcquaintancePedHateBadlyLit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf2e0` .. `0x6bf2e7` |

## Function Metadata

**Comment:**

Events.h:3573
DWARF DIE: dd807e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventAcquaintancePedHateBadlyLit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf2e0
 * Qualified namespace: CEventAcquaintancePedHateBadlyLit
 * Class / struct (namespace): CEventAcquaintancePedHateBadlyLit
 * Signature: int GetEventPriority(CEventAcquaintancePedHateBadlyLit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventAcquaintancePedHateBadlyLit * | CEventAcquaintancePedHateBadlyLit
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3573
   DWARF DIE: dd807e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventAcquaintancePedHateBadlyLit * this) */

int __thiscall
CEventAcquaintancePedHateBadlyLit::GetEventPriority(CEventAcquaintancePedHateBadlyLit *this)

{
  return 0x19;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf2e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bf2e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x6bf2e0 | — |
| stmt_0 | StmtNode | return | 0x6bf2e4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf2e4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x19, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf2e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bf2e4 | (register, 0x4000, 4) = copy((const, 0x19, 4)) | (register, 0x4000, 4) | (const, 0x19, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf2e0\n0x6bf2e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf2e0 | 0x6bf2e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf2e0\n0x6bf2e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf2e0 | 0x6bf2e7 | 2 |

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
| `0x87dce0` | — | — | INDIRECTION | No | Yes |
| `0x8e5928` | — | — | DATA | No | Yes |
| `0x932aa8` | — | — | DATA | No | Yes |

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
