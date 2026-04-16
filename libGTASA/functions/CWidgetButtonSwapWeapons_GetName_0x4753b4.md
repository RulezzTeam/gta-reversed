# Function: `GetName`

> **Qualified Name:** `CWidgetButtonSwapWeapons::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4753b4` |
| **Signature** | `char * GetName(CWidgetButtonSwapWeapons * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonSwapWeapons` |
| **Class** | `CWidgetButtonSwapWeapons` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4753b4` .. `0x4753bf` |

## Function Metadata

**Comment:**

WidgetButtonSwapWeapons.h:21
DWARF DIE: 33760c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonSwapWeapons * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4753b4
 * Qualified namespace: CWidgetButtonSwapWeapons
 * Class / struct (namespace): CWidgetButtonSwapWeapons
 * Signature: char * GetName(CWidgetButtonSwapWeapons * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonSwapWeapons * | CWidgetButtonSwapWeapons
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSwapWeapons.h:21
   DWARF DIE: 33760c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonSwapWeapons * this) */

char * __thiscall CWidgetButtonSwapWeapons::GetName(CWidgetButtonSwapWeapons *this)

{
  return "BTN SW";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4753b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dbe8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4753bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonSwapWeapons * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonSwapWeapons * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4753b4 | — |
| stmt_0 | StmtNode | assignment | 0x4753b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dbe8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4753bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4753b8 | (register, 0x4000, 8) = copy((const, 0x83dbe8, 8)) | (register, 0x4000, 8) | (const, 0x83dbe8, 8) | inferred |
| 1 | 0x4753bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4753b4\n0x4753bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4753b4 | 0x4753bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4753b4\n0x4753bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4753b4 | 0x4753bf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSwapWeapons * |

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
| `0x86f6d0` | — | — | INDIRECTION | No | Yes |
| `0x8aafe0` | — | — | DATA | No | Yes |
| `0x927b40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonSwapWeapons::GetName | CWidgetButtonSwapWeapons | DATA | Yes | Yes |

## Class Context: `CWidgetButtonSwapWeapons`

```mermaid
classDiagram
    class CWidgetButtonSwapWeapons {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSwapWeapons()
        CWidgetButtonSwapWeapons()
        virtual Update()
        virtual ~CWidgetButtonSwapWeapons()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927b20`
