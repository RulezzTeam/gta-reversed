# Function: `GetEventType`

> **Qualified Name:** `CEventAcquaintancePedHate::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c11f4` |
| **Signature** | `int GetEventType(CEventAcquaintancePedHate * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventAcquaintancePedHate` |
| **Class** | `CEventAcquaintancePedHate` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4c11f4` .. `0x4c11fb` |

## Function Metadata

**Comment:**

events.h:1550
DWARF DIE: 50480a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventAcquaintancePedHate * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c11f4
 * Qualified namespace: CEventAcquaintancePedHate
 * Class / struct (namespace): CEventAcquaintancePedHate
 * Signature: int GetEventType(CEventAcquaintancePedHate * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventAcquaintancePedHate * | CEventAcquaintancePedHate
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:1550
   DWARF DIE: 50480a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventAcquaintancePedHate * this) */

int __thiscall CEventAcquaintancePedHate::GetEventType(CEventAcquaintancePedHate *this)

{
  return 0x24;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c11f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x4c11f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |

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
| this | CEventAcquaintancePedHate * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c11f4 | — |
| stmt_0 | StmtNode | return | 0x4c11f8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c11f8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x24, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c11f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x4c11f8 | (register, 0x4000, 4) = copy((const, 0x24, 4)) | (register, 0x4000, 4) | (const, 0x24, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c11f4\n0x4c11f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c11f4 | 0x4c11f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c11f4\n0x4c11fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c11f4 | 0x4c11fb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAcquaintancePedHate * |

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
| `0x871688` | — | — | INDIRECTION | No | Yes |
| `0x8b38d0` | — | — | DATA | No | Yes |
| `0x92b778` | — | — | DATA | No | Yes |

## Class Context: `CEventAcquaintancePedHate`

```mermaid
classDiagram
    class CEventAcquaintancePedHate {
        CEventAcquaintancePed super_CEventAcquaintancePed
        virtual GetEventPriority()
        virtual ~CEventAcquaintancePedHate()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b758`
