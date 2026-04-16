# Function: `CTaskComplexFallToDeath`

> **Qualified Name:** `CTaskComplexFallToDeath::CTaskComplexFallToDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7461bc` |
| **Signature** | `void CTaskComplexFallToDeath(CTaskComplexFallToDeath * this, int iNudgeDir, CVector * vNudgeVec, bool over_railing, bool tumble)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7461bc` .. `0x74623f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1506
DWARF DIE: ffb823
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFallToDeath(CTaskComplexFallToDeath * this, int iNudgeDir, CVector * vNudgeVec, bool over_railing, bool tumble)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7461bc
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: void CTaskComplexFallToDeath(CTaskComplexFallToDeath * this, int iNudgeDir, CVector * vNudgeVec, bool over_railing, bool tumble)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexFallToDeath * | CTaskComplexFallToDeath
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

/* TaskJumpFall.cpp:1506
   DWARF DIE: ffb823
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFallToDeath(CTaskComplexFallToDeath * this, int
   iNudgeDir, CVector * vNudgeVec, bool over_railing, bool tumble) */

void __thiscall
CTaskComplexFallToDeath::CTaskComplexFallToDeath
          (CTaskComplexFallToDeath *this,int iNudgeDir,CVector *vNudgeVec,bool over_railing,
          bool tumble)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar1 = this->field_0x2d;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFallToDeath_0093a500;
  (this->m_NudgeVec).super_RwV3d.z = (vNudgeVec->super_RwV3d).z;
  RVar2 = (vNudgeVec->super_RwV3d).x;
  RVar3 = (vNudgeVec->super_RwV3d).y;
  this->m_KnockedBackAnimID = ~ANIM_STD_WALK;
  this->m_DeathAnimID = ~ANIM_STD_WALK;
  this->m_NudgeDir = (uint8)iNudgeDir;
  (this->m_NudgeVec).super_RwV3d.x = RVar2;
  (this->m_NudgeVec).super_RwV3d.y = RVar3;
  this->field_0x2d =
       over_railing << 3 & 0xe0U | over_railing << 3 & 0xefU | tumble << 4 | bVar1 & 0xe0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7461e4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000011f, 8)` | Direct function call |
