# Function: `GetEventType`

> **Qualified Name:** `CEventSpecial::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e7fc` |
| **Signature** | `int GetEventType(CEventSpecial * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventSpecial` |
| **Class** | `CEventSpecial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e7fc` .. `0x54e803` |

## Function Metadata

**Comment:**

Events.h:2914
DWARF DIE: 7c5f5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventSpecial * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e7fc
 * Qualified namespace: CEventSpecial
 * Class / struct (namespace): CEventSpecial
 * Signature: int GetEventType(CEventSpecial * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSpecial * | CEventSpecial
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:2914
   DWARF DIE: 7c5f5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventSpecial * this) */

int __thiscall CEventSpecial::GetEventType(CEventSpecial *this)

{
  return 0x2a;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54e800` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x54e7fc | — |
| stmt_0 | StmtNode | return | 0x54e800 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e800 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e800 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54e800 | (register, 0x4000, 4) = copy((const, 0x2a, 4)) | (register, 0x4000, 4) | (const, 0x2a, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e7fc\n0x54e800"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e7fc | 0x54e800 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e7fc\n0x54e803"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e7fc | 0x54e803 | 2 |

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
| `0x874fa0` | — | — | INDIRECTION | No | Yes |
| `0x8c1da8` | — | — | DATA | No | Yes |
| `0x92e370` | — | — | DATA | No | Yes |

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
