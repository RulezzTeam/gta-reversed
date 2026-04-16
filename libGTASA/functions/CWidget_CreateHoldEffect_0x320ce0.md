# Function: `CreateHoldEffect`

> **Qualified Name:** `CWidget::CreateHoldEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320ce0` |
| **Signature** | `void CreateHoldEffect(CWidget * this, char * pszSprite, bool bSquare, CRGBA Color, bool bExplicitRender)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320ce0` .. `0x320cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320ce0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void CreateHoldEffect(CWidget * this, char * pszSprite, bool bSquare, CRGBA Color, bool bExplicitRender)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateHoldEffect @ 0x473420 | CWidget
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
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 * TYPE: char * | char
 */

void __thiscall
CWidget::CreateHoldEffect
          (CWidget *this,char *pszSprite,bool bSquare,CRGBA Color,bool bExplicitRender)

{
  CreateHoldEffect(this,pszSprite,bSquare,Color,bExplicitRender);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320cec` | **CALL** | `` | `(ram, 0x473420, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Color | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bSquare | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bExplicitRender | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| bSquare | bool | 1 |
| bExplicitRender | bool | 1 |
| this | CWidget * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320ce0 | — |
| stmt_0 | StmtNode | call | 0x320cec | 0 |
| expr_1 | ExprNode | None (ram, 0x473420, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320cec | (ram, 0x473420, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 4), (register, 0x4020, 1)) |  | (ram, 0x473420, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320cec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ce0\n0x320cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320ce0 | 0x320cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ce0\n0x320cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320ce0 | 0x320cef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Color | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | bSquare | bool |
| parameter | bExplicitRender | bool |
| parameter | this | CWidget * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x473420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateHoldEffect["CreateHoldEffect"]
    CWidgetRadar_caller["CWidgetRadar"]
    CWidgetRadar_caller --> CreateHoldEffect
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CreateHoldEffect
    CWidgetRegionLook_caller["CWidgetRegionLook"]
    CWidgetRegionLook_caller --> CreateHoldEffect
    CWidgetPlayerInfo_caller["CWidgetPlayerInfo"]
    CWidgetPlayerInfo_caller --> CreateHoldEffect
    CreateHoldEffect_callee["CreateHoldEffect"]
    CreateHoldEffect -->|"call"| CreateHoldEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRadar` | `CWidgetRadar` | `0x47fce0` |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |
| `CWidgetRegionLook` | `CWidgetRegionLook` | `0x4815dc` |
| `CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x47cce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateHoldEffect` | `CWidget` | `0x473420` | `0x320cec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47cd78` | CWidgetPlayerInfo::CWidgetPlayerInfo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fd4c` | CWidgetRadar::CWidgetRadar | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48163c` | CWidgetRegionLook::CWidgetRegionLook | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e258` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWidget::CreateHoldEffect | CWidget | DATA | Yes | Yes |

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
