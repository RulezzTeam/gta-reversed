# Function: `GetName`

> **Qualified Name:** `CWidgetRegionColorPicker::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480748` |
| **Signature** | `char * GetName(CWidgetRegionColorPicker * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionColorPicker` |
| **Class** | `CWidgetRegionColorPicker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x480748` .. `0x480753` |

## Function Metadata

**Comment:**

WidgetRegionColorPicker.h:19
DWARF DIE: 3c366d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionColorPicker * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480748
 * Qualified namespace: CWidgetRegionColorPicker
 * Class / struct (namespace): CWidgetRegionColorPicker
 * Signature: char * GetName(CWidgetRegionColorPicker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionColorPicker * | CWidgetRegionColorPicker
 */

/* WidgetRegionColorPicker.h:19
   DWARF DIE: 3c366d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionColorPicker * this) */

char * __thiscall CWidgetRegionColorPicker::GetName(CWidgetRegionColorPicker *this)

{
  return "Color Pick";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48074c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e2ce, 8)` | Direct copy/assignment of a value |
| 1 | `0x480750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionColorPicker * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionColorPicker * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480748 | — |
| stmt_0 | StmtNode | assignment | 0x48074c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e2ce, 8) | — | — |
| stmt_2 | StmtNode | return | 0x480750 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48074c | (register, 0x4000, 8) = copy((const, 0x83e2ce, 8)) | (register, 0x4000, 8) | (const, 0x83e2ce, 8) | inferred |
| 1 | 0x480750 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480748\n0x480750"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480748 | 0x480750 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480748\n0x480753"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480748 | 0x480753 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionColorPicker * |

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
| `0x86fd08` | — | — | INDIRECTION | No | Yes |
| `0x8acad8` | — | — | DATA | No | Yes |
| `0x929bb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionColorPicker::GetName | CWidgetRegionColorPicker | DATA | Yes | Yes |

## Class Context: `CWidgetRegionColorPicker`

```mermaid
classDiagram
    class CWidgetRegionColorPicker {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionColorPicker()
        CWidgetRegionColorPicker()
        virtual GetWidgetValue()
        virtual ~CWidgetRegionColorPicker()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929b98`
