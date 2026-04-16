# Function: `HandleInput`

> **Qualified Name:** `AudioScreen::RadioSelection::HandleInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464664` |
| **Signature** | `void HandleInput(RadioSelection * this, SelectScreen * fromScreen, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen::RadioSelection` |
| **Class** | `RadioSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x464664` .. `0x46470f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3186
DWARF DIE: 2dc551
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void HandleInput(RadioSelection * this, SelectScreen * fromScreen, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x464664
 * Qualified namespace: AudioScreen::RadioSelection
 * Class / struct (namespace): RadioSelection
 * Signature: void HandleInput(RadioSelection * this, SelectScreen * fromScreen, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandleInput @ 0x32fec0 | SelectScreen::SettingSelection
 * CALLEE: RetuneRadio @ 0x32c0d0 | CAudioEngine
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: RadioSelection * | RadioSelection
 * TYPE: long | long
 * TYPE: SelectScreen * | SelectScreen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:3186
   DWARF DIE: 2dc551
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void HandleInput(RadioSelection * this, SelectScreen * fromScreen,
   float deltaTime) */

void __thiscall
AudioScreen::RadioSelection::HandleInput
          (RadioSelection *this,SelectScreen *fromScreen,float deltaTime)

{
  int iVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  lVar2 = (long)lastDevice;
  if (gMobileMenu.pointerState[lVar2] != OSPS_ButtonReleased) {
    SelectScreen::SettingSelection::HandleInput(&this->super_SettingSelection,fromScreen,deltaTime);
    return;
  }
  fVar3 = gMobileMenu.pointerCoords[lVar2].y;
                    /* Begin: inline bool VectorInBox(CVector2D toCheck, CVector2D ul, CVector2D lr)
                        */
  if ((fVar3 <= (this->lr).y) && ((this->ul).y <= fVar3)) {
    fVar4 = gMobileMenu.pointerCoords[lVar2].x;
    fVar3 = (this->ul).x;
                    /* Begin: lexical_block_1
                       Unresolved local var: int selected@[???] */
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if ((fVar3 <= fVar4) &&
       (((fVar5 = (this->lr).x, fVar4 <= fVar5 &&
         (iVar1 = (int)(((fVar4 - fVar3) * 12.0) / (fVar5 - fVar3)) + 1, iVar1 != 0xc)) &&
        (iVar1 != MobileSettings::settings[0xe].value)))) {
      MobileSettings::settings[0xe].value = iVar1;
      CAudioEngine::RetuneRadio(&AudioEngine,(Int8)iVar1);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464670` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x46467c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x46467c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x46467c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000005f, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x46467c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x464680` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x464680` | **CBRANCH** | `` | `(ram, 0x464688, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x464684` | **CALL** | `` | `(ram, 0x32fec0, 8), (unique, 0x10000153, 8), (register, 0x4008, 8), (...` | Direct function call |
