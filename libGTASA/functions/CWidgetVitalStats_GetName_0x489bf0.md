# Function: `GetName`

> **Qualified Name:** `CWidgetVitalStats::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x489bf0` |
| **Signature** | `char * GetName(CWidgetVitalStats * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetVitalStats` |
| **Class** | `CWidgetVitalStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x489bf0` .. `0x489bfb` |

## Function Metadata

**Comment:**

WidgetVitalStats.h:20
DWARF DIE: 43c957
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetVitalStats * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x489bf0
 * Qualified namespace: CWidgetVitalStats
 * Class / struct (namespace): CWidgetVitalStats
 * Signature: char * GetName(CWidgetVitalStats * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetVitalStats * | CWidgetVitalStats
 */

/* WidgetVitalStats.h:20
   DWARF DIE: 43c957
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetVitalStats * this) */

char * __thiscall CWidgetVitalStats::GetName(CWidgetVitalStats *this)

{
  return "Vital Stats";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x489bf4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e6f3, 8)` | Direct copy/assignment of a value |
| 1 | `0x489bf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetVitalStats * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetVitalStats * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x489bf0 | — |
| stmt_0 | StmtNode | assignment | 0x489bf4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e6f3, 8) | — | — |
| stmt_2 | StmtNode | return | 0x489bf8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x489bf4 | (register, 0x4000, 8) = copy((const, 0x83e6f3, 8)) | (register, 0x4000, 8) | (const, 0x83e6f3, 8) | inferred |
| 1 | 0x489bf8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x489bf0\n0x489bf8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x489bf0 | 0x489bf8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x489bf0\n0x489bfb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x489bf0 | 0x489bfb | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetVitalStats * |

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
| `0x870280` | — | — | INDIRECTION | No | Yes |
| `0x8ae130` | — | — | DATA | No | Yes |
| `0x92b528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetVitalStats::GetName | CWidgetVitalStats | DATA | Yes | Yes |

## Class Context: `CWidgetVitalStats`

```mermaid
classDiagram
    class CWidgetVitalStats {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetVitalStats()
        CWidgetVitalStats()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetVitalStats()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b508`
