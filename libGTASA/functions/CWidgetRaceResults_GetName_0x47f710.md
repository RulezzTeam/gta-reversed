# Function: `GetName`

> **Qualified Name:** `CWidgetRaceResults::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47f710` |
| **Signature** | `char * GetName(CWidgetRaceResults * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRaceResults` |
| **Class** | `CWidgetRaceResults` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x47f710` .. `0x47f71b` |

## Function Metadata

**Comment:**

WidgetRaceResults.h:31
DWARF DIE: 3ac5a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRaceResults * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47f710
 * Qualified namespace: CWidgetRaceResults
 * Class / struct (namespace): CWidgetRaceResults
 * Signature: char * GetName(CWidgetRaceResults * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRaceResults * | CWidgetRaceResults
 */

/* WARNING: Struct "CWidgetRaceResults": ignoring overlapping field "m_DataCell" */
/* WidgetRaceResults.h:31
   DWARF DIE: 3ac5a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRaceResults * this) */

char * __thiscall CWidgetRaceResults::GetName(CWidgetRaceResults *this)

{
  return "Race Results";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47f714` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e227, 8)` | Direct copy/assignment of a value |
| 1 | `0x47f718` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRaceResults * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRaceResults * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47f710 | — |
| stmt_0 | StmtNode | assignment | 0x47f714 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e227, 8) | — | — |
| stmt_2 | StmtNode | return | 0x47f718 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47f714 | (register, 0x4000, 8) = copy((const, 0x83e227, 8)) | (register, 0x4000, 8) | (const, 0x83e227, 8) | inferred |
| 1 | 0x47f718 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47f710\n0x47f718"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47f710 | 0x47f718 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47f710\n0x47f71b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47f710 | 0x47f71b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRaceResults * |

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
| `0x86fbc8` | — | — | INDIRECTION | No | Yes |
| `0x8ac600` | — | — | DATA | No | Yes |
| `0x9294c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRaceResults::GetName | CWidgetRaceResults | DATA | Yes | Yes |

## Class Context: `CWidgetRaceResults`

```mermaid
classDiagram
    class CWidgetRaceResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRaceResults()
        CWidgetRaceResults()
        virtual Update()
        virtual Draw()
        RenderTitleText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9294a8`
