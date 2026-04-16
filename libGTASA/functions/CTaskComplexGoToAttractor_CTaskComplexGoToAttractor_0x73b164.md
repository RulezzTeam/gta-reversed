# Function: `CTaskComplexGoToAttractor`

> **Qualified Name:** `CTaskComplexGoToAttractor::CTaskComplexGoToAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b164` |
| **Signature** | `void CTaskComplexGoToAttractor(CTaskComplexGoToAttractor * this, CPedAttractor * pAttractor, CVector * vAttractPos, float fAttractHeading, float fAttractTime, int iSlot, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToAttractor` |
| **Class** | `CTaskComplexGoToAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x73b164` .. `0x73b1df` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5274
DWARF DIE: fc8864
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoToAttractor(CTaskComplexGoToAttractor * this, CPedAttractor * pAttractor, CVector * vAttractPos, float fAttractHeading, float fAttractTime, int iSlot, int iMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73b164
 * Qualified namespace: CTaskComplexGoToAttractor
 * Class / struct (namespace): CTaskComplexGoToAttractor
 * Signature: void CTaskComplexGoToAttractor(CTaskComplexGoToAttractor * this, CPedAttractor * pAttractor, CVector * vAttractPos, float fAttractHeading, float fAttractTime, int iSlot, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5274
   DWARF DIE: fc8864
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGoToAttractor(CTaskComplexGoToAttractor * this,
   CPedAttractor * pAttractor, CVector * vAttractPos, float fAttractHeading, float fAttractTime, int
   iSlot, int iMoveState) */

void __thiscall
CTaskComplexGoToAttractor::CTaskComplexGoToAttractor
          (CTaskComplexGoToAttractor *this,CPedAttractor *pAttractor,CVector *vAttractPos,
          float fAttractHeading,float fAttractTime,int iSlot,int iMoveState)

{
  RwReal RVar1;
  RwReal RVar2;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pAttractor = pAttractor;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToAttractor_00939540;
  (this->m_vAttractPos).super_RwV3d.z = (vAttractPos->super_RwV3d).z;
  RVar1 = (vAttractPos->super_RwV3d).x;
  RVar2 = (vAttractPos->super_RwV3d).y;
  this->m_fAttractHeading = fAttractHeading;
  this->m_fAttractTime = fAttractTime;
  this->m_iSlot = iSlot;
  this->m_iMoveState = iMoveState;
  (this->m_vAttractPos).super_RwV3d.x = RVar1;
  (this->m_vAttractPos).super_RwV3d.y = RVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73b198` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000111, 8)` | Direct function call |
| 1 | `0x73b198` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73b1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x73b1a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73b1ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x10000119, 8)` | Store value to memory address |
| 5 | `0x73b1ac` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x939540, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73b1ac` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73b1ac` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73b1ac` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73b1ac` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 10 | `0x73b1b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x73b1b0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73b1b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73b1b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x73b1b4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73b1b4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73b1b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73b1b8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73b1b8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73b1b8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73b1b8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73b1b8` | **LOAD** | `(unique, 0x100000d9, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 22 | `0x73b1b8` | **LOAD** | `(unique, 0x100000dd, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 23 | `0x73b1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 24 | `0x73b1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 25 | `0x73b1bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73b1bc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73b1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 28 | `0x73b1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 29 | `0x73b1c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73b1c0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73b1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x100000d9, 4)` | Store value to memory address |
| 32 | `0x73b1c4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73b1c4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73b1c4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73b1c4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73b1c4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73b1c4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73b1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x100000dd, 4)` | Store value to memory address |
| 39 | `0x73b1dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RVar1 | (unique, 0x100000d9, 4) | ? | — | 76 | 188 | 112 |
| fAttractHeading | (register, 0x5000, 4) | ? | — | 66 | 66 | 0 |
| RVar2 | (unique, 0x100000dd, 4) | ? | — | 189 | 196 | 7 |
| vAttractPos | (register, 0x4010, 8) | ? | — | 167 | 186 | 19 |
| iSlot | (register, 0x4018, 4) | ? | — | 72 | 72 | 0 |
| fAttractTime | (register, 0x5020, 4) | ? | — | 68 | 68 | 0 |
| iMoveState | (register, 0x4020, 4) | ? | — | 74 | 74 | 0 |
| this | (register, 0x4000, 8) | ? | — | 165 | 197 | 32 |
| pAttractor | (register, 0x4008, 8) | ? | — | 48 | 48 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fAttractHeading | float | 1 |
| vAttractPos | CVector * | 1 |
| iSlot | int | 1 |
| fAttractTime | float | 1 |
| iMoveState | int | 1 |
| this | CTaskComplexGoToAttractor * | 1 |
| pAttractor | CPedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73b164 | — |
| stmt_0 | StmtNode | call | 0x73b198 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000111, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73b198 | 1 |
| expr_3 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x73b1a4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73b1a4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x73b1ac | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x10000119, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73b1ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x939540, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73b1ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73b1ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73b1ac | 8 |
| expr_17 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73b1ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000019, 8) | — | — |
| stmt_20 | StmtNode | load | 0x73b1b0 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73b1b0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73b1b0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x73b1b4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x73b1b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73b1b4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73b1b4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73b1b8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73b1b8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73b1b8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73b1b8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x73b1b8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d9, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x73b1b8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000dd, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x73b1bc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | store | 0x73b1bc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x73b1bc | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73b1bc | 26 |
| expr_53 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | store | 0x73b1c0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | store | 0x73b1c0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73b1c0 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73b1c0 | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | store | 0x73b1c4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x100000d9, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73b1c4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73b1c4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73b1c4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73b1c4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73b1c4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73b1c4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x73b1c4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x100000dd, 4) | — | — |
| stmt_78 | StmtNode | return | 0x73b1dc | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73b198 | (ram, 0x329ba0, 8)((unique, 0x10000111, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000111, 8) | inferred |
| 1 | 0x73b198 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73b1a4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x73b1a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x73b1ac | *((unique, 0x100000a9, 8)) = (unique, 0x10000119, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x10000119, 8) | exact |
| 5 | 0x73b1ac | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x939540, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x939540, 8) | inferred |
| 6 | 0x73b1ac | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73b1ac | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73b1ac | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73b1ac | (unique, 0x10000119, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000019, 8) | inferred |
| 10 | 0x73b1b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x73b1b0 | (unique, 0x10000031, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73b1b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 13 | 0x73b1b4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x73b1b4 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x73b1b4 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73b1b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 17 | 0x73b1b8 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73b1b8 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73b1b8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73b1b8 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x4, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x4, 8) | inferred |
| 21 | 0x73b1b8 | (unique, 0x100000d9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d9, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 22 | 0x73b1b8 | (unique, 0x100000dd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000dd, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 23 | 0x73b1bc | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 24 | 0x73b1bc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 25 | 0x73b1bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x73b1bc | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x73b1c0 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 28 | 0x73b1c0 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 29 | 0x73b1c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 30 | 0x73b1c0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 31 | 0x73b1c4 | *((unique, 0x100000f1, 8)) = (unique, 0x100000d9, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x100000d9, 4) | exact |
| 32 | 0x73b1c4 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x73b1c4 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73b1c4 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73b1c4 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x73b1c4 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73b1c4 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x4, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x4, 8) | inferred |
| 38 | 0x73b1c4 | *((unique, 0x10000109, 8)) = (unique, 0x100000dd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x100000dd, 4) | exact |
| 39 | 0x73b1dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73b164\n0x73b1dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b164 | 0x73b1dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73b164\n0x73b1df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73b164 | 0x73b1df | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fAttractHeading | float |
| parameter | vAttractPos | CVector * |
| parameter | iSlot | int |
| parameter | fAttractTime | float |
| parameter | iMoveState | int |
| parameter | this | CTaskComplexGoToAttractor * |
| parameter | pAttractor | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToAttractor["CTaskComplexGoToAttractor"]
    CTaskComplexGoToAttractor_caller["CTaskComplexGoToAttractor"]
    CTaskComplexGoToAttractor_caller --> CTaskComplexGoToAttractor
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoToAttractor -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoToAttractor` | `CTaskComplexGoToAttractor` | `0x32b4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73b198` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b08` | — | — | DATA | No | Yes |
| `0x32b4bc` | CTaskComplexGoToAttractor::CTaskComplexGoToAttractor | CTaskComplexGoToAttractor | COMPUTED_CALL | Yes | Yes |
| `0x882c98` | — | — | INDIRECTION | No | Yes |
| `0x8fb028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexGoToAttractor::CTaskComplexGoToAttractor | CTaskComplexGoToAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToAttractor`

```mermaid
classDiagram
    class CTaskComplexGoToAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CVector m_vAttractPos
        float m_fAttractHeading
        float m_fAttractTime
        CTaskComplexGoToAttractor()
        CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939530`
