# Function: `GetName`

> **Qualified Name:** `CWidgetRegionHydraulics::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4847f8` |
| **Signature** | `char * GetName(CWidgetRegionHydraulics * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionHydraulics` |
| **Class** | `CWidgetRegionHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4847f8` .. `0x484803` |

## Function Metadata

**Comment:**

WidgetRegionHydraulics.h:53
DWARF DIE: 408f42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionHydraulics * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4847f8
 * Qualified namespace: CWidgetRegionHydraulics
 * Class / struct (namespace): CWidgetRegionHydraulics
 * Signature: char * GetName(CWidgetRegionHydraulics * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionHydraulics * | CWidgetRegionHydraulics
 */

/* WARNING: Struct "CWidgetRegionHydraulics": ignoring overlapping field "m_bActive" */
/* WidgetRegionHydraulics.h:53
   DWARF DIE: 408f42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionHydraulics * this) */

char * __thiscall CWidgetRegionHydraulics::GetName(CWidgetRegionHydraulics *this)

{
  return "Hydraulics";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4847fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dd16, 8)` | Direct copy/assignment of a value |
| 1 | `0x484800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionHydraulics * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionHydraulics * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4847f8 | — |
| stmt_0 | StmtNode | assignment | 0x4847fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dd16, 8) | — | — |
| stmt_2 | StmtNode | return | 0x484800 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4847fc | (register, 0x4000, 8) = copy((const, 0x83dd16, 8)) | (register, 0x4000, 8) | (const, 0x83dd16, 8) | inferred |
| 1 | 0x484800 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4847f8\n0x484800"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4847f8 | 0x484800 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4847f8\n0x484803"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4847f8 | 0x484803 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionHydraulics * |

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
| `0x86fff0` | — | — | INDIRECTION | No | Yes |
| `0x8ad680` | — | — | DATA | No | Yes |
| `0x92a998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetRegionHydraulics::GetName | CWidgetRegionHydraulics | DATA | Yes | Yes |

## Class Context: `CWidgetRegionHydraulics`

```mermaid
classDiagram
    class CWidgetRegionHydraulics {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionHydraulics()
        ResetHydraulicRegion()
        virtual Draw()
        virtual Update()
        virtual ~CWidgetRegionHydraulics()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a978`
