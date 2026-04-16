# Function: `DrawText`

> **Qualified Name:** `MenuScreen::DrawText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4555a8` |
| **Signature** | `CVector2D DrawText(MenuScreen * this, GxtChar * pString, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4555a8` .. `0x4555db` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1299
DWARF DIE: 2cc565
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector2D DrawText(MenuScreen * this, GxtChar * pString, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4555a8
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: CVector2D DrawText(MenuScreen * this, GxtChar * pString, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawTextDirect @ 0x4552f8 | MenuScreen
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: TextAlign | TextAlign
 * TYPE: GxtChar * | GxtChar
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
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* MobileMenu.cpp:1299
   DWARF DIE: 2cc565
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector2D DrawText(MenuScreen * this, GxtChar * pString, TextAlign
   alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap)
    */

CVector2D __thiscall
MenuScreen::DrawText
          (MenuScreen *this,GxtChar *pString,TextAlign alignment,int style,CRGBA color,bool shadow,
          CVector2D position,CVector2D bounds,bool wrap)

{
  CVector2D CVar1;
  
  CVar1 = DrawTextDirect(this,pString,alignment,style,(CRGBA)((int)&stack0xfffffffffffffff0 + -4),
                         shadow,position,bounds,wrap,(int *)0x0);
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4555b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4555c0` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000019, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 2 | `0x4555cc` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 3 | `0x4555cc` | **SUBPIECE** | `(unique, 0x10000019, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4555cc` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 5 | `0x4555d8` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 6 | `0x4555d8` | **COPY** | `(VARIABLE, 0x0, 8)` | `(VARIABLE, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 27 | 59 | 32 |
| this | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |
| alignment | (register, 0x4010, 4) | ? | — | 27 | 27 | 0 |
| pString | (register, 0x4008, 8) | ? | — | 27 | 27 | 0 |
| color | (register, 0x4020, 4) | ? | — | — | — | — |
| style | (register, 0x4018, 4) | ? | — | 27 | 27 | 0 |
| position | (VARIABLE, 0x0, 8) | ? | — | 27 | 27 | 0 |
| shadow | (register, 0x4028, 1) | ? | — | 27 | 27 | 0 |
| wrap | (register, 0x4030, 1) | ? | — | 27 | 27 | 0 |
| bounds | (VARIABLE, 0x10, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| alignment | TextAlign | 1 |
| pString | GxtChar * | 1 |
| color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| style | int | 1 |
| position | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| shadow | bool | 1 |
| wrap | bool | 1 |
| bounds | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |
| position | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4555a8 | — |
| stmt_0 | StmtNode | assignment | 0x4555b0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4555c0 | 1 |
| expr_3 | ExprNode | (register, 0x4020, 4) (unique, 0x10000019, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4555cc | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x40... | — | — |
| stmt_6 | StmtNode | assignment | 0x4555cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4555cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 4) (register, 0x4020, 4) | — | — |
| stmt_10 | StmtNode | return | 0x4555d8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4555d8 | 6 |
| expr_13 | ExprNode | (VARIABLE, 0x0, 8) (VARIABLE, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4555b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x4555c0 | (register, 0x4020, 4) = (unique, 0x10000019, 4) + (const, 0xfffffffc, 4) | (register, 0x4020, 4) | (unique, 0x10000019, 4), (const, 0xfffffffc, 4) | exact |
| 2 | 0x4555cc | (VARIABLE, 0x0, 8) = (ram, 0x4552f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (unique, 0x10000029, 4), (register, 0x4028, 1), (VARIABLE, 0x0, 8), (VARIABLE, 0x10, 8), (register, 0x4030, 1), (const, 0x0, 8)) | (VARIABLE, 0x0, 8) | (ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 3 | 0x4555cc | (unique, 0x10000019, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000019, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 4 | 0x4555cc | (unique, 0x10000029, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000029, 4) | (register, 0x4020, 4) | inferred |
| 5 | 0x4555d8 | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 6 | 0x4555d8 | (VARIABLE, 0x0, 8) = copy((VARIABLE, 0x0, 8)) | (VARIABLE, 0x0, 8) | (VARIABLE, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4555a8\n0x4555d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4555a8 | 0x4555d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4555a8\n0x4555db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4555a8 | 0x4555db | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |
| parameter | alignment | TextAlign |
| parameter | pString | GxtChar * |
| parameter | color | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | style | int |
| parameter | position | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | shadow | bool |
| parameter | wrap | bool |
| parameter | bounds | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4552f8, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    DrawText["DrawText"]
    DrawTextDirect_callee["DrawTextDirect"]
    DrawText -->|"call"| DrawTextDirect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` | `0x4555cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e8a0` | — | — | INDIRECTION | No | Yes |
| `0x8a7590` | — | — | DATA | No | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
