# Function: `GetEventPriority`

> **Qualified Name:** `CEventHealthLow::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf310` |
| **Signature** | `int GetEventPriority(CEventHealthLow * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventHealthLow` |
| **Class** | `CEventHealthLow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf310` .. `0x6bf317` |

## Function Metadata

**Comment:**

Events.h:3584
DWARF DIE: dd8643
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventHealthLow * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf310
 * Qualified namespace: CEventHealthLow
 * Class / struct (namespace): CEventHealthLow
 * Signature: int GetEventPriority(CEventHealthLow * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventHealthLow * | CEventHealthLow
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:3584
   DWARF DIE: dd8643
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventHealthLow * this) */

int __thiscall CEventHealthLow::GetEventPriority(CEventHealthLow *this)

{
  return 0x44;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf314` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bf314` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |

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
| this | CEventHealthLow * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf310 | — |
| stmt_0 | StmtNode | return | 0x6bf314 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf314 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x44, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf314 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bf314 | (register, 0x4000, 4) = copy((const, 0x44, 4)) | (register, 0x4000, 4) | (const, 0x44, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf310\n0x6bf314"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf310 | 0x6bf314 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf310\n0x6bf317"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf310 | 0x6bf317 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHealthLow * |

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
| `0x87dd10` | — | — | INDIRECTION | No | Yes |
| `0x8e59b8` | — | — | DATA | No | Yes |
| `0x932b48` | — | — | DATA | No | Yes |

## Class Context: `CEventHealthLow`

```mermaid
classDiagram
    class CEventHealthLow {
        CEventEditableResponse super_CEventEditableResponse
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventHealthLow()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932b20`
