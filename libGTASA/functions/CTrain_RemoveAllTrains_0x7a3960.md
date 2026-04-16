# Function: `RemoveAllTrains`

> **Qualified Name:** `CTrain::RemoveAllTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3960` |
| **Signature** | `void RemoveAllTrains(CTrain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x7a3960` .. `0x7a3a3b` |

## Function Metadata

**Comment:**

train.cpp:2475
DWARF DIE: 119adff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a3960
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void RemoveAllTrains(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: bool | bool
 * TYPE: StorageType * | StorageType
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2475
   DWARF DIE: 119adff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CTrain::RemoveAllTrains(CTrain *this)

{
  bool bVar1;
  CVehiclePool *pCVar2;
  bool bVar3;
  CVehicle *pCVar4;
  StorageType *pauVar5;
  CVehicle *pEntity;
  int iVar6;
  long lVar7;
  CVehicle *pCVar8;
  CVehicle *pCVar9;
  
                    /* Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVehicle * pVeh@[???] */
  pCVar2 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar6 = CPools::ms_pVehiclePool->m_nSize;
  lVar7 = (long)iVar6;
  while (iVar6 != 0) {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    lVar7 = lVar7 + -1;
    if (-1 < (char)pCVar2->m_aFlags[lVar7]) {
      pauVar5 = pCVar2->m_aStorage;
      pEntity = (CVehicle *)(pauVar5 + lVar7);
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
      if ((pEntity != (CVehicle *)0x0) && (*(int *)(pauVar5[lVar7] + 0x734) == 6)) {
        bVar1 = false;
        pCVar8 = pEntity;
        do {
                    /* Begin: lexical_block_4
                       Unresolved local var: CTrain * pTrain@[???]
                       Unresolved local var: bool bPartOfPlayerTrain@[???] */
          pCVar4 = FindPlayerVehicle(-1,false);
          bVar3 = pCVar8 == pCVar4;
          pCVar8 = (CVehicle *)pCVar8[1].super_CPhysical.super_CEntity.pReferences;
          bVar1 = (bool)(bVar1 | bVar3);
          pCVar4 = pEntity;
        } while (pCVar8 != (CVehicle *)0x0);
        do {
          pCVar8 = FindPlayerVehicle(-1,false);
          pCVar9 = (CVehicle *)pCVar4[1].super_CPhysical.super_CEntity.m_pLastRenderedLink;
          bVar1 = (bool)(bVar1 | pCVar4 == pCVar8);
          pCVar4 = pCVar9;
        } while (pCVar9 != (CVehicle *)0x0);
        if (!bVar1) {
          CWorld::Remove((CEntity *)pEntity);
          (*(pEntity->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pEntity);
        }
      }
    }
    iVar6 = (int)lVar7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3960` | **COPY** | `(unique, 0x1000012c, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7a3980` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7a3980` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7a3980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a3984` | **INT_NOTEQUAL** | `(unique, 0x100000a7, 1)` | `(unique, 0x100000b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7a3984` | **CBRANCH** | `` | `(ram, 0x7a3a28, 1), (unique, 0x100000a7, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a3984` | **MULTIEQUAL** | `(unique, 0x1000009f, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7a3984` | **MULTIEQUAL** | `(unique, 0x100000a8, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7a3984` | **MULTIEQUAL** | `(unique, 0x100000b0, 4)` | `(unique, 0x4cd00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7a398c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7a398c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a3990` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000009f, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 12 | `0x7a3994` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7a3994` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x7a3998` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000014c, 1)` | Signed integer less-than (<) |
| 15 | `0x7a3998` | **CBRANCH** | `` | `(ram, 0x7a3a24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a3998` | **CAST** | `(unique, 0x1000014c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 17 | `0x7a399c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 18 | `0x7a399c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a39a4` | **PTRADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7a39a4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 21 | `0x7a39a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x7a39a8` | **CBRANCH** | `` | `(ram, 0x7a3a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a39b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 24 | `0x7a39b0` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7a39b0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7a39b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7a39b0` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x7a39b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 29 | `0x7a39b8` | **CBRANCH** | `` | `(ram, 0x7a3a24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7a39bc` | **COPY** | `(unique, 0x1000004e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x7a39c0` | **COPY** | `(unique, 0x10000144, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 32 | `0x7a39c4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000144, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7a39c4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100000a8, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7a39c4` | **MULTIEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004e, 1), (unique, 0x1000004c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7a39cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 36 | `0x7a39cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7a39d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 38 | `0x7a39d4` | **LOAD** | `(unique, 0x1000015d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x7a39d4` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7a39d4` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a39d4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a39d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a39d4` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 44 | `0x7a39dc` | **INT_OR** | `(unique, 0x10000165, 1)` | `(unique, 0x1000004d, 1), (register, 0x108, 1)` | Bitwise OR |
| 45 | `0x7a39dc` | **CAST** | `(unique, 0x1000004c, 1)` | `(unique, 0x10000165, 1)` | Type cast without changing bit representation |
| 46 | `0x7a39e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x7a39e0` | **CBRANCH** | `` | `(ram, 0x7a39c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7a39e0` | **COPY** | `(unique, 0x1000013c, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 49 | `0x7a39e8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000134, 8), (unique, 0x1000013c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7a39e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7a39e8` | **MULTIEQUAL** | `(unique, 0x1000004b, 1)` | `(unique, 0x10000049, 1), (unique, 0x1000004c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7a39f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 53 | `0x7a39f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7a39f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 55 | `0x7a39f8` | **LOAD** | `(unique, 0x10000166, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x7a39f8` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7a39f8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7a39f8` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a39f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7a39f8` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 61 | `0x7a3a00` | **INT_OR** | `(unique, 0x1000016e, 1)` | `(unique, 0x1000004b, 1), (register, 0x108, 1)` | Bitwise OR |
| 62 | `0x7a3a00` | **CAST** | `(unique, 0x10000049, 1)` | `(unique, 0x1000016e, 1)` | Type cast without changing bit representation |
| 63 | `0x7a3a04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x7a3a04` | **CBRANCH** | `` | `(ram, 0x7a39e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7a3a04` | **COPY** | `(unique, 0x10000134, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 66 | `0x7a3a08` | **CBRANCH** | `` | `(ram, 0x7a3a24, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7a3a08` | **BOOL_NEGATE** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000049, 1)` | Boolean NOT (logical negation) |
| 68 | `0x7a3a10` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000016f, 8)` | Direct function call |
| 69 | `0x7a3a10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7a3a10` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 71 | `0x7a3a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 72 | `0x7a3a14` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a3a14` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a3a14` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a3a14` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7a3a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7a3a1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7a3a20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x7a3a20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7a3a24` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x7a3a24` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100000a8, 8), (unique, 0x100000a8, 8), (unique, 0x100000a8...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7a3a28` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100000a8, 8)` | Direct copy/assignment of a value |
| 83 | `0x7a3a38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x7a3a38` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000049, 1) | ? | — | 505 | 549 | 44 |
| bVar1 | (unique, 0x1000004b, 1) | ? | — | 504 | 506 | 2 |
| bVar1 | (unique, 0x1000004c, 1) | ? | — | 506 | 547 | 41 |
| bVar1 | (unique, 0x1000004d, 1) | ? | — | 507 | 508 | 1 |
| bVar1 | (unique, 0x1000004e, 1) | ? | — | 508 | 509 | 1 |
| pauVar5 | (register, 0x4040, 8) | ? | — | 57 | 526 | 469 |
| pCVar4 | (unique, 0x10000134, 8) | ? | — | 385 | 540 | 155 |
| pCVar4 | (unique, 0x1000013c, 8) | ? | — | 385 | 541 | 156 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 86 | 91 | 5 |
| pCVar4 | (register, 0x40c0, 8) | ? | — | 113 | 516 | 403 |
| bVar3 | (register, 0x108, 1) | ? | — | 91 | 507 | 416 |
| pCVar2 | (unique, 0x1000012c, 8) | ? | — | 511 | 539 | 28 |
| pCVar8 | (unique, 0x10000144, 8) | ? | — | 387 | 542 | 155 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 108 | 113 | 5 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 91 | 513 | 422 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 101 | 546 | 445 |
| lVar7 | (unique, 0x1000009f, 8) | ? | — | 44 | 520 | 476 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 38 | 520 | 482 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 44 | 526 | 482 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 37 | 523 | 486 |
| iVar6 | (unique, 0x100000b0, 4) | ? | — | 39 | 523 | 484 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 373 | 523 | 150 |
| pEntity | (register, 0x4098, 8) | ? | — | 60 | 550 | 490 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 123 | 548 | 425 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000004b, 1) | 0x7a39e8 | INT_OR@0x7a3a00 |
| bVar1 | (unique, 0x1000004d, 1) | 0x7a39c4 | INT_OR@0x7a39dc |
| pCVar4 | (register, 0x40c0, 8) | 0x7a39e8 | INT_EQUAL@0x7a39f4, PTRADD@0x7a39f8 |
| pCVar8 | (register, 0x40c0, 8) | 0x7a39c4 | INT_EQUAL@0x7a39d0, PTRADD@0x7a39d4 |
| lVar7 | (unique, 0x1000009f, 8) | 0x7a3984 | INT_ADD@0x7a3990 |
| iVar6 | (unique, 0x100000b0, 4) | 0x7a3984 | INT_NOTEQUAL@0x7a3984 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 66

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a3960 | — |
| block_1 | BlockNode | B1 | 0x7a3984 | — |
| block_2 | BlockNode | B2 | 0x7a398c | — |
| block_3 | BlockNode | B3 | 0x7a399c | — |
| block_4 | BlockNode | B4 | 0x7a39ac | — |
| block_5 | BlockNode | B5 | 0x7a39bc | — |
| block_6 | BlockNode | B6 | 0x7a39c4 | — |
| block_7 | BlockNode | B7 | 0x7a39e8 | — |
| block_8 | BlockNode | B8 | 0x7a3a08 | — |
| block_9 | BlockNode | B9 | 0x7a3a0c | — |
| block_10 | BlockNode | B10 | 0x7a3a24 | — |
| block_11 | BlockNode | B11 | 0x7a3a28 | — |
| stmt_0 | StmtNode | assignment | 0x7a3960 | 0 |
| expr_1 | ExprNode | (unique, 0x1000012c, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7a3980 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a3980 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a3980 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a3984 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x100000b0, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7a3984 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a3a28, 1), (unique, 0x100000a7, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a3984 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009f, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a3984 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a8, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a3984 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x4cd00, 4), (register, 0x40a8, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7a398c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a398c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a3990 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000009f, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a3994 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | load | 0x7a3994 | 13 |
| expr_27 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a3998 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000014c, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7a3998 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a3a24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a3998 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7a399c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a399c | 18 |
| expr_37 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a39a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x7a39a4 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a39a8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7a39a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x7a3a24, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7a39b0 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a39b0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_50 | StmtNode | assignment | 0x7a39b0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a39b0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a39b0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000155, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a39b4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7a39b8 | 29 |
| expr_59 | ExprNode | None (ram, 0x7a3a24, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a39bc | 30 |
| expr_61 | ExprNode | (unique, 0x1000004e, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a39c0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000144, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a39c4 | 32 |
| expr_65 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000144, 8), (register, 0x40c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a39c4 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x100000a8, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a39c4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000004e, 1), (unique, 0x1000004c, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7a39cc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_72 | StmtNode | assignment | 0x7a39cc | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a39d0 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7a39d4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000015d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a39d4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000067, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_80 | StmtNode | assignment | 0x7a39d4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a39d4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a39d4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a39d4 | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a39dc | 44 |
| expr_89 | ExprNode | (unique, 0x10000165, 1) (unique, 0x1000004d, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a39dc | 45 |
| expr_91 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x10000165, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a39e0 | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7a39e0 | 47 |
| expr_95 | ExprNode | None (ram, 0x7a39c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a39e0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4098, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a39e8 | 49 |
| expr_99 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000134, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a39e8 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a39e8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x10000049, 1), (unique, 0x1000004c, 1) | — | — |
| stmt_104 | StmtNode | call | 0x7a39f0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_106 | StmtNode | assignment | 0x7a39f0 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a39f4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7a39f8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000166, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a39f8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_114 | StmtNode | assignment | 0x7a39f8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a39f8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a39f8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a39f8 | 60 |
| expr_121 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000166, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a3a00 | 61 |
| expr_123 | ExprNode | (unique, 0x1000016e, 1) (unique, 0x1000004b, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a3a00 | 62 |
| expr_125 | ExprNode | (unique, 0x10000049, 1) (unique, 0x1000016e, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a3a04 | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x7a3a04 | 64 |
| expr_129 | ExprNode | None (ram, 0x7a39e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a3a04 | 65 |
| expr_131 | ExprNode | (unique, 0x10000134, 8) (register, 0x40c0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7a3a08 | 66 |
| expr_133 | ExprNode | None (ram, 0x7a3a24, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a3a08 | 67 |
| expr_135 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000049, 1) | — | — |
| stmt_136 | StmtNode | call | 0x7a3a10 | 68 |
| expr_137 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a3a10 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x84, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a3a10 | 70 |
| expr_141 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4098, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7a3a14 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a3a14 | 72 |
| expr_145 | ExprNode | (unique, 0x10000097, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a3a14 | 73 |
| expr_147 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a3a14 | 74 |
| expr_149 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a3a14 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7a3a1c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a3a1c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7a3a20 | 78 |
| expr_157 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a3a20 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x8c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a3a24 | 80 |
| expr_161 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a3a24 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x100000a8, 8), (unique, 0x100000a8, 8), (unique,... | — | — |
| stmt_164 | StmtNode | assignment | 0x7a3a28 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_166 | StmtNode | return | 0x7a3a38 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a3a38 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a3960 | (unique, 0x1000012c, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x1000012c, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x7a3980 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7a3980 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x7a3980 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7a3984 | (unique, 0x100000a7, 1) = int_notequal((unique, 0x100000b0, 4), (const, 0x0, 4)) | (unique, 0x100000a7, 1) | (unique, 0x100000b0, 4), (const, 0x0, 4) | inferred |
| 5 | 0x7a3984 | if ((unique, 0x100000a7, 1)) goto (ram, 0x7a3a28, 1) |  | (ram, 0x7a3a28, 1), (unique, 0x100000a7, 1) | inferred |
| 6 | 0x7a3984 | (unique, 0x1000009f, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x1000009f, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 7 | 0x7a3984 | (unique, 0x100000a8, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x100000a8, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 8 | 0x7a3984 | (unique, 0x100000b0, 4) = phi((unique, 0x4cd00, 4), (register, 0x40a8, 4)) | (unique, 0x100000b0, 4) | (unique, 0x4cd00, 4), (register, 0x40a8, 4) | inferred |
| 9 | 0x7a398c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7a398c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7a3990 | (register, 0x40a8, 8) = (unique, 0x1000009f, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x1000009f, 8), (const, 0xffffffffffffffff, 8) | exact |
| 12 | 0x7a3994 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 13 | 0x7a3994 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x7a3998 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000014c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000014c, 1) | inferred |
| 15 | 0x7a3998 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a3a24, 1) |  | (ram, 0x7a3a24, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x7a3998 | (unique, 0x1000014c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000014c, 1) | (unique, 0x4b700, 1) | inferred |
| 17 | 0x7a399c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 18 | 0x7a399c | (unique, 0x1000005f, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a39a4 | (unique, 0x1000014d, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0xc68, 8)) | (unique, 0x1000014d, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0xc68, 8) | inferred |
| 20 | 0x7a39a4 | (register, 0x4098, 8) = cast((unique, 0x1000014d, 8)) | (register, 0x4098, 8) | (unique, 0x1000014d, 8) | inferred |
| 21 | 0x7a39a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a39a8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a3a24, 1) |  | (ram, 0x7a3a24, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x7a39b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 24 | 0x7a39b0 | (unique, 0x100000c4, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0xc68, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0xc68, 8) | inferred |
| 25 | 0x7a39b0 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7a39b0 | (unique, 0xc000, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 27 | 0x7a39b0 | (unique, 0x10000155, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000155, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x7a39b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 29 | 0x7a39b8 | if ((register, 0x108, 1)) goto (ram, 0x7a3a24, 1) |  | (ram, 0x7a3a24, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7a39bc | (unique, 0x1000004e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000004e, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x7a39c0 | (unique, 0x10000144, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000144, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x7a39c4 | (register, 0x40c0, 8) = phi((unique, 0x10000144, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x10000144, 8), (register, 0x40c0, 8) | inferred |
| 33 | 0x7a39c4 | (ram, 0xcc3bc0, 8) = phi((unique, 0x100000a8, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x100000a8, 8), (ram, 0xcc3bc0, 8) | inferred |
| 34 | 0x7a39c4 | (unique, 0x1000004d, 1) = phi((unique, 0x1000004e, 1), (unique, 0x1000004c, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000004e, 1), (unique, 0x1000004c, 1) | inferred |
| 35 | 0x7a39cc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 36 | 0x7a39cc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x56, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x56, 4) | inferred |
| 37 | 0x7a39d0 | (register, 0x108, 1) = int_equal((register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x7a39d4 | (unique, 0x1000015d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000015d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x7a39d4 | (unique, 0x10000067, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000067, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 40 | 0x7a39d4 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a39d4 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7a39d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x38, 8) | inferred |
| 43 | 0x7a39d4 | (register, 0x40c0, 8) = cast((unique, 0x1000015d, 8)) | (register, 0x40c0, 8) | (unique, 0x1000015d, 8) | inferred |
| 44 | 0x7a39dc | (unique, 0x10000165, 1) = int_or((unique, 0x1000004d, 1), (register, 0x108, 1)) | (unique, 0x10000165, 1) | (unique, 0x1000004d, 1), (register, 0x108, 1) | inferred |
| 45 | 0x7a39dc | (unique, 0x1000004c, 1) = cast((unique, 0x10000165, 1)) | (unique, 0x1000004c, 1) | (unique, 0x10000165, 1) | inferred |
| 46 | 0x7a39e0 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7a39e0 | if ((unique, 0x31400, 1)) goto (ram, 0x7a39c4, 1) |  | (ram, 0x7a39c4, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x7a39e0 | (unique, 0x1000013c, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000013c, 8) | (register, 0x4098, 8) | inferred |
| 49 | 0x7a39e8 | (register, 0x40c0, 8) = phi((unique, 0x10000134, 8), (unique, 0x1000013c, 8)) | (register, 0x40c0, 8) | (unique, 0x10000134, 8), (unique, 0x1000013c, 8) | inferred |
| 50 | 0x7a39e8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 51 | 0x7a39e8 | (unique, 0x1000004b, 1) = phi((unique, 0x10000049, 1), (unique, 0x1000004c, 1)) | (unique, 0x1000004b, 1) | (unique, 0x10000049, 1), (unique, 0x1000004c, 1) | inferred |
| 52 | 0x7a39f0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 53 | 0x7a39f0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6c, 4) | inferred |
| 54 | 0x7a39f4 | (register, 0x108, 1) = int_equal((register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x7a39f8 | (unique, 0x10000166, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000166, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x7a39f8 | (unique, 0x1000007f, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000007f, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 57 | 0x7a39f8 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7a39f8 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7a39f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x40, 8) | inferred |
| 60 | 0x7a39f8 | (register, 0x40c0, 8) = cast((unique, 0x10000166, 8)) | (register, 0x40c0, 8) | (unique, 0x10000166, 8) | inferred |
| 61 | 0x7a3a00 | (unique, 0x1000016e, 1) = int_or((unique, 0x1000004b, 1), (register, 0x108, 1)) | (unique, 0x1000016e, 1) | (unique, 0x1000004b, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7a3a00 | (unique, 0x10000049, 1) = cast((unique, 0x1000016e, 1)) | (unique, 0x10000049, 1) | (unique, 0x1000016e, 1) | inferred |
| 63 | 0x7a3a04 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7a3a04 | if ((unique, 0x31400, 1)) goto (ram, 0x7a39e8, 1) |  | (ram, 0x7a39e8, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x7a3a04 | (unique, 0x10000134, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000134, 8) | (register, 0x40c0, 8) | inferred |
| 66 | 0x7a3a08 | if ((unique, 0x1000004a, 1)) goto (ram, 0x7a3a24, 1) |  | (ram, 0x7a3a24, 1), (unique, 0x1000004a, 1) | inferred |
| 67 | 0x7a3a08 | (unique, 0x1000004a, 1) = bool_negate((unique, 0x10000049, 1)) | (unique, 0x1000004a, 1) | (unique, 0x10000049, 1) | inferred |
| 68 | 0x7a3a10 | (ram, 0x32e6a0, 8)((unique, 0x1000016f, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000016f, 8) | inferred |
| 69 | 0x7a3a10 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x84, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x84, 4) | inferred |
| 70 | 0x7a3a10 | (unique, 0x1000016f, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000016f, 8) | (register, 0x4098, 8) | inferred |
| 71 | 0x7a3a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 72 | 0x7a3a14 | (unique, 0x10000097, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7a3a14 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7a3a14 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7a3a14 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7a3a1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7a3a1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 78 | 0x7a3a20 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 79 | 0x7a3a20 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8c, 4) | inferred |
| 80 | 0x7a3a24 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 81 | 0x7a3a24 | (ram, 0xcc3bc0, 8) = phi((unique, 0x100000a8, 8), (unique, 0x100000a8, 8), (unique, 0x100000a8, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x100000a8, 8), (unique, 0x100000a8, 8), (unique, 0x100000... | inferred |
| 82 | 0x7a3a28 | (ram, 0xcc3bc0, 8) = copy((unique, 0x100000a8, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x100000a8, 8) | inferred |
| 83 | 0x7a3a38 | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x7a3a38 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3960\n0x7a3984"]
    BB1["Block 1\n0x7a3984\n0x7a3984"]
    BB2["Block 2\n0x7a398c\n0x7a3998"]
    BB3["Block 3\n0x7a399c\n0x7a39a8"]
    BB4["Block 4\n0x7a39ac\n0x7a39b8"]
    BB5["Block 5\n0x7a39bc\n0x7a39c0"]
    BB6["Block 6\n0x7a39c4\n0x7a39e0"]
    BB7["Block 7\n0x7a39e8\n0x7a3a04"]
    BB8["Block 8\n0x7a3a08\n0x7a3a08"]
    BB9["Block 9\n0x7a3a0c\n0x7a3a20"]
    BB10["Block 10\n0x7a3a24\n0x7a3a24"]
    BB11["Block 11\n0x7a3a28\n0x7a3a38"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3960 | 0x7a3984 | 0 | 1 |
| 1 | 0x7a3984 | 0x7a3984 | 2 | 2 |
| 2 | 0x7a398c | 0x7a3998 | 1 | 2 |
| 3 | 0x7a399c | 0x7a39a8 | 1 | 2 |
| 4 | 0x7a39ac | 0x7a39b8 | 1 | 2 |
| 5 | 0x7a39bc | 0x7a39c0 | 1 | 1 |
| 6 | 0x7a39c4 | 0x7a39e0 | 2 | 2 |
| 7 | 0x7a39e8 | 0x7a3a04 | 2 | 2 |
| 8 | 0x7a3a08 | 0x7a3a08 | 1 | 2 |
| 9 | 0x7a3a0c | 0x7a3a20 | 1 | 1 |
| 10 | 0x7a3a24 | 0x7a3a24 | 5 | 1 |
| 11 | 0x7a3a28 | 0x7a3a38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3960\n0x7a3987"]
    BB1["Block 1\n0x7a3988\n0x7a398b"]
    BB2["Block 2\n0x7a398c\n0x7a399b"]
    BB3["Block 3\n0x7a399c\n0x7a39ab"]
    BB4["Block 4\n0x7a39ac\n0x7a39bb"]
    BB5["Block 5\n0x7a39bc\n0x7a39c3"]
    BB6["Block 6\n0x7a39c4\n0x7a39e3"]
    BB7["Block 7\n0x7a39e4\n0x7a39e7"]
    BB8["Block 8\n0x7a39e8\n0x7a3a07"]
    BB9["Block 9\n0x7a3a08\n0x7a3a0b"]
    BB10["Block 10\n0x7a3a0c\n0x7a3a23"]
    BB11["Block 11\n0x7a3a24\n0x7a3a27"]
    BB12["Block 12\n0x7a3a28\n0x7a3a3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a3960 | 0x7a3987 | 10 |
| 1 | 0x7a3988 | 0x7a398b | 1 |
| 2 | 0x7a398c | 0x7a399b | 4 |
| 3 | 0x7a399c | 0x7a39ab | 4 |
| 4 | 0x7a39ac | 0x7a39bb | 4 |
| 5 | 0x7a39bc | 0x7a39c3 | 2 |
| 6 | 0x7a39c4 | 0x7a39e3 | 8 |
| 7 | 0x7a39e4 | 0x7a39e7 | 1 |
| 8 | 0x7a39e8 | 0x7a3a07 | 8 |
| 9 | 0x7a3a08 | 0x7a3a0b | 1 |
| 10 | 0x7a3a0c | 0x7a3a23 | 6 |
| 11 | 0x7a3a24 | 0x7a3a27 | 1 |
| 12 | 0x7a3a28 | 0x7a3a3b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 1 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllTrains["RemoveAllTrains"]
    RemoveAllTrains_caller["RemoveAllTrains"]
    RemoveAllTrains_caller --> RemoveAllTrains
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RemoveAllTrains -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RemoveAllTrains -->|"call"| FindPlayerVehicle_callee
    Remove_callee["Remove"]
    RemoveAllTrains -->|"call"| Remove_callee
    None_callee[""]
    RemoveAllTrains --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAllTrains` | `CTrain` | `0x329da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7a39cc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7a39f0` | No | Yes | FindPlayerVehicle |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7a3a10` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a3a20` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f80` | — | — | DATA | No | Yes |
| `0x329dac` | CTrain::RemoveAllTrains | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x885680` | — | — | INDIRECTION | No | Yes |
| `0x9062d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTrain::RemoveAllTrains | CTrain | WRITE | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
