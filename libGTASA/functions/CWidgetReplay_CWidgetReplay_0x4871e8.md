# Function: `CWidgetReplay`

> **Qualified Name:** `CWidgetReplay::CWidgetReplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4871e8` |
| **Signature** | `void CWidgetReplay(CWidgetReplay * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetReplay` |
| **Class** | `CWidgetReplay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x4871e8` .. `0x48726f` |

## Function Metadata

**Comment:**

WidgetReplay.cpp:16
DWARF DIE: 41a978
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetReplay(CWidgetReplay * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4871e8
 * Qualified namespace: CWidgetReplay
 * Class / struct (namespace): CWidgetReplay
 * Signature: void CWidgetReplay(CWidgetReplay * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetReplay * | CWidgetReplay
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetReplay.cpp:16
   DWARF DIE: 41a978
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetReplay(CWidgetReplay * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetReplay::CWidgetReplay(CWidgetReplay *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_18 [2];
  
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,0x402,HID_MAPPING_REPLAY);
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetReplay_0092ae28;
  CSprite2d::CSprite2d(&this->mSpriteCrossHairs);
  CRGBA::CRGBA((CRGBA *)&local_18[0].field_0,0xff,'\0','\0','\0');
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_18[0].field_0.red;
  (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_18[0].field_0.green;
  (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_18[0].field_0.blue;
  (this->super_CWidget).m_fExtraPaddingScale = 4.0;
  this->displayingRecordingTexture = false;
  this->ResponseWidgetActive = false;
  this->GangWidgetActive = false;
  this->waitingForSave = false;
  this->screenRecordingTouched = false;
  (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_18[0].field_0.alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487200` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x100001cb, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x487200` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x487200` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x487200` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x487200` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x487200` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x48720c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x487214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x100001d3, 8)` | Store value to memory address |
| 8 | `0x487214` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x92ae28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x487214` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x487214` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x487214` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 12 | `0x487218` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x487218` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x487218` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x487218` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x487218` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48721c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x487230` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100001e3, 8), (const, 0xff, 1), (const...` | Direct function call |
| 19 | `0x487230` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x487230` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x487230` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x487230` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x487230` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x487230` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 25 | `0x48723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (stack, 0xffffffffffffffe...` | Store value to memory address |
| 26 | `0x48723c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48723c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48723c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x48723c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x48723c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x48723c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x48723c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x487244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffe9, 1)` | Store value to memory address |
| 34 | `0x487244` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x487244` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000053, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x487244` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x487244` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x487244` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x487244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x487244` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x48724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffea, 1)` | Store value to memory address |
| 42 | `0x48724c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x48724c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000063, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x48724c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x48724c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x48724c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x48724c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x48724c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x487254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 50 | `0x487254` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x487254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x487258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x487258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x48725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x48725c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x48725c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0xb1, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x48725c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0xb2, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x48725c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0xb3, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x48725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x48725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x48725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x487260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffeb, 1)` | Store value to memory address |
| 63 | `0x487260` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x487260` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000093, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x487260` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x487260` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x487260` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x487260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000203, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x487260` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x48726c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 20 | 20 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |
| this | (register, 0x4000, 8) | ? | — | 201 | 257 | 56 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 182 | 182 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 182 | 183 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 183 | 184 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 66 | 184 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetReplay * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4871e8 | — |
| stmt_0 | StmtNode | call | 0x487200 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x100001cb, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x487200 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x487200 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe9, 1) (stack, 0xffffffffffffffe9, 1), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x487200 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffea, 1), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x487200 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffeb, 1), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x487200 | 5 |
| expr_11 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48720c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x487214 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x100001d3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x487214 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x92ae28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x487214 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x487214 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x487214 | 11 |
| expr_23 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_24 | StmtNode | call | 0x487218 | 12 |
| expr_25 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x487218 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x487218 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe9, 1) (stack, 0xffffffffffffffe9, 1), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x487218 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffea, 1), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x487218 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffeb, 1), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48721c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x487230 | 18 |
| expr_37 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100001e3, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x487230 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x487230 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffe9, 1) (stack, 0xffffffffffffffe9, 1), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x487230 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffea, 1), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x487230 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffeb, 1), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x487230 | 23 |
| expr_47 | ExprNode | (unique, 0x100001db, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x487230 | 24 |
| expr_49 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8) | — | — |
| stmt_50 | StmtNode | store | 0x48723c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (stack, 0xffffffffffffffe8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x48723c | 26 |
| expr_53 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48723c | 27 |
| expr_55 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48723c | 28 |
| expr_57 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48723c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8), (const, 0x55, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48723c | 30 |
| expr_61 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48723c | 31 |
| expr_63 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48723c | 32 |
| expr_65 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100000f3, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x487244 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffe9, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x487244 | 34 |
| expr_69 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x487244 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000053, 8), (const, 0x55, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x487244 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x487244 | 37 |
| expr_75 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x487244 | 38 |
| expr_77 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x487244 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f3, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x487244 | 40 |
| expr_81 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000163, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x48724c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffea, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x48724c | 42 |
| expr_85 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48724c | 43 |
| expr_87 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000063, 8), (const, 0x55, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48724c | 44 |
| expr_89 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48724c | 45 |
| expr_91 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48724c | 46 |
| expr_93 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48724c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fb, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x48724c | 48 |
| expr_97 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000173, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | store | 0x487254 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x487254 | 50 |
| expr_101 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x487254 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8), (const, 0x3c, 8) | — | — |
| stmt_104 | StmtNode | store | 0x487258 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x487258 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x48725c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x48725c | 55 |
| expr_111 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48725c | 56 |
| expr_113 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0xb1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48725c | 57 |
| expr_115 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0xb2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48725c | 58 |
| expr_117 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0xb3, 8) | — | — |
| stmt_118 | StmtNode | store | 0x48725c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x48725c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x48725c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | store | 0x487260 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffeb, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x487260 | 63 |
| expr_127 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x487260 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000093, 8), (const, 0x55, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x487260 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x487260 | 66 |
| expr_133 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x487260 | 67 |
| expr_135 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x487260 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000203, 8), (const, 0x3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x487260 | 69 |
| expr_139 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000183, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | return | 0x48726c | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487200 | (ram, 0x31a2f0, 8)((unique, 0x100001cb, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x402, 4), (const, 0x6c, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x100001cb, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x487200 | (stack, 0xffffffffffffffe8, 1) = indirect((stack, 0xffffffffffffffe8, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (const, 0x14, 4) | inferred |
| 2 | 0x487200 | (stack, 0xffffffffffffffe9, 1) = indirect((stack, 0xffffffffffffffe9, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffe9, 1) | (stack, 0xffffffffffffffe9, 1), (const, 0x14, 4) | inferred |
| 3 | 0x487200 | (stack, 0xffffffffffffffea, 1) = indirect((stack, 0xffffffffffffffea, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffea, 1), (const, 0x14, 4) | inferred |
| 4 | 0x487200 | (stack, 0xffffffffffffffeb, 1) = indirect((stack, 0xffffffffffffffeb, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffeb, 1), (const, 0x14, 4) | inferred |
| 5 | 0x487200 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x48720c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 7 | 0x487214 | *((unique, 0x100000a3, 8)) = (unique, 0x100001d3, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x100001d3, 8) | exact |
| 8 | 0x487214 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x92ae28, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x92ae28, 8) | inferred |
| 9 | 0x487214 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x487214 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x487214 | (unique, 0x100001d3, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000001b, 8) | inferred |
| 12 | 0x487218 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x487218 | (stack, 0xffffffffffffffe8, 1) = indirect((stack, 0xffffffffffffffe8, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (const, 0x29, 4) | inferred |
| 14 | 0x487218 | (stack, 0xffffffffffffffe9, 1) = indirect((stack, 0xffffffffffffffe9, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffe9, 1) | (stack, 0xffffffffffffffe9, 1), (const, 0x29, 4) | inferred |
| 15 | 0x487218 | (stack, 0xffffffffffffffea, 1) = indirect((stack, 0xffffffffffffffea, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffea, 1), (const, 0x29, 4) | inferred |
| 16 | 0x487218 | (stack, 0xffffffffffffffeb, 1) = indirect((stack, 0xffffffffffffffeb, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffeb, 1), (const, 0x29, 4) | inferred |
| 17 | 0x48721c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 18 | 0x487230 | (ram, 0x327980, 8)((unique, 0x100001e3, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x100001e3, 8), (const, 0xff, 1), (con... | inferred |
| 19 | 0x487230 | (stack, 0xffffffffffffffe8, 1) = indirect((stack, 0xffffffffffffffe8, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (const, 0x3b, 4) | inferred |
| 20 | 0x487230 | (stack, 0xffffffffffffffe9, 1) = indirect((stack, 0xffffffffffffffe9, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffffe9, 1) | (stack, 0xffffffffffffffe9, 1), (const, 0x3b, 4) | inferred |
| 21 | 0x487230 | (stack, 0xffffffffffffffea, 1) = indirect((stack, 0xffffffffffffffea, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffea, 1), (const, 0x3b, 4) | inferred |
| 22 | 0x487230 | (stack, 0xffffffffffffffeb, 1) = indirect((stack, 0xffffffffffffffeb, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffeb, 1), (const, 0x3b, 4) | inferred |
| 23 | 0x487230 | (unique, 0x100001db, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001db, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 24 | 0x487230 | (unique, 0x100001e3, 8) = cast((unique, 0x100001db, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8) | inferred |
| 25 | 0x48723c | *((unique, 0x1000012b, 8)) = (stack, 0xffffffffffffffe8, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (stack, 0xfffffffffffff... | exact |
| 26 | 0x48723c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x48723c | (unique, 0x1000004b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x48723c | (unique, 0x100000ab, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x48723c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8), (const, 0x55, 8) | inferred |
| 30 | 0x48723c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 31 | 0x48723c | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 32 | 0x48723c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 4)) | (unique, 0x100001eb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 4) | inferred |
| 33 | 0x487244 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffe9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffe9, 1) | exact |
| 34 | 0x487244 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x487244 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x55, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000053, 8), (const, 0x55, 8) | inferred |
| 36 | 0x487244 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 37 | 0x487244 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 38 | 0x487244 | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 39 | 0x487244 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f3, 8), (const, 0x1, 8) | inferred |
| 40 | 0x487244 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 4)) | (unique, 0x100001f3, 8) | (unique, 0x10000163, 8), (const, 0x0, 4) | inferred |
| 41 | 0x48724c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffea, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffea, 1) | exact |
| 42 | 0x48724c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x48724c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x55, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000063, 8), (const, 0x55, 8) | inferred |
| 44 | 0x48724c | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 45 | 0x48724c | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x48724c | (unique, 0x10000173, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 47 | 0x48724c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fb, 8), (const, 0x2, 8) | inferred |
| 48 | 0x48724c | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 4)) | (unique, 0x100001fb, 8) | (unique, 0x10000173, 8), (const, 0x0, 4) | inferred |
| 49 | 0x487254 | *((unique, 0xc000, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40800000, 4) | exact |
| 50 | 0x487254 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x487254 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8), (const, 0x3c, 8) | inferred |
| 52 | 0x487258 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 53 | 0x487258 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 54 | 0x48725c | *((unique, 0x100001ab, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1) | exact |
| 55 | 0x48725c | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 56 | 0x48725c | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb1, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0xb1, 8) | inferred |
| 57 | 0x48725c | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb2, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0xb2, 8) | inferred |
| 58 | 0x48725c | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb3, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0xb3, 8) | inferred |
| 59 | 0x48725c | *((unique, 0x100001b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | exact |
| 60 | 0x48725c | *((unique, 0x100001bb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1) | exact |
| 61 | 0x48725c | *((unique, 0x100001c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | exact |
| 62 | 0x487260 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffeb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffeb, 1) | exact |
| 63 | 0x487260 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x487260 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x55, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000093, 8), (const, 0x55, 8) | inferred |
| 65 | 0x487260 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 66 | 0x487260 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 67 | 0x487260 | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 68 | 0x487260 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000203, 8), (const, 0x3, 8) | inferred |
| 69 | 0x487260 | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 4)) | (unique, 0x10000203, 8) | (unique, 0x10000183, 8), (const, 0x0, 4) | inferred |
| 70 | 0x48726c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined1 | local | 0 | 0 | 0 |
| -23 | local_17 | undefined1 | local | 0 | 0 | 0 |
| -22 | local_16 | undefined1 | local | 0 | 0 | 0 |
| -21 | local_15 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4871e8\n0x48726c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4871e8 | 0x48726c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4871e8\n0x48726f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4871e8 | 0x48726f | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetReplay * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001bb, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetReplay["CWidgetReplay"]
    CWidgetReplay_caller["CWidgetReplay"]
    CWidgetReplay_caller --> CWidgetReplay
    CWidget_callee["CWidget"]
    CWidgetReplay -->|"call"| CWidget_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetReplay -->|"call"| CSprite2d_callee
    CRGBA_callee["CRGBA"]
    CWidgetReplay -->|"call"| CRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetReplay` | `CWidgetReplay` | `0x321d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x487200` | No | Yes | CWidget |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x487218` | No | Yes | CSprite2d |
| `CRGBA` | `CRGBA` | `0x327980` | `0x487230` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f70` | — | — | DATA | No | Yes |
| `0x321d8c` | CWidgetReplay::CWidgetReplay | CWidgetReplay | COMPUTED_CALL | Yes | Yes |
| `0x8700d0` | — | — | INDIRECTION | No | Yes |
| `0x8ada58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetReplay::CWidgetReplay | CWidgetReplay | WRITE | Yes | Yes |

## Class Context: `CWidgetReplay`

```mermaid
classDiagram
    class CWidgetReplay {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetReplay()
        CWidgetReplay()
        virtual Update()
        ForceStopRecording()
        virtual OnReleasedTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ae18`
