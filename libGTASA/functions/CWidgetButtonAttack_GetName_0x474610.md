# Function: `GetName`

> **Qualified Name:** `CWidgetButtonAttack::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474610` |
| **Signature** | `char * GetName(CWidgetButtonAttack * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonAttack` |
| **Class** | `CWidgetButtonAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x474610` .. `0x47461b` |

## Function Metadata

**Comment:**

WidgetButtonAttack.h:19
DWARF DIE: 31bf2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonAttack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474610
 * Qualified namespace: CWidgetButtonAttack
 * Class / struct (namespace): CWidgetButtonAttack
 * Signature: char * GetName(CWidgetButtonAttack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonAttack * | CWidgetButtonAttack
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAttack.h:19
   DWARF DIE: 31bf2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonAttack * this) */

char * __thiscall CWidgetButtonAttack::GetName(CWidgetButtonAttack *this)

{
  return "BTN ATK";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474614` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83db81, 8)` | Direct copy/assignment of a value |
| 1 | `0x474618` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonAttack * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonAttack * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474610 | — |
| stmt_0 | StmtNode | assignment | 0x474614 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83db81, 8) | — | — |
| stmt_2 | StmtNode | return | 0x474618 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474614 | (register, 0x4000, 8) = copy((const, 0x83db81, 8)) | (register, 0x4000, 8) | (const, 0x83db81, 8) | inferred |
| 1 | 0x474618 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474610\n0x474618"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474610 | 0x474618 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474610\n0x47461b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474610 | 0x47461b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAttack * |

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
| `0x86f5b8` | — | — | INDIRECTION | No | Yes |
| `0x8aabc8` | — | — | DATA | No | Yes |
| `0x927080` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonAttack::GetName | CWidgetButtonAttack | DATA | Yes | Yes |

## Class Context: `CWidgetButtonAttack`

```mermaid
classDiagram
    class CWidgetButtonAttack {
        CWidgetButton super_CWidgetButton
        CWidgetButtonAttack()
        CWidgetButtonAttack()
        virtual Update()
        GetTextureName()
        virtual ~CWidgetButtonAttack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927060`
