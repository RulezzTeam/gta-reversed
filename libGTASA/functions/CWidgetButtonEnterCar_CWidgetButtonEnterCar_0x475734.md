# Function: `CWidgetButtonEnterCar`

> **Qualified Name:** `CWidgetButtonEnterCar::CWidgetButtonEnterCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475734` |
| **Signature** | `void CWidgetButtonEnterCar(CWidgetButtonEnterCar * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonEnterCar` |
| **Class** | `CWidgetButtonEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x475734` .. `0x4757d7` |

## Function Metadata

**Comment:**

WidgetButtonEnterCar.cpp:18
DWARF DIE: 345636
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonEnterCar(CWidgetButtonEnterCar * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475734
 * Qualified namespace: CWidgetButtonEnterCar
 * Class / struct (namespace): CWidgetButtonEnterCar
 * Signature: void CWidgetButtonEnterCar(CWidgetButtonEnterCar * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * CALLEE: SetEnterCarVehicleType @ 0x4757d8 | CWidgetButtonEnterCar
 * TYPE: CWidgetButtonEnterCar * | CWidgetButtonEnterCar
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonEnterCar": ignoring overlapping field "m_fRadians" */
/* WidgetButtonEnterCar.cpp:18
   DWARF DIE: 345636
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonEnterCar(CWidgetButtonEnterCar * this, char *
   pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetButtonEnterCar::CWidgetButtonEnterCar
          (CWidgetButtonEnterCar *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  RwV3d local_30;
  
  CWidgetButton::CWidgetButton
            (&this->super_CWidgetButton,pszSprite,WidgetPos,1,0,HID_MAPPING_ENTER_CAR);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->m_RectDot).right = -1e+06;
  (this->m_RectDot).bottom = 1e+06;
  (this->m_RectDot).left = 1e+06;
  (this->m_RectDot).top = -1e+06;
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButtonEnterCar_00927fd0;
  CSprite2d::CSprite2d(&this->m_SpriteIndicator);
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector vecVehicle@[???] */
  (this->m_RectDot).bottom = 0.0;
  (this->m_RectDot).top = 0.0;
  (this->m_RectDot).right = 0.0;
  *(undefined8 *)&(this->super_CWidgetButton).field_0xc4 = 0;
  CWidget::SetTexture((CWidget *)this,&this->m_SpriteIndicator,"hud_arrow",true);
  local_30.x = 0.0;
  local_30.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_30.z = 0.0;
  SetEnterCarVehicleType(this,0,0,false,(CVector *)&local_30,-1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475734` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x475754` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x1000013c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2 | `0x475754` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x475768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x475770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 5 | `0x475770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 6 | `0x475770` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x475770` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x475770` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x475770` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x475770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 11 | `0x475770` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x475770` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x475770` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x475770` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x475770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 16 | `0x475778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x10000144, 8)` | Store value to memory address |
| 17 | `0x475778` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x927fd0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x475778` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x475778` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x475778` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x475778` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 22 | `0x47577c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x475794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x475794` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x475794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x475798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x475798` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x475798` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x475798` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x475798` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x475798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x47579c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x47579c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47579c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000009c, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x47579c` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x4757a0` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000154, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 37 | `0x4757a0` | **COPY** | `(unique, 0x1000003c, 8)` | `(const, 0x83dc84, 8)` | Direct copy/assignment of a value |
| 38 | `0x4757a0` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x4757bc` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 40 | `0x4757bc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x4757bc` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x4757c0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x4757c4` | **CALL** | `` | `(ram, 0x4757d8, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 44 | `0x4757c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4757c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4757c4` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 47 | `0x4757d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 96 | 274 | 178 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 26 | 26 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 212 | 268 | 56 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 212 | 212 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonEnterCar * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475734 | — |
| stmt_0 | StmtNode | assignment | 0x475734 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x475754 | 1 |
| expr_3 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x1000013c, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_4 | StmtNode | assignment | 0x475754 | 2 |
| expr_5 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x475768 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x475770 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0xc9742400, 4) | — | — |
| stmt_10 | StmtNode | store | 0x475770 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x49742400, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x475770 | 6 |
| expr_13 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x475770 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x475770 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x475770 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | store | 0x475770 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x49742400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x475770 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x475770 | 12 |
| expr_25 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x475770 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x475770 | 14 |
| expr_29 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x475770 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0xc9742400, 4) | — | — |
| stmt_32 | StmtNode | store | 0x475778 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x10000144, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x475778 | 17 |
| expr_35 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x927fd0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x475778 | 18 |
| expr_37 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x475778 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x475778 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x475778 | 21 |
| expr_43 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000044, 8) | — | — |
| stmt_44 | StmtNode | call | 0x47577c | 22 |
| expr_45 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | store | 0x475794 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x475794 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x475794 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | store | 0x475798 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x475798 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x475798 | 28 |
| expr_57 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x475798 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x475798 | 30 |
| expr_61 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x475798 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x47579c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47579c | 33 |
| expr_67 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47579c | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000009c, 8), (const, 0xc4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x47579c | 35 |
| expr_71 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4757a0 | 36 |
| expr_73 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000154, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_74 | StmtNode | assignment | 0x4757a0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000003c, 8) (const, 0x83dc84, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4757a0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4757bc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x4757bc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4757bc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4757c0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4757c4 | 43 |
| expr_87 | ExprNode | None (ram, 0x4757d8, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_88 | StmtNode | assignment | 0x4757c4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4757c4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4757c4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015c, 8) (register, 0x8, 8) | — | — |
| stmt_94 | StmtNode | return | 0x4757d4 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475734 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x475754 | (ram, 0x31eaa0, 8)((unique, 0x1000013c, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x5, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x1000013c, 8), (register, 0x4008, 8),... | inferred |
| 2 | 0x475754 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x475768 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 4 | 0x475770 | *((unique, 0x100000e4, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0xc9742400, 4) | exact |
| 5 | 0x475770 | *((unique, 0x10000104, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x49742400, 4) | exact |
| 6 | 0x475770 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 7 | 0x475770 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 8 | 0x475770 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 9 | 0x475770 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0xc, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0xc, 8) | inferred |
| 10 | 0x475770 | *((unique, 0x100000f4, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x49742400, 4) | exact |
| 11 | 0x475770 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 12 | 0x475770 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 13 | 0x475770 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 14 | 0x475770 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x4, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x4, 8) | inferred |
| 15 | 0x475770 | *((unique, 0x10000114, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0xc9742400, 4) | exact |
| 16 | 0x475778 | *((unique, 0x100000d4, 8)) = (unique, 0x10000144, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x10000144, 8) | exact |
| 17 | 0x475778 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x927fd0, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x927fd0, 8) | inferred |
| 18 | 0x475778 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x475778 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 20 | 0x475778 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 21 | 0x475778 | (unique, 0x10000144, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000044, 8) | inferred |
| 22 | 0x47577c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x475794 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x475794 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 25 | 0x475794 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0xc, 8) | inferred |
| 26 | 0x475798 | *((unique, 0x10000124, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 4) | exact |
| 27 | 0x475798 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 28 | 0x475798 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x4, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x4, 8) | inferred |
| 29 | 0x475798 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 30 | 0x475798 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 31 | 0x475798 | *((unique, 0x10000134, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | exact |
| 32 | 0x47579c | *((unique, 0x1000014c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 8) | exact |
| 33 | 0x47579c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x47579c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0xc4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000009c, 8), (const, 0xc4, 8) | inferred |
| 35 | 0x47579c | (unique, 0x1000014c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000014c, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x4757a0 | (ram, 0x31c210, 8)((unique, 0x10000154, 8), (unique, 0x23700, 8), (unique, 0x1000003c, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000154, 8), (unique, 0x23700, 8), ... | inferred |
| 37 | 0x4757a0 | (unique, 0x1000003c, 8) = copy((const, 0x83dc84, 8)) | (unique, 0x1000003c, 8) | (const, 0x83dc84, 8) | inferred |
| 38 | 0x4757a0 | (unique, 0x10000154, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x4757bc | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 40 | 0x4757bc | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x4757bc | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x4757c0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x4757c4 | (ram, 0x4757d8, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1), (unique, 0x1000015c, 8), (const, 0xffffffff, 4)) |  | (ram, 0x4757d8, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 44 | 0x4757c4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | inferred |
| 45 | 0x4757c4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x60, 4) | inferred |
| 46 | 0x4757c4 | (unique, 0x1000015c, 8) = cast((register, 0x8, 8)) | (unique, 0x1000015c, 8) | (register, 0x8, 8) | inferred |
| 47 | 0x4757d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475734\n0x4757d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475734 | 0x4757d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475734\n0x4757d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475734 | 0x4757d7 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonEnterCar * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x4757d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonEnterCar["CWidgetButtonEnterCar"]
    CWidgetButtonEnterCar_caller["CWidgetButtonEnterCar"]
    CWidgetButtonEnterCar_caller --> CWidgetButtonEnterCar
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonEnterCar -->|"call"| CWidgetButton_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetButtonEnterCar -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetButtonEnterCar -->|"call"| SetTexture_callee
    SetEnterCarVehicleType_callee["SetEnterCarVehicleType"]
    CWidgetButtonEnterCar -->|"call"| SetEnterCarVehicleType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x32aab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x475754` | No | Yes | CWidgetButton |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x47577c` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4757a0` | No | Yes | SetTexture |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x4757d8` | `0x4757c4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946608` | — | — | DATA | No | Yes |
| `0x32aabc` | CWidgetButtonEnterCar::CWidgetButtonEnterCar | CWidgetButtonEnterCar | COMPUTED_CALL | Yes | Yes |
| `0x86f748` | — | — | INDIRECTION | No | Yes |
| `0x8ab198` | — | — | DATA | No | Yes |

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
