# Function: `GetName`

> **Qualified Name:** `CWidgetButtonEnterCar::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475ccc` |
| **Signature** | `char * GetName(CWidgetButtonEnterCar * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonEnterCar` |
| **Class** | `CWidgetButtonEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x475ccc` .. `0x475cd7` |

## Function Metadata

**Comment:**

WidgetButtonEnterCar.h:25
DWARF DIE: 349534
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonEnterCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475ccc
 * Qualified namespace: CWidgetButtonEnterCar
 * Class / struct (namespace): CWidgetButtonEnterCar
 * Signature: char * GetName(CWidgetButtonEnterCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonEnterCar * | CWidgetButtonEnterCar
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonEnterCar": ignoring overlapping field "m_fRadians" */
/* WidgetButtonEnterCar.h:25
   DWARF DIE: 349534
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonEnterCar * this) */

char * __thiscall CWidgetButtonEnterCar::GetName(CWidgetButtonEnterCar *this)

{
  return "BTN EC";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475cd0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dcf2, 8)` | Direct copy/assignment of a value |
| 1 | `0x475cd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonEnterCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonEnterCar * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475ccc | — |
| stmt_0 | StmtNode | assignment | 0x475cd0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dcf2, 8) | — | — |
| stmt_2 | StmtNode | return | 0x475cd4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475cd0 | (register, 0x4000, 8) = copy((const, 0x83dcf2, 8)) | (register, 0x4000, 8) | (const, 0x83dcf2, 8) | inferred |
| 1 | 0x475cd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475ccc\n0x475cd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475ccc | 0x475cd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475ccc\n0x475cd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475ccc | 0x475cd7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonEnterCar * |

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
| `0x86f770` | — | — | INDIRECTION | No | Yes |
| `0x8ab258` | — | — | DATA | No | Yes |
| `0x927fe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonEnterCar::GetName | CWidgetButtonEnterCar | DATA | Yes | Yes |

## Class Context: `CWidgetButtonEnterCar`

```mermaid
classDiagram
    class CWidgetButtonEnterCar {
        CWidgetButton super_CWidgetButton
        float m_fRadians
        CRect m_RectDot
        CSprite2d m_SpriteIndicator
        SetEnterCarVehicleType()
        CWidgetButtonEnterCar()
        CWidgetButtonEnterCar()
        SetEnterCarVehicleType()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927fc0`
