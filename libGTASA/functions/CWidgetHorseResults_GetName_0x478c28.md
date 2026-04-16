# Function: `GetName`

> **Qualified Name:** `CWidgetHorseResults::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x478c28` |
| **Signature** | `char * GetName(CWidgetHorseResults * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetHorseResults` |
| **Class** | `CWidgetHorseResults` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x478c28` .. `0x478c33` |

## Function Metadata

**Comment:**

WidgetHorseResults.h:27
DWARF DIE: 37592e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetHorseResults * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x478c28
 * Qualified namespace: CWidgetHorseResults
 * Class / struct (namespace): CWidgetHorseResults
 * Signature: char * GetName(CWidgetHorseResults * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetHorseResults * | CWidgetHorseResults
 */

/* WARNING: Struct "CWidgetHorseResults": ignoring overlapping field "m_DataCell" */
/* WidgetHorseResults.h:27
   DWARF DIE: 37592e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetHorseResults * this) */

char * __thiscall CWidgetHorseResults::GetName(CWidgetHorseResults *this)

{
  return "Horse Results";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x478c2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83de29, 8)` | Direct copy/assignment of a value |
| 1 | `0x478c30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetHorseResults * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetHorseResults * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x478c28 | — |
| stmt_0 | StmtNode | assignment | 0x478c2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83de29, 8) | — | — |
| stmt_2 | StmtNode | return | 0x478c30 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x478c2c | (register, 0x4000, 8) = copy((const, 0x83de29, 8)) | (register, 0x4000, 8) | (const, 0x83de29, 8) | inferred |
| 1 | 0x478c30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x478c28\n0x478c30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x478c28 | 0x478c30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x478c28\n0x478c33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x478c28 | 0x478c33 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHorseResults * |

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
| `0x86f930` | — | — | INDIRECTION | No | Yes |
| `0x8ab9b0` | — | — | DATA | No | Yes |
| `0x928a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetHorseResults::GetName | CWidgetHorseResults | DATA | Yes | Yes |

## Class Context: `CWidgetHorseResults`

```mermaid
classDiagram
    class CWidgetHorseResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetHorseResults()
        CWidgetHorseResults()
        virtual Update()
        virtual Draw()
        virtual SetWidgetInfo2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928a28`
