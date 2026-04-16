# Function: `GetName`

> **Qualified Name:** `CWidgetRegionFlick::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481138` |
| **Signature** | `char * GetName(CWidgetRegionFlick * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionFlick` |
| **Class** | `CWidgetRegionFlick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x481138` .. `0x481143` |

## Function Metadata

**Comment:**

WidgetRegionFlick.h:19
DWARF DIE: 3cd844
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionFlick * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481138
 * Qualified namespace: CWidgetRegionFlick
 * Class / struct (namespace): CWidgetRegionFlick
 * Signature: char * GetName(CWidgetRegionFlick * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionFlick * | CWidgetRegionFlick
 */

/* WARNING: Struct "CWidgetRegionFlick": ignoring overlapping field "m_nSteerAmount" */
/* WidgetRegionFlick.h:19
   DWARF DIE: 3cd844
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionFlick * this) */

char * __thiscall CWidgetRegionFlick::GetName(CWidgetRegionFlick *this)

{
  return "Flick Steer";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48113c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e354, 8)` | Direct copy/assignment of a value |
| 1 | `0x481140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionFlick * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionFlick * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481138 | — |
| stmt_0 | StmtNode | assignment | 0x48113c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e354, 8) | — | — |
| stmt_2 | StmtNode | return | 0x481140 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48113c | (register, 0x4000, 8) = copy((const, 0x83e354, 8)) | (register, 0x4000, 8) | (const, 0x83e354, 8) | inferred |
| 1 | 0x481140 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x481138\n0x481140"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481138 | 0x481140 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x481138\n0x481143"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481138 | 0x481143 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionFlick * |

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
| `0x86fd78` | — | — | INDIRECTION | No | Yes |
| `0x8acc98` | — | — | DATA | No | Yes |
| `0x929e08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionFlick::GetName | CWidgetRegionFlick | DATA | Yes | Yes |

## Class Context: `CWidgetRegionFlick`

```mermaid
classDiagram
    class CWidgetRegionFlick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionFlick()
        CWidgetRegionFlick()
        virtual Update()
        virtual Draw()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929de8`
