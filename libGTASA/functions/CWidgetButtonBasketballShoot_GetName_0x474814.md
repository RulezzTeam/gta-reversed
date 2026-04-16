# Function: `GetName`

> **Qualified Name:** `CWidgetButtonBasketballShoot::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474814` |
| **Signature** | `char * GetName(CWidgetButtonBasketballShoot * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonBasketballShoot` |
| **Class** | `CWidgetButtonBasketballShoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x474814` .. `0x47481f` |

## Function Metadata

**Comment:**

WidgetButtonBasketballShoot.h:19
DWARF DIE: 31eb32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonBasketballShoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474814
 * Qualified namespace: CWidgetButtonBasketballShoot
 * Class / struct (namespace): CWidgetButtonBasketballShoot
 * Signature: char * GetName(CWidgetButtonBasketballShoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonBasketballShoot * | CWidgetButtonBasketballShoot
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonBasketballShoot.h:19
   DWARF DIE: 31eb32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonBasketballShoot * this) */

char * __thiscall CWidgetButtonBasketballShoot::GetName(CWidgetButtonBasketballShoot *this)

{
  return "Basketball Shoot";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474818` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83db89, 8)` | Direct copy/assignment of a value |
| 1 | `0x47481c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonBasketballShoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonBasketballShoot * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474814 | — |
| stmt_0 | StmtNode | assignment | 0x474818 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83db89, 8) | — | — |
| stmt_2 | StmtNode | return | 0x47481c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474818 | (register, 0x4000, 8) = copy((const, 0x83db89, 8)) | (register, 0x4000, 8) | (const, 0x83db89, 8) | inferred |
| 1 | 0x47481c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474814\n0x47481c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474814 | 0x47481c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474814\n0x47481f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474814 | 0x47481f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonBasketballShoot * |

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
| `0x86f5d8` | — | — | INDIRECTION | No | Yes |
| `0x8aac40` | — | — | DATA | No | Yes |
| `0x927328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonBasketballShoot::GetName | CWidgetButtonBasketballShoot | DATA | Yes | Yes |

## Class Context: `CWidgetButtonBasketballShoot`

```mermaid
classDiagram
    class CWidgetButtonBasketballShoot {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonBasketballShoot()
        CWidgetButtonBasketballShoot()
        virtual Update()
        virtual ~CWidgetButtonBasketballShoot()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927308`
