# Function: `GetName`

> **Qualified Name:** `CWidgetButtonSchool::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475200` |
| **Signature** | `char * GetName(CWidgetButtonSchool * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonSchool` |
| **Class** | `CWidgetButtonSchool` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x475200` .. `0x47520b` |

## Function Metadata

**Comment:**

WidgetButtonSchool.h:14
DWARF DIE: 330776
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonSchool * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475200
 * Qualified namespace: CWidgetButtonSchool
 * Class / struct (namespace): CWidgetButtonSchool
 * Signature: char * GetName(CWidgetButtonSchool * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonSchool * | CWidgetButtonSchool
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonSchool": ignoring overlapping field "m_szText" */
/* WidgetButtonSchool.h:14
   DWARF DIE: 330776
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonSchool * this) */

char * __thiscall CWidgetButtonSchool::GetName(CWidgetButtonSchool *this)

{
  return "BTN SCHOOL";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475204` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dbd5, 8)` | Direct copy/assignment of a value |
| 1 | `0x475208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonSchool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonSchool * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475200 | — |
| stmt_0 | StmtNode | assignment | 0x475204 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dbd5, 8) | — | — |
| stmt_2 | StmtNode | return | 0x475208 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475204 | (register, 0x4000, 8) = copy((const, 0x83dbd5, 8)) | (register, 0x4000, 8) | (const, 0x83dbd5, 8) | inferred |
| 1 | 0x475208 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475200\n0x475208"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475200 | 0x475208 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475200\n0x47520b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475200 | 0x47520b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSchool * |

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
| `0x86f688` | — | — | INDIRECTION | No | Yes |
| `0x8aaed8` | — | — | DATA | No | Yes |
| `0x9278f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonSchool::GetName | CWidgetButtonSchool | DATA | Yes | Yes |

## Class Context: `CWidgetButtonSchool`

```mermaid
classDiagram
    class CWidgetButtonSchool {
        CWidgetButton super_CWidgetButton
        char[256] m_szText
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonSchool()
        CWidgetButtonSchool()
        virtual Draw()
        virtual ~CWidgetButtonSchool()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9278d0`
