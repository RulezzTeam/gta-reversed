# Function: `VectorMoveLinear`

> **Qualified Name:** `CCamera::VectorMoveLinear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf93c` |
| **Signature** | `void VectorMoveLinear(CCamera * this, CVector * pTo, CVector * pFrom, float time, bool bSetSmoothEnds)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5bf93c` .. `0x5bf987` |

## Function Metadata

**Comment:**

Camera.cpp:16772
DWARF DIE: 98445c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void VectorMoveLinear(CCamera * this, CVector * pTo, CVector * pFrom, float time, bool bSetSmoothEnds)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf93c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void VectorMoveLinear(CCamera * this, CVector * pTo, CVector * pFrom, float time, bool bSetSmoothEnds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16772
   DWARF DIE: 98445c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void VectorMoveLinear(CCamera * this, CVector * pTo, CVector * pFrom,
   float time, bool bSetSmoothEnds) */

void __thiscall
CCamera::VectorMoveLinear(CCamera *this,CVector *pTo,CVector *pFrom,float time,bool bSetSmoothEnds)

{
  RwReal RVar1;
  float fVar2;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar2 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  this->m_vectorMoveStartTime = fVar2;
  this->m_vectorMoveEndTime = fVar2 + time;
  (this->m_vectorMoveFrom).super_RwV3d.z = (pFrom->super_RwV3d).z;
  RVar1 = (pFrom->super_RwV3d).y;
  (this->m_vectorMoveFrom).super_RwV3d.x = (pFrom->super_RwV3d).x;
  (this->m_vectorMoveFrom).super_RwV3d.y = RVar1;
  RVar1 = (pTo->super_RwV3d).y;
  (this->m_vectorMoveTo).super_RwV3d.x = (pTo->super_RwV3d).x;
  (this->m_vectorMoveTo).super_RwV3d.y = RVar1;
  RVar1 = (pTo->super_RwV3d).z;
  this->m_bVectorMoveSmoothEnds = bSetSmoothEnds;
  (this->m_vectorMoveTo).super_RwV3d.z = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf94c` | **CALLOTHER** | `(unique, 0x10000178, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5bf94c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| 2 | `0x5bf950` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3 | `0x5bf954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4 | `0x5bf954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5bf954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bf958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x5bf958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5bf958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcf4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bf95c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5bf95c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bf95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bf960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x5bf960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5bf960` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bf960` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bf960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bf964` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bf964` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bf964` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bf964` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bf964` | **LOAD** | `(unique, 0x100000e8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 22 | `0x5bf964` | **LOAD** | `(unique, 0x100000ec, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 23 | `0x5bf968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000e8, 4)` | Store value to memory address |
| 24 | `0x5bf968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5bf968` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5bf968` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5bf968` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5bf968` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bf968` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5bf968` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bf968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x100000ec, 4)` | Store value to memory address |
| 32 | `0x5bf96c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5bf96c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5bf96c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5bf96c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5bf96c` | **LOAD** | `(unique, 0x10000140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 37 | `0x5bf96c` | **LOAD** | `(unique, 0x10000144, 4)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 38 | `0x5bf970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x10000140, 4)` | Store value to memory address |
| 39 | `0x5bf970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5bf970` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5bf970` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5bf970` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5bf970` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5bf970` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5bf970` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5bf970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000144, 4)` | Store value to memory address |
| 47 | `0x5bf974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x5bf974` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5bf974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5bf97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 51 | `0x5bf97c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5bf97c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5bf980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x5bf980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5bf980` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5bf980` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5bf980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5bf984` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x5bf984` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrom | (register, 0x4010, 8) | ? | — | 78 | 102 | 24 |
| pTo | (register, 0x4008, 8) | ? | — | 87 | 115 | 28 |
| bSetSmoothEnds | (register, 0x4018, 1) | ? | — | 46 | 46 | 0 |
| time | (register, 0x5000, 4) | ? | — | 17 | 17 | 0 |
| fVar2 | (register, 0x5020, 4) | ? | — | 17 | 126 | 109 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 40 | 48 | 8 |
| RVar1 | (unique, 0x100000ec, 4) | ? | — | 105 | 112 | 7 |
| RVar1 | (unique, 0x10000144, 4) | ? | — | 118 | 125 | 7 |
| this | (register, 0x4000, 8) | ? | — | 76 | 122 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrom | CVector * | 1 |
| pTo | CVector * | 1 |
| bSetSmoothEnds | bool | 1 |
| time | float | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf93c | — |
| stmt_0 | StmtNode | call | 0x5bf94c | 0 |
| expr_1 | ExprNode | (unique, 0x10000178, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf94c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (unique, 0x10000178, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf950 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | store | 0x5bf954 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf954 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf954 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcf0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5bf958 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf958 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf958 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcf4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5bf95c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf95c | 10 |
| expr_21 | ExprNode | (unique, 0x10000018, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf95c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5bf960 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf960 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf960 | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bf960 | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bf960 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bf964 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf964 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bf964 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf964 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5bf964 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e8, 4) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5bf964 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ec, 4) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5bf968 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000e8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bf968 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bf968 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bf968 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bf968 | 27 |
| expr_55 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bf968 | 28 |
| expr_57 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bf968 | 29 |
| expr_59 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bf968 | 30 |
| expr_61 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5bf968 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x100000ec, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bf96c | 32 |
| expr_65 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bf96c | 33 |
| expr_67 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bf96c | 34 |
| expr_69 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bf96c | 35 |
| expr_71 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5bf96c | 36 |
| expr_73 | ExprNode | (unique, 0x10000140, 4) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5bf96c | 37 |
| expr_75 | ExprNode | (unique, 0x10000144, 4) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5bf970 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x10000140, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bf970 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bf970 | 40 |
| expr_81 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bf970 | 41 |
| expr_83 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bf970 | 42 |
| expr_85 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bf970 | 43 |
| expr_87 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bf970 | 44 |
| expr_89 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bf970 | 45 |
| expr_91 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x5bf970 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000144, 4) | — | — |
| stmt_94 | StmtNode | load | 0x5bf974 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bf974 | 48 |
| expr_97 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bf974 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5bf97c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bf97c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bf97c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5bf980 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bf980 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bf980 | 55 |
| expr_111 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bf980 | 56 |
| expr_113 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bf980 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | return | 0x5bf984 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bf984 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf94c | (unique, 0x10000178, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000178, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5bf94c | (register, 0x5020, 4) = cast((unique, 0x10000178, 4)) | (register, 0x5020, 4) | (unique, 0x10000178, 4) | inferred |
| 2 | 0x5bf950 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x5bf954 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 4 | 0x5bf954 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17, 4) | inferred |
| 5 | 0x5bf954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcf0, 8) | inferred |
| 6 | 0x5bf958 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 7 | 0x5bf958 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19, 4) | inferred |
| 8 | 0x5bf958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcf4, 8) | inferred |
| 9 | 0x5bf95c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5bf95c | (unique, 0x10000018, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5bf95c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5bf960 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x5bf960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 14 | 0x5bf960 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 15 | 0x5bf960 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5bf960 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5bf964 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5bf964 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5bf964 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5bf964 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 21 | 0x5bf964 | (unique, 0x100000e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e8, 4) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 22 | 0x5bf964 | (unique, 0x100000ec, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000ec, 4) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 23 | 0x5bf968 | *((unique, 0x10000100, 8)) = (unique, 0x100000e8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000e8, 4) | exact |
| 24 | 0x5bf968 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 25 | 0x5bf968 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 26 | 0x5bf968 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5bf968 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5bf968 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 29 | 0x5bf968 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5bf968 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x4, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5bf968 | *((unique, 0x10000118, 8)) = (unique, 0x100000ec, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x100000ec, 4) | exact |
| 32 | 0x5bf96c | (unique, 0x10000120, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5bf96c | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5bf96c | (unique, 0x10000130, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5bf96c | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x4, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x4, 8) | inferred |
| 36 | 0x5bf96c | (unique, 0x10000140, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000140, 4) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 37 | 0x5bf96c | (unique, 0x10000144, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000144, 4) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 38 | 0x5bf970 | *((unique, 0x10000158, 8)) = (unique, 0x10000140, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x10000140, 4) | exact |
| 39 | 0x5bf970 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 40 | 0x5bf970 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 41 | 0x5bf970 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5bf970 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5bf970 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 44 | 0x5bf970 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5bf970 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x4, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x4, 8) | inferred |
| 46 | 0x5bf970 | *((unique, 0x10000170, 8)) = (unique, 0x10000144, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000144, 4) | exact |
| 47 | 0x5bf974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x5bf974 | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5bf974 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5bf97c | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 51 | 0x5bf97c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 52 | 0x5bf97c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 53 | 0x5bf980 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x5bf980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 55 | 0x5bf980 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 56 | 0x5bf980 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5bf980 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5bf984 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x5bf984 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf93c\n0x5bf984"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf93c | 0x5bf984 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf93c\n0x5bf987"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf93c | 0x5bf987 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrom | CVector * |
| parameter | pTo | CVector * |
| parameter | bSetSmoothEnds | bool |
| parameter | time | float |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VectorMoveLinear["VectorMoveLinear"]
    VectorMoveLinear_caller["VectorMoveLinear"]
    VectorMoveLinear_caller --> VectorMoveLinear
    None_callee[""]
    VectorMoveLinear -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VectorMoveLinear` | `CCamera` | `0x324e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5bf94c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437f0` | — | — | DATA | No | Yes |
| `0x324e8c` | CCamera::VectorMoveLinear | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877ea0` | — | — | INDIRECTION | No | Yes |
| `0x8cdb48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCamera::VectorMoveLinear | CCamera | DATA | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
