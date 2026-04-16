# Function: `SetupPlayerPed`

> **Qualified Name:** `CPlayerPed::SetupPlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0fd4` |
| **Signature** | `void SetupPlayerPed(int32 nPlayerNum)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x6c0fd4` .. `0x6c10b3` |

## Function Metadata

**Comment:**

PlayerPed.cpp:285
DWARF DIE: e1377d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0fd4
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void SetupPlayerPed(int32 nPlayerNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x322f20 | CPed
 * CALLEE: CPlayerPed @ 0x6c0bac | CPlayerPed
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:285
   DWARF DIE: e1377d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlayerPed::SetupPlayerPed(int32 nPlayerNum)

{
  CPlayerPed *this;
  CMatrix *pCVar1;
  CPlayerInfo *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  this = CPed::operator_new(0x998);
  CPlayerPed(this,nPlayerNum,false);
  pCVar2 = CWorld::Players + nPlayerNum;
  pCVar2->pPed = this;
  if (nPlayerNum == 1) {
                    /* Begin: inline void SetPedType(CPed * this, int32 PedType) */
    (this->super_CPed).m_nPedType = 1;
    this = CWorld::Players[1].pPed;
  }
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
  pCVar1 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading = 0.0;
  }
  else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector vec@[???] */
    fVar3 = pCVar1->tx;
    fVar4 = pCVar1->ty;
    fVar5 = pCVar1->tz;
    CMatrix::SetRotate(pCVar1,0.0,0.0,0.0);
    pCVar1 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    pCVar1->tx = fVar3 + pCVar1->tx;
    pCVar1->ty = fVar4 + pCVar1->ty;
    pCVar1->tz = fVar5 + pCVar1->tz;
  }
  CWorld::Add((CEntity *)pCVar2->pPed);
                    /* Begin: inline void SetShootingAccuracy(CPed * this, uint8 nShotAcc) */
  (pCVar2->pPed->super_CPed).m_nShootingAccuracy = 'd';
  CWorld::Players[nPlayerNum].PlayerState = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0ff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x998, 8)` | Direct function call |
| 1 | `0x6c0ff4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6c1004` | **CALL** | `` | `(ram, 0x6c0bac, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 3 | `0x6c1004` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6c1014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x6c1018` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6c1018` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c1018` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6c101c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 9 | `0x6c101c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6c101c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c1020` | **CBRANCH** | `` | `(ram, 0x6c1030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6c1020` | **COPY** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x6c1028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 14 | `0x6c1028` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6c1028` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c1028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c102c` | **COPY** | `(unique, 0x100001e1, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 18 | `0x6c1030` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6c1030` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100001d9, 8), (unique, 0x100001e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6c1030` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6c1030` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c1030` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c1030` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c1030` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c1030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c1034` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x6c1038` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x6c1038` | **CBRANCH** | `` | `(ram, 0x6c1078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6c103c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x6c103c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x6c103c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c103c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c1040` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6c1040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c1050` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 36 | `0x6c1050` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6c1054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6c1054` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c1054` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6c1054` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6c1054` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c1054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6c1058` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 44 | `0x6c1058` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x6c1058` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c1058` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6c105c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6c105c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c1060` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 50 | `0x6c1064` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 51 | `0x6c1068` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 52 | `0x6c106c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x6c106c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 54 | `0x6c106c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6c106c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6c106c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c106c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6c1070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 59 | `0x6c1070` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6c1070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6c1074` | **BRANCH** | `` | `(ram, 0x6c107c, 1)` | Unconditional jump to target address |
| 62 | `0x6c1078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x6c1078` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6c1078` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6c1078` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6c1078` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c1078` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6c1078` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6c1078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c107c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 71 | `0x6c107c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6c107c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6c1080` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100001e9, 8)` | Direct function call |
| 74 | `0x6c1080` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c1080` | **CAST** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x6c1084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 77 | `0x6c1084` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6c1094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x64, 1)` | Store value to memory address |
| 79 | `0x6c1094` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6c1094` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c1094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000169, 8), (const, 0x8de, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6c10a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x6c10a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6c10a8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6c10a8` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000031, 8), (register, 0x40a0, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6c10a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d9, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6c10b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x6c10b0` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPlayerNum | (register, 0x4000, 4) | ? | — | 40 | 70 | 30 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 533 | 563 | 30 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 69 | 540 | 471 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 112 | 548 | 436 |
| this | (unique, 0x100001d9, 8) | ? | — | 311 | 584 | 273 |
| this | (unique, 0x100001e1, 8) | ? | — | 311 | 585 | 274 |
| this | (register, 0x4000, 8) | ? | — | 34 | 584 | 550 |
| this | (register, 0x4098, 8) | ? | — | 311 | 549 | 238 |
| fVar5 | (register, 0x5140, 4) | ? | — | 86 | 141 | 55 |
| fVar4 | (register, 0x5120, 4) | ? | — | 80 | 136 | 56 |
| fVar3 | (register, 0x5100, 4) | ? | — | 74 | 131 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPlayerNum | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x6c1030 | PTRSUB@0x6c1030, PTRSUB@0x6c1078, PTRSUB@0x6c1054 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 40

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0fd4 | — |
| block_1 | BlockNode | B1 | 0x6c1024 | — |
| block_2 | BlockNode | B2 | 0x6c1030 | — |
| block_3 | BlockNode | B3 | 0x6c1078 | — |
| block_4 | BlockNode | B4 | 0x6c103c | — |
| block_5 | BlockNode | B5 | 0x6c107c | — |
| stmt_0 | StmtNode | call | 0x6c0ff4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322f20, 8), (const, 0x998, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0ff4 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6c1004 | 2 |
| expr_5 | ExprNode | None (ram, 0x6c0bac, 8), (register, 0x4000, 8), (register, 0x4000, 4), (const... | — | — |
| stmt_6 | StmtNode | assignment | 0x6c1004 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c1014 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c1018 | 5 |
| expr_11 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c1018 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c1018 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_16 | StmtNode | store | 0x6c101c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c101c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c101c | 10 |
| expr_21 | ExprNode | (unique, 0x100000e9, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6c1020 | 11 |
| expr_23 | ExprNode | None (ram, 0x6c1030, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c1020 | 12 |
| expr_25 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6c1028 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c1028 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c1028 | 15 |
| expr_31 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c1028 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8), (const, 0x720, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c102c | 17 |
| expr_35 | ExprNode | (unique, 0x100001e1, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6c1030 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c1030 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (unique, 0x100001d9, 8), (unique, 0x100001e1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c1030 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c1030 | 21 |
| expr_43 | ExprNode | (unique, 0x10000059, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c1030 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c1030 | 23 |
| expr_47 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c1030 | 24 |
| expr_49 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c1030 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c1034 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c1038 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6c1038 | 28 |
| expr_57 | ExprNode | None (ram, 0x6c1078, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6c103c | 29 |
| expr_59 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6c103c | 30 |
| expr_61 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c103c | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c103c | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6c1040 | 33 |
| expr_67 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c1040 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6c1050 | 35 |
| expr_71 | ExprNode | None (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_72 | StmtNode | assignment | 0x6c1050 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x6e, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6c1054 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c1054 | 38 |
| expr_77 | ExprNode | (unique, 0x10000081, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c1054 | 39 |
| expr_79 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c1054 | 40 |
| expr_81 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c1054 | 41 |
| expr_83 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c1054 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6c1058 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6c1058 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c1058 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c1058 | 46 |
| expr_93 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6c105c | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c105c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c1060 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c1064 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c1068 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | store | 0x6c106c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | store | 0x6c106c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c106c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c106c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x95, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c106c | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c106c | 57 |
| expr_115 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6c1070 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c1070 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x97, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c1070 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6c1074 | 61 |
| expr_123 | ExprNode | None (ram, 0x6c107c, 1) | — | — |
| stmt_124 | StmtNode | store | 0x6c1078 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c1078 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xd0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c1078 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c1078 | 65 |
| expr_131 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c1078 | 66 |
| expr_133 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c1078 | 67 |
| expr_135 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c1078 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c1078 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c1, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6c107c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c107c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c107c | 72 |
| expr_145 | ExprNode | (unique, 0x10000129, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6c1080 | 73 |
| expr_147 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x100001e9, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c1080 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x9c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c1080 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6c1084 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c1084 | 77 |
| expr_155 | ExprNode | (unique, 0x10000131, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6c1094 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x64, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c1094 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xa5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c1094 | 80 |
| expr_161 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c1094 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000169, 8), (const, 0x8de, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6c10a8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c10a8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xc5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c10a8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c10a8 | 85 |
| expr_171 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000031, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x6c10a8 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d9, 8), (const, 0x118, 8) | — | — |
| stmt_174 | StmtNode | return | 0x6c10b0 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c10b0 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0ff4 | (register, 0x4000, 8) = (ram, 0x322f20, 8)((const, 0x998, 8)) | (register, 0x4000, 8) | (ram, 0x322f20, 8), (const, 0x998, 8) | inferred |
| 1 | 0x6c0ff4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x22, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x22, 4) | inferred |
| 2 | 0x6c1004 | (ram, 0x6c0bac, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x0, 1)) |  | (ram, 0x6c0bac, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 3 | 0x6c1004 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x28, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x28, 4) | inferred |
| 4 | 0x6c1014 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 5 | 0x6c1018 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x6c1018 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 7 | 0x6c1018 | (register, 0x40b0, 8) = ptradd((unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (register, 0x40b0, 8) | (unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 8 | 0x6c101c | *((unique, 0x100000e9, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (register, 0x4000, 8) | exact |
| 9 | 0x6c101c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x3c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x3c, 4) | inferred |
| 10 | 0x6c101c | (unique, 0x100000e9, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c1020 | if ((register, 0x108, 1)) goto (ram, 0x6c1030, 1) |  | (ram, 0x6c1030, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6c1020 | (unique, 0x100001d9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x6c1028 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 14 | 0x6c1028 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x41, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x41, 4) | inferred |
| 15 | 0x6c1028 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6c1028 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8), (const, 0x720, 8) | inferred |
| 17 | 0x6c102c | (unique, 0x100001e1, 8) = copy((ram, 0xcdc910, 8)) | (unique, 0x100001e1, 8) | (ram, 0xcdc910, 8) | inferred |
| 18 | 0x6c1030 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6c1030 | (register, 0x4098, 8) = phi((unique, 0x100001d9, 8), (unique, 0x100001e1, 8)) | (register, 0x4098, 8) | (unique, 0x100001d9, 8), (unique, 0x100001e1, 8) | inferred |
| 20 | 0x6c1030 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 21 | 0x6c1030 | (unique, 0x10000059, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6c1030 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6c1030 | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6c1030 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6c1030 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6c1034 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 27 | 0x6c1038 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6c1038 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1078, 1) |  | (ram, 0x6c1078, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6c103c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x6c103c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x6c103c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x6c103c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 33 | 0x6c1040 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6c1040 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 35 | 0x6c1050 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 36 | 0x6c1050 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x6e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x6e, 4) | inferred |
| 37 | 0x6c1054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6c1054 | (unique, 0x10000081, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6c1054 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6c1054 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6c1054 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6c1054 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6c1058 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 44 | 0x6c1058 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x6c1058 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x6c1058 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 47 | 0x6c105c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6c105c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 49 | 0x6c1060 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x6c1064 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x6c1068 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x6c106c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 53 | 0x6c106c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 54 | 0x6c106c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x93, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x93, 4) | inferred |
| 55 | 0x6c106c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x95, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x95, 4) | inferred |
| 56 | 0x6c106c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 57 | 0x6c106c | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 58 | 0x6c1070 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 59 | 0x6c1070 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x97, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x97, 4) | inferred |
| 60 | 0x6c1070 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 61 | 0x6c1074 | branch((ram, 0x6c107c, 1)) |  | (ram, 0x6c107c, 1) | inferred |
| 62 | 0x6c1078 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 63 | 0x6c1078 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xd0, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xd0, 4) | inferred |
| 64 | 0x6c1078 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6c1078 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6c1078 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6c1078 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6c1078 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6c1078 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c1, 8), (const, 0xc, 8) | inferred |
| 70 | 0x6c107c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 71 | 0x6c107c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 72 | 0x6c107c | (unique, 0x10000129, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6c1080 | (ram, 0x32b1e0, 8)((unique, 0x100001e9, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x100001e9, 8) | inferred |
| 74 | 0x6c1080 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x9c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x9c, 4) | inferred |
| 75 | 0x6c1080 | (unique, 0x100001e9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x6c1084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 77 | 0x6c1084 | (unique, 0x10000131, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6c1094 | *((unique, 0xbc00, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x64, 1) | exact |
| 79 | 0x6c1094 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa5, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa5, 4) | inferred |
| 80 | 0x6c1094 | (unique, 0x10000169, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6c1094 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8de, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000169, 8), (const, 0x8de, 8) | inferred |
| 82 | 0x6c10a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x6c10a8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xc5, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xc5, 4) | inferred |
| 84 | 0x6c10a8 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 85 | 0x6c10a8 | (unique, 0x100000d9, 8) = ptradd((unique, 0x10000031, 8), (register, 0x40a0, 8), (const, 0x1d8, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000031, 8), (register, 0x40a0, 8), (const, 0x1d8, 8) | inferred |
| 86 | 0x6c10a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d9, 8), (const, 0x118, 8) | inferred |
| 87 | 0x6c10b0 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x6c10b0 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0fd4\n0x6c1020"]
    BB1["Block 1\n0x6c1024\n0x6c102c"]
    BB2["Block 2\n0x6c1030\n0x6c1038"]
    BB3["Block 3\n0x6c1078\n0x6c1078"]
    BB4["Block 4\n0x6c103c\n0x6c1074"]
    BB5["Block 5\n0x6c107c\n0x6c10b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0fd4 | 0x6c1020 | 0 | 2 |
| 1 | 0x6c1024 | 0x6c102c | 1 | 1 |
| 2 | 0x6c1030 | 0x6c1038 | 2 | 2 |
| 3 | 0x6c1078 | 0x6c1078 | 1 | 1 |
| 4 | 0x6c103c | 0x6c1074 | 1 | 1 |
| 5 | 0x6c107c | 0x6c10b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0fd4\n0x6c1023"]
    BB1["Block 1\n0x6c1024\n0x6c102f"]
    BB2["Block 2\n0x6c1030\n0x6c103b"]
    BB3["Block 3\n0x6c103c\n0x6c1077"]
    BB4["Block 4\n0x6c1078\n0x6c107b"]
    BB5["Block 5\n0x6c107c\n0x6c10b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0fd4 | 0x6c1023 | 20 |
| 1 | 0x6c1024 | 0x6c102f | 3 |
| 2 | 0x6c1030 | 0x6c103b | 3 |
| 3 | 0x6c103c | 0x6c1077 | 15 |
| 4 | 0x6c1078 | 0x6c107b | 1 |
| 5 | 0x6c107c | 0x6c10b3 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPlayerNum | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x6c0bac, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupPlayerPed["SetupPlayerPed"]
    SetupPlayerPed_caller["SetupPlayerPed"]
    SetupPlayerPed_caller --> SetupPlayerPed
    operator_new_callee["operator_new"]
    SetupPlayerPed -->|"call"| operator_new_callee
    CPlayerPed_callee["CPlayerPed"]
    SetupPlayerPed -->|"call"| CPlayerPed_callee
    SetRotate_callee["SetRotate"]
    SetupPlayerPed -->|"call"| SetRotate_callee
    Add_callee["Add"]
    SetupPlayerPed -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupPlayerPed` | `CPlayerPed` | `0x3197d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPed` | `0x322f20` | `0x6c0ff4` | No | Yes | operator_new |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` | `0x6c1004` | No | No |  |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x6c1050` | No | Yes | SetRotate |
| `Add` | `CWorld` | `0x32b1e0` | `0x6c1080` | No | Yes | Add |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc98` | — | — | DATA | No | Yes |
| `0x3197dc` | CPlayerPed::SetupPlayerPed | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87dff0` | — | — | INDIRECTION | No | Yes |
| `0x8e7668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPlayerPed::SetupPlayerPed | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
