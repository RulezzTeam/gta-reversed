# Function: `GetPlaneOrdnanceRateOfFire`

> **Qualified Name:** `CVehicle::GetPlaneOrdnanceRateOfFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3774` |
| **Signature** | `uint32 GetPlaneOrdnanceRateOfFire(CVehicle * this, eOrdnanceType iType)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7b3774` .. `0x7b381f` |

## Function Metadata

**Comment:**

Vehicle.cpp:9379
DWARF DIE: 11cf562
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint32 GetPlaneOrdnanceRateOfFire(CVehicle * this, eOrdnanceType iType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b3774
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: uint32 GetPlaneOrdnanceRateOfFire(CVehicle * this, eOrdnanceType iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: eOrdnanceType | eOrdnanceType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9379
   DWARF DIE: 11cf562
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint32 GetPlaneOrdnanceRateOfFire(CVehicle * this, eOrdnanceType iType)
    */

uint32 __thiscall CVehicle::GetPlaneOrdnanceRateOfFire(CVehicle *this,eOrdnanceType iType)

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
LAB_007b3794:
    fVar3 = (float)NEON_ucvtf((uint)(byte)pCVar2->Region);
    fVar3 = fVar3 * 0.0625;
  }
  else {
    if (this->m_vehicleType == 4) {
      pCVar2 = &this[1].AutoPilot.VeryOldNode;
      goto LAB_007b3794;
    }
    fVar3 = 1.0;
  }
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  if (sVar1 < 0x1dc) {
    if (sVar1 == 0x1a9) {
      fVar4 = 500.0;
      goto LAB_007b3814;
    }
    if (sVar1 == 0x1bf) {
LAB_007b37e8:
      fVar4 = 1000.0;
      goto LAB_007b3814;
    }
  }
  else {
    if (sVar1 == 0x208) {
      fVar4 = *(float *)(&DAT_008623c0 + (ulong)(iType == ORDNANCE_TYPE_PRIMARY) * 4);
      goto LAB_007b3814;
    }
    if (sVar1 == 0x1dc) goto LAB_007b37e8;
  }
  fVar4 = 350.0;
LAB_007b3814:
  return (int)(fVar4 / fVar3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7b3774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b3778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3 | `0x7b377c` | **CBRANCH** | `` | `(ram, 0x7b3790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b3780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x7b3784` | **CBRANCH** | `` | `(ram, 0x7b37ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b3788` | **PTRADD** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7b3788` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b3788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b378c` | **BRANCH** | `` | `(ram, 0x7b3794, 1)` | Unconditional jump to target address |
| 10 | `0x7b3790` | **PTRADD** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7b3790` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b3790` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000099, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b3790` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 14 | `0x7b3794` | **LOAD** | `(unique, 0x100000e9, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 15 | `0x7b3794` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7b3794` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7b3794` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b3794` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x100000e9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7b37a0` | **CALLOTHER** | `(unique, 0x100000f3, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x7b37a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| 21 | `0x7b37a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 22 | `0x7b37a8` | **BRANCH** | `` | `(ram, 0x7b37b0, 1)` | Unconditional jump to target address |
| 23 | `0x7b37ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x7b37b0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x7b37b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7b37b0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b37b0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b37b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b37b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 30 | `0x7b37b8` | **CBRANCH** | `` | `(ram, 0x7b37d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7b37bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 32 | `0x7b37c0` | **CBRANCH** | `` | `(ram, 0x7b37f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7b37c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 34 | `0x7b37c8` | **CBRANCH** | `` | `(ram, 0x7b37e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7b37d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43af0000, 4)` | Direct copy/assignment of a value |
| 36 | `0x7b37d4` | **BRANCH** | `` | `(ram, 0x7b3814, 1)` | Unconditional jump to target address |
| 37 | `0x7b37d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 38 | `0x7b37dc` | **CBRANCH** | `` | `(ram, 0x7b3800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7b37e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 40 | `0x7b37e4` | **CBRANCH** | `` | `(ram, 0x7b37cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7b37ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 42 | `0x7b37f0` | **BRANCH** | `` | `(ram, 0x7b3814, 1)` | Unconditional jump to target address |
| 43 | `0x7b37f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 44 | `0x7b37fc` | **BRANCH** | `` | `(ram, 0x7b3814, 1)` | Unconditional jump to target address |
| 45 | `0x7b3800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 46 | `0x7b3808` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x7b3810` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 48 | `0x7b3810` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000069, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7b3810` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 50 | `0x7b3810` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x8623c0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b3810` | **CAST** | `(unique, 0x100000f7, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 52 | `0x7b3814` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 53 | `0x7b3814` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7b3818` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 55 | `0x7b381c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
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
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 55 | 142 | 87 |
| this | (register, 0x4000, 8) | ? | — | 334 | 342 | 8 |
| fVar3 | (register, 0x5000, 4) | ? | — | 101 | 302 | 201 |
| fVar3 | (register, 0x5000, 4) | ? | — | 48 | 302 | 254 |
| fVar3 | (register, 0x5000, 4) | ? | — | 176 | 302 | 126 |
| fVar3 | (register, 0x5000, 4) | ? | — | 48 | 351 | 303 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 293 | 344 | 51 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 293 | 350 | 57 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 293 | 341 | 48 |
| fVar4 | (register, 0x5020, 4) | ? | — | 101 | 307 | 206 |
| fVar4 | (register, 0x5020, 4) | ? | — | 95 | 307 | 212 |
| fVar4 | (register, 0x5020, 4) | ? | — | 112 | 307 | 195 |
| fVar4 | (register, 0x5020, 4) | ? | — | 120 | 307 | 187 |
| fVar4 | (register, 0x5020, 4) | ? | — | 171 | 307 | 136 |
| iType | (register, 0x4008, 4) | ? | — | 154 | 154 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| iType | eOrdnanceType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x7b37b0 | FLOAT_DIV@0x7b3814 |
| pCVar2 | (register, 0x4040, 8) | 0x7b3794 | PTRSUB@0x7b3794 |
| fVar4 | (register, 0x5020, 4) | 0x7b3814 | FLOAT_DIV@0x7b3814 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b3774 | — |
| block_1 | BlockNode | B1 | 0x7b3790 | — |
| block_2 | BlockNode | B2 | 0x7b3780 | — |
| block_3 | BlockNode | B3 | 0x7b37ac | — |
| block_4 | BlockNode | B4 | 0x7b3788 | — |
| block_5 | BlockNode | B5 | 0x7b3794 | — |
| block_6 | BlockNode | B6 | 0x7b37b0 | — |
| block_7 | BlockNode | B7 | 0x7b37d8 | — |
| block_8 | BlockNode | B8 | 0x7b3800 | — |
| block_9 | BlockNode | B9 | 0x7b37e0 | — |
| block_10 | BlockNode | B10 | 0x7b37bc | — |
| block_11 | BlockNode | B11 | 0x7b37f4 | — |
| block_12 | BlockNode | B12 | 0x7b37c4 | — |
| block_13 | BlockNode | B13 | 0x7b37e8 | — |
| block_14 | BlockNode | B14 | 0x7b37cc | — |
| block_15 | BlockNode | B15 | 0x7b3814 | — |
| stmt_0 | StmtNode | load | 0x7b3774 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b3774 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b3778 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7b377c | 3 |
| expr_7 | ExprNode | None (ram, 0x7b3790, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b3780 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7b3784 | 5 |
| expr_11 | ExprNode | None (ram, 0x7b37ac, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b3788 | 6 |
| expr_13 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_14 | StmtNode | assignment | 0x7b3788 | 7 |
| expr_15 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x4c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b3788 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7b378c | 9 |
| expr_19 | ExprNode | None (ram, 0x7b3794, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3790 | 10 |
| expr_21 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_22 | StmtNode | assignment | 0x7b3790 | 11 |
| expr_23 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x4c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b3790 | 12 |
| expr_25 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000099, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b3790 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7b3794 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e9, 2) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b3794 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b3794 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b3794 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b3794 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 1) (unique, 0x100000e9, 2), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7b37a0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f3, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b37a0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b37a4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7b37a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x7b37b0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b37ac | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x7b37b0 | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b37b0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b37b0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b37b0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b37b0 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d1, 8), (const, 0x32, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b37b8 | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x7b37b8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7b37d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b37bc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a9, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x7b37c0 | 32 |
| expr_65 | ExprNode | None (ram, 0x7b37f4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b37c4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x7b37c8 | 34 |
| expr_69 | ExprNode | None (ram, 0x7b37e8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b37d0 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x43af0000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7b37d4 | 36 |
| expr_73 | ExprNode | None (ram, 0x7b3814, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b37d8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x7b37dc | 38 |
| expr_77 | ExprNode | None (ram, 0x7b3800, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b37e0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x7b37e4 | 40 |
| expr_81 | ExprNode | None (ram, 0x7b37cc, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b37ec | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x447a0000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7b37f0 | 42 |
| expr_85 | ExprNode | None (ram, 0x7b3814, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b37f8 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x43fa0000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7b37fc | 44 |
| expr_89 | ExprNode | None (ram, 0x7b3814, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b3800 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b3808 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b3810 | 47 |
| expr_95 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b3810 | 48 |
| expr_97 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000069, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_98 | StmtNode | load | 0x7b3810 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b3810 | 50 |
| expr_101 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x8623c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b3810 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b3814 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b3814 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x7b3818 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | return | 0x7b381c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b3774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7b3774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 2 | 0x7b3778 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x7b377c | if ((register, 0x108, 1)) goto (ram, 0x7b3790, 1) |  | (ram, 0x7b3790, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b3780 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 5 | 0x7b3784 | if ((register, 0x108, 1)) goto (ram, 0x7b37ac, 1) |  | (ram, 0x7b37ac, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7b3788 | (unique, 0x10000079, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 7 | 0x7b3788 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x4c0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x4c0, 8) | inferred |
| 8 | 0x7b3788 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7b378c | branch((ram, 0x7b3794, 1)) |  | (ram, 0x7b3794, 1) | inferred |
| 10 | 0x7b3790 | (unique, 0x10000091, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 11 | 0x7b3790 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x4c0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x4c0, 8) | inferred |
| 12 | 0x7b3790 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x40, 8)) | (unique, 0x100000eb, 8) | (unique, 0x10000099, 8), (const, 0x40, 8) | inferred |
| 13 | 0x7b3790 | (unique, 0x23700, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0x23700, 8) | (unique, 0x100000eb, 8) | inferred |
| 14 | 0x7b3794 | (unique, 0x100000e9, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000e9, 2) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 15 | 0x7b3794 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x7b3794 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 17 | 0x7b3794 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b3794 | (register, 0x5000, 1) = subpiece((unique, 0x100000e9, 2), (const, 0x0, 4)) | (register, 0x5000, 1) | (unique, 0x100000e9, 2), (const, 0x0, 4) | inferred |
| 19 | 0x7b37a0 | (unique, 0x100000f3, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100000f3, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x7b37a0 | (register, 0x5000, 4) = cast((unique, 0x100000f3, 4)) | (register, 0x5000, 4) | (unique, 0x100000f3, 4) | inferred |
| 21 | 0x7b37a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 22 | 0x7b37a8 | branch((ram, 0x7b37b0, 1)) |  | (ram, 0x7b37b0, 1) | inferred |
| 23 | 0x7b37ac | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x7b37b0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x7b37b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x7b37b0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7b37b0 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7b37b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d1, 8), (const, 0x32, 8) | inferred |
| 29 | 0x7b37b8 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 30 | 0x7b37b8 | if ((unique, 0x2800, 1)) goto (ram, 0x7b37d8, 1) |  | (ram, 0x7b37d8, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x7b37bc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a9, 2) | inferred |
| 32 | 0x7b37c0 | if ((register, 0x108, 1)) goto (ram, 0x7b37f4, 1) |  | (ram, 0x7b37f4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x7b37c4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 34 | 0x7b37c8 | if ((register, 0x108, 1)) goto (ram, 0x7b37e8, 1) |  | (ram, 0x7b37e8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7b37d0 | (register, 0x5020, 4) = copy((const, 0x43af0000, 4)) | (register, 0x5020, 4) | (const, 0x43af0000, 4) | inferred |
| 36 | 0x7b37d4 | branch((ram, 0x7b3814, 1)) |  | (ram, 0x7b3814, 1) | inferred |
| 37 | 0x7b37d8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 38 | 0x7b37dc | if ((register, 0x108, 1)) goto (ram, 0x7b3800, 1) |  | (ram, 0x7b3800, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7b37e0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 40 | 0x7b37e4 | if ((register, 0x108, 1)) goto (ram, 0x7b37cc, 1) |  | (ram, 0x7b37cc, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7b37ec | (register, 0x5020, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5020, 4) | (const, 0x447a0000, 4) | inferred |
| 42 | 0x7b37f0 | branch((ram, 0x7b3814, 1)) |  | (ram, 0x7b3814, 1) | inferred |
| 43 | 0x7b37f8 | (register, 0x5020, 4) = copy((const, 0x43fa0000, 4)) | (register, 0x5020, 4) | (const, 0x43fa0000, 4) | inferred |
| 44 | 0x7b37fc | branch((ram, 0x7b3814, 1)) |  | (ram, 0x7b3814, 1) | inferred |
| 45 | 0x7b3800 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 46 | 0x7b3808 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 47 | 0x7b3810 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 48 | 0x7b3810 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000069, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000069, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 49 | 0x7b3810 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 50 | 0x7b3810 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x8623c0, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x8623c0, 8) | inferred |
| 51 | 0x7b3810 | (unique, 0x100000f7, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1a5600, 8) | inferred |
| 52 | 0x7b3814 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x7b3814 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 54 | 0x7b3818 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x7b381c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3774\n0x7b377c"]
    BB1["Block 1\n0x7b3790\n0x7b3790"]
    BB2["Block 2\n0x7b3780\n0x7b3784"]
    BB3["Block 3\n0x7b37ac\n0x7b37ac"]
    BB4["Block 4\n0x7b3788\n0x7b378c"]
    BB5["Block 5\n0x7b3794\n0x7b37a8"]
    BB6["Block 6\n0x7b37b0\n0x7b37b8"]
    BB7["Block 7\n0x7b37d8\n0x7b37dc"]
    BB8["Block 8\n0x7b3800\n0x7b3810"]
    BB9["Block 9\n0x7b37e0\n0x7b37e4"]
    BB10["Block 10\n0x7b37bc\n0x7b37c0"]
    BB11["Block 11\n0x7b37f4\n0x7b37fc"]
    BB12["Block 12\n0x7b37c4\n0x7b37c8"]
    BB13["Block 13\n0x7b37e8\n0x7b37f0"]
    BB14["Block 14\n0x7b37cc\n0x7b37d4"]
    BB15["Block 15\n0x7b3814\n0x7b381c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3774 | 0x7b377c | 0 | 2 |
| 1 | 0x7b3790 | 0x7b3790 | 1 | 1 |
| 2 | 0x7b3780 | 0x7b3784 | 1 | 2 |
| 3 | 0x7b37ac | 0x7b37ac | 1 | 1 |
| 4 | 0x7b3788 | 0x7b378c | 1 | 1 |
| 5 | 0x7b3794 | 0x7b37a8 | 2 | 1 |
| 6 | 0x7b37b0 | 0x7b37b8 | 2 | 2 |
| 7 | 0x7b37d8 | 0x7b37dc | 1 | 2 |
| 8 | 0x7b3800 | 0x7b3810 | 1 | 1 |
| 9 | 0x7b37e0 | 0x7b37e4 | 1 | 2 |
| 10 | 0x7b37bc | 0x7b37c0 | 1 | 2 |
| 11 | 0x7b37f4 | 0x7b37fc | 1 | 1 |
| 12 | 0x7b37c4 | 0x7b37c8 | 1 | 2 |
| 13 | 0x7b37e8 | 0x7b37f0 | 2 | 1 |
| 14 | 0x7b37cc | 0x7b37d4 | 2 | 1 |
| 15 | 0x7b3814 | 0x7b381c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3774\n0x7b377f"]
    BB1["Block 1\n0x7b3780\n0x7b3787"]
    BB2["Block 2\n0x7b3788\n0x7b378f"]
    BB3["Block 3\n0x7b3790\n0x7b3793"]
    BB4["Block 4\n0x7b3794\n0x7b37ab"]
    BB5["Block 5\n0x7b37ac\n0x7b37af"]
    BB6["Block 6\n0x7b37b0\n0x7b37bb"]
    BB7["Block 7\n0x7b37bc\n0x7b37c3"]
    BB8["Block 8\n0x7b37c4\n0x7b37cb"]
    BB9["Block 9\n0x7b37cc\n0x7b37d7"]
    BB10["Block 10\n0x7b37d8\n0x7b37df"]
    BB11["Block 11\n0x7b37e0\n0x7b37e7"]
    BB12["Block 12\n0x7b37e8\n0x7b37f3"]
    BB13["Block 13\n0x7b37f4\n0x7b37ff"]
    BB14["Block 14\n0x7b3800\n0x7b3813"]
    BB15["Block 15\n0x7b3814\n0x7b381f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b3774 | 0x7b377f | 3 |
| 1 | 0x7b3780 | 0x7b3787 | 2 |
| 2 | 0x7b3788 | 0x7b378f | 2 |
| 3 | 0x7b3790 | 0x7b3793 | 1 |
| 4 | 0x7b3794 | 0x7b37ab | 6 |
| 5 | 0x7b37ac | 0x7b37af | 1 |
| 6 | 0x7b37b0 | 0x7b37bb | 3 |
| 7 | 0x7b37bc | 0x7b37c3 | 2 |
| 8 | 0x7b37c4 | 0x7b37cb | 2 |
| 9 | 0x7b37cc | 0x7b37d7 | 3 |
| 10 | 0x7b37d8 | 0x7b37df | 2 |
| 11 | 0x7b37e0 | 0x7b37e7 | 2 |
| 12 | 0x7b37e8 | 0x7b37f3 | 3 |
| 13 | 0x7b37f4 | 0x7b37ff | 3 |
| 14 | 0x7b3800 | 0x7b3813 | 5 |
| 15 | 0x7b3814 | 0x7b381f | 3 |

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
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 13 |
| 6 | 14 |
| 6 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | iType | eOrdnanceType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlaneOrdnanceRateOfFire["GetPlaneOrdnanceRateOfFire"]
    None_callee[""]
    GetPlaneOrdnanceRateOfFire -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7b37a0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c20` | — | — | INDIRECTION | No | Yes |
| `0x907a60` | — | — | DATA | No | Yes |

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