| 1 | `0x7461e4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7461f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7461f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7461f4` | **INT_LEFT** | `(unique, 0x4fd00, 1)` | `(register, 0x4018, 1), (const, 0x3, 1)` | Left bit shift |
| 5 | `0x7461f8` | **INT_OR** | `(unique, 0x10000018, 1)` | `(unique, 0x27d00, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 6 | `0x7461f8` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x4fd00, 1), (const, 0xe0, 1)` | Bitwise AND |
| 7 | `0x7461f8` | **INT_OR** | `(unique, 0x10000015, 1)` | `(unique, 0x10000017, 1), (unique, 0x10000018, 1)` | Bitwise OR |
| 8 | `0x7461f8` | **INT_AND** | `(unique, 0x27d00, 1)` | `(unique, 0x4fd00, 1), (const, 0xef, 1)` | Bitwise AND |
| 9 | `0x7461f8` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4020, 1), (const, 0x4, 1)` | Left bit shift |
| 10 | `0x746200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8), (unique, 0x10000127, 8)` | Store value to memory address |
| 11 | `0x746200` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x93a500, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x746200` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x746200` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x746200` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x746200` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 16 | `0x746204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x746204` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x746204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x746208` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 20 | `0x74620c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 21 | `0x746210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x746210` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x746210` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x746210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x746214` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x746214` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x746214` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x746214` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x746214` | **LOAD** | `(unique, 0x100000e7, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 30 | `0x746214` | **LOAD** | `(unique, 0x100000eb, 4)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 31 | `0x74621c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 32 | `0x74621c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74621c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74621c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 35 | `0x746220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 36 | `0x746220` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x746220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x746224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x100000e7, 4)` | Store value to memory address |
| 39 | `0x746224` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x746224` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x746224` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x746224` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x746224` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x746224` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x746224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x100000eb, 4)` | Store value to memory address |
| 46 | `0x746228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 47 | `0x746228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74623c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 189 | 223 | 34 |
| vNudgeVec | (register, 0x4010, 8) | ? | — | 191 | 212 | 21 |
| RVar3 | (unique, 0x100000eb, 4) | ? | — | 215 | 222 | 7 |
| iNudgeDir | (register, 0x4008, 4) | ? | — | 122 | 122 | 0 |
| RVar2 | (unique, 0x100000e7, 4) | ? | — | 90 | 214 | 124 |
| tumble | (register, 0x4020, 1) | ? | — | 185 | 185 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 41 | 74 | 33 |
| over_railing | (register, 0x4018, 1) | ? | — | 174 | 174 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallToDeath * | 1 |
| vNudgeVec | CVector * | 1 |
| iNudgeDir | int | 1 |
| tumble | bool | 1 |
| over_railing | bool | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7461bc | — |
| stmt_0 | StmtNode | call | 0x7461e4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7461e4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7461f0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7461f0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7461f4 | 4 |
| expr_9 | ExprNode | (unique, 0x4fd00, 1) (register, 0x4018, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7461f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 1) (unique, 0x27d00, 1), (unique, 0x28200, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7461f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000017, 1) (unique, 0x4fd00, 1), (const, 0xe0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7461f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 1) (unique, 0x10000017, 1), (unique, 0x10000018, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7461f8 | 8 |
| expr_17 | ExprNode | (unique, 0x27d00, 1) (unique, 0x4fd00, 1), (const, 0xef, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7461f8 | 9 |
| expr_19 | ExprNode | (unique, 0x28200, 1) (register, 0x4020, 1), (const, 0x4, 1) | — | — |
| stmt_20 | StmtNode | store | 0x746200 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a7, 8), (unique, 0x10000127, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x746200 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x93a500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x746200 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x746200 | 13 |
| expr_27 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x746200 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x746200 | 15 |
| expr_31 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_32 | StmtNode | load | 0x746204 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x746204 | 17 |
| expr_35 | ExprNode | (unique, 0x10000037, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x746204 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x746208 | 19 |
| expr_39 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x74620c | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_42 | StmtNode | store | 0x746210 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x746210 | 22 |
| expr_45 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x746210 | 23 |
| expr_47 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x746210 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x746214 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x746214 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x746214 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x746214 | 28 |
| expr_57 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x746214 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e7, 4) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_60 | StmtNode | load | 0x746214 | 30 |
| expr_61 | ExprNode | (unique, 0x100000eb, 4) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_62 | StmtNode | store | 0x74621c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b7, 8), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x74621c | 32 |
| expr_65 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74621c | 33 |
| expr_67 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | store | 0x74621c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | store | 0x746220 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x746220 | 36 |
| expr_73 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x746220 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | store | 0x746224 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x100000e7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x746224 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x746224 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x746224 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x746224 | 42 |
| expr_85 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x746224 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x746224 | 44 |
| expr_89 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x746224 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x100000eb, 4) | — | — |
| stmt_92 | StmtNode | store | 0x746228 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x746228 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_96 | StmtNode | return | 0x74623c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7461e4 | (ram, 0x329ba0, 8)((unique, 0x1000011f, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000011f, 8) | inferred |
| 1 | 0x7461e4 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7461f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7461f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 4 | 0x7461f4 | (unique, 0x4fd00, 1) = int_left((register, 0x4018, 1), (const, 0x3, 1)) | (unique, 0x4fd00, 1) | (register, 0x4018, 1), (const, 0x3, 1) | inferred |
| 5 | 0x7461f8 | (unique, 0x10000018, 1) = int_or((unique, 0x27d00, 1), (unique, 0x28200, 1)) | (unique, 0x10000018, 1) | (unique, 0x27d00, 1), (unique, 0x28200, 1) | inferred |
| 6 | 0x7461f8 | (unique, 0x10000017, 1) = int_and((unique, 0x4fd00, 1), (const, 0xe0, 1)) | (unique, 0x10000017, 1) | (unique, 0x4fd00, 1), (const, 0xe0, 1) | inferred |
| 7 | 0x7461f8 | (unique, 0x10000015, 1) = int_or((unique, 0x10000017, 1), (unique, 0x10000018, 1)) | (unique, 0x10000015, 1) | (unique, 0x10000017, 1), (unique, 0x10000018, 1) | inferred |
| 8 | 0x7461f8 | (unique, 0x27d00, 1) = int_and((unique, 0x4fd00, 1), (const, 0xef, 1)) | (unique, 0x27d00, 1) | (unique, 0x4fd00, 1), (const, 0xef, 1) | inferred |
| 9 | 0x7461f8 | (unique, 0x28200, 1) = int_left((register, 0x4020, 1), (const, 0x4, 1)) | (unique, 0x28200, 1) | (register, 0x4020, 1), (const, 0x4, 1) | inferred |
| 10 | 0x746200 | *((unique, 0x100000a7, 8)) = (unique, 0x10000127, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a7, 8), (unique, 0x10000127, 8) | exact |
| 11 | 0x746200 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x93a500, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x93a500, 8) | inferred |
| 12 | 0x746200 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x746200 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x746200 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 15 | 0x746200 | (unique, 0x10000127, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000001f, 8) | inferred |
| 16 | 0x746204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x746204 | (unique, 0x10000037, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x746204 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8), (const, 0x8, 8) | inferred |
| 19 | 0x746208 | (unique, 0x10000016, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 20 | 0x74620c | (unique, 0x74700, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74700, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 21 | 0x746210 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x746210 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x746210 | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 24 | 0x746210 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 25 | 0x746214 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x746214 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 27 | 0x746214 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x746214 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x4, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x4, 8) | inferred |
| 29 | 0x746214 | (unique, 0x100000e7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e7, 4) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 30 | 0x746214 | (unique, 0x100000eb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000eb, 4) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 31 | 0x74621c | *((unique, 0x100000b7, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b7, 8), (const, 0xffffffff, 4) | exact |
| 32 | 0x74621c | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 33 | 0x74621c | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x74621c | *((unique, 0x100000bf, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0xffffffff, 4) | exact |
| 35 | 0x746220 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 36 | 0x746220 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 37 | 0x746220 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x746224 | *((unique, 0x100000ff, 8)) = (unique, 0x100000e7, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x100000e7, 4) | exact |
| 39 | 0x746224 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x746224 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 41 | 0x746224 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 42 | 0x746224 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x746224 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 44 | 0x746224 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x4, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x4, 8) | inferred |
| 45 | 0x746224 | *((unique, 0x10000117, 8)) = (unique, 0x100000eb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x100000eb, 4) | exact |
| 46 | 0x746228 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 47 | 0x746228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 48 | 0x74623c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7461bc\n0x74623c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7461bc | 0x74623c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7461bc\n0x74623f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7461bc | 0x74623f | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallToDeath * |
| parameter | vNudgeVec | CVector * |
| parameter | iNudgeDir | int |
| parameter | tumble | bool |
| parameter | over_railing | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000a7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b7, 8) |
| global_write | addr: (unique, 0x100000bf, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFallToDeath["CTaskComplexFallToDeath"]
    CTaskComplexFallToDeath_caller["CTaskComplexFallToDeath"]
    CTaskComplexFallToDeath_caller --> CTaskComplexFallToDeath
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFallToDeath -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFallToDeath` | `CTaskComplexFallToDeath` | `0x32c390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7461e4` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947278` | — | — | DATA | No | Yes |
| `0x32c39c` | CTaskComplexFallToDeath::CTaskComplexFallToDeath | CTaskComplexFallToDeath | COMPUTED_CALL | Yes | Yes |
| `0x883578` | — | — | INDIRECTION | No | Yes |
| `0x8fd468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFallToDeath::CTaskComplexFallToDeath | CTaskComplexFallToDeath | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallToDeath`

```mermaid
classDiagram
    class CTaskComplexFallToDeath {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexFallToDeath()
        CalcFall()
        CreateTask()
        CTaskComplexFallToDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a4f0`
