# Function: `GetName`

> **Qualified Name:** `CWidgetButtonAutoHydraulics::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475fec` |
| **Signature** | `char * GetName(CWidgetButtonAutoHydraulics * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonAutoHydraulics` |
| **Class** | `CWidgetButtonAutoHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x475fec` .. `0x475ff7` |

## Function Metadata

**Comment:**

WidgetButtonAutoHydraulics.h:23
DWARF DIE: 35056b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonAutoHydraulics * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475fec
 * Qualified namespace: CWidgetButtonAutoHydraulics
 * Class / struct (namespace): CWidgetButtonAutoHydraulics
 * Signature: char * GetName(CWidgetButtonAutoHydraulics * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonAutoHydraulics * | CWidgetButtonAutoHydraulics
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonAutoHydraulics": ignoring overlapping field "m_bIsPlayerOnAMission"
    */
/* WidgetButtonAutoHydraulics.h:23
   DWARF DIE: 35056b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonAutoHydraulics * this) */

char * __thiscall CWidgetButtonAutoHydraulics::GetName(CWidgetButtonAutoHydraulics *this)

{
  return "Auto Hydraulics";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475ff0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dd11, 8)` | Direct copy/assignment of a value |
| 1 | `0x475ff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonAutoHydraulics * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonAutoHydraulics * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475fec | — |
| stmt_0 | StmtNode | assignment | 0x475ff0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dd11, 8) | — | — |
| stmt_2 | StmtNode | return | 0x475ff4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475ff0 | (register, 0x4000, 8) = copy((const, 0x83dd11, 8)) | (register, 0x4000, 8) | (const, 0x83dd11, 8) | inferred |
| 1 | 0x475ff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475fec\n0x475ff4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475fec | 0x475ff4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475fec\n0x475ff7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475fec | 0x475ff7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAutoHydraulics * |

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
| `0x86f7b8` | — | — | INDIRECTION | No | Yes |
| `0x8ab368` | — | — | DATA | No | Yes |
| `0x928230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonAutoHydraulics::GetName | CWidgetButtonAutoHydraulics | DATA | Yes | Yes |

## Class Context: `CWidgetButtonAutoHydraulics`

```mermaid
classDiagram
    class CWidgetButtonAutoHydraulics {
        CWidgetButton super_CWidgetButton
        Bool8 m_bIsPlayerOnAMission
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAutoHydraulics()
        CWidgetButtonAutoHydraulics()
        virtual Update()
        virtual ~CWidgetButtonAutoHydraulics()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928210`
