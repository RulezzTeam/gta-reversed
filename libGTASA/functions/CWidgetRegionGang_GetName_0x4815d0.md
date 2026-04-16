# Function: `GetName`

> **Qualified Name:** `CWidgetRegionGang::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4815d0` |
| **Signature** | `char * GetName(CWidgetRegionGang * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionGang` |
| **Class** | `CWidgetRegionGang` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4815d0` .. `0x4815db` |

## Function Metadata

**Comment:**

WidgetRegionGang.h:25
DWARF DIE: 3d301a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionGang * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4815d0
 * Qualified namespace: CWidgetRegionGang
 * Class / struct (namespace): CWidgetRegionGang
 * Signature: char * GetName(CWidgetRegionGang * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionGang * | CWidgetRegionGang
 */

/* WARNING: Struct "CWidgetRegionGang": ignoring overlapping field "mTitle" */
/* WidgetRegionGang.h:25
   DWARF DIE: 3d301a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionGang * this) */

char * __thiscall CWidgetRegionGang::GetName(CWidgetRegionGang *this)

{
  return "Gang";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4815d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e364, 8)` | Direct copy/assignment of a value |
| 1 | `0x4815d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionGang * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionGang * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4815d0 | — |
| stmt_0 | StmtNode | assignment | 0x4815d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e364, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4815d8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4815d4 | (register, 0x4000, 8) = copy((const, 0x83e364, 8)) | (register, 0x4000, 8) | (const, 0x83e364, 8) | inferred |
| 1 | 0x4815d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4815d0\n0x4815d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4815d0 | 0x4815d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4815d0\n0x4815db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4815d0 | 0x4815db | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionGang * |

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
| `0x86fdb0` | — | — | INDIRECTION | No | Yes |
| `0x8acd80` | — | — | DATA | No | Yes |
| `0x929f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionGang::GetName | CWidgetRegionGang | DATA | Yes | Yes |

## Class Context: `CWidgetRegionGang`

```mermaid
classDiagram
    class CWidgetRegionGang {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionGang()
        CWidgetRegionGang()
        BuildRects()
        virtual Update()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929f10`
