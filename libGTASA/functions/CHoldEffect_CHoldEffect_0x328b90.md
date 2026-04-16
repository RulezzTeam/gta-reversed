# Function: `CHoldEffect`

> **Qualified Name:** `CHoldEffect::CHoldEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328b90` |
| **Signature** | `void CHoldEffect(CHoldEffect * this, char * pszSprite, bool bSquare, CRGBA Color, bool bExplicitRender)` |
| **Return Type** | `void` |
| **Namespace** | `CHoldEffect` |
| **Class** | `CHoldEffect` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328b90` .. `0x328b9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328b90
 * Qualified namespace: CHoldEffect
 * Class / struct (namespace): CHoldEffect
 * Signature: void CHoldEffect(CHoldEffect * this, char * pszSprite, bool bSquare, CRGBA Color, bool bExplicitRender)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHoldEffect @ 0x452060 | CHoldEffect
 * TYPE: CHoldEffect * | CHoldEffect
 * TYPE: char * | char
 * TYPE: bool | bool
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
 */

void __thiscall
CHoldEffect::CHoldEffect
          (CHoldEffect *this,char *pszSprite,bool bSquare,CRGBA Color,bool bExplicitRender)

{
  CHoldEffect(this,pszSprite,bSquare,Color,bExplicitRender);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328b9c` | **CALL** | `` | `(ram, 0x452060, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bSquare | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| Color | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bExplicitRender | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHoldEffect * | 1 |
| pszSprite | char * | 1 |
| bSquare | bool | 1 |
| Color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| bExplicitRender | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328b90 | — |
| stmt_0 | StmtNode | call | 0x328b9c | 0 |
| expr_1 | ExprNode | None (ram, 0x452060, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328b9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328b9c | (ram, 0x452060, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 4), (register, 0x4020, 1)) |  | (ram, 0x452060, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328b9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b90\n0x328b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328b90 | 0x328b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b90\n0x328b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328b90 | 0x328b9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHoldEffect * |
| parameter | pszSprite | char * |
| parameter | bSquare | bool |
| parameter | Color | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | bExplicitRender | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x452060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHoldEffect["CHoldEffect"]
    CreateHoldEffect_caller["CreateHoldEffect"]
    CreateHoldEffect_caller --> CHoldEffect
    CHoldEffect_callee["CHoldEffect"]
    CHoldEffect -->|"call"| CHoldEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateHoldEffect` | `CWidget` | `0x473420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHoldEffect` | `CHoldEffect` | `0x452060` | `0x328b9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47348c` | CWidget::CreateHoldEffect | CWidget | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CHoldEffect::CHoldEffect | CHoldEffect | DATA | Yes | Yes |

## Class Context: `CHoldEffect`

```mermaid
classDiagram
    class CHoldEffect {
        CHoldEffect * m_pPrev
        CHoldEffect * m_pNext
        CSprite2d m_Sprite
        CRect m_RectScreen
        float m_fProgress
        UpdateAll()
        ~CHoldEffect()
        DrawAll()
        Draw()
        CHoldEffect()
    }
    note "No inheritance relations found"
```

