# Function: `GetName`

> **Qualified Name:** `CWidgetButtonVCShoot::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4765ec` |
| **Signature** | `char * GetName(CWidgetButtonVCShoot * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonVCShoot` |
| **Class** | `CWidgetButtonVCShoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4765ec` .. `0x4765f7` |

## Function Metadata

**Comment:**

WidgetButtonVCShoot.h:19
DWARF DIE: 366c5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonVCShoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4765ec
 * Qualified namespace: CWidgetButtonVCShoot
 * Class / struct (namespace): CWidgetButtonVCShoot
 * Signature: char * GetName(CWidgetButtonVCShoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonVCShoot * | CWidgetButtonVCShoot
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonVCShoot.h:19
   DWARF DIE: 366c5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonVCShoot * this) */

char * __thiscall CWidgetButtonVCShoot::GetName(CWidgetButtonVCShoot *this)

{
  return "VC Shoot";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4765f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dd63, 8)` | Direct copy/assignment of a value |
| 1 | `0x4765f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonVCShoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonVCShoot * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4765ec | — |
| stmt_0 | StmtNode | assignment | 0x4765f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dd63, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4765f4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4765f0 | (register, 0x4000, 8) = copy((const, 0x83dd63, 8)) | (register, 0x4000, 8) | (const, 0x83dd63, 8) | inferred |
| 1 | 0x4765f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4765ec\n0x4765f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4765ec | 0x4765f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4765ec\n0x4765f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4765ec | 0x4765f7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonVCShoot * |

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
| `0x86f848` | — | — | INDIRECTION | No | Yes |
| `0x8ab5a0` | — | — | DATA | No | Yes |
| `0x9286d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonVCShoot::GetName | CWidgetButtonVCShoot | DATA | Yes | Yes |

## Class Context: `CWidgetButtonVCShoot`

```mermaid
classDiagram
    class CWidgetButtonVCShoot {
        CWidgetButton super_CWidgetButton
        CWidgetButtonVCShoot()
        CWidgetButtonVCShoot()
        virtual Update()
        virtual ~CWidgetButtonVCShoot()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9286b0`
