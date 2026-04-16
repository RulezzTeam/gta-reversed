# Function: `GetName`

> **Qualified Name:** `CWidgetButtonSkipCutscene::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4752c0` |
| **Signature** | `char * GetName(CWidgetButtonSkipCutscene * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonSkipCutscene` |
| **Class** | `CWidgetButtonSkipCutscene` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4752c0` .. `0x4752cb` |

## Function Metadata

**Comment:**

WidgetButtonSkipCutscene.h:20
DWARF DIE: 332e18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonSkipCutscene * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4752c0
 * Qualified namespace: CWidgetButtonSkipCutscene
 * Class / struct (namespace): CWidgetButtonSkipCutscene
 * Signature: char * GetName(CWidgetButtonSkipCutscene * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonSkipCutscene * | CWidgetButtonSkipCutscene
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSkipCutscene.h:20
   DWARF DIE: 332e18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonSkipCutscene * this) */

char * __thiscall CWidgetButtonSkipCutscene::GetName(CWidgetButtonSkipCutscene *this)

{
  return "BT Skip";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4752c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dbe0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4752c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonSkipCutscene * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonSkipCutscene * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4752c0 | — |
| stmt_0 | StmtNode | assignment | 0x4752c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dbe0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4752c8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4752c4 | (register, 0x4000, 8) = copy((const, 0x83dbe0, 8)) | (register, 0x4000, 8) | (const, 0x83dbe0, 8) | inferred |
| 1 | 0x4752c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4752c0\n0x4752c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4752c0 | 0x4752c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4752c0\n0x4752cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4752c0 | 0x4752cb | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSkipCutscene * |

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
| `0x86f6a8` | — | — | INDIRECTION | No | Yes |
| `0x8aaf50` | — | — | DATA | No | Yes |
| `0x927a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonSkipCutscene::GetName | CWidgetButtonSkipCutscene | DATA | Yes | Yes |

## Class Context: `CWidgetButtonSkipCutscene`

```mermaid
classDiagram
    class CWidgetButtonSkipCutscene {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSkipCutscene()
        CWidgetButtonSkipCutscene()
        virtual Update()
        virtual ~CWidgetButtonSkipCutscene()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9279f8`
