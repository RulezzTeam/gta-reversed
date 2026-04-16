# Function: `CWidgetPlayerInfo`

> **Qualified Name:** `CWidgetPlayerInfo::CWidgetPlayerInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47cce0` |
| **Signature** | `void CWidgetPlayerInfo(CWidgetPlayerInfo * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x47cce0` .. `0x47cd97` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:40
DWARF DIE: 39c6cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetPlayerInfo(CWidgetPlayerInfo * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47cce0
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: void CWidgetPlayerInfo(CWidgetPlayerInfo * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CreateHoldEffect @ 0x320ce0 | CWidget
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WidgetPlayerInfo.cpp:40
   DWARF DIE: 39c6cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetPlayerInfo(CWidgetPlayerInfo * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetPlayerInfo::CWidgetPlayerInfo
          (CWidgetPlayerInfo *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CRGBA aCStack_28 [2];
  
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,0x402,HID_MAPPING_VITAL_STATS);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->m_RectWeapon).right = -1e+06;
  (this->m_RectWeapon).bottom = 1e+06;
  (this->m_RectWeapon).left = 1e+06;
  (this->m_RectWeapon).top = -1e+06;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetPlayerInfo_00929268;
  CSprite2d::CSprite2d(&this->m_SpriteSwipe);
  *(undefined8 *)&(this->super_CWidget).field_0xa4 = 0;
  this->m_fSwipeLeftTime = 0.0;
  this->m_fSwipeRightTime = 0.0;
  CWidget::SetTexture(&this->super_CWidget,&this->m_SpriteSwipe,"SwipeArrow",true);
  CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,0xff);
  CWidget::CreateHoldEffect(&this->super_CWidget,"SquareTick",true,(RwRGBA)SUB84(aCStack_28,0),true)
  ;
  (this->super_CWidget).m_fHoldEffectPeriod = 0.5;
  this->m_bAltDrawingMode = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47ccfc` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000135, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x47ccfc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47cd10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47cd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 4 | `0x47cd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 5 | `0x47cd18` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47cd18` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47cd18` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47cd18` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47cd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 10 | `0x47cd18` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47cd18` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47cd18` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47cd18` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47cd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 15 | `0x47cd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x1000013d, 8)` | Store value to memory address |
| 16 | `0x47cd20` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x929268, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47cd20` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47cd20` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47cd20` | **CAST** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 20 | `0x47cd24` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x47cd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x47cd3c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x47cd3c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000085, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47cd3c` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 25 | `0x47cd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x47cd40` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47cd40` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47cd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x47cd44` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000014d, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 30 | `0x47cd44` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x83e1c4, 8)` | Direct copy/assignment of a value |
| 31 | `0x47cd44` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x47cd48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x47cd5c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 34 | `0x47cd6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x47cd78` | **CALL** | `` | `(ram, 0x320ce0, 8), (unique, 0x10000159, 8), (unique, 0x1000004d, 8),...` | Direct function call |
| 36 | `0x47cd78` | **SUBPIECE** | `(unique, 0x10000155, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x47cd78` | **COPY** | `(unique, 0x1000004d, 8)` | `(const, 0x83e1cf, 8)` | Direct copy/assignment of a value |
| 38 | `0x47cd78` | **CAST** | `(register, 0x4018, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| 39 | `0x47cd78` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x47cd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 41 | `0x47cd80` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x47cd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x47cd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x47cd84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x47cd94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 281 | 316 | 35 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 26 | 26 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetPlayerInfo * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47cce0 | — |
| stmt_0 | StmtNode | call | 0x47ccfc | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000135, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x47ccfc | 1 |
| expr_3 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47cd10 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x47cd18 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0xc9742400, 4) | — | — |
| stmt_8 | StmtNode | store | 0x47cd18 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x49742400, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47cd18 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47cd18 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47cd18 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47cd18 | 8 |
| expr_17 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | store | 0x47cd18 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x49742400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47cd18 | 10 |
| expr_21 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47cd18 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47cd18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47cd18 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x47cd18 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_30 | StmtNode | store | 0x47cd20 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47cd20 | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x929268, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47cd20 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47cd20 | 18 |
| expr_37 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47cd20 | 19 |
| expr_39 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000055, 8) | — | — |
| stmt_40 | StmtNode | call | 0x47cd24 | 20 |
| expr_41 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | store | 0x47cd3c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47cd3c | 22 |
| expr_45 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47cd3c | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000085, 8), (const, 0xa4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47cd3c | 24 |
| expr_49 | ExprNode | (unique, 0x10000145, 8) (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | store | 0x47cd40 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x47cd40 | 26 |
| expr_53 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47cd40 | 27 |
| expr_55 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x47cd40 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x47cd44 | 29 |
| expr_59 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000014d, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_60 | StmtNode | assignment | 0x47cd44 | 30 |
| expr_61 | ExprNode | (unique, 0x10000045, 8) (const, 0x83e1c4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47cd44 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x47cd48 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x47cd5c | 33 |
| expr_67 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_68 | StmtNode | assignment | 0x47cd6c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x47cd78 | 35 |
| expr_71 | ExprNode | None (ram, 0x320ce0, 8), (unique, 0x10000159, 8), (unique, 0x1000004d, 8), (c... | — | — |
| stmt_72 | StmtNode | assignment | 0x47cd78 | 36 |
| expr_73 | ExprNode | (unique, 0x10000155, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47cd78 | 37 |
| expr_75 | ExprNode | (unique, 0x1000004d, 8) (const, 0x83e1cf, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x47cd78 | 38 |
| expr_77 | ExprNode | (register, 0x4018, 4) (unique, 0x10000155, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47cd78 | 39 |
| expr_79 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x47cd80 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47cd80 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47cd80 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0xa0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x47cd84 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x47cd84 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x47cd94 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47ccfc | (ram, 0x31a2f0, 8)((unique, 0x10000135, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x402, 4), (const, 0xe, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000135, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x47ccfc | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47cd10 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 3 | 0x47cd18 | *((unique, 0x100000ed, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0xc9742400, 4) | exact |
| 4 | 0x47cd18 | *((unique, 0x1000010d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x49742400, 4) | exact |
| 5 | 0x47cd18 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 6 | 0x47cd18 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x47cd18 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 8 | 0x47cd18 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0xc, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (const, 0xc, 8) | inferred |
| 9 | 0x47cd18 | *((unique, 0x100000fd, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x49742400, 4) | exact |
| 10 | 0x47cd18 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 11 | 0x47cd18 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47cd18 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 13 | 0x47cd18 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x4, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x4, 8) | inferred |
| 14 | 0x47cd18 | *((unique, 0x1000011d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0xc9742400, 4) | exact |
| 15 | 0x47cd20 | *((unique, 0x100000cd, 8)) = (unique, 0x1000013d, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x1000013d, 8) | exact |
| 16 | 0x47cd20 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x929268, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x929268, 8) | inferred |
| 17 | 0x47cd20 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x47cd20 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x47cd20 | (unique, 0x1000013d, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000055, 8) | inferred |
| 20 | 0x47cd24 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x47cd3c | *((unique, 0x10000145, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x0, 8) | exact |
| 22 | 0x47cd3c | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x47cd3c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000085, 8), (const, 0xa4, 8) | inferred |
| 24 | 0x47cd3c | (unique, 0x10000145, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000145, 8) | (unique, 0xcb00, 8) | inferred |
| 25 | 0x47cd40 | *((unique, 0x10000125, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 4) | exact |
| 26 | 0x47cd40 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 27 | 0x47cd40 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 28 | 0x47cd40 | *((unique, 0x1000012d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4) | exact |
| 29 | 0x47cd44 | (ram, 0x31c210, 8)((unique, 0x1000014d, 8), (unique, 0x23700, 8), (unique, 0x10000045, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000014d, 8), (unique, 0x23700, 8), ... | inferred |
| 30 | 0x47cd44 | (unique, 0x10000045, 8) = copy((const, 0x83e1c4, 8)) | (unique, 0x10000045, 8) | (const, 0x83e1c4, 8) | inferred |
| 31 | 0x47cd44 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x47cd48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 33 | 0x47cd5c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 34 | 0x47cd6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 35 | 0x47cd78 | (ram, 0x320ce0, 8)((unique, 0x10000159, 8), (unique, 0x1000004d, 8), (const, 0x1, 1), (register, 0x4018, 4), (const, 0x1, 1)) |  | (ram, 0x320ce0, 8), (unique, 0x10000159, 8), (unique, 0x1000004d, 8... | inferred |
| 36 | 0x47cd78 | (unique, 0x10000155, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000155, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 37 | 0x47cd78 | (unique, 0x1000004d, 8) = copy((const, 0x83e1cf, 8)) | (unique, 0x1000004d, 8) | (const, 0x83e1cf, 8) | inferred |
| 38 | 0x47cd78 | (register, 0x4018, 4) = cast((unique, 0x10000155, 4)) | (register, 0x4018, 4) | (unique, 0x10000155, 4) | inferred |
| 39 | 0x47cd78 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x47cd80 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 41 | 0x47cd80 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x47cd80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0xa0, 8) | inferred |
| 43 | 0x47cd84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 44 | 0x47cd84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 45 | 0x47cd94 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47cce0\n0x47cd94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47cce0 | 0x47cd94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47cce0\n0x47cd97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47cce0 | 0x47cd97 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPlayerInfo * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0x1000010d, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| global_write | addr: (unique, 0x1000011d, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x10000145, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| global_write | addr: (unique, 0x1000012d, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x320ce0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetPlayerInfo["CWidgetPlayerInfo"]
    CWidgetPlayerInfo_caller["CWidgetPlayerInfo"]
    CWidgetPlayerInfo_caller --> CWidgetPlayerInfo
    CWidget_callee["CWidget"]
    CWidgetPlayerInfo -->|"call"| CWidget_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetPlayerInfo -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetPlayerInfo -->|"call"| SetTexture_callee
    CRGBA_callee["CRGBA"]
    CWidgetPlayerInfo -->|"call"| CRGBA_callee
    CreateHoldEffect_callee["CreateHoldEffect"]
    CWidgetPlayerInfo -->|"call"| CreateHoldEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x323a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x47ccfc` | No | Yes | CWidget |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x47cd24` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x47cd44` | No | Yes | SetTexture |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47cd5c` | No | Yes | CRGBA |
| `CreateHoldEffect` | `CWidget` | `0x320ce0` | `0x47cd78` | No | Yes | CreateHoldEffect |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942db0` | — | — | DATA | No | Yes |
| `0x323a0c` | CWidgetPlayerInfo::CWidgetPlayerInfo | CWidgetPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x86fad8` | — | — | INDIRECTION | No | Yes |
| `0x8ac170` | — | — | DATA | No | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`
