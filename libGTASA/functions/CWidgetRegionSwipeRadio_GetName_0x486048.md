# Function: `GetName`

> **Qualified Name:** `CWidgetRegionSwipeRadio::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486048` |
| **Signature** | `char * GetName(CWidgetRegionSwipeRadio * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionSwipeRadio` |
| **Class** | `CWidgetRegionSwipeRadio` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x486048` .. `0x486053` |

## Function Metadata

**Comment:**

WidgetRegionSwipeRadio.h:20
DWARF DIE: 410f8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionSwipeRadio * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x486048
 * Qualified namespace: CWidgetRegionSwipeRadio
 * Class / struct (namespace): CWidgetRegionSwipeRadio
 * Signature: char * GetName(CWidgetRegionSwipeRadio * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionSwipeRadio * | CWidgetRegionSwipeRadio
 */

/* WidgetRegionSwipeRadio.h:20
   DWARF DIE: 410f8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionSwipeRadio * this) */

char * __thiscall CWidgetRegionSwipeRadio::GetName(CWidgetRegionSwipeRadio *this)

{
  return "Radio";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48604c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e56d, 8)` | Direct copy/assignment of a value |
| 1 | `0x486050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionSwipeRadio * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionSwipeRadio * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x486048 | — |
| stmt_0 | StmtNode | assignment | 0x48604c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e56d, 8) | — | — |
| stmt_2 | StmtNode | return | 0x486050 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48604c | (register, 0x4000, 8) = copy((const, 0x83e56d, 8)) | (register, 0x4000, 8) | (const, 0x83e56d, 8) | inferred |
| 1 | 0x486050 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486048\n0x486050"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486048 | 0x486050 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486048\n0x486053"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x486048 | 0x486053 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSwipeRadio * |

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
| `0x870070` | — | — | INDIRECTION | No | Yes |
| `0x8ad8a8` | — | — | DATA | No | Yes |
| `0x92abe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionSwipeRadio::GetName | CWidgetRegionSwipeRadio | DATA | Yes | Yes |

## Class Context: `CWidgetRegionSwipeRadio`

```mermaid
classDiagram
    class CWidgetRegionSwipeRadio {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSwipeRadio()
        CWidgetRegionSwipeRadio()
        virtual IsSwipedLeft()
        virtual IsSwipedRight()
        virtual DrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92abc8`
