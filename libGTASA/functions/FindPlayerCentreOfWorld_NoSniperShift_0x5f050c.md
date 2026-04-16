# Function: `FindPlayerCentreOfWorld_NoSniperShift`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f050c` |
| **Signature** | `CVector * FindPlayerCentreOfWorld_NoSniperShift(Int32 Player)` |
| **Return Type** | `CVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x5f050c` .. `0x5f05a7` |

## Function Metadata

**Comment:**

player.cpp:1653
DWARF DIE: a4db81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f050c
 * Signature: CVector * FindPlayerCentreOfWorld_NoSniperShift(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1653
   DWARF DIE: a4db81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector * FindPlayerCentreOfWorld_NoSniperShift(Int32 Player)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CCamera *pCVar4;
  CPlayerPed *pCVar5;
  
  if (CCarCtrl::bCarsGeneratedAroundCamera) {
    pCVar4 = &TheCamera;
  }
  else {
    pCVar4 = (CCamera *)CWorld::Players[Player].pRemoteVehicle;
    if (pCVar4 == (CCamera *)0x0) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
      uVar1 = (uint)CWorld::PlayerInFocus;
      if (-1 < Player) {
        uVar1 = Player;
      }
      pCVar5 = CWorld::Players[(int)uVar1].pPed;
      if ((((pCVar5 == (CPlayerPed *)0x0) || (((pCVar5->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)
           ) || (pCVar4 = (CCamera *)(pCVar5->super_CPed).m_pMyVehicle, pCVar4 == (CCamera *)0x0))
         && (pCVar4 = (CCamera *)CWorld::Players[Player].pPed, pCVar4 == (CCamera *)0x0)) {
        return &NullVec;
      }
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (((CPed *)&pCVar4->super_CPlaceable)->super_CPhysical).super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar2 = &(((CPed *)&pCVar4->super_CPlaceable)->super_CPhysical).super_CEntity.super_CPlaceable.
            m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  return &pCVar2->m_translate;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0518` | **CBRANCH** | `` | `(ram, 0x5f0528, 1), (ram, 0xa7684d, 1)` | Conditional branch based on boolean condition |
| 1 | `0x5f0520` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0524` | **BRANCH** | `` | `(ram, 0x5f0584, 1)` | Unconditional jump to target address |
| 3 | `0x5f0534` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5f0538` | **LOAD** | `(unique, 0x10000161, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5f0538` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f0538` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5f0538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f0538` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 9 | `0x5f053c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x5f053c` | **CBRANCH** | `` | `(ram, 0x5f0584, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f0548` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 12 | `0x5f0550` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f0550` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000149, 4), (unique, 0x1000014d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5f0550` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5f0550` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 16 | `0x5f0550` | **COPY** | `(unique, 0x1000014d, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 17 | `0x5f0554` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x10000169, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x5f0554` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 19 | `0x5f0558` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 20 | `0x5f0558` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f0558` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5f0558` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f055c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x5f055c` | **CBRANCH** | `` | `(ram, 0x5f0570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5f0560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5f0560` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f0560` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000099, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f0560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f0564` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000014, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x5f0564` | **CBRANCH** | `` | `(ram, 0x5f0570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5f0564` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x5f0568` | **LOAD** | `(unique, 0x1000016d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5f0568` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f0568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f0568` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 36 | `0x5f056c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x5f056c` | **CBRANCH** | `` | `(ram, 0x5f0584, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5f0570` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x5f057c` | **LOAD** | `(unique, 0x10000175, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 40 | `0x5f057c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f057c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5f057c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f057c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 44 | `0x5f0580` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x5f0580` | **CBRANCH** | `` | `(ram, 0x5f059c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5f0584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5f0584` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5f0584` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5f0584` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f0584` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5f0584` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f0584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f0584` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x1000017d, 8)` | Type cast without changing bit representation |
| 54 | `0x5f0588` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f0588` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f0588` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f0588` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f0588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f0588` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 60 | `0x5f058c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f0590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x5f0594` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5f0594` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 64 | `0x5f0594` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000151, 8), (unique, 0x10000159, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5f0594` | **COPY** | `(unique, 0x10000151, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x5f0594` | **COPY** | `(unique, 0x10000159, 8)` | `(unique, 0x1000018d, 8)` | Direct copy/assignment of a value |
| 67 | `0x5f0594` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x5f0598` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000195, 8)` | Return from current function |
| 69 | `0x5f0598` | **COPY** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1)` | Direct copy/assignment of a value |
| 70 | `0x5f0598` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 71 | `0x5f0598` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f05a0` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xcc3b00, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5f05a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 74 | `0x5f05a4` | **COPY** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1)` | Direct copy/assignment of a value |
| 75 | `0x5f05a4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4048, 8) | ? | — | 171 | 205 | 34 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 10 | 171 | 161 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 54 | 234 | 180 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 97 | 236 | 139 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 107 | 237 | 130 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 13 | 207 | 194 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 41 | 142 | 101 |
| pCVar2 | (unique, 0x10000151, 8) | ? | — | 142 | 232 | 90 |
| pCVar2 | (unique, 0x10000159, 8) | ? | — | 142 | 233 | 91 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 140 | 235 | 95 |
| uVar1 | (unique, 0x10000149, 4) | ? | — | 140 | 230 | 90 |
| uVar1 | (unique, 0x1000014d, 4) | ? | — | 140 | 231 | 91 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 84 | 210 | 126 |
| Player | (register, 0x4000, 4) | ? | — | 48 | 231 | 183 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4048, 8) | 0x5f0584 | PTRSUB@0x5f0584, PTRSUB@0x5f0588 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f0594 | COPY@0x5f0594 |
| uVar1 | (unique, 0x3b200, 4) | 0x5f0550 | CAST@0x5f0554 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f050c | — |
| block_1 | BlockNode | B1 | 0x5f0528 | — |
| block_2 | BlockNode | B2 | 0x5f0540 | — |
| block_3 | BlockNode | B3 | 0x5f0550 | — |
| block_4 | BlockNode | B4 | 0x5f0550 | — |
| block_5 | BlockNode | B5 | 0x5f0560 | — |
| block_6 | BlockNode | B6 | 0x5f0568 | — |
| block_7 | BlockNode | B7 | 0x5f0570 | — |
| block_8 | BlockNode | B8 | 0x5f059c | — |
| block_9 | BlockNode | B9 | 0x5f051c | — |
| block_10 | BlockNode | B10 | 0x5f0584 | — |
| block_11 | BlockNode | B11 | 0x5f0594 | — |
| block_12 | BlockNode | B12 | 0x5f0594 | — |
| stmt_0 | StmtNode | branch | 0x5f0518 | 0 |
| expr_1 | ExprNode | None (ram, 0x5f0528, 1), (ram, 0xa7684d, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f0520 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5f0524 | 2 |
| expr_5 | ExprNode | None (ram, 0x5f0584, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f0534 | 3 |
| expr_7 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5f0538 | 4 |
| expr_9 | ExprNode | (unique, 0x10000161, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f0538 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f0538 | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000029, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_14 | StmtNode | assignment | 0x5f0538 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0xe0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f0538 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x10000161, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f053c | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5f053c | 10 |
| expr_21 | ExprNode | None (ram, 0x5f0584, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f0548 | 11 |
| expr_23 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5f0550 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f0550 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000149, 4), (unique, 0x1000014d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f0550 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f0550 | 15 |
| expr_31 | ExprNode | (unique, 0x10000149, 4) (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f0550 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014d, 4) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f0554 | 17 |
| expr_35 | ExprNode | (unique, 0x70200, 8) (unique, 0x10000169, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f0554 | 18 |
| expr_37 | ExprNode | (unique, 0x10000169, 4) (unique, 0x3b200, 4) | — | — |
| stmt_38 | StmtNode | load | 0x5f0558 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f0558 | 20 |
| expr_41 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f0558 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x5f0558 | 22 |
| expr_45 | ExprNode | (unique, 0x10000061, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f055c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5f055c | 24 |
| expr_49 | ExprNode | None (ram, 0x5f0570, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x5f0560 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f0560 | 26 |
| expr_53 | ExprNode | (unique, 0x10000099, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f0560 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000099, 8), (const, 0x584, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f0560 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d9, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f0564 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000014, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x5f0564 | 30 |
| expr_61 | ExprNode | None (ram, 0x5f0570, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f0564 | 31 |
| expr_63 | ExprNode | (unique, 0x10000014, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5f0568 | 32 |
| expr_65 | ExprNode | (unique, 0x1000016d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f0568 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f0568 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x708, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f0568 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f056c | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5f056c | 37 |
| expr_75 | ExprNode | None (ram, 0x5f0584, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f0570 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | load | 0x5f057c | 39 |
| expr_79 | ExprNode | (unique, 0x10000175, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f057c | 40 |
| expr_81 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f057c | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x5f057c | 42 |
| expr_85 | ExprNode | (unique, 0x10000069, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f057c | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (unique, 0x10000175, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f0580 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5f0580 | 45 |
| expr_91 | ExprNode | None (ram, 0x5f059c, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x5f0584 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f0584 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x5f0584 | 48 |
| expr_97 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f0584 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f0584 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f0584 | 51 |
| expr_103 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f0584 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f0584 | 53 |
| expr_107 | ExprNode | (unique, 0x10000071, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f0588 | 54 |
| expr_109 | ExprNode | (unique, 0x10000185, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f0588 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f0588 | 56 |
| expr_113 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f0588 | 57 |
| expr_115 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f0588 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f0588 | 59 |
| expr_119 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000185, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f058c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f0590 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x5f0594 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f0594 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f0594 | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000151, 8), (unique, 0x10000159, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f0594 | 65 |
| expr_131 | ExprNode | (unique, 0x10000151, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f0594 | 66 |
| expr_133 | ExprNode | (unique, 0x10000159, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f0594 | 67 |
| expr_135 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | return | 0x5f0598 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (unique, 0x10000195, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f0598 | 69 |
| expr_139 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f0598 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f0598 | 71 |
| expr_143 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f05a0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xcc3b00, 8) | — | — |
| stmt_146 | StmtNode | return | 0x5f05a4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f05a4 | 74 |
| expr_149 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f05a4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0518 | if ((ram, 0xa7684d, 1)) goto (ram, 0x5f0528, 1) |  | (ram, 0x5f0528, 1), (ram, 0xa7684d, 1) | inferred |
| 1 | 0x5f0520 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 2 | 0x5f0524 | branch((ram, 0x5f0584, 1)) |  | (ram, 0x5f0584, 1) | inferred |
| 3 | 0x5f0534 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x5f0538 | (unique, 0x10000161, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000161, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5f0538 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 6 | 0x5f0538 | (unique, 0x10000051, 8) = ptradd((unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 7 | 0x5f0538 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000051, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0xe0, 8) | inferred |
| 8 | 0x5f0538 | (register, 0x4048, 8) = cast((unique, 0x10000161, 8)) | (register, 0x4048, 8) | (unique, 0x10000161, 8) | inferred |
| 9 | 0x5f053c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f053c | if ((unique, 0x31400, 1)) goto (ram, 0x5f0584, 1) |  | (ram, 0x5f0584, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x5f0548 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x5f0550 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 13 | 0x5f0550 | (unique, 0x3b200, 4) = phi((unique, 0x10000149, 4), (unique, 0x1000014d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000149, 4), (unique, 0x1000014d, 4) | inferred |
| 14 | 0x5f0550 | (register, 0x4048, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 4) | (ram, 0xcdcae8, 1) | inferred |
| 15 | 0x5f0550 | (unique, 0x10000149, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000149, 4) | (register, 0x4048, 4) | inferred |
| 16 | 0x5f0550 | (unique, 0x1000014d, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000014d, 4) | (register, 0x4000, 4) | inferred |
| 17 | 0x5f0554 | (unique, 0x70200, 8) = int_sext((unique, 0x10000169, 4)) | (unique, 0x70200, 8) | (unique, 0x10000169, 4) | inferred |
| 18 | 0x5f0554 | (unique, 0x10000169, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000169, 4) | (unique, 0x3b200, 4) | inferred |
| 19 | 0x5f0558 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 20 | 0x5f0558 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 21 | 0x5f0558 | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 22 | 0x5f0558 | (unique, 0x10000061, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f055c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f055c | if ((unique, 0x31600, 1)) goto (ram, 0x5f0570, 1) |  | (ram, 0x5f0570, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x5f0560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5f0560 | (unique, 0x10000099, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f0560 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x584, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000099, 8), (const, 0x584, 8) | inferred |
| 28 | 0x5f0560 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d9, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5f0564 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000014, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000014, 1), (const, 0x0, 1) | inferred |
| 30 | 0x5f0564 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f0570, 1) |  | (ram, 0x5f0570, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x5f0564 | (unique, 0x10000014, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000014, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 32 | 0x5f0568 | (unique, 0x1000016d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000016d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5f0568 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f0568 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x708, 8) | inferred |
| 35 | 0x5f0568 | (register, 0x4048, 8) = cast((unique, 0x1000016d, 8)) | (register, 0x4048, 8) | (unique, 0x1000016d, 8) | inferred |
| 36 | 0x5f056c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5f056c | if ((unique, 0x31400, 1)) goto (ram, 0x5f0584, 1) |  | (ram, 0x5f0584, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x5f0570 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 39 | 0x5f057c | (unique, 0x10000175, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000175, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 40 | 0x5f057c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 41 | 0x5f057c | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 42 | 0x5f057c | (unique, 0x10000069, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5f057c | (register, 0x4048, 8) = cast((unique, 0x10000175, 8)) | (register, 0x4048, 8) | (unique, 0x10000175, 8) | inferred |
| 44 | 0x5f0580 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5f0580 | if ((unique, 0x31600, 1)) goto (ram, 0x5f059c, 1) |  | (ram, 0x5f059c, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x5f0584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5f0584 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 48 | 0x5f0584 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5f0584 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5f0584 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5f0584 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5f0584 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8), (const, 0x18, 8) | inferred |
| 53 | 0x5f0584 | (unique, 0x10000071, 8) = cast((unique, 0x1000017d, 8)) | (unique, 0x10000071, 8) | (unique, 0x1000017d, 8) | inferred |
| 54 | 0x5f0588 | (unique, 0x10000185, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f0588 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f0588 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5f0588 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5f0588 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5f0588 | (unique, 0x10000081, 8) = cast((unique, 0x10000185, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000185, 8) | inferred |
| 60 | 0x5f058c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 61 | 0x5f0590 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5f0594 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x5f0594 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 64 | 0x5f0594 | (unique, 0x3b500, 8) = phi((unique, 0x10000151, 8), (unique, 0x10000159, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000151, 8), (unique, 0x10000159, 8) | inferred |
| 65 | 0x5f0594 | (unique, 0x10000151, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000151, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x5f0594 | (unique, 0x10000159, 8) = copy((unique, 0x1000018d, 8)) | (unique, 0x10000159, 8) | (unique, 0x1000018d, 8) | inferred |
| 67 | 0x5f0594 | (unique, 0x1000018d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018d, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x5f0598 | return (unique, 0x10000195, 8) |  | (const, 0x0, 8), (unique, 0x10000195, 8) | inferred |
| 69 | 0x5f0598 | (ram, 0xa7684d, 1) = copy((ram, 0xa7684d, 1)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1) | inferred |
| 70 | 0x5f0598 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 71 | 0x5f0598 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x5f05a0 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b00, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xcc3b00, 8) | inferred |
| 73 | 0x5f05a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x5f05a4 | (ram, 0xa7684d, 1) = copy((ram, 0xa7684d, 1)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1) | inferred |
| 75 | 0x5f05a4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5f050c\n0x5f0518"]
    BB1["Block 1\n0x5f0528\n0x5f053c"]
    BB2["Block 2\n0x5f0540\n0x5f0550"]
    BB3["Block 3\n0x5f0550\n0x5f0550"]
    BB4["Block 4\n0x5f0550\n0x5f055c"]
    BB5["Block 5\n0x5f0560\n0x5f0564"]
    BB6["Block 6\n0x5f0568\n0x5f056c"]
    BB7["Block 7\n0x5f0570\n0x5f0580"]
    BB8["Block 8\n0x5f059c\n0x5f05a4"]
    BB9["Block 9\n0x5f051c\n0x5f0524"]
    BB10["Block 10\n0x5f0584\n0x5f0594"]
    BB11["Block 11\n0x5f0594\n0x5f0594"]
    BB12["Block 12\n0x5f0594\n0x5f0598"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f050c | 0x5f0518 | 0 | 2 |
| 1 | 0x5f0528 | 0x5f053c | 1 | 2 |
| 2 | 0x5f0540 | 0x5f0550 | 1 | 2 |
| 3 | 0x5f0550 | 0x5f0550 | 1 | 1 |
| 4 | 0x5f0550 | 0x5f055c | 2 | 2 |
| 5 | 0x5f0560 | 0x5f0564 | 1 | 2 |
| 6 | 0x5f0568 | 0x5f056c | 1 | 2 |
| 7 | 0x5f0570 | 0x5f0580 | 3 | 2 |
| 8 | 0x5f059c | 0x5f05a4 | 1 | 0 |
| 9 | 0x5f051c | 0x5f0524 | 1 | 1 |
| 10 | 0x5f0584 | 0x5f0594 | 4 | 2 |
| 11 | 0x5f0594 | 0x5f0594 | 1 | 1 |
| 12 | 0x5f0594 | 0x5f0598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5f050c\n0x5f051b"]
    BB1["Block 1\n0x5f051c\n0x5f0527"]
    BB2["Block 2\n0x5f0528\n0x5f053f"]
    BB3["Block 3\n0x5f0540\n0x5f055f"]
    BB4["Block 4\n0x5f0560\n0x5f0567"]
    BB5["Block 5\n0x5f0568\n0x5f056f"]
    BB6["Block 6\n0x5f0570\n0x5f0583"]
    BB7["Block 7\n0x5f0584\n0x5f059b"]
    BB8["Block 8\n0x5f059c\n0x5f05a7"]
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
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f050c | 0x5f051b | 4 |
| 1 | 0x5f051c | 0x5f0527 | 3 |
| 2 | 0x5f0528 | 0x5f053f | 6 |
| 3 | 0x5f0540 | 0x5f055f | 8 |
| 4 | 0x5f0560 | 0x5f0567 | 2 |
| 5 | 0x5f0568 | 0x5f056f | 2 |
| 6 | 0x5f0570 | 0x5f0583 | 5 |
| 7 | 0x5f0584 | 0x5f059b | 6 |
| 8 | 0x5f059c | 0x5f05a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000195 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerCentreOfWorld_NoSniperShift["FindPlayerCentreOfWorld_NoSniperShift"]
    FindPlayerCentreOfWorld_NoSniperShift_caller["FindPlayerCentreOfWorld_NoSniperShift"]
    FindPlayerCentreOfWorld_NoSniperShift_caller --> FindPlayerCentreOfWorld_NoSniperShift
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerCentreOfWorld_NoSniperShift` | `—` | `0x32b560` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b60` | — | — | DATA | No | Yes |
| `0x32b56c` | FindPlayerCentreOfWorld_NoSniperShift | — | COMPUTED_CALL | Yes | Yes |
| `0x879118` | — | — | INDIRECTION | No | Yes |
| `0x8d2790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | FindPlayerCentreOfWorld_NoSniperShift | — | DATA | Yes | Yes |
