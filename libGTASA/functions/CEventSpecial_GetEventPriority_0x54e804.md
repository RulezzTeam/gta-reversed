# Function: `GetEventPriority`

> **Qualified Name:** `CEventSpecial::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e804` |
| **Signature** | `int GetEventPriority(CEventSpecial * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventSpecial` |
| **Class** | `CEventSpecial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e804` .. `0x54e80b` |

## Function Metadata

**Comment:**

Events.h:3563
DWARF DIE: 7c5f80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventSpecial * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e804
 * Qualified namespace: CEventSpecial
 * Class / struct (namespace): CEventSpecial
 * Signature: int GetEventPriority(CEventSpecial * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSpecial * | CEventSpecial
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:3563
   DWARF DIE: 7c5f80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventSpecial * this) */

int __thiscall CEventSpecial::GetEventPriority(CEventSpecial *this)

{
  return 0x34;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e808` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54e808` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |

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
| this | CEventSpecial * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e804 | — |
| stmt_0 | StmtNode | return | 0x54e808 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e808 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x34, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e808 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54e808 | (register, 0x4000, 4) = copy((const, 0x34, 4)) | (register, 0x4000, 4) | (const, 0x34, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e804\n0x54e808"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e804 | 0x54e808 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e804\n0x54e80b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e804 | 0x54e80b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSpecial * |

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
| `0x874fa8` | — | — | INDIRECTION | No | Yes |
| `0x8c1dc0` | — | — | DATA | No | Yes |
| `0x92e378` | — | — | DATA | No | Yes |

## Class Context: `CEventSpecial`

```mermaid
classDiagram
    class CEventSpecial {
        CEventEditableResponse super_CEventEditableResponse
        CEventSpecial()
        virtual ~CEventSpecial()
        virtual GetEventType()
        virtual GetEventPriority()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e350`
