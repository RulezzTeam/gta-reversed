# Function: `GetName`

> **Qualified Name:** `CWidgetButtonHydraulics::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474e28` |
| **Signature** | `char * GetName(CWidgetButtonHydraulics * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonHydraulics` |
| **Class** | `CWidgetButtonHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x474e28` .. `0x474e33` |

## Function Metadata

**Comment:**

WidgetButtonHydraulics.h:40
DWARF DIE: 325e03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonHydraulics * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474e28
 * Qualified namespace: CWidgetButtonHydraulics
 * Class / struct (namespace): CWidgetButtonHydraulics
 * Signature: char * GetName(CWidgetButtonHydraulics * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonHydraulics * | CWidgetButtonHydraulics
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonHydraulics": ignoring overlapping field "m_eHydraulicState" */
/* WidgetButtonHydraulics.h:40
   DWARF DIE: 325e03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonHydraulics * this) */

char * __thiscall CWidgetButtonHydraulics::GetName(CWidgetButtonHydraulics *this)

{
  return "Hydraulics";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474e2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dd16, 8)` | Direct copy/assignment of a value |
| 1 | `0x474e30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonHydraulics * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonHydraulics * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474e28 | — |
| stmt_0 | StmtNode | assignment | 0x474e2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dd16, 8) | — | — |
| stmt_2 | StmtNode | return | 0x474e30 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474e2c | (register, 0x4000, 8) = copy((const, 0x83dd16, 8)) | (register, 0x4000, 8) | (const, 0x83dd16, 8) | inferred |
| 1 | 0x474e30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474e28\n0x474e30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474e28 | 0x474e30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474e28\n0x474e33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474e28 | 0x474e33 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonHydraulics * |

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
| `0x86f628` | — | — | INDIRECTION | No | Yes |
| `0x8aad70` | — | — | DATA | No | Yes |
| `0x927578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonHydraulics::GetName | CWidgetButtonHydraulics | DATA | Yes | Yes |

## Class Context: `CWidgetButtonHydraulics`

```mermaid
classDiagram
    class CWidgetButtonHydraulics {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonHydraulics()
        CWidgetButtonHydraulics()
        virtual Draw()
        virtual Update()
        virtual ~CWidgetButtonHydraulics()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927558`
