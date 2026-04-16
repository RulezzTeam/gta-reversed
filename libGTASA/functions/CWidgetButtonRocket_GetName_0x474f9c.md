# Function: `GetName`

> **Qualified Name:** `CWidgetButtonRocket::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474f9c` |
| **Signature** | `char * GetName(CWidgetButtonRocket * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonRocket` |
| **Class** | `CWidgetButtonRocket` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x474f9c` .. `0x474fa7` |

## Function Metadata

**Comment:**

WidgetButtonRocket.h:19
DWARF DIE: 32cb9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonRocket * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474f9c
 * Qualified namespace: CWidgetButtonRocket
 * Class / struct (namespace): CWidgetButtonRocket
 * Signature: char * GetName(CWidgetButtonRocket * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonRocket * | CWidgetButtonRocket
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonRocket.h:19
   DWARF DIE: 32cb9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonRocket * this) */

char * __thiscall CWidgetButtonRocket::GetName(CWidgetButtonRocket *this)

{
  return "RKT";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474fa0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dbd1, 8)` | Direct copy/assignment of a value |
| 1 | `0x474fa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonRocket * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonRocket * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474f9c | — |
| stmt_0 | StmtNode | assignment | 0x474fa0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dbd1, 8) | — | — |
| stmt_2 | StmtNode | return | 0x474fa4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474fa0 | (register, 0x4000, 8) = copy((const, 0x83dbd1, 8)) | (register, 0x4000, 8) | (const, 0x83dbd1, 8) | inferred |
| 1 | 0x474fa4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474f9c\n0x474fa4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474f9c | 0x474fa4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474f9c\n0x474fa7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474f9c | 0x474fa7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonRocket * |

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
| `0x86f668` | — | — | INDIRECTION | No | Yes |
| `0x8aae58` | — | — | DATA | No | Yes |
| `0x9277c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonRocket::GetName | CWidgetButtonRocket | DATA | Yes | Yes |

## Class Context: `CWidgetButtonRocket`

```mermaid
classDiagram
    class CWidgetButtonRocket {
        CWidgetButton super_CWidgetButton
        CWidgetButtonRocket()
        CWidgetButtonRocket()
        virtual Update()
        virtual ~CWidgetButtonRocket()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9277a8`
