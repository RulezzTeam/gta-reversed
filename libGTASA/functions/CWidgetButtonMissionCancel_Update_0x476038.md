# Function: `Update`

> **Qualified Name:** `CWidgetButtonMissionCancel::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x476038` |
| **Signature** | `void Update(CWidgetButtonMissionCancel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonMissionCancel` |
| **Class** | `CWidgetButtonMissionCancel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x476038` .. `0x47616b` |

## Function Metadata

**Comment:**

WidgetButtonMissionCancel.cpp:9
DWARF DIE: 354bf3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonMissionCancel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x476038
 * Qualified namespace: CWidgetButtonMissionCancel
 * Class / struct (namespace): CWidgetButtonMissionCancel
 * Signature: void Update(CWidgetButtonMissionCancel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: CWidgetButtonMissionCancel * | CWidgetButtonMissionCancel
 * TYPE: Char * | Char
 * TYPE: float * | float
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonMissionCancel.cpp:9
   DWARF DIE: 354bf3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonMissionCancel * this) */

void __thiscall CWidgetButtonMissionCancel::Update(CWidgetButtonMissionCancel *this)

{
  float *fOriginX;
  float *fOriginY;
  float *fScaleX;
  float *fScaleY;
  CSprite2d *Sprite;
  Char *__s1;
  int iVar1;
  CRunningScript *pCVar2;
  
  CWidgetButton::Update(&this->super_CWidgetButton);
  fOriginX = &(this->super_CWidgetButton).super_CWidget.m_fOriginX;
  fOriginY = &(this->super_CWidgetButton).super_CWidget.m_fOriginY;
  fScaleX = &(this->super_CWidgetButton).super_CWidget.m_fScaleX;
  fScaleY = &(this->super_CWidgetButton).super_CWidget.m_fScaleY;
  CTouchInterface::GetWidgetPosition
            (WIDGET_POSITION_MISSION_START_AND_MISSION_CANCEL,fOriginX,fOriginY,fScaleX,fScaleY);
  Sprite = &(this->super_CWidgetButton).super_CWidget.m_Sprite;
  CWidget::SetTexture((CWidget *)this,Sprite,"hud_x",false);
  pCVar2 = CTheScripts::pActiveScripts;
  if (CTheScripts::pActiveScripts != (CRunningScript *)0x0) {
    __s1 = CTheScripts::pActiveScripts->ScriptName;
    iVar1 = strcmp((char *)__s1,"bball");
    if ((((iVar1 == 0) || (iVar1 = strcmp((char *)__s1,"bbchal"), iVar1 == 0)) ||
        (iVar1 = strcmp((char *)__s1,"shrange"), iVar1 == 0)) &&
       (CWidget::SetTexture((CWidget *)this,Sprite,"hud_drop_jetpack",false),
       pCVar2 = CTheScripts::pActiveScripts, CTheScripts::pActiveScripts == (CRunningScript *)0x0))
    {
      return;
    }
    iVar1 = strcmp((char *)pCVar2->ScriptName,"shrange");
    if (iVar1 == 0) {
      CTouchInterface::GetWidgetPosition
                (WIDGET_POSITION_ENTER_CAR,fOriginX,fOriginY,fScaleX,fScaleY);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476058` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x10000173, 8)` | Direct function call |
| 1 | `0x476058` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x476058` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x47605c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47605c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47605c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x476060` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x476060` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x476060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f3, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x476064` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x476064` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x476064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000103, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x476068` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x476068` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x476068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000113, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x476080` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x26, 4), (unique, 0x23700, 8), (unique, ...` | Direct function call |
| 16 | `0x476080` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x476084` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x476084` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x476084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000123, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47609c` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000017b, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 21 | `0x47609c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x47609c` | **COPY** | `(unique, 0x1000005b, 8)` | `(const, 0x83ce55, 8)` | Direct copy/assignment of a value |
| 23 | `0x47609c` | **COPY** | `(unique, 0x1000015b, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 24 | `0x47609c` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x4760ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4760ac` | **CBRANCH** | `` | `(ram, 0x476124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4760b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4760c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000183, 8), (unique, 0x10000063, 8)` | Direct function call |
| 29 | `0x4760c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4760c0` | **COPY** | `(unique, 0x10000063, 8)` | `(const, 0x83dd21, 8)` | Direct copy/assignment of a value |
| 31 | `0x4760c0` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x4760c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x4760c4` | **CBRANCH** | `` | `(ram, 0x4760f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4760d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000018b, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 35 | `0x4760d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4760d4` | **COPY** | `(unique, 0x1000006b, 8)` | `(const, 0x83dd27, 8)` | Direct copy/assignment of a value |
| 37 | `0x4760d4` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x4760d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x4760d8` | **CBRANCH** | `` | `(ram, 0x4760f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4760e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000193, 8), (unique, 0x10000073, 8)` | Direct function call |
| 41 | `0x4760e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4760e8` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x83dd2e, 8)` | Direct copy/assignment of a value |
| 43 | `0x4760e8` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x4760ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x4760ec` | **CBRANCH** | `` | `(ram, 0x476110, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4760ec` | **COPY** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8)` | Direct copy/assignment of a value |
| 47 | `0x4760f0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x476104` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000019b, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 49 | `0x476104` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x476104` | **COPY** | `(unique, 0x10000053, 8)` | `(const, 0x83cdfd, 8)` | Direct copy/assignment of a value |
| 51 | `0x476104` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x47610c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x47610c` | **CBRANCH** | `` | `(ram, 0x476124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x47610c` | **COPY** | `(unique, 0x1000016b, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 55 | `0x476110` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000163, 8), (unique, 0x1000016b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x476110` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x476114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x47611c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100001a3, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 59 | `0x47611c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x47611c` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x83dd2e, 8)` | Direct copy/assignment of a value |
| 61 | `0x47611c` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x476120` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x476120` | **CBRANCH** | `` | `(ram, 0x476140, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x476124` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x47613c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x47613c` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 67 | `0x47613c` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 68 | `0x47613c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x476168` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 70 | `0x476168` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x476168` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x476168` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 123 | 124 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 136 | 137 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 149 | 150 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 186 | 187 | 1 |
| pCVar2 | (unique, 0x1000015b, 8) | ? | — | 643 | 644 | 1 |
| pCVar2 | (unique, 0x10000163, 8) | ? | — | 445 | 644 | 199 |
| pCVar2 | (unique, 0x1000016b, 8) | ? | — | 445 | 645 | 200 |
| pCVar2 | (register, 0x40d8, 8) | ? | — | 445 | 627 | 182 |
| Sprite | (unique, 0x23700, 8) | ? | — | 98 | 642 | 544 |
| this | (register, 0x4000, 8) | ? | — | 616 | 651 | 35 |
| __s1 | (unique, 0x23700, 8) | ? | — | 626 | 650 | 24 |
| fScaleX | (unique, 0x23700, 8) | ? | — | 77 | 640 | 563 |
| fScaleY | (unique, 0x23700, 8) | ? | — | 77 | 641 | 564 |
| fOriginX | (unique, 0x23700, 8) | ? | — | 77 | 638 | 561 |
| fOriginY | (unique, 0x23700, 8) | ? | — | 77 | 639 | 562 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonMissionCancel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x40d8, 8) | 0x476110 | PTRSUB@0x476114 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 43

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x476038 | — |
| block_1 | BlockNode | B1 | 0x4760b0 | — |
| block_2 | BlockNode | B2 | 0x4760c8 | — |
| block_3 | BlockNode | B3 | 0x4760dc | — |
| block_4 | BlockNode | B4 | 0x4760f0 | — |
| block_5 | BlockNode | B5 | 0x476124 | — |
| block_6 | BlockNode | B6 | 0x476110 | — |
| block_7 | BlockNode | B7 | 0x476140 | — |
| block_8 | BlockNode | B8 | 0x476124 | — |
| stmt_0 | StmtNode | call | 0x476058 | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x10000173, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x476058 | 1 |
| expr_3 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x476058 | 2 |
| expr_5 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47605c | 3 |
| expr_7 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47605c | 4 |
| expr_9 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47605c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e3, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x476060 | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x476060 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x476060 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f3, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x476064 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x476064 | 10 |
| expr_21 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x476064 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000103, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x476068 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x476068 | 13 |
| expr_27 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x476068 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000113, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | call | 0x476080 | 15 |
| expr_31 | ExprNode | None (ram, 0x31a250, 8), (const, 0x26, 4), (unique, 0x23700, 8), (unique, 0x2... | — | — |
| stmt_32 | StmtNode | assignment | 0x476080 | 16 |
| expr_33 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x476084 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x476084 | 18 |
| expr_37 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x476084 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000123, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | call | 0x47609c | 20 |
| expr_41 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000017b, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_42 | StmtNode | assignment | 0x47609c | 21 |
| expr_43 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x62, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47609c | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (const, 0x83ce55, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47609c | 23 |
| expr_47 | ExprNode | (unique, 0x1000015b, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47609c | 24 |
| expr_49 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4760ac | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4760ac | 26 |
| expr_53 | ExprNode | None (ram, 0x476124, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4760b0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4760c0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000183, 8), (unique, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x4760c0 | 29 |
| expr_59 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x7b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4760c0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000063, 8) (const, 0x83dd21, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4760c0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000183, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4760c4 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4760c4 | 33 |
| expr_67 | ExprNode | None (ram, 0x4760f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x4760d4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x1000018b, 8), (unique, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x4760d4 | 35 |
| expr_71 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x88, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4760d4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006b, 8) (const, 0x83dd27, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4760d4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4760d8 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4760d8 | 39 |
| expr_79 | ExprNode | None (ram, 0x4760f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | call | 0x4760e8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000193, 8), (unique, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x4760e8 | 41 |
| expr_83 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x95, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4760e8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000073, 8) (const, 0x83dd2e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4760e8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000193, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4760ec | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4760ec | 45 |
| expr_91 | ExprNode | None (ram, 0x476110, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4760ec | 46 |
| expr_93 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4760f0 | 47 |
| expr_95 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_96 | StmtNode | call | 0x476104 | 48 |
| expr_97 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000019b, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x476104 | 49 |
| expr_99 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x476104 | 50 |
| expr_101 | ExprNode | (unique, 0x10000053, 8) (const, 0x83cdfd, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x476104 | 51 |
| expr_103 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x47610c | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x47610c | 53 |
| expr_107 | ExprNode | None (ram, 0x476124, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x47610c | 54 |
| expr_109 | ExprNode | (unique, 0x1000016b, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x476110 | 55 |
| expr_111 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000163, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x476110 | 56 |
| expr_113 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x476114 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | call | 0x47611c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100001a3, 8), (unique, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x47611c | 59 |
| expr_119 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xba, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47611c | 60 |
| expr_121 | ExprNode | (unique, 0x1000007b, 8) (const, 0x83dd2e, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x47611c | 61 |
| expr_123 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x476120 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x476120 | 63 |
| expr_127 | ExprNode | None (ram, 0x476140, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x476124 | 64 |
| expr_129 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_130 | StmtNode | return | 0x47613c | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x47613c | 66 |
| expr_133 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x47613c | 67 |
| expr_135 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_136 | StmtNode | return | 0x47613c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x476168 | 69 |
| expr_139 | ExprNode | None (ram, 0x31a250, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_140 | StmtNode | return | 0x476168 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x476168 | 71 |
| expr_143 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x105, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x476168 | 72 |
| expr_145 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476058 | (ram, 0x3226b0, 8)((unique, 0x10000173, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x10000173, 8) | inferred |
| 1 | 0x476058 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2a, 4) | inferred |
| 2 | 0x476058 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x47605c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47605c | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47605c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e3, 8), (const, 0x18, 8) | inferred |
| 6 | 0x476060 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x476060 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 8 | 0x476060 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f3, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x476064 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x476064 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 11 | 0x476064 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000103, 8), (const, 0x20, 8) | inferred |
| 12 | 0x476068 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x476068 | (unique, 0x10000113, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 14 | 0x476068 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x10000113, 8), (const, 0x24, 8) | inferred |
| 15 | 0x476080 | (ram, 0x31a250, 8)((const, 0x26, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (const, 0x26, 4), (unique, 0x23700, 8), (unique... | inferred |
| 16 | 0x476080 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4d, 4) | inferred |
| 17 | 0x476084 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x476084 | (unique, 0x10000123, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 19 | 0x476084 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000123, 8), (const, 0x10, 8) | inferred |
| 20 | 0x47609c | (ram, 0x31c210, 8)((unique, 0x1000017b, 8), (unique, 0x23700, 8), (unique, 0x1000005b, 8), (const, 0x0, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000017b, 8), (unique, 0x23700, 8), ... | inferred |
| 21 | 0x47609c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x62, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x62, 4) | inferred |
| 22 | 0x47609c | (unique, 0x1000005b, 8) = copy((const, 0x83ce55, 8)) | (unique, 0x1000005b, 8) | (const, 0x83ce55, 8) | inferred |
| 23 | 0x47609c | (unique, 0x1000015b, 8) = copy((ram, 0xaa2028, 8)) | (unique, 0x1000015b, 8) | (ram, 0xaa2028, 8) | inferred |
| 24 | 0x47609c | (unique, 0x1000017b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x4760ac | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4760ac | if ((unique, 0x31600, 1)) goto (ram, 0x476124, 1) |  | (ram, 0x476124, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x4760b0 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 28 | 0x4760c0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000183, 8), (unique, 0x10000063, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000183, 8), (unique, 0x10000063, 8) | inferred |
| 29 | 0x4760c0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x7b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x7b, 4) | inferred |
| 30 | 0x4760c0 | (unique, 0x10000063, 8) = copy((const, 0x83dd21, 8)) | (unique, 0x10000063, 8) | (const, 0x83dd21, 8) | inferred |
| 31 | 0x4760c0 | (unique, 0x10000183, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000183, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x4760c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4760c4 | if ((unique, 0x31500, 1)) goto (ram, 0x4760f0, 1) |  | (ram, 0x4760f0, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x4760d4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x1000018b, 8), (unique, 0x1000006b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x1000018b, 8), (unique, 0x1000006b, 8) | inferred |
| 35 | 0x4760d4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x88, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x88, 4) | inferred |
| 36 | 0x4760d4 | (unique, 0x1000006b, 8) = copy((const, 0x83dd27, 8)) | (unique, 0x1000006b, 8) | (const, 0x83dd27, 8) | inferred |
| 37 | 0x4760d4 | (unique, 0x1000018b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018b, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x4760d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x4760d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4760f0, 1) |  | (ram, 0x4760f0, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x4760e8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000193, 8), (unique, 0x10000073, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000193, 8), (unique, 0x10000073, 8) | inferred |
| 41 | 0x4760e8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x95, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x95, 4) | inferred |
| 42 | 0x4760e8 | (unique, 0x10000073, 8) = copy((const, 0x83dd2e, 8)) | (unique, 0x10000073, 8) | (const, 0x83dd2e, 8) | inferred |
| 43 | 0x4760e8 | (unique, 0x10000193, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000193, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x4760ec | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 45 | 0x4760ec | if ((unique, 0x31300, 1)) goto (ram, 0x476110, 1) |  | (ram, 0x476110, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x4760ec | (unique, 0x10000163, 8) = copy((unique, 0x1000015b, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8) | inferred |
| 47 | 0x4760f0 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 48 | 0x476104 | (ram, 0x31c210, 8)((unique, 0x1000019b, 8), (unique, 0x23700, 8), (unique, 0x10000053, 8), (const, 0x0, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000019b, 8), (unique, 0x23700, 8), ... | inferred |
| 49 | 0x476104 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa5, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa5, 4) | inferred |
| 50 | 0x476104 | (unique, 0x10000053, 8) = copy((const, 0x83cdfd, 8)) | (unique, 0x10000053, 8) | (const, 0x83cdfd, 8) | inferred |
| 51 | 0x476104 | (unique, 0x1000019b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x47610c | (unique, 0x31600, 1) = int_equal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 53 | 0x47610c | if ((unique, 0x31600, 1)) goto (ram, 0x476124, 1) |  | (ram, 0x476124, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x47610c | (unique, 0x1000016b, 8) = copy((ram, 0xaa2028, 8)) | (unique, 0x1000016b, 8) | (ram, 0xaa2028, 8) | inferred |
| 55 | 0x476110 | (register, 0x40d8, 8) = phi((unique, 0x10000163, 8), (unique, 0x1000016b, 8)) | (register, 0x40d8, 8) | (unique, 0x10000163, 8), (unique, 0x1000016b, 8) | inferred |
| 56 | 0x476110 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 57 | 0x476114 | (unique, 0x23700, 8) = ptrsub((register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 58 | 0x47611c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100001a3, 8), (unique, 0x1000007b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100001a3, 8), (unique, 0x1000007b, 8) | inferred |
| 59 | 0x47611c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xba, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xba, 4) | inferred |
| 60 | 0x47611c | (unique, 0x1000007b, 8) = copy((const, 0x83dd2e, 8)) | (unique, 0x1000007b, 8) | (const, 0x83dd2e, 8) | inferred |
| 61 | 0x47611c | (unique, 0x100001a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a3, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x476120 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x476120 | if ((unique, 0x31500, 1)) goto (ram, 0x476140, 1) |  | (ram, 0x476140, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x476124 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 65 | 0x47613c | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x47613c | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 67 | 0x47613c | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 68 | 0x47613c | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x476168 | (ram, 0x31a250, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 70 | 0x476168 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x476168 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x105, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x105, 4) | inferred |
| 72 | 0x476168 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x476038\n0x4760ac"]
    BB1["Block 1\n0x4760b0\n0x4760c4"]
    BB2["Block 2\n0x4760c8\n0x4760d8"]
    BB3["Block 3\n0x4760dc\n0x4760ec"]
    BB4["Block 4\n0x4760f0\n0x47610c"]
    BB5["Block 5\n0x476124\n0x47613c"]
    BB6["Block 6\n0x476110\n0x476120"]
    BB7["Block 7\n0x476140\n0x476168"]
    BB8["Block 8\n0x476124\n0x47613c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x476038 | 0x4760ac | 0 | 2 |
| 1 | 0x4760b0 | 0x4760c4 | 1 | 2 |
| 2 | 0x4760c8 | 0x4760d8 | 1 | 2 |
| 3 | 0x4760dc | 0x4760ec | 1 | 2 |
| 4 | 0x4760f0 | 0x47610c | 3 | 2 |
| 5 | 0x476124 | 0x47613c | 1 | 0 |
| 6 | 0x476110 | 0x476120 | 2 | 2 |
| 7 | 0x476140 | 0x476168 | 1 | 0 |
| 8 | 0x476124 | 0x47613c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x476038\n0x4760af"]
    BB1["Block 1\n0x4760b0\n0x4760c7"]
    BB2["Block 2\n0x4760c8\n0x4760db"]
    BB3["Block 3\n0x4760dc\n0x4760ef"]
    BB4["Block 4\n0x4760f0\n0x47610f"]
    BB5["Block 5\n0x476110\n0x476123"]
    BB6["Block 6\n0x476124\n0x47613f"]
    BB7["Block 7\n0x476140\n0x47616b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x476038 | 0x4760af | 30 |
| 1 | 0x4760b0 | 0x4760c7 | 6 |
| 2 | 0x4760c8 | 0x4760db | 5 |
| 3 | 0x4760dc | 0x4760ef | 5 |
| 4 | 0x4760f0 | 0x47610f | 8 |
| 5 | 0x476110 | 0x476123 | 5 |
| 6 | 0x476124 | 0x47613f | 7 |
| 7 | 0x476140 | 0x47616b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonMissionCancel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| call_arg | callee: (ram, 0x31a250, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    Update -->|"call"| GetWidgetPosition_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    strcmp_callee["strcmp"]
    Update -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Update -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Update -->|"call"| strcmp_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    strcmp_callee["strcmp"]
    Update -->|"call"| strcmp_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    Update -->|"call"| GetWidgetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x476058` | No | Yes | Update |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x476080` | No | Yes | GetWidgetPosition |
| `SetTexture` | `CWidget` | `0x31c210` | `0x47609c` | No | Yes | SetTexture |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4760c0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4760d4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4760e8` | No | Yes | strcmp |
| `SetTexture` | `CWidget` | `0x31c210` | `0x476104` | No | Yes | SetTexture |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x47611c` | No | Yes | strcmp |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x476168` | No | Yes | GetWidgetPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f7c8` | — | — | INDIRECTION | No | Yes |
| `0x8ab3a0` | — | — | DATA | No | Yes |
| `0x928450` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonMissionCancel`

```mermaid
classDiagram
    class CWidgetButtonMissionCancel {
        CWidgetButton super_CWidgetButton
        CWidgetButtonMissionCancel()
        CWidgetButtonMissionCancel()
        virtual Update()
        virtual ~CWidgetButtonMissionCancel()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928338`
