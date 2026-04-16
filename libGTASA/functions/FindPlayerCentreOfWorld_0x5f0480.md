# Function: `FindPlayerCentreOfWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0480` |
| **Signature** | `CVector * FindPlayerCentreOfWorld(Int32 Player)` |
| **Return Type** | `CVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5f0480` .. `0x5f050b` |

## Function Metadata

**Comment:**

player.cpp:1622
DWARF DIE: a4daee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0480
 * Signature: CVector * FindPlayerCentreOfWorld(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1622
   DWARF DIE: a4daee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector * FindPlayerCentreOfWorld(Int32 Player)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  CCamera *pCVar3;
  CPlayerPed *pCVar4;
  CMatrix *pCVar5;
  
  if (CCarCtrl::bCarsGeneratedAroundCamera) {
    pCVar3 = &TheCamera;
  }
  else {
    uVar1 = (uint)CWorld::PlayerInFocus;
    if (-1 < Player) {
      uVar1 = Player;
    }
    pCVar3 = (CCamera *)CWorld::Players[(int)uVar1].pRemoteVehicle;
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
    if ((pCVar3 == (CCamera *)0x0) &&
       (((pCVar4 = CWorld::Players[(uint)CWorld::PlayerInFocus].pPed, pCVar4 == (CPlayerPed *)0x0 ||
         (((pCVar4->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) ||
        (pCVar3 = (CCamera *)(pCVar4->super_CPed).m_pMyVehicle, pCVar3 == (CCamera *)0x0)))) {
      pCVar3 = (CCamera *)CWorld::Players[(int)uVar1].pPed;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (((CPed *)&pCVar3->super_CPlaceable)->super_CPhysical).super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar2 = &(((CPed *)&pCVar3->super_CPlaceable)->super_CPhysical).super_CEntity.super_CPlaceable.
            m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
  return &pCVar2->m_translate;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f048c` | **CBRANCH** | `` | `(ram, 0x5f049c, 1), (ram, 0xa7684d, 1)` | Conditional branch based on boolean condition |
| 1 | `0x5f0494` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0498` | **BRANCH** | `` | `(ram, 0x5f04f4, 1)` | Unconditional jump to target address |
| 3 | `0x5f04a8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 4 | `0x5f04b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5f04b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000149, 4), (unique, 0x1000014d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5f04b8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5f04b8` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 8 | `0x5f04b8` | **COPY** | `(unique, 0x1000014d, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 9 | `0x5f04bc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000161, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x5f04bc` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 11 | `0x5f04c0` | **LOAD** | `(unique, 0x10000165, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5f04c0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f04c0` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5f04c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f04c0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 16 | `0x5f04c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x5f04c4` | **CBRANCH** | `` | `(ram, 0x5f04f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5f04c8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5f04cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 20 | `0x5f04cc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f04cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (unique, 0x85000, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5f04cc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f04d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x5f04d0` | **CBRANCH** | `` | `(ram, 0x5f04e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5f04d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5f04d4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f04d4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000099, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f04d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f04d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000014, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x5f04d8` | **CBRANCH** | `` | `(ram, 0x5f04e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5f04d8` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x5f04dc` | **LOAD** | `(unique, 0x1000016d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5f04dc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f04dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f04dc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 36 | `0x5f04e0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x5f04e0` | **CBRANCH** | `` | `(ram, 0x5f04f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5f04e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000175, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x5f04e4` | **CAST** | `(unique, 0x10000175, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 40 | `0x5f04f0` | **LOAD** | `(unique, 0x10000179, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 41 | `0x5f04f0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f04f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5f04f0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f04f0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 45 | `0x5f04f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5f04f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5f04f4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f04f4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5f04f4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f04f4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5f04f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f04f4` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 53 | `0x5f04f8` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f04f8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f04f8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f04f8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f04f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f04f8` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 59 | `0x5f04fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5f0500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x5f0504` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5f0504` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 63 | `0x5f0504` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000151, 8), (unique, 0x10000159, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5f0504` | **COPY** | `(unique, 0x10000151, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x5f0504` | **COPY** | `(unique, 0x10000159, 8)` | `(unique, 0x10000191, 8)` | Direct copy/assignment of a value |
| 66 | `0x5f0504` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x5f0508` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000199, 8)` | Return from current function |
| 68 | `0x5f0508` | **COPY** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1)` | Direct copy/assignment of a value |
| 69 | `0x5f0508` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 70 | `0x5f0508` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 154 | 193 | 39 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 10 | 154 | 144 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 75 | 223 | 148 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 97 | 224 | 127 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 154 | 226 | 72 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 84 | 198 | 114 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 128 | 225 | 97 |
| uVar1 | (unique, 0x10000149, 4) | ? | — | 128 | 218 | 90 |
| uVar1 | (unique, 0x1000014d, 4) | ? | — | 128 | 219 | 91 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 41 | 130 | 89 |
| pCVar2 | (unique, 0x10000151, 8) | ? | — | 130 | 220 | 90 |
| pCVar2 | (unique, 0x10000159, 8) | ? | — | 130 | 221 | 91 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 13 | 195 | 182 |
| Player | (register, 0x4000, 4) | ? | — | 52 | 219 | 167 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x5f04f4 | PTRSUB@0x5f04f4, PTRSUB@0x5f04f8 |
| uVar1 | (unique, 0x3b200, 4) | 0x5f04b8 | CAST@0x5f04bc, CAST@0x5f04e4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f0504 | COPY@0x5f0504 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 155 | Edges: 154

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0480 | — |
| block_1 | BlockNode | B1 | 0x5f049c | — |
| block_2 | BlockNode | B2 | 0x5f04b8 | — |
| block_3 | BlockNode | B3 | 0x5f04b8 | — |
| block_4 | BlockNode | B4 | 0x5f04c8 | — |
| block_5 | BlockNode | B5 | 0x5f04d4 | — |
| block_6 | BlockNode | B6 | 0x5f04dc | — |
| block_7 | BlockNode | B7 | 0x5f04e4 | — |
| block_8 | BlockNode | B8 | 0x5f0490 | — |
| block_9 | BlockNode | B9 | 0x5f04f4 | — |
| block_10 | BlockNode | B10 | 0x5f0504 | — |
| block_11 | BlockNode | B11 | 0x5f0504 | — |
| stmt_0 | StmtNode | branch | 0x5f048c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f049c, 1), (ram, 0xa7684d, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f0494 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5f0498 | 2 |
| expr_5 | ExprNode | None (ram, 0x5f04f4, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f04a8 | 3 |
| expr_7 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5f04b8 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f04b8 | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000149, 4), (unique, 0x1000014d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f04b8 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f04b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000149, 4) (register, 0x4058, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f04b8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000014d, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f04bc | 9 |
| expr_19 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000161, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f04bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000161, 4) (unique, 0x3b200, 4) | — | — |
| stmt_22 | StmtNode | load | 0x5f04c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000165, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f04c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f04c0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000029, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_28 | StmtNode | assignment | 0x5f04c0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0xe0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f04c0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000165, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f04c4 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5f04c4 | 17 |
| expr_35 | ExprNode | None (ram, 0x5f04f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f04c8 | 18 |
| expr_37 | ExprNode | (unique, 0x85000, 8) (register, 0x4058, 4) | — | — |
| stmt_38 | StmtNode | load | 0x5f04cc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f04cc | 20 |
| expr_41 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f04cc | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (unique, 0x85000, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x5f04cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000061, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f04d0 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5f04d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x5f04e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x5f04d4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f04d4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f04d4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000099, 8), (const, 0x584, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f04d4 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d9, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f04d8 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000014, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x5f04d8 | 30 |
| expr_61 | ExprNode | None (ram, 0x5f04e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f04d8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000014, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5f04dc | 32 |
| expr_65 | ExprNode | (unique, 0x1000016d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f04dc | 33 |
| expr_67 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f04dc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x708, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f04dc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f04e0 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5f04e0 | 37 |
| expr_75 | ExprNode | None (ram, 0x5f04f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f04e4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x10000175, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f04e4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000175, 4) (unique, 0x3b200, 4) | — | — |
| stmt_80 | StmtNode | load | 0x5f04f0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000179, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f04f0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f04f0 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x5f04f0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000069, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f04f0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x10000179, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5f04f4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f04f4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x5f04f4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f04f4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f04f4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f04f4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f04f4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f04f4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000181, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f04f8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f04f8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f04f8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f04f8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f04f8 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f04f8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000189, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f04fc | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f0500 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5f0504 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f0504 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f0504 | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000151, 8), (unique, 0x10000159, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f0504 | 64 |
| expr_129 | ExprNode | (unique, 0x10000151, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f0504 | 65 |
| expr_131 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000191, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f0504 | 66 |
| expr_133 | ExprNode | (unique, 0x10000191, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | return | 0x5f0508 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (unique, 0x10000199, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f0508 | 68 |
| expr_137 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f0508 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f0508 | 70 |
| expr_141 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f048c | if ((ram, 0xa7684d, 1)) goto (ram, 0x5f049c, 1) |  | (ram, 0x5f049c, 1), (ram, 0xa7684d, 1) | inferred |
| 1 | 0x5f0494 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 2 | 0x5f0498 | branch((ram, 0x5f04f4, 1)) |  | (ram, 0x5f04f4, 1) | inferred |
| 3 | 0x5f04a8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 4 | 0x5f04b8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 5 | 0x5f04b8 | (unique, 0x3b200, 4) = phi((unique, 0x10000149, 4), (unique, 0x1000014d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000149, 4), (unique, 0x1000014d, 4) | inferred |
| 6 | 0x5f04b8 | (register, 0x4058, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4058, 4) | (ram, 0xcdcae8, 1) | inferred |
| 7 | 0x5f04b8 | (unique, 0x10000149, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000149, 4) | (register, 0x4058, 4) | inferred |
| 8 | 0x5f04b8 | (unique, 0x1000014d, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000014d, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x5f04bc | (unique, 0x6db00, 8) = int_sext((unique, 0x10000161, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000161, 4) | inferred |
| 10 | 0x5f04bc | (unique, 0x10000161, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000161, 4) | (unique, 0x3b200, 4) | inferred |
| 11 | 0x5f04c0 | (unique, 0x10000165, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000165, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5f04c0 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 13 | 0x5f04c0 | (unique, 0x10000051, 8) = ptradd((unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 14 | 0x5f04c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000051, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0xe0, 8) | inferred |
| 15 | 0x5f04c0 | (register, 0x4040, 8) = cast((unique, 0x10000165, 8)) | (register, 0x4040, 8) | (unique, 0x10000165, 8) | inferred |
| 16 | 0x5f04c4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5f04c4 | if ((unique, 0x31400, 1)) goto (ram, 0x5f04f4, 1) |  | (ram, 0x5f04f4, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x5f04c8 | (unique, 0x85000, 8) = int_zext((register, 0x4058, 4)) | (unique, 0x85000, 8) | (register, 0x4058, 4) | inferred |
| 19 | 0x5f04cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 20 | 0x5f04cc | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 21 | 0x5f04cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x85000, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (unique, 0x85000, 8), (const, 0x1d8, 8) | inferred |
| 22 | 0x5f04cc | (unique, 0x10000061, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f04d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f04d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f04e4, 1) |  | (ram, 0x5f04e4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x5f04d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5f04d4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f04d4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x584, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000099, 8), (const, 0x584, 8) | inferred |
| 28 | 0x5f04d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d9, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5f04d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000014, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000014, 1), (const, 0x0, 1) | inferred |
| 30 | 0x5f04d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f04e4, 1) |  | (ram, 0x5f04e4, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x5f04d8 | (unique, 0x10000014, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000014, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 32 | 0x5f04dc | (unique, 0x1000016d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000016d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5f04dc | (unique, 0x100000a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f04dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x708, 8) | inferred |
| 35 | 0x5f04dc | (register, 0x4040, 8) = cast((unique, 0x1000016d, 8)) | (register, 0x4040, 8) | (unique, 0x1000016d, 8) | inferred |
| 36 | 0x5f04e0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5f04e0 | if ((unique, 0x31400, 1)) goto (ram, 0x5f04f4, 1) |  | (ram, 0x5f04f4, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x5f04e4 | (register, 0x4040, 8) = int_sext((unique, 0x10000175, 4)) | (register, 0x4040, 8) | (unique, 0x10000175, 4) | inferred |
| 39 | 0x5f04e4 | (unique, 0x10000175, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000175, 4) | (unique, 0x3b200, 4) | inferred |
| 40 | 0x5f04f0 | (unique, 0x10000179, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000179, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 41 | 0x5f04f0 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 42 | 0x5f04f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 43 | 0x5f04f0 | (unique, 0x10000069, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f04f0 | (register, 0x4040, 8) = cast((unique, 0x10000179, 8)) | (register, 0x4040, 8) | (unique, 0x10000179, 8) | inferred |
| 45 | 0x5f04f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5f04f4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 47 | 0x5f04f4 | (unique, 0x10000181, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5f04f4 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5f04f4 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5f04f4 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5f04f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8), (const, 0x18, 8) | inferred |
| 52 | 0x5f04f4 | (unique, 0x10000071, 8) = cast((unique, 0x10000181, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000181, 8) | inferred |
| 53 | 0x5f04f8 | (unique, 0x10000189, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5f04f8 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f04f8 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f04f8 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5f04f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5f04f8 | (unique, 0x10000081, 8) = cast((unique, 0x10000189, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000189, 8) | inferred |
| 59 | 0x5f04fc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 60 | 0x5f0500 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5f0504 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x5f0504 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 63 | 0x5f0504 | (unique, 0x3b500, 8) = phi((unique, 0x10000151, 8), (unique, 0x10000159, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000151, 8), (unique, 0x10000159, 8) | inferred |
| 64 | 0x5f0504 | (unique, 0x10000151, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000151, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x5f0504 | (unique, 0x10000159, 8) = copy((unique, 0x10000191, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000191, 8) | inferred |
| 66 | 0x5f0504 | (unique, 0x10000191, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000191, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x5f0508 | return (unique, 0x10000199, 8) |  | (const, 0x0, 8), (unique, 0x10000199, 8) | inferred |
| 68 | 0x5f0508 | (ram, 0xa7684d, 1) = copy((ram, 0xa7684d, 1)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1) | inferred |
| 69 | 0x5f0508 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 70 | 0x5f0508 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0480\n0x5f048c"]
    BB1["Block 1\n0x5f049c\n0x5f04b8"]
    BB2["Block 2\n0x5f04b8\n0x5f04b8"]
    BB3["Block 3\n0x5f04b8\n0x5f04c4"]
    BB4["Block 4\n0x5f04c8\n0x5f04d0"]
    BB5["Block 5\n0x5f04d4\n0x5f04d8"]
    BB6["Block 6\n0x5f04dc\n0x5f04e0"]
    BB7["Block 7\n0x5f04e4\n0x5f04f0"]
    BB8["Block 8\n0x5f0490\n0x5f0498"]
    BB9["Block 9\n0x5f04f4\n0x5f0504"]
    BB10["Block 10\n0x5f0504\n0x5f0504"]
    BB11["Block 11\n0x5f0504\n0x5f0508"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0480 | 0x5f048c | 0 | 2 |
| 1 | 0x5f049c | 0x5f04b8 | 1 | 2 |
| 2 | 0x5f04b8 | 0x5f04b8 | 1 | 1 |
| 3 | 0x5f04b8 | 0x5f04c4 | 2 | 2 |
| 4 | 0x5f04c8 | 0x5f04d0 | 1 | 2 |
| 5 | 0x5f04d4 | 0x5f04d8 | 1 | 2 |
| 6 | 0x5f04dc | 0x5f04e0 | 1 | 2 |
| 7 | 0x5f04e4 | 0x5f04f0 | 3 | 1 |
| 8 | 0x5f0490 | 0x5f0498 | 1 | 1 |
| 9 | 0x5f04f4 | 0x5f0504 | 4 | 2 |
| 10 | 0x5f0504 | 0x5f0504 | 1 | 1 |
| 11 | 0x5f0504 | 0x5f0508 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0480\n0x5f048f"]
    BB1["Block 1\n0x5f0490\n0x5f049b"]
    BB2["Block 2\n0x5f049c\n0x5f04c7"]
    BB3["Block 3\n0x5f04c8\n0x5f04d3"]
    BB4["Block 4\n0x5f04d4\n0x5f04db"]
    BB5["Block 5\n0x5f04dc\n0x5f04e3"]
    BB6["Block 6\n0x5f04e4\n0x5f04f3"]
    BB7["Block 7\n0x5f04f4\n0x5f050b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0480 | 0x5f048f | 4 |
| 1 | 0x5f0490 | 0x5f049b | 3 |
| 2 | 0x5f049c | 0x5f04c7 | 11 |
| 3 | 0x5f04c8 | 0x5f04d3 | 3 |
| 4 | 0x5f04d4 | 0x5f04db | 2 |
| 5 | 0x5f04dc | 0x5f04e3 | 2 |
| 6 | 0x5f04e4 | 0x5f04f3 | 4 |
| 7 | 0x5f04f4 | 0x5f050b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000199 |

## Call Graph

```mermaid
flowchart LR
    FindPlayerCentreOfWorld["FindPlayerCentreOfWorld"]
    FindPlayerCentreOfWorld_caller["FindPlayerCentreOfWorld"]
    FindPlayerCentreOfWorld_caller --> FindPlayerCentreOfWorld
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e20` | — | — | DATA | No | Yes |
| `0x32daec` | FindPlayerCentreOfWorld | — | COMPUTED_CALL | Yes | Yes |
| `0x879110` | — | — | INDIRECTION | No | Yes |
| `0x8d2778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | FindPlayerCentreOfWorld | — | DATA | Yes | Yes |
