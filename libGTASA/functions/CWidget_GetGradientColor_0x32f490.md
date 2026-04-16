# Function: `GetGradientColor`

> **Qualified Name:** `CWidget::GetGradientColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f490` |
| **Signature** | `CRGBA GetGradientColor(CWidget * this, float fLevel, int nAlpha)` |
| **Return Type** | `/DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1 ` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f490` .. `0x32f49f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f490
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: CRGBA GetGradientColor(CWidget * this, float fLevel, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGradientColor @ 0x4730c0 | CWidget
 * TYPE: CWidget * | CWidget
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 * TYPE: float | float
 * TYPE: int | int
 */

CRGBA __thiscall CWidget::GetGradientColor(CWidget *this,float fLevel,int nAlpha)

{
  CRGBA CVar1;
  
  CVar1 = GetGradientColor(this,fLevel,nAlpha);
  return (RwRGBA)(RwRGBA)CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f49c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4730c0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32f49c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32f49c` | **COPY** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000009, 4)` | Direct copy/assignment of a value |
| 3 | `0x32f49c` | **CAST** | `(unique, 0x10000009, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4 | `0x32f49c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CVar1 | (register, 0x4000, 4) | ? | — | 11 | 34 | 23 |
| fLevel | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| nAlpha | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| fLevel | float | 1 |
| nAlpha | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f490 | — |
| stmt_0 | StmtNode | call | 0x32f49c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4730c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f49c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f49c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 4) (unique, 0x10000009, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x32f49c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x32f49c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x1000000d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f49c | (register, 0x4000, 4) = (ram, 0x4730c0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x4730c0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32f49c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32f49c | (unique, 0x1000000d, 4) = copy((unique, 0x10000009, 4)) | (unique, 0x1000000d, 4) | (unique, 0x10000009, 4) | inferred |
| 3 | 0x32f49c | (unique, 0x10000009, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000009, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x32f49c | (register, 0x4000, 4) = cast((unique, 0x1000000d, 4)) | (register, 0x4000, 4) | (unique, 0x1000000d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f490\n0x32f49c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f490 | 0x32f49c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f490\n0x32f49f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f490 | 0x32f49f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | fLevel | float |
| parameter | nAlpha | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4730c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGradientColor["GetGradientColor"]
    Draw_caller["Draw"]
    Draw_caller --> GetGradientColor
    Draw_caller["Draw"]
    Draw_caller --> GetGradientColor
    GetGradientColor_callee["GetGradientColor"]
    GetGradientColor -->|"call"| GetGradientColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetThumbCircle` | `0x488f34` |
| `Draw` | `CWidgetTapMeter` | `0x4888f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGradientColor` | `CWidget` | `0x4730c0` | `0x32f49c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x488a80` | CWidgetTapMeter::Draw | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488a98` | CWidgetTapMeter::Draw | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48927c` | CWidgetThumbCircle::Draw | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4892ac` | CWidgetThumbCircle::Draw | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CWidget::GetGradientColor | CWidget | DATA | Yes | Yes |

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
