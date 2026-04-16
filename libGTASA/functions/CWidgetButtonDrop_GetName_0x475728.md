# Function: `GetName`

> **Qualified Name:** `CWidgetButtonDrop::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475728` |
| **Signature** | `char * GetName(CWidgetButtonDrop * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonDrop` |
| **Class** | `CWidgetButtonDrop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x475728` .. `0x475733` |

## Function Metadata

**Comment:**

WidgetButtonDrop.h:19
DWARF DIE: 340ef3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonDrop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475728
 * Qualified namespace: CWidgetButtonDrop
 * Class / struct (namespace): CWidgetButtonDrop
 * Signature: char * GetName(CWidgetButtonDrop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonDrop * | CWidgetButtonDrop
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonDrop.h:19
   DWARF DIE: 340ef3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonDrop * this) */

char * __thiscall CWidgetButtonDrop::GetName(CWidgetButtonDrop *this)

{
  return "BTN DROP";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47572c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dc01, 8)` | Direct copy/assignment of a value |
| 1 | `0x475730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonDrop * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonDrop * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475728 | — |
| stmt_0 | StmtNode | assignment | 0x47572c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dc01, 8) | — | — |
| stmt_2 | StmtNode | return | 0x475730 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47572c | (register, 0x4000, 8) = copy((const, 0x83dc01, 8)) | (register, 0x4000, 8) | (const, 0x83dc01, 8) | inferred |
| 1 | 0x475730 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475728\n0x475730"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475728 | 0x475730 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475728\n0x475733"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475728 | 0x475733 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonDrop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f740` | — | — | INDIRECTION | No | Yes |
| `0x8ab180` | — | — | DATA | No | Yes |
| `0x927eb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonDrop::GetName | CWidgetButtonDrop | DATA | Yes | Yes |

## Class Context: `CWidgetButtonDrop`

```mermaid
classDiagram
    class CWidgetButtonDrop {
        CWidgetButton super_CWidgetButton
        CWidgetButtonDrop()
        CWidgetButtonDrop()
        virtual ~CWidgetButtonDrop()
        virtual GetName()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927e98`
