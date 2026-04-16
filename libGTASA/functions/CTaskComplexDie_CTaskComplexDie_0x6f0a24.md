# Function: `CTaskComplexDie`

> **Qualified Name:** `CTaskComplexDie::CTaskComplexDie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0a24` |
| **Signature** | `void CTaskComplexDie(CTaskComplexDie * this, eWeaponType eMeansOfDeath, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed, bool bBeingKilledByStealth, bool bFallingToDeath, int iFallToDeathDir, bool bFallToDeathOverRailing)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDie` |
| **Class** | `CTaskComplexDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6f0a24` .. `0x6f0acb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:808
DWARF DIE: ed371b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexDie(CTaskComplexDie * this, eWeaponType eMeansOfDeath, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed, bool bBeingKilledByStealth, bool bFallingToDeath, int iFallToDeathDir, bool bFallToDeathOverRailing)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0a24
 * Qualified namespace: CTaskComplexDie
 * Class / struct (namespace): CTaskComplexDie
 * Signature: void CTaskComplexDie(CTaskComplexDie * this, eWeaponType eMeansOfDeath, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed, bool bBeingKilledByStealth, bool bFallingToDeath, int iFallToDeathDir, bool bFallToDeathOverRailing)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: bool | bool
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: byte | byte
 * TYPE: float | float
 */

/* TaskBasic.cpp:808
   DWARF DIE: ed371b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexDie(CTaskComplexDie * this, eWeaponType eMeansOfDeath,
   AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed, bool
   bBeingKilledByStealth, bool bFallingToDeath, int iFallToDeathDir, bool bFallToDeathOverRailing)
    */

void __thiscall
CTaskComplexDie::CTaskComplexDie
          (CTaskComplexDie *this,eWeaponType eMeansOfDeath,AssocGroupId animGroup,AnimationId animID
          ,float fBlendDelta,float fAnimSpeed,bool bBeingKilledByStealth,bool bFallingToDeath,
          int iFallToDeathDir,bool bFallToDeathOverRailing)

{
  byte bVar1;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar1 = this->field_0x2c;
  (this->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskComplexDie_009347c0;
  this->m_eMeansOfDeath = eMeansOfDeath;
  this->m_animGroup = animGroup;
  this->m_animID = animID;
  this->m_fBlendDelta = fBlendDelta;
  this->m_fAnimSpeed = fAnimSpeed;
  this->field_0x2c =
       bBeingKilledByStealth | bFallingToDeath << 1 | bFallToDeathOverRailing << 2 | bVar1 & 0xf8;
  this->m_iFallToDeathDir = iFallToDeathDir;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0a68` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000009d, 8)` | Direct function call |
| 1 | `0x6f0a68` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0a74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6f0a74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f0a88` | **INT_OR** | `(unique, 0x28400, 1)` | `(register, 0x4020, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 5 | `0x6f0a88` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4028, 1), (const, 0x1, 1)` | Left bit shift |
| 6 | `0x6f0a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000a5, 8)` | Store value to memory address |
| 7 | `0x6f0a8c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x9347c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f0a8c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f0a8c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f0a8c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f0a8c` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 12 | `0x6f0a90` | **INT_OR** | `(unique, 0x10000034, 1)` | `(unique, 0x28400, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 13 | `0x6f0a90` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4038, 1), (const, 0x2, 1)` | Left bit shift |
| 14 | `0x6f0a94` | **INT_AND** | `(unique, 0x10000032, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 15 | `0x6f0a98` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000032, 1)` | Bitwise OR |
| 16 | `0x6f0a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 17 | `0x6f0a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 18 | `0x6f0a9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f0a9c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f0aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 21 | `0x6f0aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f0aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x6f0aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x6f0aa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f0aa4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f0aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 27 | `0x6f0aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f0aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4)` | Store value to memory address |
| 29 | `0x6f0aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f0ac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bFallingToDeath | (register, 0x4028, 1) | ? | — | 297 | 297 | 0 |
| this | (register, 0x4000, 8) | ? | — | 304 | 315 | 11 |
| bBeingKilledByStealth | (register, 0x4020, 1) | ? | — | 296 | 296 | 0 |
| bFallToDeathOverRailing | (register, 0x4038, 1) | ? | — | 300 | 300 | 0 |
| iFallToDeathDir | (register, 0x4030, 4) | ? | — | 132 | 132 | 0 |
| eMeansOfDeath | (register, 0x4008, 4) | ? | — | 119 | 119 | 0 |
| animID | (register, 0x4018, 4) | ? | — | 123 | 123 | 0 |
| animGroup | (register, 0x4010, 4) | ? | — | 121 | 121 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 61 | 112 | 51 |
| fAnimSpeed | (register, 0x5020, 4) | ? | — | 127 | 127 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 125 | 125 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFallingToDeath | bool | 1 |
| this | CTaskComplexDie * | 1 |
| bBeingKilledByStealth | bool | 1 |
| bFallToDeathOverRailing | bool | 1 |
| iFallToDeathDir | int | 1 |
| eMeansOfDeath | eWeaponType | 1 |
| animID | AnimationId | 1 |
| animGroup | AssocGroupId | 1 |
| fAnimSpeed | float | 1 |
| fBlendDelta | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0a24 | — |
| stmt_0 | StmtNode | call | 0x6f0a68 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0a68 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6f0a74 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f0a74 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f0a88 | 4 |
| expr_9 | ExprNode | (unique, 0x28400, 1) (register, 0x4020, 1), (unique, 0x28200, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f0a88 | 5 |
| expr_11 | ExprNode | (unique, 0x28200, 1) (register, 0x4028, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6f0a8c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000a5, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f0a8c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x9347c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f0a8c | 8 |
| expr_17 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f0a8c | 9 |
| expr_19 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f0a8c | 10 |
| expr_21 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f0a8c | 11 |
| expr_23 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f0a90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000034, 1) (unique, 0x28400, 1), (unique, 0x28200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f0a90 | 13 |
| expr_27 | ExprNode | (unique, 0x28200, 1) (register, 0x4038, 1), (const, 0x2, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f0a94 | 14 |
| expr_29 | ExprNode | (unique, 0x10000032, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f0a98 | 15 |
| expr_31 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000034, 1), (unique, 0x10000032, 1) | — | — |
| stmt_32 | StmtNode | store | 0x6f0a9c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | store | 0x6f0a9c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f0a9c | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f0a9c | 19 |
| expr_39 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6f0aa0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f0aa0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6f0aa4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6f0aa4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f0aa4 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f0aa4 | 25 |
| expr_51 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6f0aa8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f0aa8 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6f0aac | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f0aac | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | return | 0x6f0ac8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0a68 | (ram, 0x329ba0, 8)((unique, 0x1000009d, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000009d, 8) | inferred |
| 1 | 0x6f0a68 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f0a74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6f0a74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x6f0a88 | (unique, 0x28400, 1) = int_or((register, 0x4020, 1), (unique, 0x28200, 1)) | (unique, 0x28400, 1) | (register, 0x4020, 1), (unique, 0x28200, 1) | inferred |
| 5 | 0x6f0a88 | (unique, 0x28200, 1) = int_left((register, 0x4028, 1), (const, 0x1, 1)) | (unique, 0x28200, 1) | (register, 0x4028, 1), (const, 0x1, 1) | inferred |
| 6 | 0x6f0a8c | *((unique, 0x10000095, 8)) = (unique, 0x100000a5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000a5, 8) | exact |
| 7 | 0x6f0a8c | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x9347c0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x9347c0, 8) | inferred |
| 8 | 0x6f0a8c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f0a8c | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f0a8c | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f0a8c | (unique, 0x100000a5, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000003d, 8) | inferred |
| 12 | 0x6f0a90 | (unique, 0x10000034, 1) = int_or((unique, 0x28400, 1), (unique, 0x28200, 1)) | (unique, 0x10000034, 1) | (unique, 0x28400, 1), (unique, 0x28200, 1) | inferred |
| 13 | 0x6f0a90 | (unique, 0x28200, 1) = int_left((register, 0x4038, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4038, 1), (const, 0x2, 1) | inferred |
| 14 | 0x6f0a94 | (unique, 0x10000032, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000032, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 15 | 0x6f0a98 | (unique, 0x74700, 1) = int_or((unique, 0x10000034, 1), (unique, 0x10000032, 1)) | (unique, 0x74700, 1) | (unique, 0x10000034, 1), (unique, 0x10000032, 1) | inferred |
| 16 | 0x6f0a9c | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 17 | 0x6f0a9c | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 18 | 0x6f0a9c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6f0a9c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 20 | 0x6f0aa0 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 21 | 0x6f0aa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6f0aa4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 23 | 0x6f0aa4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 24 | 0x6f0aa4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 25 | 0x6f0aa4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x6f0aa8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 27 | 0x6f0aa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x6f0aac | *((unique, 0xc000, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | exact |
| 29 | 0x6f0aac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x6f0ac8 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0a24\n0x6f0ac8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0a24 | 0x6f0ac8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0a24\n0x6f0acb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0a24 | 0x6f0acb | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFallingToDeath | bool |
| parameter | this | CTaskComplexDie * |
| parameter | bBeingKilledByStealth | bool |
| parameter | bFallToDeathOverRailing | bool |
| parameter | iFallToDeathDir | int |
| parameter | eMeansOfDeath | eWeaponType |
| parameter | animID | AnimationId |
| parameter | animGroup | AssocGroupId |
| parameter | fAnimSpeed | float |
| parameter | fBlendDelta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDie["CTaskComplexDie"]
    CTaskComplexDie_caller["CTaskComplexDie"]
    CTaskComplexDie_caller --> CTaskComplexDie
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexDie -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x31e260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f0a68` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9401e0` | — | — | DATA | No | Yes |
| `0x31e26c` | CTaskComplexDie::CTaskComplexDie | CTaskComplexDie | COMPUTED_CALL | Yes | Yes |
| `0x87f670` | — | — | INDIRECTION | No | Yes |
| `0x8ed580` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexDie::CTaskComplexDie | CTaskComplexDie | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDie`

```mermaid
classDiagram
    class CTaskComplexDie {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        CTaskComplexDie()
        CreateTask()
        CreateTask()
        CTaskComplexDie()
        virtual ~CTaskComplexDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9347b0`
