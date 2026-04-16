# Function: `CTaskComplexWalkRoundFire`

> **Qualified Name:** `CTaskComplexWalkRoundFire::CTaskComplexWalkRoundFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71ffc8` |
| **Signature** | `void CTaskComplexWalkRoundFire(CTaskComplexWalkRoundFire * this, int iMoveState, CVector * vFirePos, float fFireRadius, CVector * vTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundFire` |
| **Class** | `CTaskComplexWalkRoundFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x71ffc8` .. `0x72003f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2727
DWARF DIE: f5a535
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWalkRoundFire(CTaskComplexWalkRoundFire * this, int iMoveState, CVector * vFirePos, float fFireRadius, CVector * vTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71ffc8
 * Qualified namespace: CTaskComplexWalkRoundFire
 * Class / struct (namespace): CTaskComplexWalkRoundFire
 * Signature: void CTaskComplexWalkRoundFire(CTaskComplexWalkRoundFire * this, int iMoveState, CVector * vFirePos, float fFireRadius, CVector * vTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexWalkRoundFire * | CTaskComplexWalkRoundFire
 */

/* TaskCollisionResponse.cpp:2727
   DWARF DIE: f5a535
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWalkRoundFire(CTaskComplexWalkRoundFire * this, int
   iMoveState, CVector * vFirePos, float fFireRadius, CVector * vTarget) */

void __thiscall
CTaskComplexWalkRoundFire::CTaskComplexWalkRoundFire
          (CTaskComplexWalkRoundFire *this,int iMoveState,CVector *vFirePos,float fFireRadius,
          CVector *vTarget)

{
  RwReal RVar1;
  RwReal RVar2;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iMoveState = iMoveState;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWalkRoundFire_00937ed0;
  (this->m_vFirePos).super_RwV3d.z = (vFirePos->super_RwV3d).z;
  RVar1 = (vFirePos->super_RwV3d).x;
  RVar2 = (vFirePos->super_RwV3d).y;
  this->m_fFireRadius = fFireRadius;
  (this->m_vFirePos).super_RwV3d.x = RVar1;
  (this->m_vFirePos).super_RwV3d.y = RVar2;
  (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar1 = (vTarget->super_RwV3d).y;
  (this->m_vTarget).super_RwV3d.x = (vTarget->super_RwV3d).x;
  (this->m_vTarget).super_RwV3d.y = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71fff0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001a1, 8)` | Direct function call |
