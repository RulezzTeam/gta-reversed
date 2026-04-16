# Function: `CTaskSimpleInAir`

> **Qualified Name:** `CTaskSimpleInAir::CTaskSimpleInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745328` |
| **Signature** | `void CTaskSimpleInAir(CTaskSimpleInAir * this, bool bJump, bool bFallingToDeath, bool bTumbleWhilstFalling)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleInAir` |
| **Class** | `CTaskSimpleInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x745328` .. `0x7453b3` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1013
DWARF DIE: ffa499
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleInAir(CTaskSimpleInAir * this, bool bJump, bool bFallingToDeath, bool bTumbleWhilstFalling)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x745328
 * Qualified namespace: CTaskSimpleInAir
 * Class / struct (namespace): CTaskSimpleInAir
 * Signature: void CTaskSimpleInAir(CTaskSimpleInAir * this, bool bJump, bool bFallingToDeath, bool bTumbleWhilstFalling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: CTaskSimpleInAir * | CTaskSimpleInAir
 */

/* TaskJumpFall.cpp:1013
   DWARF DIE: ffa499
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleInAir(CTaskSimpleInAir * this, bool bJump, bool
   bFallingToDeath, bool bTumbleWhilstFalling) */

void __thiscall
CTaskSimpleInAir::CTaskSimpleInAir
          (CTaskSimpleInAir *this,bool bJump,bool bFallingToDeath,bool bTumbleWhilstFalling)

{
  byte bVar1;
  uint32 uVar2;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  bVar1 = this->field_0x34;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_fFallVel = 0.0;
  this->m_pClimbEnt = (CEntity *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&(this->m_FallScreamTimer).m_iStartTime + 2) = 0;
  this->m_iNumStuckFrames = 0;
  (this->m_FallScreamTimer).m_iStartTime = 0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleInAir_0093a430;
  this->field_0x34 = bJump | bFallingToDeath << 1 | bTumbleWhilstFalling << 2 | bVar1 & 0xf8;
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_FallScreamTimer).m_bIsActive = '\x01';
  (this->m_FallScreamTimer).m_iStartTime = uVar2;
  (this->m_FallScreamTimer).m_iDuration = 500;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745348` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000f9, 8)` | Direct function call |
| 1 | `0x745348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x745348` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x745354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x745354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x745358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x745358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x745358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74535c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x74535c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x74535c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x745360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x745360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x745360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x745364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x745364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x745364` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x745364` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x745364` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x2, 8)` | Integer addition |
| 19 | `0x745364` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 20 | `0x745364` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 21 | `0x745368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x745368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x745368` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x745368` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x745368` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x745368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x745370` | **INT_OR** | `(unique, 0x28400, 1)` | `(register, 0x4008, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 28 | `0x745370` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4010, 1), (const, 0x1, 1)` | Left bit shift |
| 29 | `0x74537c` | **INT_OR** | `(unique, 0x10000024, 1)` | `(unique, 0x28400, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 30 | `0x74537c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4018, 1), (const, 0x2, 1)` | Left bit shift |
| 31 | `0x745380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x10000111, 8)` | Store value to memory address |
| 32 | `0x745380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x745380` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x93a430, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x745380` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x745380` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x745380` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x745380` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 38 | `0x745384` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 39 | `0x745388` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | Bitwise OR |
| 40 | `0x74538c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 41 | `0x74538c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x74538c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74538c` | **COPY** | `(unique, 0x100000f5, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 44 | `0x74539c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x74539c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x74539c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74539c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7453a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000f5, 4)` | Store value to memory address |
| 49 | `0x7453a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 50 | `0x7453a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7453a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7453a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7453a0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7453a0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7453a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000009d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7453b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x7453b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bJump | (register, 0x4008, 1) | ? | — | 217 | 217 | 0 |
| bTumbleWhilstFalling | (register, 0x4018, 1) | ? | — | 221 | 221 | 0 |
| bFallingToDeath | (register, 0x4010, 1) | ? | — | 218 | 218 | 0 |
| uVar2 | (unique, 0x100000f5, 4) | ? | — | 120 | 262 | 142 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 38 | 102 | 64 |
| this | (register, 0x4000, 8) | ? | — | 237 | 263 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bJump | bool | 1 |
| bTumbleWhilstFalling | bool | 1 |
| bFallingToDeath | bool | 1 |
| this | CTaskSimpleInAir * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x745328 | — |
| stmt_0 | StmtNode | call | 0x745348 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x745348 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x745348 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x745354 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x745354 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | store | 0x745358 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x745358 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x745358 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | store | 0x74535c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x74535c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x74535c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | store | 0x745360 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x745360 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x745360 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | store | 0x745364 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x745364 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x745364 | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x745364 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x745364 | 18 |
| expr_37 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x745364 | 19 |
| expr_39 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x745364 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000109, 8) | — | — |
| stmt_42 | StmtNode | store | 0x745368 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x745368 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x745368 | 23 |
| expr_47 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x745368 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x745368 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x745368 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x745370 | 27 |
| expr_55 | ExprNode | (unique, 0x28400, 1) (register, 0x4008, 1), (unique, 0x28200, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x745370 | 28 |
| expr_57 | ExprNode | (unique, 0x28200, 1) (register, 0x4010, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x74537c | 29 |
| expr_59 | ExprNode | (unique, 0x10000024, 1) (unique, 0x28400, 1), (unique, 0x28200, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x74537c | 30 |
| expr_61 | ExprNode | (unique, 0x28200, 1) (register, 0x4018, 1), (const, 0x2, 1) | — | — |
| stmt_62 | StmtNode | store | 0x745380 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x10000111, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x745380 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x745380 | 33 |
| expr_67 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x93a430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x745380 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x745380 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x745380 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x745380 | 37 |
| expr_75 | ExprNode | (unique, 0x10000111, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x745384 | 38 |
| expr_77 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x745388 | 39 |
| expr_79 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_80 | StmtNode | store | 0x74538c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x74538c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x74538c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74538c | 43 |
| expr_87 | ExprNode | (unique, 0x100000f5, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | store | 0x74539c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x74539c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x74539c | 46 |
| expr_93 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74539c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7453a0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000f5, 4) | — | — |
| stmt_98 | StmtNode | store | 0x7453a0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7453a0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7453a0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7453a0 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7453a0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000095, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7453a0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7453a0 | 55 |
| expr_111 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000009d, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | return | 0x7453b0 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7453b0 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x745348 | (ram, 0x32b7f0, 8)((unique, 0x100000f9, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000f9, 8) | inferred |
| 1 | 0x745348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 2 | 0x745348 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x745354 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x745354 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 5 | 0x745358 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x745358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 7 | 0x745358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x74535c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 9 | 0x74535c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x74535c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x745360 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x745360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 13 | 0x745360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 14 | 0x745364 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 15 | 0x745364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 16 | 0x745364 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 17 | 0x745364 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 18 | 0x745364 | (unique, 0x10000109, 8) = (unique, 0x10000101, 8) + (const, 0x2, 8) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x2, 8) | exact |
| 19 | 0x745364 | (unique, 0x10000101, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000ad, 8) | inferred |
| 20 | 0x745364 | (unique, 0xcb00, 8) = cast((unique, 0x10000109, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000109, 8) | inferred |
| 21 | 0x745368 | *((unique, 0x100000dd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (const, 0x0, 4) | exact |
| 22 | 0x745368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 23 | 0x745368 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x745368 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 25 | 0x745368 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 26 | 0x745368 | *((unique, 0x100000ed, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 4) | exact |
| 27 | 0x745370 | (unique, 0x28400, 1) = int_or((register, 0x4008, 1), (unique, 0x28200, 1)) | (unique, 0x28400, 1) | (register, 0x4008, 1), (unique, 0x28200, 1) | inferred |
| 28 | 0x745370 | (unique, 0x28200, 1) = int_left((register, 0x4010, 1), (const, 0x1, 1)) | (unique, 0x28200, 1) | (register, 0x4010, 1), (const, 0x1, 1) | inferred |
| 29 | 0x74537c | (unique, 0x10000024, 1) = int_or((unique, 0x28400, 1), (unique, 0x28200, 1)) | (unique, 0x10000024, 1) | (unique, 0x28400, 1), (unique, 0x28200, 1) | inferred |
| 30 | 0x74537c | (unique, 0x28200, 1) = int_left((register, 0x4018, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4018, 1), (const, 0x2, 1) | inferred |
| 31 | 0x745380 | *((unique, 0x100000d5, 8)) = (unique, 0x10000111, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x10000111, 8) | exact |
| 32 | 0x745380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 33 | 0x745380 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x93a430, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x93a430, 8) | inferred |
| 34 | 0x745380 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x745380 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x745380 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 37 | 0x745380 | (unique, 0x10000111, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000111, 8) | (unique, 0x1000002d, 8) | inferred |
| 38 | 0x745384 | (unique, 0x10000022, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 39 | 0x745388 | (unique, 0x74700, 1) = int_or((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x74700, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 40 | 0x74538c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 41 | 0x74538c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 42 | 0x74538c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 43 | 0x74538c | (unique, 0x100000f5, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000f5, 4) | (ram, 0xcdc558, 4) | inferred |
| 44 | 0x74539c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 45 | 0x74539c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 46 | 0x74539c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x74539c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 48 | 0x7453a0 | *((unique, 0x10000095, 8)) = (unique, 0x100000f5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000f5, 4) | exact |
| 49 | 0x7453a0 | *((unique, 0x73e00, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | exact |
| 50 | 0x7453a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 51 | 0x7453a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 52 | 0x7453a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 53 | 0x7453a0 | (unique, 0x10000095, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7453a0 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 55 | 0x7453a0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000009d, 8), (const, 0x4, 8) | inferred |
| 56 | 0x7453b0 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x7453b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x745328\n0x7453b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745328 | 0x7453b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x745328\n0x7453b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x745328 | 0x7453b3 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bJump | bool |
| parameter | bTumbleWhilstFalling | bool |
| parameter | bFallingToDeath | bool |
| parameter | this | CTaskSimpleInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000dd, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleInAir["CTaskSimpleInAir"]
    CTaskSimpleInAir_caller["CTaskSimpleInAir"]
    CTaskSimpleInAir_caller --> CTaskSimpleInAir
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleInAir -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x32ec10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x745348` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486b8` | — | — | DATA | No | Yes |
| `0x32ec1c` | CTaskSimpleInAir::CTaskSimpleInAir | CTaskSimpleInAir | COMPUTED_CALL | Yes | Yes |
| `0x8834f8` | — | — | INDIRECTION | No | Yes |
| `0x8fd270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleInAir::CTaskSimpleInAir | CTaskSimpleInAir | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleInAir`

```mermaid
classDiagram
    class CTaskSimpleInAir {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CAnimBlendAssociation * m_pAnim
        ApplyRollAndPitch()
        CTaskSimpleInAir()
        CreateTask()
        CreateTask()
        CTaskSimpleInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a420`
