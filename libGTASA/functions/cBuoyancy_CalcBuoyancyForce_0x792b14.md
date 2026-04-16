# Function: `CalcBuoyancyForce`

> **Qualified Name:** `cBuoyancy::CalcBuoyancyForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792b14` |
| **Signature** | `bool CalcBuoyancyForce(cBuoyancy * this, CPhysical * pPhysical, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce)` |
| **Return Type** | `bool` |
| **Namespace** | `cBuoyancy` |
| **Class** | `cBuoyancy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x792b14` .. `0x792bbb` |

## Function Metadata

**Comment:**

Floater.cpp:340
DWARF DIE: 1137a1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CalcBuoyancyForce(cBuoyancy * this, CPhysical * pPhysical, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x792b14
 * Qualified namespace: cBuoyancy
 * Class / struct (namespace): cBuoyancy
 * Signature: bool CalcBuoyancyForce(cBuoyancy * this, CPhysical * pPhysical, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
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
 * TYPE: CVector * | CVector
 * TYPE: CPhysical * | CPhysical
 * TYPE: cBuoyancy * | cBuoyancy
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Floater.cpp:340
   DWARF DIE: 1137a1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CalcBuoyancyForce(cBuoyancy * this, CPhysical * pPhysical, CVector
   * pCentreOfBuoyancy, CVector * pBuoyancyForce) */

bool __thiscall
cBuoyancy::CalcBuoyancyForce
          (cBuoyancy *this,CPhysical *pPhysical,CVector *pCentreOfBuoyancy,CVector *pBuoyancyForce)

{
  bool bVar1;
  float fVar2;
  RwReal RVar3;
  float fVar4;
  CVector CVar5;
  
  if (this->bBuoyancyCalcValid == false) {
    bVar1 = false;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fDrag@[???] */
    CVar5 = Multiply3x3(&this->mat,&this->CentreOfBuoyancy);
    (pCentreOfBuoyancy->super_RwV3d).x = CVar5.super_RwV3d.x;
    (pCentreOfBuoyancy->super_RwV3d).y = CVar5.super_RwV3d.y;
    (pCentreOfBuoyancy->super_RwV3d).z = CVar5.super_RwV3d.z;
    (pBuoyancyForce->super_RwV3d).x = 0.0;
    (pBuoyancyForce->super_RwV3d).y = 0.0;
                    /* Begin: inline float GetTimeStep(void) */
    fVar2 = this->VolumeUnderWater * this->BuoyancyConstant * CTimer::ms_fTimeStep;
    (pBuoyancyForce->super_RwV3d).z = fVar2;
    fVar4 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z * pPhysical->m_fMass;
    if (fVar2 * 4.0 < fVar4) {
      RVar3 = fVar2 - fVar4;
                    /* Begin: inline float Max(float v1, float v2) */
      if (RVar3 <= 0.0) {
        RVar3 = 0.0;
      }
      (pBuoyancyForce->super_RwV3d).z = RVar3;
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x792b28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x792b28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x792b38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x792b38` | **CBRANCH** | `` | `(ram, 0x792ba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x792b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x792b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x792b44` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x792b44` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x792b44` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x792b44` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x792b44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x792b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x792b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 13 | `0x792b48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x792b48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x792b48` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x792b48` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x792b48` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x792b48` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000003c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x792b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 20 | `0x792b4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x792b4c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x792b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x792b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x792b50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x792b50` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x792b50` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x792b50` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x792b50` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x792b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x792b5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x792b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x792b60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x792b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x792b68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x792b6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 36 | `0x792b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x792b70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x792b70` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x792b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x792b74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x792b74` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x792b74` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x792b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x792b78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x792b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x792b7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 47 | `0x792b84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 48 | `0x792b8c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 49 | `0x792b8c` | **CBRANCH** | `` | `(ram, 0x792ba0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x792b90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 51 | `0x792b98` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 52 | `0x792b98` | **CBRANCH** | `` | `(ram, 0x792b9c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x792b98` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x792b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x792b9c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x792b9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x792b9c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x792b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x792ba0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x792ba0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x792ba4` | **BRANCH** | `` | `(ram, 0x792bac, 1)` | Unconditional jump to target address |
| 62 | `0x792ba8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x792bac` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x792bac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x792bb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x792bb8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 67 | `0x792bb8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (register, 0x5000, 4) | ? | — | 158 | 246 | 88 |
| RVar3 | (register, 0x5000, 4) | ? | — | 134 | 246 | 112 |
| RVar3 | (register, 0x5000, 4) | ? | — | 152 | 246 | 94 |
| fVar2 | (register, 0x5000, 4) | ? | — | 85 | 134 | 49 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 49 | 189 | 140 |
| fVar4 | (register, 0x5020, 4) | ? | — | 104 | 134 | 30 |
| pCentreOfBuoyancy | (register, 0x4010, 8) | ? | — | 334 | 337 | 3 |
| pPhysical | (register, 0x4008, 8) | ? | — | 344 | 346 | 2 |
| pBuoyancyForce | (register, 0x4018, 8) | ? | — | 342 | 359 | 17 |
| this | (register, 0x4000, 8) | ? | — | 331 | 341 | 10 |
| bVar1 | (register, 0x4000, 1) | ? | — | 232 | 320 | 88 |
| bVar1 | (register, 0x4000, 1) | ? | — | 318 | 320 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 319 | 320 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCentreOfBuoyancy | CVector * | 1 |
| pPhysical | CPhysical * | 1 |
| pBuoyancyForce | CVector * | 1 |
| this | cBuoyancy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x5000, 4) | 0x792b9c | STORE@0x792b9c |
| bVar1 | (register, 0x4000, 1) | 0x792bac | COPY@0x792bb8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x792b14 | — |
| block_1 | BlockNode | B1 | 0x792ba8 | — |
| block_2 | BlockNode | B2 | 0x792b3c | — |
| block_3 | BlockNode | B3 | 0x792b90 | — |
| block_4 | BlockNode | B4 | 0x792b98 | — |
| block_5 | BlockNode | B5 | 0x792b9c | — |
| block_6 | BlockNode | B6 | 0x792ba0 | — |
| block_7 | BlockNode | B7 | 0x792bac | — |
| stmt_0 | StmtNode | load | 0x792b28 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x792b28 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x792b38 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x792b38 | 3 |
| expr_7 | ExprNode | None (ram, 0x792ba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x792b3c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x792b40 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x792b44 | 6 |
| expr_13 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_14 | StmtNode | assignment | 0x792b44 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x792b44 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x792b44 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x792b44 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | store | 0x792b48 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x792b48 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x792b48 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x792b48 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x792b48 | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x792b48 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x792b48 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x792b48 | 18 |
| expr_37 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000003c, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x792b4c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x792b4c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x792b4c | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x792b4c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x792b50 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x792b50 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x792b50 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x792b50 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x792b50 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x792b50 | 28 |
| expr_57 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x792b50 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x792b5c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x792b5c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_64 | StmtNode | load | 0x792b60 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x792b60 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x792b68 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x792b6c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_72 | StmtNode | store | 0x792b70 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x792b70 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x792b70 | 38 |
| expr_77 | ExprNode | (unique, 0x10000074, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x792b70 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x792b74 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x792b74 | 41 |
| expr_83 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x792b74 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x792b74 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x792b78 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x792b78 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x792b7c | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x792b84 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x792b8c | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x792b8c | 49 |
| expr_99 | ExprNode | None (ram, 0x792ba0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x792b90 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x792b98 | 51 |
| expr_103 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x792b98 | 52 |
| expr_105 | ExprNode | None (ram, 0x792b9c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x792b98 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x792b9c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x792b9c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x792b9c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x792b9c | 57 |
| expr_115 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x792b9c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x792ba0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x792ba0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x792ba4 | 61 |
| expr_123 | ExprNode | None (ram, 0x792bac, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x792ba8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x792bac | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x792bac | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_130 | StmtNode | return | 0x792bb8 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x792bb8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x792bb8 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x792b28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x792b28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x792b38 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x792b38 | if ((unique, 0x31500, 1)) goto (ram, 0x792ba8, 1) |  | (ram, 0x792ba8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x792b3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x792b40 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 6 | 0x792b44 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x792b44 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 8 | 0x792b44 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 9 | 0x792b44 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 10 | 0x792b44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31, 4) | inferred |
| 11 | 0x792b48 | *((unique, 0x100000ac, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x5000, 4) | exact |
| 12 | 0x792b48 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 13 | 0x792b48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33, 4) | inferred |
| 14 | 0x792b48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35, 4) | inferred |
| 15 | 0x792b48 | (unique, 0x10000034, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x792b48 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x792b48 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 18 | 0x792b48 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000003c, 8), (const, 0x4, 8) | inferred |
| 19 | 0x792b4c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 20 | 0x792b4c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37, 4) | inferred |
| 21 | 0x792b4c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x792b4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 23 | 0x792b50 | *((unique, 0x100000f4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x0, 4) | exact |
| 24 | 0x792b50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 25 | 0x792b50 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 26 | 0x792b50 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 27 | 0x792b50 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x792b50 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x4, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x4, 8) | inferred |
| 29 | 0x792b50 | *((unique, 0x10000104, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 4) | exact |
| 30 | 0x792b5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x792b5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 32 | 0x792b60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x792b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 34 | 0x792b68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x792b6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 36 | 0x792b70 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 37 | 0x792b70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b, 4) | inferred |
| 38 | 0x792b70 | (unique, 0x10000074, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 39 | 0x792b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 40 | 0x792b74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x792b74 | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 42 | 0x792b74 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 43 | 0x792b74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 44 | 0x792b78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x792b78 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 46 | 0x792b7c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x792b84 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 48 | 0x792b8c | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x792b8c | if ((unique, 0x2b00, 1)) goto (ram, 0x792ba0, 1) |  | (ram, 0x792ba0, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x792b90 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x792b98 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x792b98 | if ((unique, 0x177b00, 1)) goto (ram, 0x792b9c, 1) |  | (ram, 0x792b9c, 1), (unique, 0x177b00, 1) | inferred |
| 53 | 0x792b98 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x792b9c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 55 | 0x792b9c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x792b9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9e, 4) | inferred |
| 57 | 0x792b9c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 58 | 0x792b9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 59 | 0x792ba0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x792ba0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 61 | 0x792ba4 | branch((ram, 0x792bac, 1)) |  | (ram, 0x792bac, 1) | inferred |
| 62 | 0x792ba8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x792bac | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 64 | 0x792bac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 65 | 0x792bb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x792bb8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 67 | 0x792bb8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x792b14\n0x792b38"]
    BB1["Block 1\n0x792ba8\n0x792ba8"]
    BB2["Block 2\n0x792b3c\n0x792b8c"]
    BB3["Block 3\n0x792b90\n0x792b98"]
    BB4["Block 4\n0x792b98\n0x792b98"]
    BB5["Block 5\n0x792b9c\n0x792b9c"]
    BB6["Block 6\n0x792ba0\n0x792ba4"]
    BB7["Block 7\n0x792bac\n0x792bb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792b14 | 0x792b38 | 0 | 2 |
| 1 | 0x792ba8 | 0x792ba8 | 1 | 1 |
| 2 | 0x792b3c | 0x792b8c | 1 | 2 |
| 3 | 0x792b90 | 0x792b98 | 1 | 2 |
| 4 | 0x792b98 | 0x792b98 | 1 | 1 |
| 5 | 0x792b9c | 0x792b9c | 2 | 1 |
| 6 | 0x792ba0 | 0x792ba4 | 2 | 1 |
| 7 | 0x792bac | 0x792bb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x792b14\n0x792b3b"]
    BB1["Block 1\n0x792b3c\n0x792b8f"]
    BB2["Block 2\n0x792b90\n0x792b9f"]
    BB3["Block 3\n0x792ba0\n0x792ba7"]
    BB4["Block 4\n0x792ba8\n0x792bab"]
    BB5["Block 5\n0x792bac\n0x792bbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x792b14 | 0x792b3b | 10 |
| 1 | 0x792b3c | 0x792b8f | 21 |
| 2 | 0x792b90 | 0x792b9f | 4 |
| 3 | 0x792ba0 | 0x792ba7 | 2 |
| 4 | 0x792ba8 | 0x792bab | 1 |
| 5 | 0x792bac | 0x792bbb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCentreOfBuoyancy | CVector * |
| parameter | pPhysical | CPhysical * |
| parameter | pBuoyancyForce | CVector * |
| parameter | this | cBuoyancy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalcBuoyancyForce["CalcBuoyancyForce"]
    Multiply3x3_callee["Multiply3x3"]
    CalcBuoyancyForce -->|"call"| Multiply3x3_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x792b44` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885210` | — | — | INDIRECTION | No | Yes |
| `0x904ed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | cBuoyancy::CalcBuoyancyForce | cBuoyancy | WRITE | Yes | Yes |

## Class Context: `cBuoyancy`

```mermaid
classDiagram
    class cBuoyancy {
        CVector Pos
        CMatrix mat
        CPhysical * pObject
        CVector ShipPos
        float fWaterLevel
        ProcessBuoyancyBoat()
        ProcessBuoyancy()
        ProcessBuoyancy()
        PreCalcSetup()
        AddSplashParticles()
    }
    note "No inheritance relations found"
```

