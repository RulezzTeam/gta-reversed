# Function: `IsCarUpsideDown`

> **Qualified Name:** `CUpsideDownCarCheck::IsCarUpsideDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0a08` |
| **Signature** | `Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, Int32 CarToCheckID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4f0a08` .. `0x4f0ac3` |

## Function Metadata

**Comment:**

script.cpp:1524
DWARF DIE: 60210c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, Int32 CarToCheckID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0a08
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, Int32 CarToCheckID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: StorageType * | StorageType
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 */

/* script.cpp:1524
   DWARF DIE: 60210c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, Int32 CarToCheckID)
    */

Bool8 __thiscall CUpsideDownCarCheck::IsCarUpsideDown(CUpsideDownCarCheck *this,Int32 CarToCheckID)

{
  uint uVar1;
  StorageType *pauVar2;
  ulong uVar3;
  StorageType *pauVar4;
  byte bVar5;
  float fVar6;
  
                    /* Unresolved local var: CVehicle * pVehicleToCheck@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  uVar1 = (uint)CarToCheckID >> 8;
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
  pauVar4 = CPools::ms_pVehiclePool->m_aStorage;
  pauVar2 = pauVar4 + uVar1;
                    /* Begin: inline Bool8 IsCarUpsideDown(CUpsideDownCarCheck * this, CVehicle *
                       pVehicleToCheck)
                       Unresolved local var: uint32 nNumWheelsOnGround@[???] */
  if (*(int *)(*pauVar2 + 0x734) == 9) {
    bVar5 = pauVar4[uVar1][0xa08];
  }
  else if (*(int *)(*pauVar2 + 0x734) == 0) {
    bVar5 = pauVar4[uVar1][0xb94];
  }
  else {
    bVar5 = 0;
  }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  fVar6 = *(float *)(*(long *)(pauVar4[uVar1] + 0x18) + 0x28);
  if (((fVar6 < 0.0) || (bVar5 < 4 && fVar6 < 0.3)) &&
     (uVar3 = (**(code **)(*(long *)*pauVar2 + 0x1d0))(pauVar2,0), (uVar3 & 1) != 0)) {
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0a10` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100000b1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x4f0a10` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4f0a10` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4f0a10` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4f0a10` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4f0a10` | **CAST** | `(unique, 0x100000b1, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x4f0a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 7 | `0x4f0a1c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f0a24` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4f0a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 10 | `0x4f0a28` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4f0a28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4f0a28` | **CAST** | `(unique, 0x100000b5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 13 | `0x4f0a2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 14 | `0x4f0a30` | **CBRANCH** | `` | `(ram, 0x4f0a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4f0a34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x4f0a34` | **CBRANCH** | `` | `(ram, 0x4f0a58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f0a40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x4f0a40` | **PTRADD** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4f0a40` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4f0a40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8), (const, 0xb94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4f0a44` | **BRANCH** | `` | `(ram, 0x4f0a5c, 1)` | Unconditional jump to target address |
| 22 | `0x4f0a50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x4f0a50` | **PTRADD** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4f0a50` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f0a50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000079, 8), (const, 0xa08, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4f0a54` | **BRANCH** | `` | `(ram, 0x4f0a5c, 1)` | Unconditional jump to target address |
| 27 | `0x4f0a58` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x4f0a5c` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a100, 1), (register, 0x4050, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4f0a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 30 | `0x4f0a64` | **PTRADD** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4f0a64` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f0a64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4f0a64` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 34 | `0x4f0a70` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 35 | `0x4f0a70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x4f0a70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 37 | `0x4f0a74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 38 | `0x4f0a7c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 39 | `0x4f0a84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 40 | `0x4f0a88` | **CBRANCH** | `` | `(ram, 0x4f0a94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4f0a90` | **CBRANCH** | `` | `(ram, 0x4f0abc, 1), (unique, 0x10000025, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4f0a90` | **BOOL_AND** | `(unique, 0x10000025, 1)` | `(register, 0x105, 1), (register, 0x100, 1)` | Boolean AND |
| 43 | `0x4f0a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 44 | `0x4f0a9c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4f0a9c` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 46 | `0x4f0aa4` | **INT_ADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4040, 8), (const, 0x1d0, 8)` | Integer addition |
| 47 | `0x4f0aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4f0aa4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 49 | `0x4f0aa8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x4f0aa8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4f0ab0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x4f0ab0` | **CBRANCH** | `` | `(ram, 0x4f0abc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4f0ab0` | **INT_AND** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 54 | `0x4f0ab8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x4f0ab8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x4f0ab8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 57 | `0x4f0abc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4f0ac0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 59 | `0x4f0ac0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x4f0ac0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | ? | — | 50 | 262 | 212 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| CarToCheckID | (register, 0x4008, 4) | ? | — | 315 | 315 | 0 |
| uVar1 | (unique, 0x50c00, 4) | ? | — | 3 | 314 | 311 |
| pauVar2 | (register, 0x4000, 8) | ? | — | 115 | 310 | 195 |
| uVar3 | (register, 0x4000, 8) | ? | — | 115 | 266 | 151 |
| pauVar4 | (register, 0x4040, 8) | ? | — | 9 | 307 | 298 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 34 | 291 | 257 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 141 | 291 | 150 |
| bVar5 | (register, 0x4050, 1) | ? | — | 70 | 291 | 221 |
| bVar5 | (register, 0x4050, 1) | ? | — | 291 | 293 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CUpsideDownCarCheck * | 1 |
| CarToCheckID | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (register, 0x4050, 1) | 0x4f0a5c | INT_LESS@0x4f0a7c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 28

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0a08 | — |
| block_1 | BlockNode | B1 | 0x4f0a48 | — |
| block_2 | BlockNode | B2 | 0x4f0a34 | — |
| block_3 | BlockNode | B3 | 0x4f0a58 | — |
| block_4 | BlockNode | B4 | 0x4f0a38 | — |
| block_5 | BlockNode | B5 | 0x4f0a5c | — |
| block_6 | BlockNode | B6 | 0x4f0a8c | — |
| block_7 | BlockNode | B7 | 0x4f0a94 | — |
| block_8 | BlockNode | B8 | 0x4f0ab4 | — |
| block_9 | BlockNode | B9 | 0x4f0abc | — |
| stmt_0 | StmtNode | assignment | 0x4f0a10 | 0 |
| expr_1 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100000b1, 4), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f0a10 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f0a10 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f0a10 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f0a10 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f0a10 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b1, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x4f0a1c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f0a1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0a24 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x4f0a28 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f0a28 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f0a28 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f0a28 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b5, 8) (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f0a2c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4f0a30 | 14 |
| expr_29 | ExprNode | None (ram, 0x4f0a48, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f0a34 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4f0a34 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f0a58, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4f0a40 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f0a40 | 18 |
| expr_37 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x4f0a40 | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f0a40 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8), (const, 0xb94, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4f0a44 | 21 |
| expr_43 | ExprNode | None (ram, 0x4f0a5c, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4f0a50 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f0a50 | 23 |
| expr_47 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x4f0a50 | 24 |
| expr_49 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f0a50 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000079, 8), (const, 0xa08, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4f0a54 | 26 |
| expr_53 | ExprNode | None (ram, 0x4f0a5c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f0a58 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f0a5c | 28 |
| expr_57 | ExprNode | (register, 0x4050, 1) (unique, 0x4a100, 1), (register, 0x4050, 1), (unique, 0... | — | — |
| stmt_58 | StmtNode | load | 0x4f0a64 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f0a64 | 30 |
| expr_61 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x4f0a64 | 31 |
| expr_63 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f0a64 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f0a64 | 33 |
| expr_67 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f0a70 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4f0a70 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f0a70 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f0a74 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f0a7c | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (register, 0x4050, 1), (const, 0x4, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f0a84 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4f0a88 | 40 |
| expr_81 | ExprNode | None (ram, 0x4f0a94, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x4f0a90 | 41 |
| expr_83 | ExprNode | None (ram, 0x4f0abc, 1), (unique, 0x10000025, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f0a90 | 42 |
| expr_85 | ExprNode | (unique, 0x10000025, 1) (register, 0x105, 1), (register, 0x100, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4f0a9c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f0a9c | 44 |
| expr_89 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f0a9c | 45 |
| expr_91 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f0aa4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4040, 8), (const, 0x1d0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4f0aa4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f0aa4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4f0aa8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x4f0aa8 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x73, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f0ab0 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4f0ab0 | 52 |
| expr_105 | ExprNode | None (ram, 0x4f0abc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f0ab0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | return | 0x4f0ab8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f0ab8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f0ab8 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f0abc | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_116 | StmtNode | return | 0x4f0ac0 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f0ac0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f0ac0 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0a10 | (unique, 0x50c00, 4) = int_right((unique, 0x100000b1, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100000b1, 4), (const, 0x8, 4) | inferred |
| 1 | 0x4f0a10 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 2 | 0x4f0a10 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 3 | 0x4f0a10 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 4 | 0x4f0a10 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 5 | 0x4f0a10 | (unique, 0x100000b1, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000b1, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x4f0a1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 7 | 0x4f0a1c | (unique, 0x10000029, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4f0a24 | (register, 0x4000, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 9 | 0x4f0a28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 10 | 0x4f0a28 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4f0a28 | (unique, 0xc000, 8) = ptradd((unique, 0x10000039, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4f0a28 | (unique, 0x100000b5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000b5, 8) | (unique, 0xc000, 8) | inferred |
| 13 | 0x4f0a2c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 14 | 0x4f0a30 | if ((register, 0x108, 1)) goto (ram, 0x4f0a48, 1) |  | (ram, 0x4f0a48, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4f0a34 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4f0a34 | if ((unique, 0x31300, 1)) goto (ram, 0x4f0a58, 1) |  | (ram, 0x4f0a58, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x4f0a40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x4f0a40 | (unique, 0x10000051, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 19 | 0x4f0a40 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4f0a40 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000059, 8), (const, 0xb94, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8), (const, 0xb94, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4f0a44 | branch((ram, 0x4f0a5c, 1)) |  | (ram, 0x4f0a5c, 1) | inferred |
| 22 | 0x4f0a50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x4f0a50 | (unique, 0x10000071, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 24 | 0x4f0a50 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4f0a50 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000079, 8), (const, 0xa08, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000079, 8), (const, 0xa08, 8), (const, 0x1, 8) | inferred |
| 26 | 0x4f0a54 | branch((ram, 0x4f0a5c, 1)) |  | (ram, 0x4f0a5c, 1) | inferred |
| 27 | 0x4f0a58 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x4f0a5c | (register, 0x4050, 1) = phi((unique, 0x4a100, 1), (register, 0x4050, 1), (unique, 0x4a100, 1)) | (register, 0x4050, 1) | (unique, 0x4a100, 1), (register, 0x4050, 1), (unique, 0x4a100, 1) | inferred |
| 29 | 0x4f0a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 30 | 0x4f0a64 | (unique, 0x10000091, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 31 | 0x4f0a64 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4f0a64 | (unique, 0xc200, 8) = ptradd((unique, 0x10000099, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4f0a64 | (unique, 0x100000bd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000bd, 8) | (unique, 0xc200, 8) | inferred |
| 34 | 0x4f0a70 | (unique, 0x100000c5, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 35 | 0x4f0a70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x4f0a70 | (unique, 0xc000, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c5, 8) | inferred |
| 37 | 0x4f0a74 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 38 | 0x4f0a7c | (register, 0x105, 1) = int_less((register, 0x4050, 1), (const, 0x4, 1)) | (register, 0x105, 1) | (register, 0x4050, 1), (const, 0x4, 1) | inferred |
| 39 | 0x4f0a84 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 40 | 0x4f0a88 | if ((register, 0x100, 1)) goto (ram, 0x4f0a94, 1) |  | (ram, 0x4f0a94, 1), (register, 0x100, 1) | inferred |
| 41 | 0x4f0a90 | if ((unique, 0x10000025, 1)) goto (ram, 0x4f0abc, 1) |  | (ram, 0x4f0abc, 1), (unique, 0x10000025, 1) | inferred |
| 42 | 0x4f0a90 | (unique, 0x10000025, 1) = bool_and((register, 0x105, 1), (register, 0x100, 1)) | (unique, 0x10000025, 1) | (register, 0x105, 1), (register, 0x100, 1) | inferred |
| 43 | 0x4f0a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 44 | 0x4f0a9c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4f0a9c | (unique, 0x100000cd, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000a9, 8) | inferred |
| 46 | 0x4f0aa4 | (unique, 0x100000d5, 8) = (register, 0x4040, 8) + (const, 0x1d0, 8) | (unique, 0x100000d5, 8) | (register, 0x4040, 8), (const, 0x1d0, 8) | exact |
| 47 | 0x4f0aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4f0aa4 | (unique, 0xc200, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8) | inferred |
| 49 | 0x4f0aa8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4f0aa8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x73, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x73, 4) | inferred |
| 51 | 0x4f0ab0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4f0ab0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0abc, 1) |  | (ram, 0x4f0abc, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x4f0ab0 | (unique, 0x10000013, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4f0ab8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x4f0ab8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x4f0ab8 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 57 | 0x4f0abc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 58 | 0x4f0ac0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 59 | 0x4f0ac0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x4f0ac0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0a08\n0x4f0a30"]
    BB1["Block 1\n0x4f0a48\n0x4f0a54"]
    BB2["Block 2\n0x4f0a34\n0x4f0a34"]
    BB3["Block 3\n0x4f0a58\n0x4f0a58"]
    BB4["Block 4\n0x4f0a38\n0x4f0a44"]
    BB5["Block 5\n0x4f0a5c\n0x4f0a88"]
    BB6["Block 6\n0x4f0a8c\n0x4f0a90"]
    BB7["Block 7\n0x4f0a94\n0x4f0ab0"]
    BB8["Block 8\n0x4f0ab4\n0x4f0ab8"]
    BB9["Block 9\n0x4f0abc\n0x4f0ac0"]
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
| 0 | 0x4f0a08 | 0x4f0a30 | 0 | 2 |
| 1 | 0x4f0a48 | 0x4f0a54 | 1 | 1 |
| 2 | 0x4f0a34 | 0x4f0a34 | 1 | 2 |
| 3 | 0x4f0a58 | 0x4f0a58 | 1 | 1 |
| 4 | 0x4f0a38 | 0x4f0a44 | 1 | 1 |
| 5 | 0x4f0a5c | 0x4f0a88 | 3 | 2 |
| 6 | 0x4f0a8c | 0x4f0a90 | 1 | 2 |
| 7 | 0x4f0a94 | 0x4f0ab0 | 2 | 2 |
| 8 | 0x4f0ab4 | 0x4f0ab8 | 1 | 0 |
| 9 | 0x4f0abc | 0x4f0ac0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0a08\n0x4f0a33"]
    BB1["Block 1\n0x4f0a34\n0x4f0a37"]
    BB2["Block 2\n0x4f0a38\n0x4f0a47"]
    BB3["Block 3\n0x4f0a48\n0x4f0a57"]
    BB4["Block 4\n0x4f0a58\n0x4f0a5b"]
    BB5["Block 5\n0x4f0a5c\n0x4f0a8b"]
    BB6["Block 6\n0x4f0a8c\n0x4f0a93"]
    BB7["Block 7\n0x4f0a94\n0x4f0ab3"]
    BB8["Block 8\n0x4f0ab4\n0x4f0abb"]
    BB9["Block 9\n0x4f0abc\n0x4f0ac3"]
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
| 0 | 0x4f0a08 | 0x4f0a33 | 11 |
| 1 | 0x4f0a34 | 0x4f0a37 | 1 |
| 2 | 0x4f0a38 | 0x4f0a47 | 4 |
| 3 | 0x4f0a48 | 0x4f0a57 | 4 |
| 4 | 0x4f0a58 | 0x4f0a5b | 1 |
| 5 | 0x4f0a5c | 0x4f0a8b | 12 |
| 6 | 0x4f0a8c | 0x4f0a93 | 2 |
| 7 | 0x4f0a94 | 0x4f0ab3 | 8 |
| 8 | 0x4f0ab4 | 0x4f0abb | 2 |
| 9 | 0x4f0abc | 0x4f0ac3 | 2 |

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
| parameter | CarToCheckID | typedef Int32 sdword |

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
    None_callee[""]
    IsCarUpsideDown --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4f0aa8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8728c0` | — | — | INDIRECTION | No | Yes |
| `0x8b8560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CUpsideDownCarCheck::IsCarUpsideDown | CUpsideDownCarCheck | DATA | Yes | Yes |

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

