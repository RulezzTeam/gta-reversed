# Function: `IsCarUpsideDown`

> **Qualified Name:** `CUpsideDownCarCheck::IsCarUpsideDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0ac4` |
| **Signature** | `Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, CVehicle * pVehicleToCheck)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x4f0ac4` .. `0x4f0b4b` |

## Function Metadata

**Comment:**

script.cpp:1537
DWARF DIE: 6021a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, CVehicle * pVehicleToCheck)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0ac4
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, CVehicle * pVehicleToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:1537
   DWARF DIE: 6021a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, CVehicle *
   pVehicleToCheck) */

Bool8 __thiscall
CUpsideDownCarCheck::IsCarUpsideDown(CUpsideDownCarCheck *this,CVehicle *pVehicleToCheck)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  
                    /* Unresolved local var: uint32 nNumWheelsOnGround@[???] */
  if (pVehicleToCheck->m_baseVehicleType == 9) {
    bVar2 = (byte)pVehicleToCheck[1].m_VehicleAudioEntity.m_EngineSounds[2].EngineSoundType;
  }
  else if (pVehicleToCheck->m_baseVehicleType == 0) {
    bVar2 = *(byte *)&pVehicleToCheck[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.
                      ScratchSound.m_ListenerVolume;
  }
  else {
    bVar2 = 0;
  }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  fVar3 = ((pVehicleToCheck->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz;
  if (((fVar3 < 0.0) || (bVar2 < 4 && fVar3 < 0.3)) &&
     (uVar1 = (*(pVehicleToCheck->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
                [0x3a])(pVehicleToCheck,0), (uVar1 & 1) != 0)) {
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0ac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4f0ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f0ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 3 | `0x4f0acc` | **CBRANCH** | `` | `(ram, 0x4f0adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4f0ad0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x4f0ad0` | **CBRANCH** | `` | `(ram, 0x4f0ae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4f0ad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 7 | `0x4f0ad4` | **PTRADD** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4f0ad4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f0ad4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000031, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f0ad4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4f0ad4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f0ad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e9, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f0ad4` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14 | `0x4f0ad8` | **BRANCH** | `` | `(ram, 0x4f0ae8, 1)` | Unconditional jump to target address |
| 15 | `0x4f0adc` | **LOAD** | `(unique, 0x10000119, 2)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 16 | `0x4f0adc` | **PTRADD** | `(unique, 0x10000041, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4f0adc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f0adc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f0adc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000049, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4f0adc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000091, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4f0adc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000119, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x4f0ae0` | **BRANCH** | `` | `(ram, 0x4f0ae8, 1)` | Unconditional jump to target address |
| 23 | `0x4f0ae4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x4f0ae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4f0ae8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4f0ae8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f0ae8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f0ae8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f0ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f0af4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x4f0af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f0af8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 33 | `0x4f0b00` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 34 | `0x4f0b08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 35 | `0x4f0b0c` | **CBRANCH** | `` | `(ram, 0x4f0b18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4f0b14` | **CBRANCH** | `` | `(ram, 0x4f0b44, 1), (unique, 0x1000001d, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4f0b14` | **BOOL_AND** | `(unique, 0x1000001d, 1)` | `(register, 0x105, 1), (register, 0x100, 1)` | Boolean AND |
| 38 | `0x4f0b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 39 | `0x4f0b20` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f0b20` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f0b20` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f0b20` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4f0b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x4f0b2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4f0b30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x4f0b38` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 47 | `0x4f0b38` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x4f0b38` | **CBRANCH** | `` | `(ram, 0x4f0b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4f0b40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x4f0b40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x4f0b48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x4f0b48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar3 | (register, 0x5020, 4) | ? | — | 30 | 235 | 205 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 17 | 261 | 244 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 261 | 295 | 34 |
| bVar2 | (register, 0x4040, 1) | ? | — | 50 | 261 | 211 |
| bVar2 | (register, 0x4040, 1) | ? | — | 261 | 263 | 2 |
| pVehicleToCheck | (register, 0x4008, 8) | ? | — | 96 | 275 | 179 |
| uVar1 | (register, 0x4000, 4) | ? | — | 96 | 105 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CUpsideDownCarCheck * | 1 |
| pVehicleToCheck | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4040, 1) | 0x4f0ae8 | INT_LESS@0x4f0b00 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0ac4 | — |
| block_1 | BlockNode | B1 | 0x4f0adc | — |
| block_2 | BlockNode | B2 | 0x4f0ad0 | — |
| block_3 | BlockNode | B3 | 0x4f0ae4 | — |
| block_4 | BlockNode | B4 | 0x4f0ad4 | — |
| block_5 | BlockNode | B5 | 0x4f0ae8 | — |
| block_6 | BlockNode | B6 | 0x4f0b10 | — |
| block_7 | BlockNode | B7 | 0x4f0b18 | — |
| block_8 | BlockNode | B8 | 0x4f0b3c | — |
| block_9 | BlockNode | B9 | 0x4f0b44 | — |
| stmt_0 | StmtNode | load | 0x4f0ac4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f0ac4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f0ac8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4f0acc | 3 |
| expr_7 | ExprNode | None (ram, 0x4f0adc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f0ad0 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4f0ad0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4f0ae4, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4f0ad4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f0ad4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0ad4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x198, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f0ad4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000031, 8), (const, 0x228, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f0ad4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f0ad4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000b9, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f0ad4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e9, 8), (const, 0x6c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f0ad4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4f0ad8 | 14 |
| expr_29 | ExprNode | None (ram, 0x4f0ae8, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4f0adc | 15 |
| expr_31 | ExprNode | (unique, 0x10000119, 2) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f0adc | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_34 | StmtNode | assignment | 0x4f0adc | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x198, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f0adc | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f0adc | 19 |
| expr_39 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000049, 8), (const, 0xf8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f0adc | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000091, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f0adc | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000119, 2), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4f0ae0 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f0ae8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f0ae4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | load | 0x4f0ae8 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f0ae8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (register, 0x4040, 1), (unique, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x4f0ae8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f0ae8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f0ae8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f0ae8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4f0af4 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f0af4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f0af8 | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f0b00 | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (register, 0x4040, 1), (const, 0x4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f0b08 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4f0b0c | 35 |
| expr_71 | ExprNode | None (ram, 0x4f0b18, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x4f0b14 | 36 |
| expr_73 | ExprNode | None (ram, 0x4f0b44, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f0b14 | 37 |
| expr_75 | ExprNode | (unique, 0x1000001d, 1) (register, 0x105, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | load | 0x4f0b20 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f0b20 | 39 |
| expr_79 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f0b20 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f0b20 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f0b20 | 42 |
| expr_85 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4f0b2c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f0b2c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4f0b30 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x4f0b38 | 46 |
| expr_93 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f0b38 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4f0b38 | 48 |
| expr_97 | ExprNode | None (ram, 0x4f0b44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | return | 0x4f0b40 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f0b40 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | return | 0x4f0b48 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f0b48 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0ac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4f0ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 2 | 0x4f0ac8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 3 | 0x4f0acc | if ((register, 0x108, 1)) goto (ram, 0x4f0adc, 1) |  | (ram, 0x4f0adc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4f0ad0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4f0ad0 | if ((unique, 0x31300, 1)) goto (ram, 0x4f0ae4, 1) |  | (ram, 0x4f0ae4, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x4f0ad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 7 | 0x4f0ad4 | (unique, 0x10000029, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 8 | 0x4f0ad4 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x198, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x198, 8) | inferred |
| 9 | 0x4f0ad4 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x228, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000031, 8), (const, 0x228, 8) | inferred |
| 10 | 0x4f0ad4 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4f0ad4 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x10, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000b9, 8), (const, 0x10, 8) | inferred |
| 12 | 0x4f0ad4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e9, 8), (const, 0x6c, 8) | inferred |
| 13 | 0x4f0ad4 | (unique, 0x1000011b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000011b, 8) | (unique, 0xbc00, 8) | inferred |
| 14 | 0x4f0ad8 | branch((ram, 0x4f0ae8, 1)) |  | (ram, 0x4f0ae8, 1) | inferred |
| 15 | 0x4f0adc | (unique, 0x10000119, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000119, 2) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 16 | 0x4f0adc | (unique, 0x10000041, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000041, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 17 | 0x4f0adc | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x198, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x198, 8) | inferred |
| 18 | 0x4f0adc | (unique, 0x10000059, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4f0adc | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000049, 8), (const, 0xf8, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000049, 8), (const, 0xf8, 8) | inferred |
| 20 | 0x4f0adc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000091, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000091, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 21 | 0x4f0adc | (unique, 0x4a100, 1) = subpiece((unique, 0x10000119, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000119, 2), (const, 0x0, 4) | inferred |
| 22 | 0x4f0ae0 | branch((ram, 0x4f0ae8, 1)) |  | (ram, 0x4f0ae8, 1) | inferred |
| 23 | 0x4f0ae4 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x4f0ae8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4f0ae8 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 26 | 0x4f0ae8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4f0ae8 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4f0ae8 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4f0ae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x4f0af4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x4f0af4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 32 | 0x4f0af8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 33 | 0x4f0b00 | (register, 0x105, 1) = int_less((register, 0x4040, 1), (const, 0x4, 1)) | (register, 0x105, 1) | (register, 0x4040, 1), (const, 0x4, 1) | inferred |
| 34 | 0x4f0b08 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 35 | 0x4f0b0c | if ((register, 0x100, 1)) goto (ram, 0x4f0b18, 1) |  | (ram, 0x4f0b18, 1), (register, 0x100, 1) | inferred |
| 36 | 0x4f0b14 | if ((unique, 0x1000001d, 1)) goto (ram, 0x4f0b44, 1) |  | (ram, 0x4f0b44, 1), (unique, 0x1000001d, 1) | inferred |
| 37 | 0x4f0b14 | (unique, 0x1000001d, 1) = bool_and((register, 0x105, 1), (register, 0x100, 1)) | (unique, 0x1000001d, 1) | (register, 0x105, 1), (register, 0x100, 1) | inferred |
| 38 | 0x4f0b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 39 | 0x4f0b20 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4f0b20 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4f0b20 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4f0b20 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4f0b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x4f0b2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4f0b30 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4f0b38 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 47 | 0x4f0b38 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x4f0b38 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0b44, 1) |  | (ram, 0x4f0b44, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x4f0b40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x4f0b40 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x4f0b48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x4f0b48 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0ac4\n0x4f0acc"]
    BB1["Block 1\n0x4f0adc\n0x4f0ae0"]
    BB2["Block 2\n0x4f0ad0\n0x4f0ad0"]
    BB3["Block 3\n0x4f0ae4\n0x4f0ae4"]
    BB4["Block 4\n0x4f0ad4\n0x4f0ad8"]
    BB5["Block 5\n0x4f0ae8\n0x4f0b0c"]
    BB6["Block 6\n0x4f0b10\n0x4f0b14"]
    BB7["Block 7\n0x4f0b18\n0x4f0b38"]
    BB8["Block 8\n0x4f0b3c\n0x4f0b40"]
    BB9["Block 9\n0x4f0b44\n0x4f0b48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0ac4 | 0x4f0acc | 0 | 2 |
| 1 | 0x4f0adc | 0x4f0ae0 | 1 | 1 |
| 2 | 0x4f0ad0 | 0x4f0ad0 | 1 | 2 |
| 3 | 0x4f0ae4 | 0x4f0ae4 | 1 | 1 |
| 4 | 0x4f0ad4 | 0x4f0ad8 | 1 | 1 |
| 5 | 0x4f0ae8 | 0x4f0b0c | 3 | 2 |
| 6 | 0x4f0b10 | 0x4f0b14 | 1 | 2 |
| 7 | 0x4f0b18 | 0x4f0b38 | 2 | 2 |
| 8 | 0x4f0b3c | 0x4f0b40 | 1 | 0 |
| 9 | 0x4f0b44 | 0x4f0b48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0ac4\n0x4f0acf"]
    BB1["Block 1\n0x4f0ad0\n0x4f0ad3"]
    BB2["Block 2\n0x4f0ad4\n0x4f0adb"]
    BB3["Block 3\n0x4f0adc\n0x4f0ae3"]
    BB4["Block 4\n0x4f0ae4\n0x4f0ae7"]
    BB5["Block 5\n0x4f0ae8\n0x4f0b0f"]
    BB6["Block 6\n0x4f0b10\n0x4f0b17"]
    BB7["Block 7\n0x4f0b18\n0x4f0b3b"]
    BB8["Block 8\n0x4f0b3c\n0x4f0b43"]
    BB9["Block 9\n0x4f0b44\n0x4f0b4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0ac4 | 0x4f0acf | 3 |
| 1 | 0x4f0ad0 | 0x4f0ad3 | 1 |
| 2 | 0x4f0ad4 | 0x4f0adb | 2 |
| 3 | 0x4f0adc | 0x4f0ae3 | 2 |
| 4 | 0x4f0ae4 | 0x4f0ae7 | 1 |
| 5 | 0x4f0ae8 | 0x4f0b0f | 10 |
| 6 | 0x4f0b10 | 0x4f0b17 | 2 |
| 7 | 0x4f0b18 | 0x4f0b3b | 9 |
| 8 | 0x4f0b3c | 0x4f0b43 | 2 |
| 9 | 0x4f0b44 | 0x4f0b4b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CUpsideDownCarCheck * |
| parameter | pVehicleToCheck | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarUpsideDown["IsCarUpsideDown"]
    IsCarUpsideDown_caller["IsCarUpsideDown"]
    IsCarUpsideDown_caller --> IsCarUpsideDown
    None_callee[""]
    IsCarUpsideDown --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCarUpsideDown` | `CUpsideDownCarCheck` | `0x31a260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4f0b30` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1e0` | — | — | DATA | No | Yes |
| `0x31a26c` | CUpsideDownCarCheck::IsCarUpsideDown | CUpsideDownCarCheck | COMPUTED_CALL | Yes | Yes |
| `0x8728c8` | — | — | INDIRECTION | No | Yes |
| `0x8b8580` | — | — | DATA | No | Yes |

## Class Context: `CUpsideDownCarCheck`

```mermaid
classDiagram
    class CUpsideDownCarCheck {
        upsidedown_car_data[6] Cars
        IsCarUpsideDown()
        RemoveCarFromCheck()
        HasCarBeenUpsideDownForAWhile()
        AddCarToCheck()
        Init()
    }
    note "No inheritance relations found"
```