| 1 | `0x71fff0` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71fffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x71fffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x720004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100001a9, 8)` | Store value to memory address |
| 5 | `0x720004` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x937ed0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x720004` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x720004` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x720004` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x720004` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 10 | `0x720008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x720008` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x720008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72000c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x72000c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72000c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72000c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x720010` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x720010` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x720010` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x720010` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x720010` | **LOAD** | `(unique, 0x10000111, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 22 | `0x720010` | **LOAD** | `(unique, 0x10000115, 4)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 23 | `0x720014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 24 | `0x720014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x720018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x10000111, 4)` | Store value to memory address |
| 26 | `0x720018` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x720018` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x720018` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x720018` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x720018` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x720018` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x720018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000115, 4)` | Store value to memory address |
| 33 | `0x72001c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x72001c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72001c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x720020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x720020` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x720020` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x720020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x720024` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x720024` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x720024` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x720024` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x720024` | **LOAD** | `(unique, 0x10000169, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 45 | `0x720024` | **LOAD** | `(unique, 0x1000016d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 46 | `0x720028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x10000169, 4)` | Store value to memory address |
| 47 | `0x720028` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x720028` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x720028` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x720028` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x720028` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x720028` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x720028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (unique, 0x1000016d, 4)` | Store value to memory address |
| 54 | `0x72003c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x10000115, 4) | ? | — | 169 | 176 | 7 |
| vFirePos | (register, 0x4010, 8) | ? | — | 139 | 166 | 27 |
| RVar1 | (unique, 0x10000111, 4) | ? | — | 61 | 168 | 107 |
| RVar1 | (unique, 0x1000016d, 4) | ? | — | 182 | 189 | 7 |
| iMoveState | (register, 0x4008, 4) | ? | — | 40 | 40 | 0 |
| vTarget | (register, 0x4018, 8) | ? | — | 147 | 179 | 32 |
| fFireRadius | (register, 0x5000, 4) | ? | — | 58 | 58 | 0 |
| this | (register, 0x4000, 8) | ? | — | 137 | 190 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vFirePos | CVector * | 1 |
| iMoveState | int | 1 |
| vTarget | CVector * | 1 |
| fFireRadius | float | 1 |
| this | CTaskComplexWalkRoundFire * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71ffc8 | — |
| stmt_0 | StmtNode | call | 0x71fff0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71fff0 | 1 |
| expr_3 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71fffc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x71fffc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x720004 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x720004 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x937ed0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x720004 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x720004 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x720004 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x720004 | 9 |
| expr_19 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000011, 8) | — | — |
| stmt_20 | StmtNode | load | 0x720008 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x720008 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x720008 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x72000c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x72000c | 14 |
| expr_29 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72000c | 15 |
| expr_31 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72000c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x720010 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x720010 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x720010 | 19 |
| expr_39 | ExprNode | (unique, 0x10000101, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x720010 | 20 |
| expr_41 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x720010 | 21 |
| expr_43 | ExprNode | (unique, 0x10000111, 4) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_44 | StmtNode | load | 0x720010 | 22 |
| expr_45 | ExprNode | (unique, 0x10000115, 4) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_46 | StmtNode | store | 0x720014 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x720014 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | store | 0x720018 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x10000111, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x720018 | 26 |
| expr_53 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x720018 | 27 |
| expr_55 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x720018 | 28 |
| expr_57 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x720018 | 29 |
| expr_59 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x720018 | 30 |
| expr_61 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x720018 | 31 |
| expr_63 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x720018 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000115, 4) | — | — |
| stmt_66 | StmtNode | load | 0x72001c | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72001c | 34 |
| expr_69 | ExprNode | (unique, 0x10000069, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72001c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x720020 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x720020 | 37 |
| expr_75 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x720020 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x720020 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x720024 | 40 |
| expr_81 | ExprNode | (unique, 0x10000149, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x720024 | 41 |
| expr_83 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x720024 | 42 |
| expr_85 | ExprNode | (unique, 0x10000159, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x720024 | 43 |
| expr_87 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x720024 | 44 |
| expr_89 | ExprNode | (unique, 0x10000169, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_90 | StmtNode | load | 0x720024 | 45 |
| expr_91 | ExprNode | (unique, 0x1000016d, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_92 | StmtNode | store | 0x720028 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x10000169, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x720028 | 47 |
| expr_95 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x720028 | 48 |
| expr_97 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x720028 | 49 |
| expr_99 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x720028 | 50 |
| expr_101 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x720028 | 51 |
| expr_103 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x720028 | 52 |
| expr_105 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x720028 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (unique, 0x1000016d, 4) | — | — |
| stmt_108 | StmtNode | return | 0x72003c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71fff0 | (ram, 0x329ba0, 8)((unique, 0x100001a1, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001a1, 8) | inferred |
| 1 | 0x71fff0 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71fffc | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x71fffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x720004 | *((unique, 0x100000d9, 8)) = (unique, 0x100001a9, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100001a9, 8) | exact |
| 5 | 0x720004 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x937ed0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x937ed0, 8) | inferred |
| 6 | 0x720004 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x720004 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 8 | 0x720004 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 9 | 0x720004 | (unique, 0x100001a9, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000011, 8) | inferred |
| 10 | 0x720008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x720008 | (unique, 0x10000029, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x720008 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 13 | 0x72000c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x72000c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 15 | 0x72000c | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 16 | 0x72000c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x720010 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x720010 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 19 | 0x720010 | (unique, 0x10000101, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x720010 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x4, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x4, 8) | inferred |
| 21 | 0x720010 | (unique, 0x10000111, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000111, 4) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 22 | 0x720010 | (unique, 0x10000115, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000115, 4) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 23 | 0x720014 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 24 | 0x720014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x720018 | *((unique, 0x10000129, 8)) = (unique, 0x10000111, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x10000111, 4) | exact |
| 26 | 0x720018 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x720018 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 28 | 0x720018 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 29 | 0x720018 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 30 | 0x720018 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 31 | 0x720018 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x4, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x4, 8) | inferred |
| 32 | 0x720018 | *((unique, 0x10000141, 8)) = (unique, 0x10000115, 4) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x10000115, 4) | exact |
| 33 | 0x72001c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x72001c | (unique, 0x10000069, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72001c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8), (const, 0x8, 8) | inferred |
| 36 | 0x720020 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x720020 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x720020 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 39 | 0x720020 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8), (const, 0x8, 8) | inferred |
| 40 | 0x720024 | (unique, 0x10000149, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 41 | 0x720024 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 42 | 0x720024 | (unique, 0x10000159, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 43 | 0x720024 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 44 | 0x720024 | (unique, 0x10000169, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000169, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 45 | 0x720024 | (unique, 0x1000016d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016d, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 46 | 0x720028 | *((unique, 0x10000181, 8)) = (unique, 0x10000169, 4) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x10000169, 4) | exact |
| 47 | 0x720028 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x720028 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 49 | 0x720028 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 50 | 0x720028 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 51 | 0x720028 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 52 | 0x720028 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x4, 8) | inferred |
| 53 | 0x720028 | *((unique, 0x10000199, 8)) = (unique, 0x1000016d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (unique, 0x1000016d, 4) | exact |
| 54 | 0x72003c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x71ffc8\n0x72003c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71ffc8 | 0x72003c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71ffc8\n0x72003f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71ffc8 | 0x72003f | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vFirePos | CVector * |
| parameter | iMoveState | int |
| parameter | vTarget | CVector * |
| parameter | fFireRadius | float |
| parameter | this | CTaskComplexWalkRoundFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWalkRoundFire["CTaskComplexWalkRoundFire"]
    CTaskComplexWalkRoundFire_caller["CTaskComplexWalkRoundFire"]
    CTaskComplexWalkRoundFire_caller --> CTaskComplexWalkRoundFire
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWalkRoundFire -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexWalkRoundFire` | `CTaskComplexWalkRoundFire` | `0x31dc10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x71fff0` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93feb8` | — | — | DATA | No | Yes |
| `0x31dc1c` | CTaskComplexWalkRoundFire::CTaskComplexWalkRoundFire | CTaskComplexWalkRoundFire | COMPUTED_CALL | Yes | Yes |
| `0x881c28` | — | — | INDIRECTION | No | Yes |
| `0x8f6c48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWalkRoundFire::CTaskComplexWalkRoundFire | CTaskComplexWalkRoundFire | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundFire`

```mermaid
classDiagram
    class CTaskComplexWalkRoundFire {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vFirePos
        float m_fFireRadius
        CVector m_vTarget
        CTaskComplexWalkRoundFire()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundFire()
        virtual ~CTaskComplexWalkRoundFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ec0`
