# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventFireNearby::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b52c` |
| **Signature** | `bool TakesPriorityOver(CEventFireNearby * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventFireNearby` |
| **Class** | `CEventFireNearby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54b52c` .. `0x54b533` |

## Function Metadata

**Comment:**

Events.cpp:7040
DWARF DIE: 7bf60f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool TakesPriorityOver(CEventFireNearby * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b52c
 * Qualified namespace: CEventFireNearby
 * Class / struct (namespace): CEventFireNearby
 * Signature: bool TakesPriorityOver(CEventFireNearby * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 * TYPE: CEventFireNearby * | CEventFireNearby
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventFireNearby": ignoring overlapping field "m_vFirePos" */
/* Events.cpp:7040
   DWARF DIE: 7bf60f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool TakesPriorityOver(CEventFireNearby * this, CEvent * otherEvent) */

bool __thiscall CEventFireNearby::TakesPriorityOver(CEventFireNearby *this,CEvent *otherEvent)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b530` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x54b530` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| otherEvent | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| otherEvent | CEvent * | 1 |
| this | CEventFireNearby * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b52c | — |
| stmt_0 | StmtNode | return | 0x54b530 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x54b530 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b530 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x54b530 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54b52c\n0x54b530"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b52c | 0x54b530 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54b52c\n0x54b533"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b52c | 0x54b533 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | otherEvent | CEvent * |
| parameter | this | CEventFireNearby * |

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
| `0x8748d8` | — | — | INDIRECTION | No | Yes |
| `0x8c07c0` | — | — | DATA | No | Yes |
| `0x92e638` | — | — | DATA | No | Yes |

## Class Context: `CEventFireNearby`

```mermaid
classDiagram
    class CEventFireNearby {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        CEventFireNearby()
        CEventFireNearby()
        virtual ~CEventFireNearby()
        virtual AffectsPed()
        virtual TakesPriorityOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e5c8`
