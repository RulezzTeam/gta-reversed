# Function: `GetPlaneGunsRateOfFire`

> **Qualified Name:** `CVehicle::GetPlaneGunsRateOfFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3574` |
| **Signature** | `uint32 GetPlaneGunsRateOfFire(CVehicle * this)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x7b3574` .. `0x7b3633` |

## Function Metadata

**Comment:**

Vehicle.cpp:9264
DWARF DIE: 11cf3e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint32 GetPlaneGunsRateOfFire(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b3574
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: uint32 GetPlaneGunsRateOfFire(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 * TYPE: CNodeAddress * | CNodeAddress
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9264
   DWARF DIE: 11cf3e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint32 GetPlaneGunsRateOfFire(CVehicle * this) */

uint32 __thiscall CVehicle::GetPlaneGunsRateOfFire(CVehicle *this)

{
  short sVar1;
  CNodeAddress *pCVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: int iMillisecs@[???]
                       Unresolved local var: float fMultiplier@[???]
                       Begin: inline float GetFiringRateMultiplier(CVehicle * this) */
  if (this->m_vehicleType == 3) {
    pCVar2 = (CNodeAddress *)&this[1].AutoPilot.CruiseSpeed;
  }
  else {
    if (this->m_vehicleType != 4) {
      fVar3 = 1.0;
      goto LAB_007b35b0;
    }
    pCVar2 = &this[1].AutoPilot.VeryOldNode;
  }
  fVar3 = (float)NEON_ucvtf((uint)(byte)pCVar2->Region);
  fVar3 = fVar3 * 0.0625;
LAB_007b35b0:
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  fVar4 = 60.0;
  if (sVar1 < 0x208) {
    if ((sVar1 == 0x1bf) || (sVar1 == 0x1d0)) {
      fVar4 = 40.0;
    }
    else if (sVar1 == 0x1dc) {
      fVar4 = 80.0;
    }
  }
  else if (sVar1 == 0x208) {
    fVar4 = 17.0;
  }
  else if (sVar1 == 0x224) {
    fVar4 = 100.0;
  }
  else if (sVar1 == 0x240) {
    fVar4 = 45.0;
  }
  return (int)(fVar4 / fVar3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7b3574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b3578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3 | `0x7b357c` | **CBRANCH** | `` | `(ram, 0x7b3590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b3580` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7b3584` | **CBRANCH** | `` | `(ram, 0x7b35ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b3588` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7b3588` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b3588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b358c` | **BRANCH** | `` | `(ram, 0x7b3594, 1)` | Unconditional jump to target address |
| 10 | `0x7b3590` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7b3590` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b3590` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x10000095, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b3590` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 14 | `0x7b3594` | **LOAD** | `(unique, 0x100000e5, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 15 | `0x7b3594` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7b3594` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7b3594` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b3594` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x100000e5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7b35a0` | **CALLOTHER** | `(unique, 0x100000ef, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x7b35a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| 21 | `0x7b35a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 22 | `0x7b35a8` | **BRANCH** | `` | `(ram, 0x7b35b0, 1)` | Unconditional jump to target address |
| 23 | `0x7b35ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x7b35b0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x7b35b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7b35b0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b35b0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b35b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cd, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b35b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 30 | `0x7b35c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Signed integer less-than (<) |
| 31 | `0x7b35c0` | **CBRANCH** | `` | `(ram, 0x7b35e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7b35c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 33 | `0x7b35c8` | **CBRANCH** | `` | `(ram, 0x7b360c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7b35cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 35 | `0x7b35d0` | **CBRANCH** | `` | `(ram, 0x7b360c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7b35d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 37 | `0x7b35d8` | **CBRANCH** | `` | `(ram, 0x7b3628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7b35e0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| 39 | `0x7b35e4` | **BRANCH** | `` | `(ram, 0x7b3628, 1)` | Unconditional jump to target address |
| 40 | `0x7b35e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 41 | `0x7b35ec` | **CBRANCH** | `` | `(ram, 0x7b3618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7b35f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x224, 2)` | Integer equality comparison (==) |
| 43 | `0x7b35f4` | **CBRANCH** | `` | `(ram, 0x7b3620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7b35f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x240, 2)` | Integer equality comparison (==) |
| 45 | `0x7b35fc` | **CBRANCH** | `` | `(ram, 0x7b3628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7b3604` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 47 | `0x7b3608` | **BRANCH** | `` | `(ram, 0x7b3628, 1)` | Unconditional jump to target address |
| 48 | `0x7b3610` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 49 | `0x7b3614` | **BRANCH** | `` | `(ram, 0x7b3628, 1)` | Unconditional jump to target address |
| 50 | `0x7b3618` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 51 | `0x7b361c` | **BRANCH** | `` | `(ram, 0x7b3628, 1)` | Unconditional jump to target address |
| 52 | `0x7b3624` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 53 | `0x7b3628` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 54 | `0x7b3628` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7b362c` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 56 | `0x7b3630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 120 | 305 | 185 |
| fVar4 | (register, 0x5020, 4) | ? | — | 59 | 305 | 246 |
| fVar4 | (register, 0x5020, 4) | ? | — | 114 | 305 | 191 |
| fVar4 | (register, 0x5020, 4) | ? | — | 131 | 305 | 174 |
| fVar4 | (register, 0x5020, 4) | ? | — | 173 | 305 | 132 |
| fVar4 | (register, 0x5020, 4) | ? | — | 181 | 305 | 124 |
| fVar4 | (register, 0x5020, 4) | ? | — | 186 | 305 | 119 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 55 | 164 | 109 |
| this | (register, 0x4000, 8) | ? | — | 333 | 341 | 8 |
| fVar3 | (register, 0x5000, 4) | ? | — | 120 | 300 | 180 |
| fVar3 | (register, 0x5000, 4) | ? | — | 48 | 300 | 252 |
| fVar3 | (register, 0x5000, 4) | ? | — | 192 | 300 | 108 |
| fVar3 | (register, 0x5000, 4) | ? | — | 48 | 350 | 302 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 292 | 343 | 51 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 292 | 349 | 57 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 292 | 340 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | 0x7b3628 | FLOAT_DIV@0x7b3628 |
| fVar3 | (register, 0x5000, 4) | 0x7b35b0 | FLOAT_DIV@0x7b3628 |
| pCVar2 | (register, 0x4040, 8) | 0x7b3594 | PTRSUB@0x7b3594 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b3574 | — |
| block_1 | BlockNode | B1 | 0x7b3590 | — |
| block_2 | BlockNode | B2 | 0x7b3580 | — |
| block_3 | BlockNode | B3 | 0x7b35ac | — |
| block_4 | BlockNode | B4 | 0x7b3588 | — |
| block_5 | BlockNode | B5 | 0x7b3594 | — |
| block_6 | BlockNode | B6 | 0x7b35b0 | — |
| block_7 | BlockNode | B7 | 0x7b35e8 | — |
| block_8 | BlockNode | B8 | 0x7b3618 | — |
| block_9 | BlockNode | B9 | 0x7b35f0 | — |
| block_10 | BlockNode | B10 | 0x7b3620 | — |
| block_11 | BlockNode | B11 | 0x7b35f8 | — |
| block_12 | BlockNode | B12 | 0x7b3600 | — |
| block_13 | BlockNode | B13 | 0x7b35c4 | — |
| block_14 | BlockNode | B14 | 0x7b35cc | — |
| block_15 | BlockNode | B15 | 0x7b360c | — |
| block_16 | BlockNode | B16 | 0x7b35d4 | — |
| block_17 | BlockNode | B17 | 0x7b35dc | — |
| block_18 | BlockNode | B18 | 0x7b3628 | — |
| stmt_0 | StmtNode | load | 0x7b3574 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b3574 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b3578 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7b357c | 3 |
| expr_7 | ExprNode | None (ram, 0x7b3590, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b3580 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7b3584 | 5 |
| expr_11 | ExprNode | None (ram, 0x7b35ac, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b3588 | 6 |
| expr_13 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_14 | StmtNode | assignment | 0x7b3588 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x4c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b3588 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7b358c | 9 |
| expr_19 | ExprNode | None (ram, 0x7b3594, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3590 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_22 | StmtNode | assignment | 0x7b3590 | 11 |
| expr_23 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (const, 0x4c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b3590 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x10000095, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b3590 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7b3594 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e5, 2) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b3594 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b3594 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b3594 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b3594 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 1) (unique, 0x100000e5, 2), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7b35a0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ef, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b35a0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ef, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b35a4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7b35a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x7b35b0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b35ac | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x7b35b0 | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b35b0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b35b0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b35b0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b35b0 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cd, 8), (const, 0x32, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b35b8 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x42700000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b35c0 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x7b35c0 | 31 |
| expr_63 | ExprNode | None (ram, 0x7b35e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b35c4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x7b35c8 | 33 |
| expr_67 | ExprNode | None (ram, 0x7b360c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b35cc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1d0, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x7b35d0 | 35 |
| expr_71 | ExprNode | None (ram, 0x7b360c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b35d4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x7b35d8 | 37 |
| expr_75 | ExprNode | None (ram, 0x7b3628, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b35e0 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x42a00000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7b35e4 | 39 |
| expr_79 | ExprNode | None (ram, 0x7b3628, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b35e8 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x7b35ec | 41 |
| expr_83 | ExprNode | None (ram, 0x7b3618, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b35f0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x224, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x7b35f4 | 43 |
| expr_87 | ExprNode | None (ram, 0x7b3620, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b35f8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x240, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x7b35fc | 45 |
| expr_91 | ExprNode | None (ram, 0x7b3628, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b3604 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x42340000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7b3608 | 47 |
| expr_95 | ExprNode | None (ram, 0x7b3628, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b3610 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x42200000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7b3614 | 49 |
| expr_99 | ExprNode | None (ram, 0x7b3628, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b3618 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x41880000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7b361c | 51 |
| expr_103 | ExprNode | None (ram, 0x7b3628, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b3624 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x42c80000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b3628 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b3628 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x7b362c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | return | 0x7b3630 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b3574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7b3574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 2 | 0x7b3578 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x7b357c | if ((register, 0x108, 1)) goto (ram, 0x7b3590, 1) |  | (ram, 0x7b3590, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b3580 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 5 | 0x7b3584 | if ((register, 0x108, 1)) goto (ram, 0x7b35ac, 1) |  | (ram, 0x7b35ac, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7b3588 | (unique, 0x10000075, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 7 | 0x7b3588 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x4c0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x4c0, 8) | inferred |
| 8 | 0x7b3588 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7b358c | branch((ram, 0x7b3594, 1)) |  | (ram, 0x7b3594, 1) | inferred |
| 10 | 0x7b3590 | (unique, 0x1000008d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 11 | 0x7b3590 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x4c0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (const, 0x4c0, 8) | inferred |
| 12 | 0x7b3590 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x40, 8)) | (unique, 0x100000e7, 8) | (unique, 0x10000095, 8), (const, 0x40, 8) | inferred |
| 13 | 0x7b3590 | (unique, 0x23700, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e7, 8) | inferred |
| 14 | 0x7b3594 | (unique, 0x100000e5, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000e5, 2) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 15 | 0x7b3594 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x7b3594 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 17 | 0x7b3594 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b3594 | (register, 0x5000, 1) = subpiece((unique, 0x100000e5, 2), (const, 0x0, 4)) | (register, 0x5000, 1) | (unique, 0x100000e5, 2), (const, 0x0, 4) | inferred |
| 19 | 0x7b35a0 | (unique, 0x100000ef, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100000ef, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x7b35a0 | (register, 0x5000, 4) = cast((unique, 0x100000ef, 4)) | (register, 0x5000, 4) | (unique, 0x100000ef, 4) | inferred |
| 21 | 0x7b35a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 22 | 0x7b35a8 | branch((ram, 0x7b35b0, 1)) |  | (ram, 0x7b35b0, 1) | inferred |
| 23 | 0x7b35ac | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x7b35b0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x7b35b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x7b35b0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7b35b0 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7b35b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cd, 8), (const, 0x32, 8) | inferred |
| 29 | 0x7b35b8 | (register, 0x5020, 4) = copy((const, 0x42700000, 4)) | (register, 0x5020, 4) | (const, 0x42700000, 4) | inferred |
| 30 | 0x7b35c0 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x208, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 31 | 0x7b35c0 | if ((unique, 0x2800, 1)) goto (ram, 0x7b35e8, 1) |  | (ram, 0x7b35e8, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x7b35c4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 33 | 0x7b35c8 | if ((register, 0x108, 1)) goto (ram, 0x7b360c, 1) |  | (ram, 0x7b360c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7b35cc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d0, 2) | inferred |
| 35 | 0x7b35d0 | if ((register, 0x108, 1)) goto (ram, 0x7b360c, 1) |  | (ram, 0x7b360c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7b35d4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 37 | 0x7b35d8 | if ((register, 0x108, 1)) goto (ram, 0x7b3628, 1) |  | (ram, 0x7b3628, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7b35e0 | (register, 0x5020, 4) = copy((const, 0x42a00000, 4)) | (register, 0x5020, 4) | (const, 0x42a00000, 4) | inferred |
| 39 | 0x7b35e4 | branch((ram, 0x7b3628, 1)) |  | (ram, 0x7b3628, 1) | inferred |
| 40 | 0x7b35e8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 41 | 0x7b35ec | if ((register, 0x108, 1)) goto (ram, 0x7b3618, 1) |  | (ram, 0x7b3618, 1), (register, 0x108, 1) | inferred |
| 42 | 0x7b35f0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x224, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x224, 2) | inferred |
| 43 | 0x7b35f4 | if ((register, 0x108, 1)) goto (ram, 0x7b3620, 1) |  | (ram, 0x7b3620, 1), (register, 0x108, 1) | inferred |
| 44 | 0x7b35f8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x240, 2) | inferred |
| 45 | 0x7b35fc | if ((register, 0x108, 1)) goto (ram, 0x7b3628, 1) |  | (ram, 0x7b3628, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7b3604 | (register, 0x5020, 4) = copy((const, 0x42340000, 4)) | (register, 0x5020, 4) | (const, 0x42340000, 4) | inferred |
| 47 | 0x7b3608 | branch((ram, 0x7b3628, 1)) |  | (ram, 0x7b3628, 1) | inferred |
| 48 | 0x7b3610 | (register, 0x5020, 4) = copy((const, 0x42200000, 4)) | (register, 0x5020, 4) | (const, 0x42200000, 4) | inferred |
| 49 | 0x7b3614 | branch((ram, 0x7b3628, 1)) |  | (ram, 0x7b3628, 1) | inferred |
| 50 | 0x7b3618 | (register, 0x5020, 4) = copy((const, 0x41880000, 4)) | (register, 0x5020, 4) | (const, 0x41880000, 4) | inferred |
| 51 | 0x7b361c | branch((ram, 0x7b3628, 1)) |  | (ram, 0x7b3628, 1) | inferred |
| 52 | 0x7b3624 | (register, 0x5020, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5020, 4) | (const, 0x42c80000, 4) | inferred |
| 53 | 0x7b3628 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x7b3628 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 55 | 0x7b362c | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x7b3630 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3574\n0x7b357c"]
    BB1["Block 1\n0x7b3590\n0x7b3590"]
    BB2["Block 2\n0x7b3580\n0x7b3584"]
    BB3["Block 3\n0x7b35ac\n0x7b35ac"]
    BB4["Block 4\n0x7b3588\n0x7b358c"]
    BB5["Block 5\n0x7b3594\n0x7b35a8"]
    BB6["Block 6\n0x7b35b0\n0x7b35c0"]
    BB7["Block 7\n0x7b35e8\n0x7b35ec"]
    BB8["Block 8\n0x7b3618\n0x7b361c"]
    BB9["Block 9\n0x7b35f0\n0x7b35f4"]
    BB10["Block 10\n0x7b3620\n0x7b3624"]
    BB11["Block 11\n0x7b35f8\n0x7b35fc"]
    BB12["Block 12\n0x7b3600\n0x7b3608"]
    BB13["Block 13\n0x7b35c4\n0x7b35c8"]
    BB14["Block 14\n0x7b35cc\n0x7b35d0"]
    BB15["Block 15\n0x7b360c\n0x7b3614"]
    BB16["Block 16\n0x7b35d4\n0x7b35d8"]
    BB17["Block 17\n0x7b35dc\n0x7b35e4"]
    BB18["Block 18\n0x7b3628\n0x7b3630"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3574 | 0x7b357c | 0 | 2 |
| 1 | 0x7b3590 | 0x7b3590 | 1 | 1 |
| 2 | 0x7b3580 | 0x7b3584 | 1 | 2 |
| 3 | 0x7b35ac | 0x7b35ac | 1 | 1 |
| 4 | 0x7b3588 | 0x7b358c | 1 | 1 |
| 5 | 0x7b3594 | 0x7b35a8 | 2 | 1 |
| 6 | 0x7b35b0 | 0x7b35c0 | 2 | 2 |
| 7 | 0x7b35e8 | 0x7b35ec | 1 | 2 |
| 8 | 0x7b3618 | 0x7b361c | 1 | 1 |
| 9 | 0x7b35f0 | 0x7b35f4 | 1 | 2 |
| 10 | 0x7b3620 | 0x7b3624 | 1 | 1 |
| 11 | 0x7b35f8 | 0x7b35fc | 1 | 2 |
| 12 | 0x7b3600 | 0x7b3608 | 1 | 1 |
| 13 | 0x7b35c4 | 0x7b35c8 | 1 | 2 |
| 14 | 0x7b35cc | 0x7b35d0 | 1 | 2 |
| 15 | 0x7b360c | 0x7b3614 | 2 | 1 |
| 16 | 0x7b35d4 | 0x7b35d8 | 1 | 2 |
| 17 | 0x7b35dc | 0x7b35e4 | 1 | 1 |
| 18 | 0x7b3628 | 0x7b3630 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3574\n0x7b357f"]
    BB1["Block 1\n0x7b3580\n0x7b3587"]
    BB2["Block 2\n0x7b3588\n0x7b358f"]
    BB3["Block 3\n0x7b3590\n0x7b3593"]
    BB4["Block 4\n0x7b3594\n0x7b35ab"]
    BB5["Block 5\n0x7b35ac\n0x7b35af"]
    BB6["Block 6\n0x7b35b0\n0x7b35c3"]
    BB7["Block 7\n0x7b35c4\n0x7b35cb"]
    BB8["Block 8\n0x7b35cc\n0x7b35d3"]
    BB9["Block 9\n0x7b35d4\n0x7b35db"]
    BB10["Block 10\n0x7b35dc\n0x7b35e7"]
    BB11["Block 11\n0x7b35e8\n0x7b35ef"]
    BB12["Block 12\n0x7b35f0\n0x7b35f7"]
    BB13["Block 13\n0x7b35f8\n0x7b35ff"]
    BB14["Block 14\n0x7b3600\n0x7b360b"]
    BB15["Block 15\n0x7b360c\n0x7b3617"]
    BB16["Block 16\n0x7b3618\n0x7b361f"]
    BB17["Block 17\n0x7b3620\n0x7b3627"]
    BB18["Block 18\n0x7b3628\n0x7b3633"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b3574 | 0x7b357f | 3 |
| 1 | 0x7b3580 | 0x7b3587 | 2 |
| 2 | 0x7b3588 | 0x7b358f | 2 |
| 3 | 0x7b3590 | 0x7b3593 | 1 |
| 4 | 0x7b3594 | 0x7b35ab | 6 |
| 5 | 0x7b35ac | 0x7b35af | 1 |
| 6 | 0x7b35b0 | 0x7b35c3 | 5 |
| 7 | 0x7b35c4 | 0x7b35cb | 2 |
| 8 | 0x7b35cc | 0x7b35d3 | 2 |
| 9 | 0x7b35d4 | 0x7b35db | 2 |
| 10 | 0x7b35dc | 0x7b35e7 | 3 |
| 11 | 0x7b35e8 | 0x7b35ef | 2 |
| 12 | 0x7b35f0 | 0x7b35f7 | 2 |
| 13 | 0x7b35f8 | 0x7b35ff | 2 |
| 14 | 0x7b3600 | 0x7b360b | 3 |
| 15 | 0x7b360c | 0x7b3617 | 3 |
| 16 | 0x7b3618 | 0x7b361f | 2 |
| 17 | 0x7b3620 | 0x7b3627 | 2 |
| 18 | 0x7b3628 | 0x7b3633 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 6 | 13 |
| 13 | 14 |
| 13 | 15 |
| 14 | 16 |
| 16 | 17 |
| 6 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlaneGunsRateOfFire["GetPlaneGunsRateOfFire"]
    None_callee[""]
    GetPlaneGunsRateOfFire -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7b35a0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c10` | — | — | INDIRECTION | No | Yes |
| `0x907a30` | — | — | DATA | No | Yes |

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
