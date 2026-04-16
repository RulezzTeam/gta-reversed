# Function: `CamShake`

> **Qualified Name:** `CCamera::CamShake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b96e0` |
| **Signature** | `void CamShake(CCamera * this, float Power, float xCoor, float yCoor, float zCoor)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x5b96e0` .. `0x5b979f` |

## Function Metadata

**Comment:**

Camera.cpp:11018
DWARF DIE: 980200
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CamShake(CCamera * this, float Power, float xCoor, float yCoor, float zCoor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b96e0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CamShake(CCamera * this, float Power, float xCoor, float yCoor, float zCoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11018
   DWARF DIE: 980200
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CamShake(CCamera * this, float Power, float xCoor, float yCoor,
   float zCoor) */

void __thiscall CCamera::CamShake(CCamera *this,float Power,float xCoor,float yCoor,float zCoor)

{
  byte bVar1;
  uint32 uVar2;
  float fVar3;
  float fVar4;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Unresolved local var: float DistOnGround@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: float DistFromCam@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: float CurrentShakeForce@[???]
                       Unresolved local var: float DistanceFactor@[???]
                       Unresolved local var: CVector WorkingDist@[???] */
  bVar1 = this->ActiveCam;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar4 = this->Cams[bVar1].Source.super_RwV3d.y - yCoor;
  fVar3 = this->Cams[bVar1].Source.super_RwV3d.x - xCoor;
  fVar3 = SQRT(fVar4 * fVar4 + fVar3 * fVar3);
  fVar4 = this->Cams[bVar1].Source.super_RwV3d.z - zCoor;
  fVar3 = (float)NEON_fminnm(SQRT(fVar3 * fVar3 + fVar4 * fVar4),0x42c80000);
  fVar3 = fVar3 * -0.01 + 1.0;
  fVar4 = (float)NEON_fminnm((this->m_fCamShakeForce +
                             (float)(CTimer::m_snTimeInMilliseconds - this->m_uiCamShakeStart) *
                             -0.001) * fVar3,0x40000000);
  fVar3 = fVar3 * 0.35 * Power;
  if (fVar4 < fVar3) {
    this->m_fCamShakeForce = fVar3;
    this->m_uiCamShakeStart = uVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b96e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b96e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b96e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5b96e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5b96e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5b96e0` | **COPY** | `(unique, 0x1000013e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 6 | `0x5b96f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x5b96f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b9700` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x5b9700` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b9700` | **PTRADD** | `(unique, 0x100000be, 8)` | `(unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5b9700` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b9700` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b9700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b9704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5b9704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b970c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 17 | `0x5b970c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b970c` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5b970c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b970c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b970c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b9710` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x5b9710` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b9710` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5b9710` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b9710` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b9710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b9714` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 29 | `0x5b9718` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 30 | `0x5b971c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 31 | `0x5b9720` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 32 | `0x5b9724` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x5b9724` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 34 | `0x5b972c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x5b972c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x5b9734` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 37 | `0x5b9738` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 38 | `0x5b9740` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x5b9744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 40 | `0x5b9744` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x5b974c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 42 | `0x5b9750` | **CALLOTHER** | `(unique, 0x10000142, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x5b9750` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| 44 | `0x5b9760` | **FLOAT_MULT** | `(unique, 0x1000000e, 4)` | `(register, 0x5020, 4), (const, 0xbc23d70a, 4)` | Floating-point multiplication |
| 45 | `0x5b9760` | **FLOAT_ADD** | `(unique, 0x10000012, 4)` | `(unique, 0x1000000e, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 46 | `0x5b9768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0xba83126f, 4)` | Floating-point multiplication |
| 47 | `0x5b9768` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x5b9774` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| 49 | `0x5b9778` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000012, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 50 | `0x5b9780` | **CALLOTHER** | `(unique, 0x10000146, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x5b9780` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| 52 | `0x5b9788` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x5b9790` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 54 | `0x5b9790` | **CBRANCH** | `` | `(ram, 0x5b979c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5b9794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x5b9794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5b9794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b9798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000013e, 4)` | Store value to memory address |
| 59 | `0x5b9798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5b9798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b979c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x5b979c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 63 | `0x5b979c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| INT_SUB | Integer subtraction |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5040, 4) | ? | — | 46 | 58 | 12 |
| fVar4 | (register, 0x5060, 4) | ? | — | 83 | 94 | 11 |
| fVar4 | (register, 0x5060, 4) | ? | — | 183 | 403 | 220 |
| fVar3 | (unique, 0x10000012, 4) | ? | — | 136 | 352 | 216 |
| fVar3 | (register, 0x5000, 4) | ? | — | 165 | 186 | 21 |
| fVar3 | (register, 0x5020, 4) | ? | — | 53 | 70 | 17 |
| fVar3 | (register, 0x5020, 4) | ? | — | 78 | 89 | 11 |
| fVar3 | (register, 0x5020, 4) | ? | — | 351 | 402 | 51 |
| uVar2 | (unique, 0x1000013e, 4) | ? | — | 188 | 401 | 213 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 372 | 371 |
| this | (register, 0x4000, 8) | ? | — | 362 | 384 | 22 |
| Power | (register, 0x5000, 4) | ? | — | 165 | 165 | 0 |
| yCoor | (register, 0x5040, 4) | ? | — | 46 | 46 | 0 |
| xCoor | (register, 0x5020, 4) | ? | — | 53 | 53 | 0 |
| zCoor | (register, 0x5060, 4) | ? | — | 83 | 83 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| Power | float | 1 |
| yCoor | float | 1 |
| xCoor | float | 1 |
| zCoor | float | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 40

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b96e0 | — |
| block_1 | BlockNode | B1 | 0x5b9794 | — |
| block_2 | BlockNode | B2 | 0x5b979c | — |
| stmt_0 | StmtNode | load | 0x5b96e0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b96e0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b96e0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b96e0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b96e0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b96e0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | load | 0x5b96f0 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b96f0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5b9700 | 8 |
| expr_17 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b9700 | 9 |
| expr_19 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b9700 | 10 |
| expr_21 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000066, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x5b9700 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x174, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b9700 | 12 |
| expr_25 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b9700 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5b9704 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b9704 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5b970c | 16 |
| expr_33 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b970c | 17 |
| expr_35 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b970c | 18 |
| expr_37 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000086, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x5b970c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x174, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b970c | 20 |
| expr_41 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b970c | 21 |
| expr_43 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5b9710 | 22 |
| expr_45 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b9710 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b9710 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000009e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x5b9710 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x174, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b9710 | 26 |
| expr_53 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b9710 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b9714 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b9718 | 29 |
| expr_59 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b971c | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b9720 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b9724 | 32 |
| expr_65 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b9724 | 33 |
| expr_67 | ExprNode | (register, 0x5220, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b972c | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b972c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b9734 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b9738 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b9740 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b9744 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b9744 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b974c | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | call | 0x5b9750 | 42 |
| expr_85 | ExprNode | (unique, 0x10000142, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42... | — | — |
| stmt_86 | StmtNode | assignment | 0x5b9750 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (unique, 0x10000142, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b9760 | 44 |
| expr_89 | ExprNode | (unique, 0x1000000e, 4) (register, 0x5020, 4), (const, 0xbc23d70a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b9760 | 45 |
| expr_91 | ExprNode | (unique, 0x10000012, 4) (unique, 0x1000000e, 4), (const, 0x3f800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b9768 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (const, 0xba83126f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b9768 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b9774 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x10000012, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b9778 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (unique, 0x10000012, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_100 | StmtNode | call | 0x5b9780 | 50 |
| expr_101 | ExprNode | (unique, 0x10000146, 4) (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x40... | — | — |
| stmt_102 | StmtNode | assignment | 0x5b9780 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (unique, 0x10000146, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b9788 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b9790 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5b9790 | 54 |
| expr_109 | ExprNode | None (ram, 0x5b979c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | store | 0x5b9794 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b9794 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b9794 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_116 | StmtNode | store | 0x5b9798 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000013e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b9798 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b9798 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_122 | StmtNode | return | 0x5b979c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b979c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b979c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b96e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5b96e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 2 | 0x5b96e0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x5b96e0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x5b96e0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x5b96e0 | (unique, 0x1000013e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000013e, 4) | (ram, 0xcdc558, 4) | inferred |
| 6 | 0x5b96f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x5b96f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 8 | 0x5b9700 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x5b9700 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 10 | 0x5b9700 | (unique, 0x100000be, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 11 | 0x5b9700 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x174, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x174, 8) | inferred |
| 12 | 0x5b9700 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5b9700 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5b9704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5b9704 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 16 | 0x5b970c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 17 | 0x5b970c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 18 | 0x5b970c | (unique, 0x100000d6, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 19 | 0x5b970c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x174, 8) | inferred |
| 20 | 0x5b970c | (unique, 0x1000010e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5b970c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5b9710 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x5b9710 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 24 | 0x5b9710 | (unique, 0x100000e6, 8) = ptradd((unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 25 | 0x5b9710 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x174, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x174, 8) | inferred |
| 26 | 0x5b9710 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b9710 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5b9714 | (register, 0x5040, 4) = float_sub((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x5b9718 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 30 | 0x5b971c | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x5b9720 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x5b9724 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 33 | 0x5b9724 | (register, 0x5220, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5220, 4) | (unique, 0x2b9700, 8) | inferred |
| 34 | 0x5b972c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x5b972c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x5b9734 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x5b9738 | (register, 0x5060, 4) = float_sub((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x5b9740 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5b9744 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x5b9744 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x5b974c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 42 | 0x5b9750 | (unique, 0x10000142, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x42c80000, 4)) | (unique, 0x10000142, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 43 | 0x5b9750 | (register, 0x5020, 4) = cast((unique, 0x10000142, 4)) | (register, 0x5020, 4) | (unique, 0x10000142, 4) | inferred |
| 44 | 0x5b9760 | (unique, 0x1000000e, 4) = float_mult((register, 0x5020, 4), (const, 0xbc23d70a, 4)) | (unique, 0x1000000e, 4) | (register, 0x5020, 4), (const, 0xbc23d70a, 4) | inferred |
| 45 | 0x5b9760 | (unique, 0x10000012, 4) = float_add((unique, 0x1000000e, 4), (const, 0x3f800000, 4)) | (unique, 0x10000012, 4) | (unique, 0x1000000e, 4), (const, 0x3f800000, 4) | inferred |
| 46 | 0x5b9768 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (const, 0xba83126f, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (const, 0xba83126f, 4) | inferred |
| 47 | 0x5b9768 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x5b9774 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (unique, 0x10000012, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x10000012, 4) | inferred |
| 49 | 0x5b9778 | (register, 0x5020, 4) = float_mult((unique, 0x10000012, 4), (const, 0x3eb33333, 4)) | (register, 0x5020, 4) | (unique, 0x10000012, 4), (const, 0x3eb33333, 4) | inferred |
| 50 | 0x5b9780 | (unique, 0x10000146, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (const, 0x40000000, 4)) | (unique, 0x10000146, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x40000000, 4) | inferred |
| 51 | 0x5b9780 | (register, 0x5060, 4) = cast((unique, 0x10000146, 4)) | (register, 0x5060, 4) | (unique, 0x10000146, 4) | inferred |
| 52 | 0x5b9788 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5b9790 | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x5b9790 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b979c, 1) |  | (ram, 0x5b979c, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x5b9794 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x5b9794 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 57 | 0x5b9794 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 58 | 0x5b9798 | *((unique, 0xc000, 8)) = (unique, 0x1000013e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000013e, 4) | exact |
| 59 | 0x5b9798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 60 | 0x5b9798 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 61 | 0x5b979c | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x5b979c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 63 | 0x5b979c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b96e0\n0x5b9790"]
    BB1["Block 1\n0x5b9794\n0x5b9798"]
    BB2["Block 2\n0x5b979c\n0x5b979c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b96e0 | 0x5b9790 | 0 | 2 |
| 1 | 0x5b9794 | 0x5b9798 | 1 | 1 |
| 2 | 0x5b979c | 0x5b979c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b96e0\n0x5b9793"]
    BB1["Block 1\n0x5b9794\n0x5b979b"]
    BB2["Block 2\n0x5b979c\n0x5b979f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b96e0 | 0x5b9793 | 45 |
| 1 | 0x5b9794 | 0x5b979b | 2 |
| 2 | 0x5b979c | 0x5b979f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | Power | float |
| parameter | yCoor | float |
| parameter | xCoor | float |
| parameter | zCoor | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CamShake["CamShake"]
    CamShake_caller["CamShake"]
    CamShake_caller --> CamShake
    None_callee[""]
    CamShake -->|"call"| None_callee
    None_callee[""]
    CamShake -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamShake` | `CCamera` | `0x324410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b9750` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b9780` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9432b8` | — | — | DATA | No | Yes |
| `0x32441c` | CCamera::CamShake | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877c70` | — | — | INDIRECTION | No | Yes |
| `0x8cd328` | — | — | DATA | No | Yes |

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
