# Function: `GetEventPriority`

> **Qualified Name:** `CEventAcquaintancePedLike::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf2f0` |
| **Signature** | `int GetEventPriority(CEventAcquaintancePedLike * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventAcquaintancePedLike` |
| **Class** | `CEventAcquaintancePedLike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf2f0` .. `0x6bf2f7` |

## Function Metadata

**Comment:**

Events.h:3576
DWARF DIE: dd8245
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventAcquaintancePedLike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf2f0
 * Qualified namespace: CEventAcquaintancePedLike
 * Class / struct (namespace): CEventAcquaintancePedLike
 * Signature: int GetEventPriority(CEventAcquaintancePedLike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventAcquaintancePedLike * | CEventAcquaintancePedLike
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3576
   DWARF DIE: dd8245
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventAcquaintancePedLike * this) */

int __thiscall CEventAcquaintancePedLike::GetEventPriority(CEventAcquaintancePedLike *this)

{
  return 0x16;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf2f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bf2f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |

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
| this | CEventAcquaintancePedLike * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf2f0 | — |
| stmt_0 | StmtNode | return | 0x6bf2f4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf2f4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x16, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf2f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bf2f4 | (register, 0x4000, 4) = copy((const, 0x16, 4)) | (register, 0x4000, 4) | (const, 0x16, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf2f0\n0x6bf2f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf2f0 | 0x6bf2f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf2f0\n0x6bf2f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf2f0 | 0x6bf2f7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAcquaintancePedLike * |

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
| `0x87dcf0` | — | — | INDIRECTION | No | Yes |
| `0x8e5958` | — | — | DATA | No | Yes |
| `0x932968` | — | — | DATA | No | Yes |

## Class Context: `CEventAcquaintancePedLike`

```mermaid
classDiagram
    class CEventAcquaintancePedLike {
        CEventAcquaintancePed super_CEventAcquaintancePed
        virtual GetEventPriority()
        virtual ~CEventAcquaintancePedLike()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932940`
