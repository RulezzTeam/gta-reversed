# Function: `GetName`

> **Qualified Name:** `CWidgetRadar::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47fec8` |
| **Signature** | `char * GetName(CWidgetRadar * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRadar` |
| **Class** | `CWidgetRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x47fec8` .. `0x47fed3` |

## Function Metadata

**Comment:**

WidgetRadar.h:23
DWARF DIE: 3b4a55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRadar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47fec8
 * Qualified namespace: CWidgetRadar
 * Class / struct (namespace): CWidgetRadar
 * Signature: char * GetName(CWidgetRadar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRadar * | CWidgetRadar
 */

/* WidgetRadar.h:23
   DWARF DIE: 3b4a55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRadar * this) */

char * __thiscall CWidgetRadar::GetName(CWidgetRadar *this)

{
  return "Radar";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47fecc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e268, 8)` | Direct copy/assignment of a value |
| 1 | `0x47fed0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRadar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRadar * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47fec8 | — |
| stmt_0 | StmtNode | assignment | 0x47fecc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e268, 8) | — | — |
| stmt_2 | StmtNode | return | 0x47fed0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47fecc | (register, 0x4000, 8) = copy((const, 0x83e268, 8)) | (register, 0x4000, 8) | (const, 0x83e268, 8) | inferred |
| 1 | 0x47fed0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fec8\n0x47fed0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47fec8 | 0x47fed0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fec8\n0x47fed3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47fec8 | 0x47fed3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRadar * |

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
| `0x86fc38` | — | — | INDIRECTION | No | Yes |
| `0x8ac7d8` | — | — | DATA | No | Yes |
| `0x929718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRadar::GetName | CWidgetRadar | DATA | Yes | Yes |

## Class Context: `CWidgetRadar`

```mermaid
classDiagram
    class CWidgetRadar {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRadar()
        CWidgetRadar()
        virtual Update()
        virtual IsHeldDown()
        virtual ~CWidgetRadar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9296f8`
