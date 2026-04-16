# Function: `GetName`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4871dc` |
| **Signature** | `char * GetName(CWidgetRegionTouchLayoutSelection * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4871dc` .. `0x4871e7` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.h:36
DWARF DIE: 4163ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionTouchLayoutSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4871dc
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: char * GetName(CWidgetRegionTouchLayoutSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
 */

/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.h:36
   DWARF DIE: 4163ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionTouchLayoutSelection * this) */

char * __thiscall
CWidgetRegionTouchLayoutSelection::GetName(CWidgetRegionTouchLayoutSelection *this)

{
  return "Touch Layout Selection";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4871e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e5a4, 8)` | Direct copy/assignment of a value |
| 1 | `0x4871e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionTouchLayoutSelection * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4871dc | — |
| stmt_0 | StmtNode | assignment | 0x4871e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e5a4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4871e4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4871e0 | (register, 0x4000, 8) = copy((const, 0x83e5a4, 8)) | (register, 0x4000, 8) | (const, 0x83e5a4, 8) | inferred |
| 1 | 0x4871e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4871dc\n0x4871e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4871dc | 0x4871e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4871dc\n0x4871e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4871dc | 0x4871e7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionTouchLayoutSelection * |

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
| `0x8700c8` | — | — | INDIRECTION | No | Yes |
| `0x8ada40` | — | — | DATA | No | Yes |
| `0x92ad10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionTouchLayoutSelection::GetName | CWidgetRegionTouchLayoutSelection | DATA | Yes | Yes |

## Class Context: `CWidgetRegionTouchLayoutSelection`

```mermaid
classDiagram
    class CWidgetRegionTouchLayoutSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionTouchLayoutSelection()
        CWidgetRegionTouchLayoutSelection()
        BuildRects()
        virtual Draw()
        DrawClassicButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92acf0`
