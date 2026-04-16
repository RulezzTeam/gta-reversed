# Function: `GetEventPriority`

> **Qualified Name:** `CEventHealthReallyLow::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf300` |
| **Signature** | `int GetEventPriority(CEventHealthReallyLow * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventHealthReallyLow` |
| **Class** | `CEventHealthReallyLow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf300` .. `0x6bf307` |

## Function Metadata

**Comment:**

Events.h:3582
DWARF DIE: dd8425
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventHealthReallyLow * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf300
 * Qualified namespace: CEventHealthReallyLow
 * Class / struct (namespace): CEventHealthReallyLow
 * Signature: int GetEventPriority(CEventHealthReallyLow * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventHealthReallyLow * | CEventHealthReallyLow
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:3582
   DWARF DIE: dd8425
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventHealthReallyLow * this) */

int __thiscall CEventHealthReallyLow::GetEventPriority(CEventHealthReallyLow *this)

{
  return 0x45;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bf304` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x45, 4)` | Direct copy/assignment of a value |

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
| this | CEventHealthReallyLow * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf300 | — |
| stmt_0 | StmtNode | return | 0x6bf304 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf304 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x45, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf304 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bf304 | (register, 0x4000, 4) = copy((const, 0x45, 4)) | (register, 0x4000, 4) | (const, 0x45, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf300\n0x6bf304"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf300 | 0x6bf304 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf300\n0x6bf307"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf300 | 0x6bf307 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHealthReallyLow * |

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
| `0x87dd00` | — | — | INDIRECTION | No | Yes |
| `0x8e5988` | — | — | DATA | No | Yes |
| `0x932be8` | — | — | DATA | No | Yes |

## Class Context: `CEventHealthReallyLow`

```mermaid
classDiagram
    class CEventHealthReallyLow {
        CEventEditableResponse super_CEventEditableResponse
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventHealthReallyLow()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932bc0`
