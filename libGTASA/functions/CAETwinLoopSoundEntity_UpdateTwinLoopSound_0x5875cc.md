# Function: `UpdateTwinLoopSound`

> **Qualified Name:** `CAETwinLoopSoundEntity::UpdateTwinLoopSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5875cc` |
| **Signature** | `void UpdateTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position, float Volume, float RelativeFrequency)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x5875cc` .. `0x587673` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:303
DWARF DIE: 906528
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position, float Volume, float RelativeFrequency)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5875cc
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void UpdateTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position, float Volume, float RelativeFrequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 */

/* AETwinLoopSoundManager.cpp:303
   DWARF DIE: 906528
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateTwinLoopSound(CAETwinLoopSoundEntity * this, CVector
   Position, float Volume, float RelativeFrequency) */

void __thiscall
CAETwinLoopSoundEntity::UpdateTwinLoopSound
          (CAETwinLoopSoundEntity *this,CVector Position,float Volume,float RelativeFrequency)

{
  if (this->m_pFirstSoundPtr != (CAESound *)0x0) {
    CAESound::SetPosition(this->m_pFirstSoundPtr,Position);
    if (this->m_bPlayingFirst != '\0') {
      this->m_pFirstSoundPtr->m_EmittedVolume = Volume;
    }
    this->m_pFirstSoundPtr->m_RelativeFrequency = RelativeFrequency;
  }
  if (this->m_pSecondSoundPtr != (CAESound *)0x0) {
    CAESound::SetPosition(this->m_pSecondSoundPtr,Position);
    if (this->m_bPlayingFirst == '\0') {
      this->m_pSecondSoundPtr->m_EmittedVolume = Volume;
    }
    this->m_pSecondSoundPtr->m_RelativeFrequency = RelativeFrequency;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5875e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5875e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x587600` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x587600` | **CBRANCH** | `` | `(ram, 0x58762c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x587610` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 5 | `0x587614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x587614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x587618` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x587618` | **CBRANCH** | `` | `(ram, 0x587624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x58761c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x58761c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x587620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 12 | `0x587620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x587624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x587624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x587628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 16 | `0x587628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58762c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x58762c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x587630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x587630` | **CBRANCH** | `` | `(ram, 0x58765c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x587640` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 22 | `0x587644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x587644` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x587648` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x587648` | **CBRANCH** | `` | `(ram, 0x587654, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x58764c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x58764c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x587650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 29 | `0x587650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x587654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x587654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x587658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 33 | `0x587658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x587670` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 436 | 446 | 10 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 55 | 83 | 28 |
| RelativeFrequency | (register, 0x5080, 4) | ? | — | 68 | 96 | 28 |
| Volume | (register, 0x5060, 4) | ? | — | 64 | 92 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAETwinLoopSoundEntity * | 1 |
| Position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| RelativeFrequency | float | 1 |
| Volume | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5875cc | — |
| block_1 | BlockNode | B1 | 0x587604 | — |
| block_2 | BlockNode | B2 | 0x58761c | — |
| block_3 | BlockNode | B3 | 0x587624 | — |
| block_4 | BlockNode | B4 | 0x58762c | — |
| block_5 | BlockNode | B5 | 0x587634 | — |
| block_6 | BlockNode | B6 | 0x58764c | — |
| block_7 | BlockNode | B7 | 0x587654 | — |
| block_8 | BlockNode | B8 | 0x58765c | — |
| stmt_0 | StmtNode | load | 0x5875e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5875e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x587600 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x587600 | 3 |
| expr_7 | ExprNode | None (ram, 0x58762c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x587610 | 4 |
| expr_9 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_10 | StmtNode | load | 0x587614 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x587614 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x587618 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x587618 | 8 |
| expr_17 | ExprNode | None (ram, 0x587624, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x58761c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58761c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x587620 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x587620 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x587624 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x587624 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x587628 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x587628 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x58762c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x58762c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x587630 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x587630 | 20 |
| expr_41 | ExprNode | None (ram, 0x58765c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x587640 | 21 |
| expr_43 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_44 | StmtNode | load | 0x587644 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x587644 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x587648 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x587648 | 25 |
| expr_51 | ExprNode | None (ram, 0x587654, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x58764c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58764c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x587650 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x587650 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | load | 0x587654 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x587654 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x587658 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x587658 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | return | 0x587670 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5875e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5875e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x587600 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x587600 | if ((unique, 0x31600, 1)) goto (ram, 0x58762c, 1) |  | (ram, 0x58762c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x587610 | (ram, 0x3267f0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 5 | 0x587614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x587614 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 7 | 0x587618 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x587618 | if ((unique, 0x31500, 1)) goto (ram, 0x587624, 1) |  | (ram, 0x587624, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x58761c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x58761c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 11 | 0x587620 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 12 | 0x587620 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 13 | 0x587624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x587624 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 15 | 0x587628 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 16 | 0x587628 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 17 | 0x58762c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x58762c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 19 | 0x587630 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x587630 | if ((unique, 0x31600, 1)) goto (ram, 0x58765c, 1) |  | (ram, 0x58765c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x587640 | (ram, 0x3267f0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 22 | 0x587644 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x587644 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 24 | 0x587648 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x587648 | if ((unique, 0x31300, 1)) goto (ram, 0x587654, 1) |  | (ram, 0x587654, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x58764c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x58764c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 28 | 0x587650 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 29 | 0x587650 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 30 | 0x587654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x587654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 32 | 0x587658 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 33 | 0x587658 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 34 | 0x587670 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5875cc\n0x587600"]
    BB1["Block 1\n0x587604\n0x587618"]
    BB2["Block 2\n0x58761c\n0x587620"]
    BB3["Block 3\n0x587624\n0x587628"]
    BB4["Block 4\n0x58762c\n0x587630"]
    BB5["Block 5\n0x587634\n0x587648"]
    BB6["Block 6\n0x58764c\n0x587650"]
    BB7["Block 7\n0x587654\n0x587658"]
    BB8["Block 8\n0x58765c\n0x587670"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5875cc | 0x587600 | 0 | 2 |
| 1 | 0x587604 | 0x587618 | 1 | 2 |
| 2 | 0x58761c | 0x587620 | 1 | 1 |
| 3 | 0x587624 | 0x587628 | 2 | 1 |
| 4 | 0x58762c | 0x587630 | 2 | 2 |
| 5 | 0x587634 | 0x587648 | 1 | 2 |
| 6 | 0x58764c | 0x587650 | 1 | 1 |
| 7 | 0x587654 | 0x587658 | 2 | 1 |
| 8 | 0x58765c | 0x587670 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5875cc\n0x587603"]
    BB1["Block 1\n0x587604\n0x58761b"]
    BB2["Block 2\n0x58761c\n0x587623"]
    BB3["Block 3\n0x587624\n0x58762b"]
    BB4["Block 4\n0x58762c\n0x587633"]
    BB5["Block 5\n0x587634\n0x58764b"]
    BB6["Block 6\n0x58764c\n0x587653"]
    BB7["Block 7\n0x587654\n0x58765b"]
    BB8["Block 8\n0x58765c\n0x587673"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5875cc | 0x587603 | 14 |
| 1 | 0x587604 | 0x58761b | 6 |
| 2 | 0x58761c | 0x587623 | 2 |
| 3 | 0x587624 | 0x58762b | 2 |
| 4 | 0x58762c | 0x587633 | 2 |
| 5 | 0x587634 | 0x58764b | 6 |
| 6 | 0x58764c | 0x587653 | 2 |
| 7 | 0x587654 | 0x58765b | 2 |
| 8 | 0x58765c | 0x587673 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |
| parameter | Position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | RelativeFrequency | float |
| parameter | Volume | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3267f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTwinLoopSound["UpdateTwinLoopSound"]
    UpdateTwinLoopSound_caller["UpdateTwinLoopSound"]
    UpdateTwinLoopSound_caller --> UpdateTwinLoopSound
    SetPosition_callee["SetPosition"]
    UpdateTwinLoopSound -->|"call"| SetPosition_callee
    SetPosition_callee["SetPosition"]
    UpdateTwinLoopSound -->|"call"| SetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x328c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x587610` | No | Yes | SetPosition |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x587640` | No | Yes | SetPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456d8` | — | — | DATA | No | Yes |
| `0x328c5c` | CAETwinLoopSoundEntity::UpdateTwinLoopSound | CAETwinLoopSoundEntity | COMPUTED_CALL | Yes | Yes |
| `0x877000` | — | — | INDIRECTION | No | Yes |
| `0x8c9c38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAETwinLoopSoundEntity::UpdateTwinLoopSound | CAETwinLoopSoundEntity | WRITE | Yes | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`