| 8 | `0x464684` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x464684` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x464684` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 11 | `0x464684` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x464684` | **COPY** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4)` | Direct copy/assignment of a value |
| 13 | `0x464684` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x46468c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x46468c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x46468c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000004f, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x46468c` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x46468c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x464690` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x464690` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x464690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x464698` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 23 | `0x464698` | **CBRANCH** | `` | `(ram, 0x46470c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x46469c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x46469c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x46469c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4646a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 28 | `0x4646a4` | **CBRANCH** | `` | `(ram, 0x46470c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4646a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 30 | `0x4646a8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4646a8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x1000003f, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4646a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4646a8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4646ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 35 | `0x4646ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4646ac` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4646b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 38 | `0x4646b4` | **CBRANCH** | `` | `(ram, 0x46470c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4646b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 40 | `0x4646b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4646b8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4646c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 43 | `0x4646c0` | **CBRANCH** | `` | `(ram, 0x46470c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4646c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x4646cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 46 | `0x4646d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 47 | `0x4646d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 48 | `0x4646d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 49 | `0x4646dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x4646e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 51 | `0x4646e4` | **CBRANCH** | `` | `(ram, 0x46470c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4646f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (ram, 0x9bed78, 4)` | Integer inequality comparison (!=) |
| 53 | `0x4646f8` | **CBRANCH** | `` | `(ram, 0x46470c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x464708` | **CALL** | `` | `(ram, 0x32c0d0, 8), (unique, 0x1000006f, 8), (register, 0x4008, 1)` | Direct function call |
| 55 | `0x464708` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x464708` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x464708` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x464708` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 59 | `0x464708` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(unique, 0x1000014f, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x464708` | **COPY** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4)` | Direct copy/assignment of a value |
| 61 | `0x464708` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x464708` | **COPY** | `(unique, 0x1000014f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 63 | `0x46470c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x46470c` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 65 | `0x46470c` | **COPY** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5040, 4) | ? | — | 107 | 143 | 36 |
| fVar4 | (register, 0x5020, 4) | ? | — | 81 | 365 | 284 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 158 | 445 | 287 |
| this | (register, 0x4000, 8) | ? | — | 420 | 446 | 26 |
| fVar3 | (register, 0x5000, 4) | ? | — | 33 | 361 | 328 |
| fVar3 | (register, 0x5000, 4) | ? | — | 87 | 365 | 278 |
| lVar2 | (register, 0x4040, 8) | ? | — | 6 | 443 | 437 |
| fromScreen | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| deltaTime | (register, 0x5000, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RadioSelection * | 1 |
| fromScreen | SelectScreen * | 1 |
| deltaTime | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 30

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x464664 | — |
| block_1 | BlockNode | B1 | 0x464684 | — |
| block_2 | BlockNode | B2 | 0x464688 | — |
| block_3 | BlockNode | B3 | 0x46469c | — |
| block_4 | BlockNode | B4 | 0x4646a8 | — |
| block_5 | BlockNode | B5 | 0x4646b8 | — |
| block_6 | BlockNode | B6 | 0x4646c4 | — |
| block_7 | BlockNode | B7 | 0x4646e8 | — |
| block_8 | BlockNode | B8 | 0x4646fc | — |
| block_9 | BlockNode | B9 | 0x46470c | — |
| stmt_0 | StmtNode | assignment | 0x464670 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_2 | StmtNode | load | 0x46467c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46467c | 2 |
| expr_5 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46467c | 3 |
| expr_7 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000005f, 8), (const, 0xb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46467c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x464680 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x464680 | 6 |
| expr_13 | ExprNode | None (ram, 0x464688, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | call | 0x464684 | 7 |
| expr_15 | ExprNode | None (ram, 0x32fec0, 8), (unique, 0x10000153, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_16 | StmtNode | return | 0x464684 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x464684 | 9 |
| expr_19 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x464684 | 10 |
| expr_21 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x464684 | 11 |
| expr_23 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x16, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x464684 | 12 |
| expr_25 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x464684 | 13 |
| expr_27 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x46468c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x46468c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46468c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000004f, 8), (const, 0x90, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46468c | 17 |
| expr_35 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000ef, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x46468c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x464690 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x464690 | 20 |
| expr_41 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x464690 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x464698 | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x464698 | 23 |
| expr_47 | ExprNode | None (ram, 0x46470c, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | load | 0x46469c | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x46469c | 25 |
| expr_51 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x46469c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4646a0 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4646a4 | 28 |
| expr_57 | ExprNode | None (ram, 0x46470c, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4646a8 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4646a8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4646a8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000107, 8) (unique, 0x1000003f, 8), (const, 0x90, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4646a8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x4646a8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000147, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4646ac | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4646ac | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4646ac | 36 |
| expr_73 | ExprNode | (unique, 0x100000b7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4646b0 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4646b4 | 38 |
| expr_77 | ExprNode | None (ram, 0x46470c, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4646b8 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4646b8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4646b8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4646c0 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4646c0 | 43 |
| expr_87 | ExprNode | None (ram, 0x46470c, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4646c4 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4646cc | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41400000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4646d0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4646d4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4646d8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4646dc | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4646e0 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0xc, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4646e4 | 51 |
| expr_103 | ExprNode | None (ram, 0x46470c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4646f4 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (ram, 0x9bed78, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4646f8 | 53 |
| expr_107 | ExprNode | None (ram, 0x46470c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | call | 0x464708 | 54 |
| expr_109 | ExprNode | None (ram, 0x32c0d0, 8), (unique, 0x1000006f, 8), (register, 0x4008, 1) | — | — |
| stmt_110 | StmtNode | return | 0x464708 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x464708 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x464708 | 57 |
| expr_115 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xc2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x464708 | 58 |
| expr_117 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x464708 | 59 |
| expr_119 | ExprNode | (ram, 0x9bed78, 4) (unique, 0x1000014f, 4), (const, 0xc2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x464708 | 60 |
| expr_121 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x464708 | 61 |
| expr_123 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x464708 | 62 |
| expr_125 | ExprNode | (unique, 0x1000014f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | return | 0x46470c | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x46470c | 64 |
| expr_129 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46470c | 65 |
| expr_131 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x464670 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 1 | 0x46467c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x46467c | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 3 | 0x46467c | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0xb0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000005f, 8), (const, 0xb0, 8) | inferred |
| 4 | 0x46467c | (unique, 0xc000, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 5 | 0x464680 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x464680 | if ((unique, 0x31500, 1)) goto (ram, 0x464688, 1) |  | (ram, 0x464688, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x464684 | (ram, 0x32fec0, 8)((unique, 0x10000153, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x32fec0, 8), (unique, 0x10000153, 8), (register, 0x4008, 8),... | inferred |
| 8 | 0x464684 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x464684 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x16, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x16, 4) | inferred |
| 10 | 0x464684 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 11 | 0x464684 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x16, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x16, 4) | inferred |
| 12 | 0x464684 | (ram, 0x9bed78, 4) = copy((ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4) | inferred |
| 13 | 0x464684 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x46468c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x46468c | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 16 | 0x46468c | (unique, 0x100000ef, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x90, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000004f, 8), (const, 0x90, 8) | inferred |
| 17 | 0x46468c | (unique, 0x1000011f, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x46468c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 19 | 0x464690 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x464690 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 21 | 0x464690 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8), (const, 0x4, 8) | inferred |
| 22 | 0x464698 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x464698 | if ((unique, 0x2800, 1)) goto (ram, 0x46470c, 1) |  | (ram, 0x46470c, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x46469c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x46469c | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 26 | 0x46469c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4646a0 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x4646a4 | if ((register, 0x100, 1)) goto (ram, 0x46470c, 1) |  | (ram, 0x46470c, 1), (register, 0x100, 1) | inferred |
| 29 | 0x4646a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 30 | 0x4646a8 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 31 | 0x4646a8 | (unique, 0x10000107, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x90, 8)) | (unique, 0x10000107, 8) | (unique, 0x1000003f, 8), (const, 0x90, 8) | inferred |
| 32 | 0x4646a8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4646a8 | (unique, 0x10000147, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4646ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 35 | 0x4646ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 36 | 0x4646ac | (unique, 0x100000b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4646b0 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x4646b4 | if ((register, 0x100, 1)) goto (ram, 0x46470c, 1) |  | (ram, 0x46470c, 1), (register, 0x100, 1) | inferred |
| 39 | 0x4646b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 40 | 0x4646b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 41 | 0x4646b8 | (unique, 0x100000c7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4646c0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x4646c0 | if ((unique, 0x2800, 1)) goto (ram, 0x46470c, 1) |  | (ram, 0x46470c, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x4646c4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4646cc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x41400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41400000, 4) | inferred |
| 46 | 0x4646d0 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x4646d4 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x4646d8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x4646dc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 50 | 0x4646e0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0xc, 4) | inferred |
| 51 | 0x4646e4 | if ((register, 0x108, 1)) goto (ram, 0x46470c, 1) |  | (ram, 0x46470c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x4646f4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (ram, 0x9bed78, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (ram, 0x9bed78, 4) | inferred |
| 53 | 0x4646f8 | if ((register, 0x108, 1)) goto (ram, 0x46470c, 1) |  | (ram, 0x46470c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x464708 | (ram, 0x32c0d0, 8)((unique, 0x1000006f, 8), (register, 0x4008, 1)) |  | (ram, 0x32c0d0, 8), (unique, 0x1000006f, 8), (register, 0x4008, 1) | inferred |
| 55 | 0x464708 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x464708 | (register, 0x4008, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x464708 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xc2, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xc2, 4) | inferred |
| 58 | 0x464708 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 59 | 0x464708 | (ram, 0x9bed78, 4) = indirect((unique, 0x1000014f, 4), (const, 0xc2, 4)) | (ram, 0x9bed78, 4) | (unique, 0x1000014f, 4), (const, 0xc2, 4) | inferred |
| 60 | 0x464708 | (ram, 0x9bed78, 4) = copy((ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4) | inferred |
| 61 | 0x464708 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 62 | 0x464708 | (unique, 0x1000014f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000014f, 4) | (unique, 0x22f00, 4) | inferred |
| 63 | 0x46470c | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x46470c | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 65 | 0x46470c | (ram, 0x9bed78, 4) = copy((ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x464664\n0x464680"]
    BB1["Block 1\n0x464684\n0x464684"]
    BB2["Block 2\n0x464688\n0x464698"]
    BB3["Block 3\n0x46469c\n0x4646a4"]
    BB4["Block 4\n0x4646a8\n0x4646b4"]
    BB5["Block 5\n0x4646b8\n0x4646c0"]
    BB6["Block 6\n0x4646c4\n0x4646e4"]
    BB7["Block 7\n0x4646e8\n0x4646f8"]
    BB8["Block 8\n0x4646fc\n0x464708"]
    BB9["Block 9\n0x46470c\n0x46470c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464664 | 0x464680 | 0 | 2 |
| 1 | 0x464684 | 0x464684 | 1 | 0 |
| 2 | 0x464688 | 0x464698 | 1 | 2 |
| 3 | 0x46469c | 0x4646a4 | 1 | 2 |
| 4 | 0x4646a8 | 0x4646b4 | 1 | 2 |
| 5 | 0x4646b8 | 0x4646c0 | 1 | 2 |
| 6 | 0x4646c4 | 0x4646e4 | 1 | 2 |
| 7 | 0x4646e8 | 0x4646f8 | 1 | 2 |
| 8 | 0x4646fc | 0x464708 | 1 | 0 |
| 9 | 0x46470c | 0x46470c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x464664\n0x464683"]
    BB1["Block 1\n0x464684\n0x464687"]
    BB2["Block 2\n0x464688\n0x46469b"]
    BB3["Block 3\n0x46469c\n0x4646a7"]
    BB4["Block 4\n0x4646a8\n0x4646b7"]
    BB5["Block 5\n0x4646b8\n0x4646c3"]
    BB6["Block 6\n0x4646c4\n0x4646e7"]
    BB7["Block 7\n0x4646e8\n0x4646fb"]
    BB8["Block 8\n0x4646fc\n0x46470b"]
    BB9["Block 9\n0x46470c\n0x46470f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x464664 | 0x464683 | 8 |
| 1 | 0x464684 | 0x464687 | 1 |
| 2 | 0x464688 | 0x46469b | 5 |
| 3 | 0x46469c | 0x4646a7 | 3 |
| 4 | 0x4646a8 | 0x4646b7 | 4 |
| 5 | 0x4646b8 | 0x4646c3 | 3 |
| 6 | 0x4646c4 | 0x4646e7 | 9 |
| 7 | 0x4646e8 | 0x4646fb | 5 |
| 8 | 0x4646fc | 0x46470b | 4 |
| 9 | 0x46470c | 0x46470f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RadioSelection * |
| parameter | fromScreen | SelectScreen * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fec0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c0d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleInput["HandleInput"]
    HandleInput_callee["HandleInput"]
    HandleInput -->|"call"| HandleInput_callee
    RetuneRadio_callee["RetuneRadio"]
    HandleInput -->|"call"| RetuneRadio_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HandleInput` | `SelectScreen::SettingSelection` | `0x32fec0` | `0x464684` | No | Yes | HandleInput |
| `RetuneRadio` | `CAudioEngine` | `0x32c0d0` | `0x464708` | No | Yes | RetuneRadio |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ed48` | — | — | INDIRECTION | No | Yes |
| `0x8a8988` | — | — | DATA | No | Yes |
| `0x926240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | AudioScreen::RadioSelection::HandleInput | RadioSelection | DATA | Yes | Yes |

## Class Context: `RadioSelection`

```mermaid
classDiagram
    class RadioSelection {
        SettingSelection super_SettingSelection
        RwTexture *[12] radioTex
        CVector2D ul
        CVector2D lr
        RadioSelection()
        ~RadioSelection()
        RadioSelection()
        ~RadioSelection()
        ~RadioSelection()
    }
    note "No inheritance relations found"
```

