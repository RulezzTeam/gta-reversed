# Function: `CanPedEnterCar`

> **Qualified Name:** `CVehicle::CanPedEnterCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8cf0` |
| **Signature** | `bool CanPedEnterCar(CVehicle * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7a8cf0` .. `0x7a8d77` |

## Function Metadata

**Comment:**

Vehicle.cpp:2975
DWARF DIE: 11c2349
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanPedEnterCar(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8cf0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool CanPedEnterCar(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2975
   DWARF DIE: 11c2349
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanPedEnterCar(CVehicle * this) */

bool __thiscall CVehicle::CanPedEnterCar(CVehicle *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: CVector vecCarUp@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  fVar1 = ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz;
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
  if (((-0.1 <= fVar1) && (fVar1 <= 0.1)) && (this->m_baseVehicleType != 9)) {
    return false;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar1 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar3 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  if (0.040000003 < fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) {
    return false;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar2 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x;
  fVar1 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
  fVar3 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
  return fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 <= 0.040000003;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a8cf0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8cf0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a8cf0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a8cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a8cfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7a8cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a8d00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbdcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x7a8d04` | **CBRANCH** | `` | `(ram, 0x7a8d2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7a8d14` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 10 | `0x7a8d14` | **CBRANCH** | `` | `(ram, 0x7a8d2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a8d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7a8d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a8d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7a8d20` | **CBRANCH** | `` | `(ram, 0x7a8d2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7a8d28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x7a8d28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7a8d2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 18 | `0x7a8d2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x7a8d2c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a8d2c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a8d2c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a8d2c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a8d2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000049, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a8d2c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000061, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a8d2c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7a8d2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a8d30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7a8d30` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a8d30` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000071, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a8d30` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a8d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a8d3c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 33 | `0x7a8d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x7a8d40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x7a8d44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 36 | `0x7a8d44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x7a8d4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d23d70b, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 38 | `0x7a8d4c` | **CBRANCH** | `` | `(ram, 0x7a8d58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7a8d54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x7a8d54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x7a8d58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 42 | `0x7a8d58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x7a8d58` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a8d58` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a8d58` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a8d58` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a8d58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000081, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a8d58` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000099, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a8d58` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a8d58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000015b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a8d5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x7a8d5c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a8d5c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000a9, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a8d5c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a8d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a8d60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 57 | `0x7a8d64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 58 | `0x7a8d64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x7a8d68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 60 | `0x7a8d68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x7a8d70` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 62 | `0x7a8d74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x7a8d74` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5040, 4) | ? | — | 77 | 95 | 18 |
| fVar2 | (register, 0x5040, 4) | ? | — | 124 | 146 | 22 |
| fVar3 | (register, 0x5060, 4) | ? | — | 83 | 102 | 19 |
| fVar3 | (register, 0x5060, 4) | ? | — | 136 | 148 | 12 |
| this | (register, 0x4000, 8) | ? | — | 262 | 278 | 16 |
| fVar1 | (register, 0x5000, 4) | ? | — | 10 | 214 | 204 |
| fVar1 | (register, 0x5020, 4) | ? | — | 71 | 100 | 29 |
| fVar1 | (register, 0x5020, 4) | ? | — | 130 | 141 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8cf0 | — |
| block_1 | BlockNode | B1 | 0x7a8d08 | — |
| block_2 | BlockNode | B2 | 0x7a8d18 | — |
| block_3 | BlockNode | B3 | 0x7a8d24 | — |
| block_4 | BlockNode | B4 | 0x7a8d2c | — |
| block_5 | BlockNode | B5 | 0x7a8d58 | — |
| block_6 | BlockNode | B6 | 0x7a8d50 | — |
| stmt_0 | StmtNode | load | 0x7a8cf0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8cf0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8cf0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8cf0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a8cf0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7a8cfc | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8cfc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a8d00 | 7 |
| expr_15 | ExprNode | (register, 0x100, 1) (const, 0xbdcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7a8d04 | 8 |
| expr_17 | ExprNode | None (ram, 0x7a8d2c, 1), (register, 0x100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8d14 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7a8d14 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a8d2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7a8d18 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a8d18 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a8d1c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7a8d20 | 14 |
| expr_29 | ExprNode | None (ram, 0x7a8d2c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | return | 0x7a8d28 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a8d28 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7a8d2c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a8d2c | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a8d2c | 19 |
| expr_39 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a8d2c | 20 |
| expr_41 | ExprNode | (unique, 0x10000059, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a8d2c | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a8d2c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8d2c | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000049, 8), (const, 0x68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a8d2c | 24 |
| expr_49 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000061, 8), (const, 0x68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a8d2c | 25 |
| expr_51 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a8d2c | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7a8d30 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a8d30 | 28 |
| expr_57 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a8d30 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000071, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a8d30 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a8d30 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a8d3c | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a8d40 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a8d40 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a8d44 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a8d44 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a8d4c | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d23d70b, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7a8d4c | 38 |
| expr_77 | ExprNode | None (ram, 0x7a8d58, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | return | 0x7a8d54 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a8d54 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | load | 0x7a8d58 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7a8d58 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a8d58 | 43 |
| expr_87 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a8d58 | 44 |
| expr_89 | ExprNode | (unique, 0x10000091, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a8d58 | 45 |
| expr_91 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a8d58 | 46 |
| expr_93 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a8d58 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000081, 8), (const, 0x74, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a8d58 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000099, 8), (const, 0x74, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a8d58 | 49 |
| expr_99 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a8d58 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000015b, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7a8d5c | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a8d5c | 52 |
| expr_105 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a8d5c | 53 |
| expr_107 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000a9, 8), (const, 0x74, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a8d5c | 54 |
| expr_109 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a8d5c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a8d60 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a8d64 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a8d64 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a8d68 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a8d68 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a8d70 | 61 |
| expr_123 | ExprNode | (unique, 0x5d00, 1) (register, 0x5020, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_124 | StmtNode | return | 0x7a8d74 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a8d74 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a8cf0 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a8cf0 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a8cf0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a8cf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7a8cfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7a8cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 7 | 0x7a8d00 | (register, 0x100, 1) = float_lessequal((const, 0xbdcccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbdcccccd, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x7a8d04 | if ((register, 0x100, 1)) goto (ram, 0x7a8d2c, 1) |  | (ram, 0x7a8d2c, 1), (register, 0x100, 1) | inferred |
| 9 | 0x7a8d14 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 10 | 0x7a8d14 | if ((unique, 0x2800, 1)) goto (ram, 0x7a8d2c, 1) |  | (ram, 0x7a8d2c, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x7a8d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7a8d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 13 | 0x7a8d1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 14 | 0x7a8d20 | if ((register, 0x108, 1)) goto (ram, 0x7a8d2c, 1) |  | (ram, 0x7a8d2c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7a8d28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x7a8d28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7a8d2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 18 | 0x7a8d2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x7a8d2c | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7a8d2c | (unique, 0x10000059, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7a8d2c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a8d2c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7a8d2c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000049, 8), (const, 0x68, 8) | inferred |
| 24 | 0x7a8d2c | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x68, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000061, 8), (const, 0x68, 8) | inferred |
| 25 | 0x7a8d2c | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7a8d2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7a8d30 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7a8d30 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7a8d30 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x68, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000071, 8), (const, 0x68, 8) | inferred |
| 30 | 0x7a8d30 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7a8d30 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7a8d3c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x7a8d40 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x7a8d40 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x7a8d44 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x7a8d44 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x7a8d4c | (unique, 0x2b00, 1) = float_less((const, 0x3d23d70b, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3d23d70b, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x7a8d4c | if ((unique, 0x2b00, 1)) goto (ram, 0x7a8d58, 1) |  | (ram, 0x7a8d58, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x7a8d54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x7a8d54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x7a8d58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 42 | 0x7a8d58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x7a8d58 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7a8d58 | (unique, 0x10000091, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7a8d58 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7a8d58 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7a8d58 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x10000081, 8), (const, 0x74, 8) | inferred |
| 48 | 0x7a8d58 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x74, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000099, 8), (const, 0x74, 8) | inferred |
| 49 | 0x7a8d58 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7a8d58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000015b, 8), (const, 0x4, 8) | inferred |
| 51 | 0x7a8d5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x7a8d5c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7a8d5c | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x74, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000a9, 8), (const, 0x74, 8) | inferred |
| 54 | 0x7a8d5c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7a8d5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7a8d60 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x7a8d64 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x7a8d64 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x7a8d68 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 60 | 0x7a8d68 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x7a8d70 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3d23d70b, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (const, 0x3d23d70b, 4) | inferred |
| 62 | 0x7a8d74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x7a8d74 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8cf0\n0x7a8d04"]
    BB1["Block 1\n0x7a8d08\n0x7a8d14"]
    BB2["Block 2\n0x7a8d18\n0x7a8d20"]
    BB3["Block 3\n0x7a8d24\n0x7a8d28"]
    BB4["Block 4\n0x7a8d2c\n0x7a8d4c"]
    BB5["Block 5\n0x7a8d58\n0x7a8d74"]
    BB6["Block 6\n0x7a8d50\n0x7a8d54"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8cf0 | 0x7a8d04 | 0 | 2 |
| 1 | 0x7a8d08 | 0x7a8d14 | 1 | 2 |
| 2 | 0x7a8d18 | 0x7a8d20 | 1 | 2 |
| 3 | 0x7a8d24 | 0x7a8d28 | 1 | 0 |
| 4 | 0x7a8d2c | 0x7a8d4c | 3 | 2 |
| 5 | 0x7a8d58 | 0x7a8d74 | 1 | 0 |
| 6 | 0x7a8d50 | 0x7a8d54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8cf0\n0x7a8d07"]
    BB1["Block 1\n0x7a8d08\n0x7a8d17"]
    BB2["Block 2\n0x7a8d18\n0x7a8d23"]
    BB3["Block 3\n0x7a8d24\n0x7a8d2b"]
    BB4["Block 4\n0x7a8d2c\n0x7a8d4f"]
    BB5["Block 5\n0x7a8d50\n0x7a8d57"]
    BB6["Block 6\n0x7a8d58\n0x7a8d77"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8cf0 | 0x7a8d07 | 6 |
| 1 | 0x7a8d08 | 0x7a8d17 | 4 |
| 2 | 0x7a8d18 | 0x7a8d23 | 3 |
| 3 | 0x7a8d24 | 0x7a8d2b | 2 |
| 4 | 0x7a8d2c | 0x7a8d4f | 9 |
| 5 | 0x7a8d50 | 0x7a8d57 | 2 |
| 6 | 0x7a8d58 | 0x7a8d77 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedEnterCar["CanPedEnterCar"]
    CanPedEnterCar_caller["CanPedEnterCar"]
    CanPedEnterCar_caller --> CanPedEnterCar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedEnterCar` | `CVehicle` | `0x32b1f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469a8` | — | — | DATA | No | Yes |
| `0x32b1fc` | CVehicle::CanPedEnterCar | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885918` | — | — | INDIRECTION | No | Yes |
| `0x906ce8` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
