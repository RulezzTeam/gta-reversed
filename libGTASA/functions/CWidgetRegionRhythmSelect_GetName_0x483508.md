# Function: `GetName`

> **Qualified Name:** `CWidgetRegionRhythmSelect::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483508` |
| **Signature** | `char * GetName(CWidgetRegionRhythmSelect * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionRhythmSelect` |
| **Class** | `CWidgetRegionRhythmSelect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x483508` .. `0x483513` |

## Function Metadata

**Comment:**

WidgetRegionRhythmSelect.h:37
DWARF DIE: 3f5d11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionRhythmSelect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483508
 * Qualified namespace: CWidgetRegionRhythmSelect
 * Class / struct (namespace): CWidgetRegionRhythmSelect
 * Signature: char * GetName(CWidgetRegionRhythmSelect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionRhythmSelect * | CWidgetRegionRhythmSelect
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetRegionRhythmSelect": ignoring overlapping field "nCurrDir" */
/* WidgetRegionRhythmSelect.h:37
   DWARF DIE: 3f5d11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionRhythmSelect * this) */

char * __thiscall CWidgetRegionRhythmSelect::GetName(CWidgetRegionRhythmSelect *this)

{
  return "Rhythm";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48350c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e42e, 8)` | Direct copy/assignment of a value |
| 1 | `0x483510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionRhythmSelect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionRhythmSelect * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483508 | — |
| stmt_0 | StmtNode | assignment | 0x48350c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e42e, 8) | — | — |
| stmt_2 | StmtNode | return | 0x483510 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48350c | (register, 0x4000, 8) = copy((const, 0x83e42e, 8)) | (register, 0x4000, 8) | (const, 0x83e42e, 8) | inferred |
| 1 | 0x483510 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483508\n0x483510"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483508 | 0x483510 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483508\n0x483513"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483508 | 0x483513 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionRhythmSelect * |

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
| `0x86ff28` | — | — | INDIRECTION | No | Yes |
| `0x8ad360` | — | — | DATA | No | Yes |
| `0x92a620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionRhythmSelect::GetName | CWidgetRegionRhythmSelect | DATA | Yes | Yes |

## Class Context: `CWidgetRegionRhythmSelect`

```mermaid
classDiagram
    class CWidgetRegionRhythmSelect {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionRhythmSelect()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetRegionRhythmSelect()
        virtual ~CWidgetRegionRhythmSelect()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a600`
