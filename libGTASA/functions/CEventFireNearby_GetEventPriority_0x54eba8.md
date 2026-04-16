# Function: `GetEventPriority`

> **Qualified Name:** `CEventFireNearby::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54eba8` |
| **Signature** | `int GetEventPriority(CEventFireNearby * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventFireNearby` |
| **Class** | `CEventFireNearby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54eba8` .. `0x54ebaf` |

## Function Metadata

**Comment:**

Events.h:3589
DWARF DIE: 7c6748
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventFireNearby * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54eba8
 * Qualified namespace: CEventFireNearby
 * Class / struct (namespace): CEventFireNearby
 * Signature: int GetEventPriority(CEventFireNearby * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventFireNearby * | CEventFireNearby
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventFireNearby": ignoring overlapping field "m_vFirePos" */
/* Events.h:3589
   DWARF DIE: 7c6748
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventFireNearby * this) */

int __thiscall CEventFireNearby::GetEventPriority(CEventFireNearby *this)

{
  return 0x11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ebac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54ebac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |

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
| this | CEventFireNearby * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54eba8 | — |
| stmt_0 | StmtNode | return | 0x54ebac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ebac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x11, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ebac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54ebac | (register, 0x4000, 4) = copy((const, 0x11, 4)) | (register, 0x4000, 4) | (const, 0x11, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54eba8\n0x54ebac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54eba8 | 0x54ebac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54eba8\n0x54ebaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54eba8 | 0x54ebaf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
| `0x875038` | — | — | INDIRECTION | No | Yes |
| `0x8c1f80` | — | — | DATA | No | Yes |
| `0x92e5f0` | — | — | DATA | No | Yes |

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
