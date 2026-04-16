# Function: `SetWidgetValue2`

> **Qualified Name:** `CWidget::SetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735c8` |
| **Signature** | `void SetWidgetValue2(CWidget * this, float fValue0, float fValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4735c8` .. `0x4735cb` |

## Function Metadata

**Comment:**

Widget.h:269
DWARF DIE: 3084f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetValue2(CWidget * this, float fValue0, float fValue1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735c8
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetWidgetValue2(CWidget * this, float fValue0, float fValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:269
   DWARF DIE: 3084f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetValue2(CWidget * this, float fValue0, float fValue1) */

void __thiscall CWidget::SetWidgetValue2(CWidget *this,float fValue0,float fValue1)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fValue0 | (register, 0x5000, 4) | ? | — | — | — | — |
| fValue1 | (register, 0x5020, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fValue0 | float | 1 |
| fValue1 | float | 1 |
| this | CWidget * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4735c8 | — |
| stmt_0 | StmtNode | return | 0x4735c8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735c8\n0x4735c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735c8 | 0x4735c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735c8\n0x4735cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735c8 | 0x4735cb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fValue0 | float |
| parameter | fValue1 | float |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 63 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f4b8` | — | — | INDIRECTION | No | Yes |
| `0x8aa7b8` | — | — | DATA | No | Yes |
| `0x926cb0` | — | — | DATA | No | Yes |
| `0x926dd8` | — | — | DATA | No | Yes |
| `0x927158` | — | — | DATA | No | Yes |
| `0x927400` | — | — | DATA | No | Yes |
| `0x927528` | — | — | DATA | No | Yes |
| `0x927650` | — | — | DATA | No | Yes |
| `0x927778` | — | — | DATA | No | Yes |
| `0x9278a0` | — | — | DATA | No | Yes |
| `0x9279c8` | — | — | DATA | No | Yes |
| `0x927af0` | — | — | DATA | No | Yes |
| `0x927c18` | — | — | DATA | No | Yes |
| `0x927d40` | — | — | DATA | No | Yes |
| `0x927e68` | — | — | DATA | No | Yes |
| `0x927f90` | — | — | DATA | No | Yes |
| `0x9280b8` | — | — | DATA | No | Yes |
| `0x9281e0` | — | — | DATA | No | Yes |
| `0x928308` | — | — | DATA | No | Yes |
| `0x928430` | — | — | DATA | No | Yes |
| `0x928558` | — | — | DATA | No | Yes |
| `0x928680` | — | — | DATA | No | Yes |
| `0x9287a8` | — | — | DATA | No | Yes |
| `0x9288d0` | — | — | DATA | No | Yes |
| `0x9289f8` | — | — | DATA | No | Yes |
| `0x928b20` | — | — | DATA | No | Yes |
| `0x928c48` | — | — | DATA | No | Yes |
| `0x928d70` | — | — | DATA | No | Yes |
| `0x928ea0` | — | — | DATA | No | Yes |
| `0x928fd0` | — | — | DATA | No | Yes |
| `0x929100` | — | — | DATA | No | Yes |
| `0x929228` | — | — | DATA | No | Yes |
| `0x929350` | — | — | DATA | No | Yes |
| `0x929478` | — | — | DATA | No | Yes |
| `0x9295a0` | — | — | DATA | No | Yes |
| `0x9297f0` | — | — | DATA | No | Yes |
| `0x929918` | — | — | DATA | No | Yes |
| `0x929a40` | — | — | DATA | No | Yes |
| `0x929b68` | — | — | DATA | No | Yes |
| `0x929c90` | — | — | DATA | No | Yes |
| `0x929db8` | — | — | DATA | No | Yes |
| `0x929ee0` | — | — | DATA | No | Yes |
| `0x92a008` | — | — | DATA | No | Yes |
| `0x92a130` | — | — | DATA | No | Yes |
| `0x92a258` | — | — | DATA | No | Yes |
| `0x92a380` | — | — | DATA | No | Yes |
| `0x92a4a8` | — | — | DATA | No | Yes |
| `0x92a5d0` | — | — | DATA | No | Yes |
| `0x92a6f8` | — | — | DATA | No | Yes |
| `0x92a820` | — | — | DATA | No | Yes |
| `0x92a948` | — | — | DATA | No | Yes |
| `0x92aa70` | — | — | DATA | No | Yes |
| `0x92ab98` | — | — | DATA | No | Yes |
| `0x92acc0` | — | — | DATA | No | Yes |
| `0x92ade8` | — | — | DATA | No | Yes |
| `0x92af10` | — | — | DATA | No | Yes |
| `0x92b160` | — | — | DATA | No | Yes |
| `0x92b288` | — | — | DATA | No | Yes |
| `0x92b3b0` | — | — | DATA | No | Yes |
| `0x92b4d8` | — | — | DATA | No | Yes |
| `0x92b600` | — | — | DATA | No | Yes |
| `0x92b728` | — | — | DATA | No | Yes |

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
