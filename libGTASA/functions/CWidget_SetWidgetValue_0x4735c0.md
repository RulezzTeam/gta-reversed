# Function: `SetWidgetValue`

> **Qualified Name:** `CWidget::SetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735c0` |
| **Signature** | `void SetWidgetValue(CWidget * this, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4735c0` .. `0x4735c7` |

## Function Metadata

**Comment:**

Widget.h:268
DWARF DIE: 3084bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetValue(CWidget * this, float fValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735c0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetWidgetValue(CWidget * this, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 * TYPE: float | float
 */

/* Widget.h:268
   DWARF DIE: 3084bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetValue(CWidget * this, float fValue) */

void __thiscall CWidget::SetWidgetValue(CWidget *this,float fValue)

{
  this->m_fUserData = fValue;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x4735c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4735c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |
| fValue | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| fValue | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4735c0 | — |
| stmt_0 | StmtNode | store | 0x4735c0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4735c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4735c4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x4735c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x4735c4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735c0\n0x4735c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735c0 | 0x4735c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735c0\n0x4735c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735c0 | 0x4735c7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | fValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f4b0` | — | — | INDIRECTION | No | Yes |
| `0x8aa7a0` | — | — | DATA | No | Yes |
| `0x926ca8` | — | — | DATA | No | Yes |
| `0x926dd0` | — | — | DATA | No | Yes |
| `0x927150` | — | — | DATA | No | Yes |
| `0x9273f8` | — | — | DATA | No | Yes |
| `0x927520` | — | — | DATA | No | Yes |
| `0x927648` | — | — | DATA | No | Yes |
| `0x927770` | — | — | DATA | No | Yes |
| `0x927898` | — | — | DATA | No | Yes |
| `0x9279c0` | — | — | DATA | No | Yes |
| `0x927ae8` | — | — | DATA | No | Yes |
| `0x927c10` | — | — | DATA | No | Yes |
| `0x927d38` | — | — | DATA | No | Yes |
| `0x927e60` | — | — | DATA | No | Yes |
| `0x927f88` | — | — | DATA | No | Yes |
| `0x9280b0` | — | — | DATA | No | Yes |
| `0x9281d8` | — | — | DATA | No | Yes |
| `0x928300` | — | — | DATA | No | Yes |
| `0x928428` | — | — | DATA | No | Yes |
| `0x928550` | — | — | DATA | No | Yes |
| `0x928678` | — | — | DATA | No | Yes |
| `0x9287a0` | — | — | DATA | No | Yes |
| `0x9288c8` | — | — | DATA | No | Yes |
| `0x9289f0` | — | — | DATA | No | Yes |
| `0x928b18` | — | — | DATA | No | Yes |
| `0x928c40` | — | — | DATA | No | Yes |
| `0x9290f8` | — | — | DATA | No | Yes |
| `0x929220` | — | — | DATA | No | Yes |
| `0x929348` | — | — | DATA | No | Yes |
| `0x929470` | — | — | DATA | No | Yes |
| `0x929598` | — | — | DATA | No | Yes |
| `0x9296c0` | — | — | DATA | No | Yes |
| `0x9297e8` | — | — | DATA | No | Yes |
| `0x929910` | — | — | DATA | No | Yes |
| `0x929b60` | — | — | DATA | No | Yes |
| `0x929c88` | — | — | DATA | No | Yes |
| `0x929db0` | — | — | DATA | No | Yes |
| `0x929ed8` | — | — | DATA | No | Yes |
| `0x92a000` | — | — | DATA | No | Yes |
| `0x92a128` | — | — | DATA | No | Yes |
| `0x92a250` | — | — | DATA | No | Yes |
| `0x92a378` | — | — | DATA | No | Yes |
| `0x92a4a0` | — | — | DATA | No | Yes |
| `0x92a5c8` | — | — | DATA | No | Yes |
| `0x92a6f0` | — | — | DATA | No | Yes |
| `0x92a818` | — | — | DATA | No | Yes |
| `0x92a940` | — | — | DATA | No | Yes |
| `0x92aa68` | — | — | DATA | No | Yes |
| `0x92ab90` | — | — | DATA | No | Yes |
| `0x92acb8` | — | — | DATA | No | Yes |
| `0x92ade0` | — | — | DATA | No | Yes |
| `0x92af08` | — | — | DATA | No | Yes |
| `0x92b158` | — | — | DATA | No | Yes |
| `0x92b5f8` | — | — | DATA | No | Yes |
| `0x92b030` | — | — | DATA | No | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
