# Function: `GetName`

> **Qualified Name:** `CWidgetRegionSprint::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483a8c` |
| **Signature** | `char * GetName(CWidgetRegionSprint * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionSprint` |
| **Class** | `CWidgetRegionSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x483a8c` .. `0x483a97` |

## Function Metadata

**Comment:**

WidgetRegionSprint.h:29
DWARF DIE: 3ff164
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionSprint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483a8c
 * Qualified namespace: CWidgetRegionSprint
 * Class / struct (namespace): CWidgetRegionSprint
 * Signature: char * GetName(CWidgetRegionSprint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionSprint * | CWidgetRegionSprint
 */

/* WARNING: Struct "CWidgetRegionSprint": ignoring overlapping field "m_bTouched" */
/* WidgetRegionSprint.h:29
   DWARF DIE: 3ff164
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionSprint * this) */

char * __thiscall CWidgetRegionSprint::GetName(CWidgetRegionSprint *this)

{
  return "Sprint";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483a90` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e435, 8)` | Direct copy/assignment of a value |
| 1 | `0x483a94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionSprint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionSprint * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483a8c | — |
| stmt_0 | StmtNode | assignment | 0x483a90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e435, 8) | — | — |
| stmt_2 | StmtNode | return | 0x483a94 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483a90 | (register, 0x4000, 8) = copy((const, 0x83e435, 8)) | (register, 0x4000, 8) | (const, 0x83e435, 8) | inferred |
| 1 | 0x483a94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483a8c\n0x483a94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483a8c | 0x483a94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483a8c\n0x483a97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483a8c | 0x483a97 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSprint * |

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
| `0x86ff70` | — | — | INDIRECTION | No | Yes |
| `0x8ad488` | — | — | DATA | No | Yes |
| `0x92a748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionSprint::GetName | CWidgetRegionSprint | DATA | Yes | Yes |

## Class Context: `CWidgetRegionSprint`

```mermaid
classDiagram
    class CWidgetRegionSprint {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSprint()
        CWidgetRegionSprint()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a728`
