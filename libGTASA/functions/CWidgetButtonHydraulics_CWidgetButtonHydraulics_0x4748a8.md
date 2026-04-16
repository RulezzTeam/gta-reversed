# Function: `CWidgetButtonHydraulics`

> **Qualified Name:** `CWidgetButtonHydraulics::CWidgetButtonHydraulics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4748a8` |
| **Signature** | `void CWidgetButtonHydraulics(CWidgetButtonHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonHydraulics` |
| **Class** | `CWidgetButtonHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4748a8` .. `0x47491f` |

## Function Metadata

**Comment:**

WidgetButtonHydraulics.cpp:8
DWARF DIE: 325896
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonHydraulics(CWidgetButtonHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4748a8
 * Qualified namespace: CWidgetButtonHydraulics
 * Class / struct (namespace): CWidgetButtonHydraulics
 * Signature: void CWidgetButtonHydraulics(CWidgetButtonHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetButtonHydraulics * | CWidgetButtonHydraulics
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonHydraulics": ignoring overlapping field "m_eHydraulicState" */
/* WidgetButtonHydraulics.cpp:8
   DWARF DIE: 325896
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonHydraulics(CWidgetButtonHydraulics * this, char *
   pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetButtonHydraulics::CWidgetButtonHydraulics
          (CWidgetButtonHydraulics *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButton::CWidgetButton
            (&this->super_CWidgetButton,pszSprite,WidgetPos,1,0,HID_MAPPING_LOCK_HYDRAULICS);
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButtonHydraulics_00927568;
  CSprite2d::CSprite2d(&this->m_SpriteLock);
  *(undefined4 *)&(this->super_CWidgetButton).field_0xc4 = 0;
  this->m_bLocked = false;
  this->m_bHasHydraulics = false;
                    /* Begin: inline void Set(CVector2D * this, float withX, float withY) */
  (this->vCurrPoint).x = 0.0;
  (this->vCurrPoint).y = 0.0;
  this->fRadians = 3.1415927;
  this->fCurRadians = 3.1415927;
  (this->vCurrAnchor).x = 0.0;
  (this->vCurrAnchor).y = 0.0;
  CWidget::SetTexture((CWidget *)this,&this->m_SpriteLock,"lock",true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4748c4` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x100000db, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x4748c4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4748d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4748dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 4 | `0x4748dc` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x927568, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4748dc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4748dc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4748dc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4748dc` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 9 | `0x4748e0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x4748ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4748ec` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4748ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4748ec` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x4748f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x4748f0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4748f0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4748f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x4748f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x4748f4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4748f4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4748f4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4748f4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4748f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x4748f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40490fdb, 4)` | Store value to memory address |
| 25 | `0x4748f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x40490fdb, 4)` | Store value to memory address |
| 26 | `0x4748f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4748f8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4748fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x4748fc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4748fc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4748fc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4748fc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4748fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x47491c` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100000f3, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 35 | `0x47491c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x47491c` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x846e5a, 8)` | Direct copy/assignment of a value |
| 37 | `0x47491c` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 25 | 25 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| this | (register, 0x4000, 8) | ? | — | 162 | 190 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetButtonHydraulics * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4748a8 | — |
| stmt_0 | StmtNode | call | 0x4748c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x100000db, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x4748c4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4748d0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x4748dc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4748dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x927568, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4748dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4748dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4748dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4748dc | 8 |
| expr_17 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000023, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4748e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4748ec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4748ec | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4748ec | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0xc4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4748ec | 13 |
| expr_27 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4748f0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4748f0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4748f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0xc9, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4748f0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x4748f4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4748f4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4748f4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4748f4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4748f4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4748f4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x4748f8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40490fdb, 4) | — | — |
| stmt_50 | StmtNode | store | 0x4748f8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x40490fdb, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4748f8 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4748f8 | 27 |
| expr_55 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4748fc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4748fc | 29 |
| expr_59 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4748fc | 30 |
| expr_61 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4748fc | 31 |
| expr_63 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4748fc | 32 |
| expr_65 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4748fc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x47491c | 34 |
| expr_69 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100000f3, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_70 | StmtNode | return | 0x47491c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x47491c | 36 |
| expr_73 | ExprNode | (unique, 0x1000001b, 8) (const, 0x846e5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47491c | 37 |
| expr_75 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4748c4 | (ram, 0x31eaa0, 8)((unique, 0x100000db, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x55, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x100000db, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x4748c4 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4748d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 3 | 0x4748dc | *((unique, 0x10000083, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000e3, 8) | exact |
| 4 | 0x4748dc | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x927568, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x927568, 8) | inferred |
| 5 | 0x4748dc | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4748dc | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4748dc | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4748dc | (unique, 0x100000e3, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000023, 8) | inferred |
| 9 | 0x4748e0 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x4748ec | *((unique, 0x100000eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4) | exact |
| 11 | 0x4748ec | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4748ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0xc4, 8) | inferred |
| 13 | 0x4748ec | (unique, 0x100000eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x4748f0 | *((unique, 0x1000008b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1) | exact |
| 15 | 0x4748f0 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 16 | 0x4748f0 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0xc9, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0xc9, 8) | inferred |
| 17 | 0x4748f0 | *((unique, 0x10000093, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | exact |
| 18 | 0x4748f4 | *((unique, 0x100000a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | exact |
| 19 | 0x4748f4 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 20 | 0x4748f4 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4748f4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 22 | 0x4748f4 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4748f4 | *((unique, 0x100000b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4) | exact |
| 24 | 0x4748f8 | *((unique, 0xef00, 8)) = (const, 0x40490fdb, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40490fdb, 4) | exact |
| 25 | 0x4748f8 | *((unique, 0x73e00, 8)) = (const, 0x40490fdb, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x40490fdb, 4) | exact |
| 26 | 0x4748f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 27 | 0x4748f8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 28 | 0x4748fc | *((unique, 0x100000c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | exact |
| 29 | 0x4748fc | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 30 | 0x4748fc | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4748fc | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 32 | 0x4748fc | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4748fc | *((unique, 0x100000d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | exact |
| 34 | 0x47491c | (ram, 0x31c210, 8)((unique, 0x100000f3, 8), (unique, 0x23700, 8), (unique, 0x1000001b, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100000f3, 8), (unique, 0x23700, 8), ... | inferred |
| 35 | 0x47491c | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x47491c | (unique, 0x1000001b, 8) = copy((const, 0x846e5a, 8)) | (unique, 0x1000001b, 8) | (const, 0x846e5a, 8) | inferred |
| 37 | 0x47491c | (unique, 0x100000f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4748a8\n0x47491c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4748a8 | 0x47491c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4748a8\n0x47491f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4748a8 | 0x47491f | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetButtonHydraulics * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonHydraulics["CWidgetButtonHydraulics"]
    CWidgetButtonHydraulics_caller["CWidgetButtonHydraulics"]
    CWidgetButtonHydraulics_caller --> CWidgetButtonHydraulics
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonHydraulics -->|"call"| CWidgetButton_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetButtonHydraulics -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetButtonHydraulics -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonHydraulics` | `CWidgetButtonHydraulics` | `0x323ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x4748c4` | No | Yes | CWidgetButton |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4748e0` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x47491c` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e18` | — | — | DATA | No | Yes |
| `0x323adc` | CWidgetButtonHydraulics::CWidgetButtonHydraulics | CWidgetButtonHydraulics | COMPUTED_CALL | Yes | Yes |
| `0x86f600` | — | — | INDIRECTION | No | Yes |
| `0x8aacc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonHydraulics::CWidgetButtonHydraulics | CWidgetButtonHydraulics | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonHydraulics`

```mermaid
classDiagram
    class CWidgetButtonHydraulics {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonHydraulics()
        CWidgetButtonHydraulics()
        virtual Draw()
        virtual Update()
        virtual ~CWidgetButtonHydraulics()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927558`
