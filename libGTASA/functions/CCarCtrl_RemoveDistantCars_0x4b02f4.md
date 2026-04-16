# Function: `RemoveDistantCars`

> **Qualified Name:** `CCarCtrl::RemoveDistantCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b02f4` |
| **Signature** | `void RemoveDistantCars(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x4b02f4` .. `0x4b040f` |

## Function Metadata

**Comment:**

carctrl.cpp:2569
DWARF DIE: 4f13e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b02f4
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void RemoveDistantCars(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PossiblyRemoveVehicle @ 0x4b0410 | CCarCtrl
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: GenerateRoadBlockPedsForCar @ 0x31fe40 | CRoadBlocks
 * TYPE: CVector * | CVector
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: ePedType | ePedType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:2569
   DWARF DIE: 4f13e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::RemoveDistantCars(void)

{
  CVehicle *pVehicle;
  uint8 *puVar1;
  long lVar2;
  CVehiclePool *pCVar3;
  Bool8 BVar4;
  CVector *pCVar5;
  ePedType pedType;
  long lVar6;
  int iVar7;
  StorageType *pauVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar3 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar7 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar7 != 0) {
    lVar6 = (long)iVar7;
    lVar2 = lVar6 * 0xc68;
    do {
      lVar6 = lVar6 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar3->m_aFlags[lVar6]) {
        pauVar8 = pCVar3->m_aStorage;
        pVehicle = (CVehicle *)(pauVar8[-1] + lVar2);
        if ((pVehicle != (CVehicle *)0x0) &&
           (PossiblyRemoveVehicle(pVehicle),
           ((byte)(pVehicle->m_nVehicleFlags).field_0x2 >> 4 & 1) != 0)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector vecCentre@[???] */
          pCVar5 = FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          uVar9 = (pCVar5->super_RwV3d).x;
          uVar11 = (pCVar5->super_RwV3d).y;
          puVar1 = pauVar8[-1] + lVar2 + 8;
          if (*(long *)(pauVar8[-1] + lVar2 + 0x18) != 0) {
            puVar1 = (uint8 *)(*(long *)(pauVar8[-1] + lVar2 + 0x18) + 0x30);
          }
          fVar10 = (float)*(undefined8 *)puVar1 - (float)uVar9;
          fVar12 = (float)((ulong)*(undefined8 *)puVar1 >> 0x20) - (float)uVar11;
          if (SQRT(fVar10 * fVar10 + fVar12 * fVar12) < 75.5) {
            BVar4 = CVehicle::IsLawEnforcementVehicle(pVehicle);
            if (BVar4 == '\0') {
              pedType = PEDTYPE_GANG1;
            }
            else {
              pedType = PEDTYPE_COP;
            }
            CRoadBlocks::GenerateRoadBlockPedsForCar
                      (pVehicle,(uint)pauVar8[-1][lVar2 + 0x61f],pedType);
            pVehicle->m_nVehicleFlags =
                 (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags & 0xffffffffffefffff);
          }
        }
      }
      iVar7 = iVar7 + -1;
      lVar2 = lVar2 + -0xc68;
    } while (iVar7 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b02f4` | **COPY** | `(unique, 0x10000172, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4b031c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4b031c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b0320` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4b0320` | **CBRANCH** | `` | `(ram, 0x4b03f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4b0334` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4b033c` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000059, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x4b0340` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x4b0344` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000061, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 9 | `0x4b0344` | **COPY** | `(unique, 0x1000018a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x4b0348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4b0348` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4b0348` | **MULTIEQUAL** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4b0348` | **MULTIEQUAL** | `(unique, 0x10000061, 8)` | `(unique, 0x1000018a, 8), (unique, 0x10000192, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4b0348` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4b0348` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4b0348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b034c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4b034c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x4b0350` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000019a, 1)` | Signed integer less-than (<) |
| 20 | `0x4b0350` | **CBRANCH** | `` | `(ram, 0x4b03e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4b0350` | **CAST** | `(unique, 0x1000019a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 22 | `0x4b0354` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 23 | `0x4b0354` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b0358` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4b0358` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b0358` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000ba, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4b0358` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 28 | `0x4b035c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4b035c` | **CBRANCH** | `` | `(ram, 0x4b03e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4b0364` | **CALL** | `` | `(ram, 0x4b0410, 8), (unique, 0x24100, 8)` | Direct function call |
| 31 | `0x4b0364` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4b0364` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4b0368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x4b0368` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b0368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b036c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000058, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x4b036c` | **CBRANCH** | `` | `(ram, 0x4b03e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4b036c` | **INT_RIGHT** | `(unique, 0x10000057, 1)` | `(unique, 0x100001a3, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x4b036c` | **INT_AND** | `(unique, 0x10000058, 1)` | `(unique, 0x10000057, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x4b036c` | **CAST** | `(unique, 0x100001a3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 41 | `0x4b0374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 42 | `0x4b0374` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4b0374` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4b0374` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4b037c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 46 | `0x4b037c` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000061, 8), (const, 0x18, 8)` | Integer addition |
| 47 | `0x4b037c` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4b037c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4b037c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (unique, 0x100000ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4b037c` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 51 | `0x4b0380` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Integer addition |
| 52 | `0x4b0380` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4b0380` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b0380` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000011a, 8), (unique, 0x1000010a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4b0384` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b0384` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b0384` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b0384` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b0384` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 60 | `0x4b0384` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 61 | `0x4b0388` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 62 | `0x4b0388` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 63 | `0x4b038c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x4b0390` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4b0390` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017a, 8), (unique, 0x10000182, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4b0390` | **COPY** | `(unique, 0x1000017a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x4b0390` | **COPY** | `(unique, 0x10000182, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x4b0394` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 69 | `0x4b0394` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 70 | `0x4b0398` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x100001bc, 4)` | Floating-point subtraction |
| 71 | `0x4b0398` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (unique, 0x100001c8, 4)` | Floating-point subtraction |
| 72 | `0x4b0398` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x4b0398` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000016a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x4b0398` | **INT_RIGHT** | `(unique, 0x1000016a, 8)` | `(unique, 0x100001c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x4b0398` | **CAST** | `(unique, 0x100001bc, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 76 | `0x4b0398` | **CAST** | `(unique, 0x100001c0, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 77 | `0x4b0398` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 78 | `0x4b039c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 79 | `0x4b039c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 80 | `0x4b03a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 81 | `0x4b03a4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 82 | `0x4b03a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42970000, 4)` | Floating-point less-than |
| 83 | `0x4b03ac` | **CBRANCH** | `` | `(ram, 0x4b03e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4b03b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (unique, 0x24100, 8)` | Direct function call |
| 85 | `0x4b03b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4b03b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4b03b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x4b03b8` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000061, 8), (const, 0x61f, 8)` | Integer addition |
| 89 | `0x4b03b8` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4b03b8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b03b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013a, 8), (unique, 0x1000012a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4b03c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x4b03c0` | **CBRANCH** | `` | `(ram, 0x4b03cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4b03c4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 95 | `0x4b03c8` | **BRANCH** | `` | `(ram, 0x4b03d0, 1)` | Unconditional jump to target address |
| 96 | `0x4b03cc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 97 | `0x4b03d0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4b03d4` | **CALL** | `` | `(ram, 0x31fe40, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 99 | `0x4b03d4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x4b03d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4b03d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4b03d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x4b03d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b03dc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100001cc, 8), (const, 0xffffffffffefffff, 8)` | Bitwise AND |
| 105 | `0x4b03dc` | **CAST** | `(unique, 0x100001cc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 106 | `0x4b03e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001d4, 8)` | Store value to memory address |
| 107 | `0x4b03e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4b03e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4b03e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4b03e0` | **CAST** | `(unique, 0x100001d4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 111 | `0x4b03e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4b03e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4b03e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 114 | `0x4b03f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x4b03f0` | **CBRANCH** | `` | `(ram, 0x4b0348, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4b03f0` | **COPY** | `(unique, 0x10000192, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 117 | `0x4b03f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4b03f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4b040c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x4b040c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 121 | `0x4b040c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 99 | 762 | 663 |
| BVar4 | (register, 0x4000, 1) | ? | — | 183 | 189 | 6 |
| pCVar3 | (unique, 0x10000172, 8) | ? | — | 734 | 768 | 34 |
| lVar2 | (unique, 0x10000061, 8) | ? | — | 59 | 756 | 697 |
| lVar2 | (unique, 0x1000018a, 8) | ? | — | 633 | 771 | 138 |
| lVar2 | (unique, 0x10000192, 8) | ? | — | 633 | 772 | 139 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 329 | 778 | 449 |
| puVar1 | (unique, 0x1000017a, 8) | ? | — | 329 | 769 | 440 |
| puVar1 | (unique, 0x10000182, 8) | ? | — | 329 | 770 | 441 |
| pVehicle | (unique, 0x24100, 8) | ? | — | 82 | 774 | 692 |
| fVar12 | (register, 0x5004, 4) | ? | — | 148 | 153 | 5 |
| uVar11 | (register, 0x5004, 4) | ? | — | 766 | 781 | 15 |
| fVar10 | (register, 0x5000, 4) | ? | — | 147 | 152 | 5 |
| uVar9 | (register, 0x5000, 4) | ? | — | 765 | 779 | 14 |
| pauVar8 | (register, 0x40c8, 8) | ? | — | 74 | 757 | 683 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 41 | 607 | 566 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 204 | 607 | 403 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 204 | 607 | 403 |
| lVar6 | (unique, 0x10000059, 8) | ? | — | 57 | 632 | 575 |
| lVar6 | (register, 0x4040, 8) | ? | — | 55 | 632 | 577 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 57 | 632 | 575 |
| pedType | (register, 0x4010, 4) | ? | — | 197 | 624 | 427 |
| pedType | (register, 0x4010, 4) | ? | — | 623 | 624 | 1 |
| pedType | (register, 0x4010, 4) | ? | — | 624 | 625 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x10000061, 8) | 0x4b0348 | INT_ADD@0x4b0344, PTRADD@0x4b0358, INT_ADD@0x4b037c, INT_ADD@0x4b0380, INT_ADD@0x4b03b8 |
| puVar1 | (unique, 0x3b500, 8) | 0x4b0390 | CAST@0x4b0394 |
| iVar7 | (register, 0x40a8, 4) | 0x4b0348 | INT_ADD@0x4b03e8 |
| lVar6 | (unique, 0x10000059, 8) | 0x4b0348 | INT_ADD@0x4b033c |
| pedType | (register, 0x4010, 4) | 0x4b03d0 | CALL@0x4b03d4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 70

## Decompiler AST

Nodes: 259 | Edges: 258

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b02f4 | — |
| block_1 | BlockNode | B1 | 0x4b0324 | — |
| block_2 | BlockNode | B2 | 0x4b0348 | — |
| block_3 | BlockNode | B3 | 0x4b0354 | — |
| block_4 | BlockNode | B4 | 0x4b0360 | — |
| block_5 | BlockNode | B5 | 0x4b0370 | — |
| block_6 | BlockNode | B6 | 0x4b0390 | — |
| block_7 | BlockNode | B7 | 0x4b0390 | — |
| block_8 | BlockNode | B8 | 0x4b03b0 | — |
| block_9 | BlockNode | B9 | 0x4b03cc | — |
| block_10 | BlockNode | B10 | 0x4b03c4 | — |
| block_11 | BlockNode | B11 | 0x4b03d0 | — |
| block_12 | BlockNode | B12 | 0x4b03e4 | — |
| block_13 | BlockNode | B13 | 0x4b03f4 | — |
| stmt_0 | StmtNode | assignment | 0x4b02f4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000172, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4b031c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b031c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b0320 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4b0320 | 4 |
| expr_9 | ExprNode | None (ram, 0x4b03f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b0334 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b033c | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000059, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b0340 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b0344 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000061, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b0344 | 9 |
| expr_19 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4b0348 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b0348 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b0348 | 12 |
| expr_25 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b0348 | 13 |
| expr_27 | ExprNode | (unique, 0x10000061, 8) (unique, 0x1000018a, 8), (unique, 0x10000192, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b0348 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b0348 | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b0348 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b034c | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | load | 0x4b034c | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b0350 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4b0350 | 20 |
| expr_41 | ExprNode | None (ram, 0x4b03e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b0350 | 21 |
| expr_43 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4b0354 | 22 |
| expr_45 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b0354 | 23 |
| expr_47 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b0358 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x4b0358 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b0358 | 26 |
| expr_53 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000ba, 8), (unique, 0x10000061, 8), (co... | — | — |
| stmt_54 | StmtNode | assignment | 0x4b0358 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b035c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4b035c | 29 |
| expr_59 | ExprNode | None (ram, 0x4b03e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4b0364 | 30 |
| expr_61 | ExprNode | None (ram, 0x4b0410, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b0364 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b0364 | 32 |
| expr_65 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4b0368 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b0368 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b0368 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008a, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b036c | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000058, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4b036c | 37 |
| expr_75 | ExprNode | None (ram, 0x4b03e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b036c | 38 |
| expr_77 | ExprNode | (unique, 0x10000057, 1) (unique, 0x100001a3, 1), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b036c | 39 |
| expr_79 | ExprNode | (unique, 0x10000058, 1) (unique, 0x10000057, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b036c | 40 |
| expr_81 | ExprNode | (unique, 0x100001a3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4b0374 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32dae0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b0374 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b0374 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b0374 | 44 |
| expr_89 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x63, 4) | — | — |
| stmt_90 | StmtNode | load | 0x4b037c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b037c | 46 |
| expr_93 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000061, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b037c | 47 |
| expr_95 | ExprNode | (unique, 0x100000f2, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_96 | StmtNode | assignment | 0x4b037c | 48 |
| expr_97 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b037c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (unique, 0x100000ea, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x4b037c | 50 |
| expr_101 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b0380 | 51 |
| expr_103 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b0380 | 52 |
| expr_105 | ExprNode | (unique, 0x10000112, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_106 | StmtNode | assignment | 0x4b0380 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b0380 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011a, 8), (unique, 0x1000010a, 8), (const... | — | — |
| stmt_110 | StmtNode | assignment | 0x4b0384 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b0384 | 56 |
| expr_113 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b0384 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b0384 | 58 |
| expr_117 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4b0384 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4b0384 | 60 |
| expr_121 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b0388 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b0388 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b038c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x4b0390 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b0390 | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017a, 8), (unique, 0x10000182, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b0390 | 66 |
| expr_133 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b0390 | 67 |
| expr_135 | ExprNode | (unique, 0x10000182, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4b0394 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b0394 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x3b500, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b0398 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x100001bc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b0398 | 71 |
| expr_143 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4), (unique, 0x100001c8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b0398 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b0398 | 73 |
| expr_147 | ExprNode | (register, 0x5024, 4) (unique, 0x1000016a, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b0398 | 74 |
| expr_149 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100001c0, 8), (const, 0x20, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b0398 | 75 |
| expr_151 | ExprNode | (unique, 0x100001bc, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b0398 | 76 |
| expr_153 | ExprNode | (unique, 0x100001c0, 8) (register, 0x5020, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b0398 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c8, 4) (register, 0x5004, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b039c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b039c | 79 |
| expr_159 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b03a0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b03a4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b03a8 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42970000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4b03ac | 83 |
| expr_167 | ExprNode | None (ram, 0x4b03e4, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | call | 0x4b03b4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (ram, 0x326170, 8), (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b03b4 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b03b4 | 86 |
| expr_173 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb7, 4) | — | — |
| stmt_174 | StmtNode | load | 0x4b03b8 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b03b8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000061, 8), (const, 0x61f, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b03b8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000132, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_180 | StmtNode | assignment | 0x4b03b8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b03b8 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013a, 8), (unique, 0x1000012a, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x4b03c0 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x4b03c0 | 93 |
| expr_187 | ExprNode | None (ram, 0x4b03cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b03c4 | 94 |
| expr_189 | ExprNode | (register, 0x4010, 4) (const, 0x6, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4b03c8 | 95 |
| expr_191 | ExprNode | None (ram, 0x4b03d0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b03cc | 96 |
| expr_193 | ExprNode | (register, 0x4010, 4) (const, 0x7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b03d0 | 97 |
| expr_195 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_196 | StmtNode | call | 0x4b03d4 | 98 |
| expr_197 | ExprNode | None (ram, 0x31fe40, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (regist... | — | — |
| stmt_198 | StmtNode | assignment | 0x4b03d4 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b03d4 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b03d4 | 101 |
| expr_203 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc5, 4) | — | — |
| stmt_204 | StmtNode | load | 0x4b03d8 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b03d8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b03dc | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x100001cc, 8), (const, 0xffffffffffefffff, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b03dc | 105 |
| expr_211 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | store | 0x4b03e0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b03e0 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xca, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b03e0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xca, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b03e0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b03e0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4040, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b03e4 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x4b03e4 | 112 |
| expr_225 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_226 | StmtNode | assignment | 0x4b03e8 | 113 |
| expr_227 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b03f0 | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4b03f0 | 115 |
| expr_231 | ExprNode | None (ram, 0x4b0348, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b03f0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000192, 8) (register, 0x40b8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b03f4 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b03f4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_238 | StmtNode | return | 0x4b040c | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b040c | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b040c | 121 |
| expr_243 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b02f4 | (unique, 0x10000172, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000172, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4b031c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4b031c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4b0320 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4b0320 | if ((unique, 0x31500, 1)) goto (ram, 0x4b03f4, 1) |  | (ram, 0x4b03f4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4b0334 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4b033c | (register, 0x40b0, 8) = (unique, 0x10000059, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x10000059, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x4b0340 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x4b0344 | (register, 0x40b8, 8) = (unique, 0x10000061, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40b8, 8) | (unique, 0x10000061, 8), (const, 0xfffffffffffff398, 8) | exact |
| 9 | 0x4b0344 | (unique, 0x1000018a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000018a, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x4b0348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4b0348 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x4b0348 | (unique, 0x10000059, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 13 | 0x4b0348 | (unique, 0x10000061, 8) = phi((unique, 0x1000018a, 8), (unique, 0x10000192, 8)) | (unique, 0x10000061, 8) | (unique, 0x1000018a, 8), (unique, 0x10000192, 8) | inferred |
| 14 | 0x4b0348 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 15 | 0x4b0348 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 16 | 0x4b0348 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4b034c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x4b034c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x4b0350 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000019a, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000019a, 1) | inferred |
| 20 | 0x4b0350 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b03e4, 1) |  | (ram, 0x4b03e4, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x4b0350 | (unique, 0x1000019a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000019a, 1) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x4b0354 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 23 | 0x4b0354 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b0358 | (unique, 0x100000b2, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000b2, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 25 | 0x4b0358 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4b0358 | (unique, 0x1000019b, 8) = ptradd((unique, 0x100000ba, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000ba, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4b0358 | (unique, 0x24100, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000019b, 8) | inferred |
| 28 | 0x4b035c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4b035c | if ((unique, 0x31600, 1)) goto (ram, 0x4b03e4, 1) |  | (ram, 0x4b03e4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x4b0364 | (ram, 0x4b0410, 8)((unique, 0x24100, 8)) |  | (ram, 0x4b0410, 8), (unique, 0x24100, 8) | inferred |
| 31 | 0x4b0364 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x56, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x56, 4) | inferred |
| 32 | 0x4b0364 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x56, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x56, 4) | inferred |
| 33 | 0x4b0368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x4b0368 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x568, 8)) | (unique, 0x1000008a, 8) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 35 | 0x4b0368 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008a, 8), (const, 0x2, 8) | inferred |
| 36 | 0x4b036c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000058, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000058, 1), (const, 0x0, 1) | inferred |
| 37 | 0x4b036c | if ((unique, 0x30c00, 1)) goto (ram, 0x4b03e4, 1) |  | (ram, 0x4b03e4, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x4b036c | (unique, 0x10000057, 1) = int_right((unique, 0x100001a3, 1), (const, 0x4, 4)) | (unique, 0x10000057, 1) | (unique, 0x100001a3, 1), (const, 0x4, 4) | inferred |
| 39 | 0x4b036c | (unique, 0x10000058, 1) = int_and((unique, 0x10000057, 1), (const, 0x1, 1)) | (unique, 0x10000058, 1) | (unique, 0x10000057, 1), (const, 0x1, 1) | inferred |
| 40 | 0x4b036c | (unique, 0x100001a3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a3, 1) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x4b0374 | (register, 0x4000, 8) = (ram, 0x32dae0, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32dae0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x4b0374 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 43 | 0x4b0374 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x63, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x63, 4) | inferred |
| 44 | 0x4b0374 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x63, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x63, 4) | inferred |
| 45 | 0x4b037c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 46 | 0x4b037c | (unique, 0x100000ea, 8) = (unique, 0x10000061, 8) + (const, 0x18, 8) | (unique, 0x100000ea, 8) | (unique, 0x10000061, 8), (const, 0x18, 8) | exact |
| 47 | 0x4b037c | (unique, 0x100000f2, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000f2, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 48 | 0x4b037c | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4b037c | (unique, 0xc200, 8) = ptradd((unique, 0x100000fa, 8), (unique, 0x100000ea, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (unique, 0x100000ea, 8), (const, 0x1, 8) | inferred |
| 50 | 0x4b037c | (unique, 0x100001a4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a4, 8) | (unique, 0xc200, 8) | inferred |
| 51 | 0x4b0380 | (unique, 0x1000010a, 8) = (unique, 0x10000061, 8) + (const, 0x8, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | exact |
| 52 | 0x4b0380 | (unique, 0x10000112, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000112, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 53 | 0x4b0380 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4b0380 | (unique, 0x23700, 8) = ptradd((unique, 0x1000011a, 8), (unique, 0x1000010a, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011a, 8), (unique, 0x1000010a, 8), (const, 0x1, 8) | inferred |
| 55 | 0x4b0384 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4b0384 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4b0384 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4b0384 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x4, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4b0384 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 60 | 0x4b0384 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 61 | 0x4b0388 | (unique, 0x100001ac, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100001ac, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 62 | 0x4b0388 | (unique, 0x23700, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ac, 8) | inferred |
| 63 | 0x4b038c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4b0390 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x4b0390 | (unique, 0x3b500, 8) = phi((unique, 0x1000017a, 8), (unique, 0x10000182, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017a, 8), (unique, 0x10000182, 8) | inferred |
| 66 | 0x4b0390 | (unique, 0x1000017a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000017a, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x4b0390 | (unique, 0x10000182, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000182, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x4b0394 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 69 | 0x4b0394 | (unique, 0x100001b4, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100001b4, 8) | (unique, 0x3b500, 8) | inferred |
| 70 | 0x4b0398 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x100001bc, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x100001bc, 4) | inferred |
| 71 | 0x4b0398 | (register, 0x5004, 4) = float_sub((register, 0x5024, 4), (unique, 0x100001c8, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4), (unique, 0x100001c8, 4) | inferred |
| 72 | 0x4b0398 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 73 | 0x4b0398 | (register, 0x5024, 4) = subpiece((unique, 0x1000016a, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000016a, 8), (const, 0x0, 4) | inferred |
| 74 | 0x4b0398 | (unique, 0x1000016a, 8) = int_right((unique, 0x100001c0, 8), (const, 0x20, 4)) | (unique, 0x1000016a, 8) | (unique, 0x100001c0, 8), (const, 0x20, 4) | inferred |
| 75 | 0x4b0398 | (unique, 0x100001bc, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001bc, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x4b0398 | (unique, 0x100001c0, 8) = cast((register, 0x5020, 8)) | (unique, 0x100001c0, 8) | (register, 0x5020, 8) | inferred |
| 77 | 0x4b0398 | (unique, 0x100001c8, 4) = cast((register, 0x5004, 4)) | (unique, 0x100001c8, 4) | (register, 0x5004, 4) | inferred |
| 78 | 0x4b039c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x4b039c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 80 | 0x4b03a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 81 | 0x4b03a4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x4b03a8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42970000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42970000, 4) | inferred |
| 83 | 0x4b03ac | if ((register, 0x100, 1)) goto (ram, 0x4b03e4, 1) |  | (ram, 0x4b03e4, 1), (register, 0x100, 1) | inferred |
| 84 | 0x4b03b4 | (register, 0x4000, 1) = (ram, 0x326170, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (unique, 0x24100, 8) | inferred |
| 85 | 0x4b03b4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb7, 4) | inferred |
| 86 | 0x4b03b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb7, 4) | inferred |
| 87 | 0x4b03b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x4b03b8 | (unique, 0x1000012a, 8) = (unique, 0x10000061, 8) + (const, 0x61f, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000061, 8), (const, 0x61f, 8) | exact |
| 89 | 0x4b03b8 | (unique, 0x10000132, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000132, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 90 | 0x4b03b8 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4b03b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000013a, 8), (unique, 0x1000012a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013a, 8), (unique, 0x1000012a, 8), (const, 0x1, 8) | inferred |
| 92 | 0x4b03c0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 93 | 0x4b03c0 | if ((unique, 0x31500, 1)) goto (ram, 0x4b03cc, 1) |  | (ram, 0x4b03cc, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x4b03c4 | (register, 0x4010, 4) = copy((const, 0x6, 4)) | (register, 0x4010, 4) | (const, 0x6, 4) | inferred |
| 95 | 0x4b03c8 | branch((ram, 0x4b03d0, 1)) |  | (ram, 0x4b03d0, 1) | inferred |
| 96 | 0x4b03cc | (register, 0x4010, 4) = copy((const, 0x7, 4)) | (register, 0x4010, 4) | (const, 0x7, 4) | inferred |
| 97 | 0x4b03d0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 98 | 0x4b03d4 | (ram, 0x31fe40, 8)((unique, 0x24100, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x31fe40, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (r... | inferred |
| 99 | 0x4b03d4 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 100 | 0x4b03d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | inferred |
| 101 | 0x4b03d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc5, 4) | inferred |
| 102 | 0x4b03d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x4b03d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 104 | 0x4b03dc | (register, 0x4040, 8) = int_and((unique, 0x100001cc, 8), (const, 0xffffffffffefffff, 8)) | (register, 0x4040, 8) | (unique, 0x100001cc, 8), (const, 0xffffffffffefffff, 8) | inferred |
| 105 | 0x4b03dc | (unique, 0x100001cc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001cc, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x4b03e0 | *((unique, 0xc200, 8)) = (unique, 0x100001d4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001d4, 8) | exact |
| 107 | 0x4b03e0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xca, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xca, 4) | inferred |
| 108 | 0x4b03e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xca, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xca, 4) | inferred |
| 109 | 0x4b03e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 110 | 0x4b03e0 | (unique, 0x100001d4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001d4, 8) | (register, 0x4040, 8) | inferred |
| 111 | 0x4b03e4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 112 | 0x4b03e4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 113 | 0x4b03e8 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 114 | 0x4b03f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x4b03f0 | if ((unique, 0x31300, 1)) goto (ram, 0x4b0348, 1) |  | (ram, 0x4b0348, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x4b03f0 | (unique, 0x10000192, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000192, 8) | (register, 0x40b8, 8) | inferred |
| 117 | 0x4b03f4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 118 | 0x4b03f4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 119 | 0x4b040c | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x4b040c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 121 | 0x4b040c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4b02f4\n0x4b0320"]
    BB1["Block 1\n0x4b0324\n0x4b0344"]
    BB2["Block 2\n0x4b0348\n0x4b0350"]
    BB3["Block 3\n0x4b0354\n0x4b035c"]
    BB4["Block 4\n0x4b0360\n0x4b036c"]
    BB5["Block 5\n0x4b0370\n0x4b0390"]
    BB6["Block 6\n0x4b0390\n0x4b0390"]
    BB7["Block 7\n0x4b0390\n0x4b03ac"]
    BB8["Block 8\n0x4b03b0\n0x4b03c0"]
    BB9["Block 9\n0x4b03cc\n0x4b03cc"]
    BB10["Block 10\n0x4b03c4\n0x4b03c8"]
    BB11["Block 11\n0x4b03d0\n0x4b03e0"]
    BB12["Block 12\n0x4b03e4\n0x4b03f0"]
    BB13["Block 13\n0x4b03f4\n0x4b040c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b02f4 | 0x4b0320 | 0 | 2 |
| 1 | 0x4b0324 | 0x4b0344 | 1 | 1 |
| 2 | 0x4b0348 | 0x4b0350 | 2 | 2 |
| 3 | 0x4b0354 | 0x4b035c | 1 | 2 |
| 4 | 0x4b0360 | 0x4b036c | 1 | 2 |
| 5 | 0x4b0370 | 0x4b0390 | 1 | 2 |
| 6 | 0x4b0390 | 0x4b0390 | 1 | 1 |
| 7 | 0x4b0390 | 0x4b03ac | 2 | 2 |
| 8 | 0x4b03b0 | 0x4b03c0 | 1 | 2 |
| 9 | 0x4b03cc | 0x4b03cc | 1 | 1 |
| 10 | 0x4b03c4 | 0x4b03c8 | 1 | 1 |
| 11 | 0x4b03d0 | 0x4b03e0 | 2 | 1 |
| 12 | 0x4b03e4 | 0x4b03f0 | 5 | 2 |
| 13 | 0x4b03f4 | 0x4b040c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4b02f4\n0x4b0323"]
    BB1["Block 1\n0x4b0324\n0x4b0347"]
    BB2["Block 2\n0x4b0348\n0x4b0353"]
    BB3["Block 3\n0x4b0354\n0x4b035f"]
    BB4["Block 4\n0x4b0360\n0x4b036f"]
    BB5["Block 5\n0x4b0370\n0x4b03af"]
    BB6["Block 6\n0x4b03b0\n0x4b03c3"]
    BB7["Block 7\n0x4b03c4\n0x4b03cb"]
    BB8["Block 8\n0x4b03cc\n0x4b03cf"]
    BB9["Block 9\n0x4b03d0\n0x4b03e3"]
    BB10["Block 10\n0x4b03e4\n0x4b03f3"]
    BB11["Block 11\n0x4b03f4\n0x4b040f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b02f4 | 0x4b0323 | 12 |
| 1 | 0x4b0324 | 0x4b0347 | 9 |
| 2 | 0x4b0348 | 0x4b0353 | 3 |
| 3 | 0x4b0354 | 0x4b035f | 3 |
| 4 | 0x4b0360 | 0x4b036f | 4 |
| 5 | 0x4b0370 | 0x4b03af | 16 |
| 6 | 0x4b03b0 | 0x4b03c3 | 5 |
| 7 | 0x4b03c4 | 0x4b03cb | 2 |
| 8 | 0x4b03cc | 0x4b03cf | 1 |
| 9 | 0x4b03d0 | 0x4b03e3 | 5 |
| 10 | 0x4b03e4 | 0x4b03f3 | 4 |
| 11 | 0x4b03f4 | 0x4b040f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b0410, 8) |
| call_arg | callee: (ram, 0x32dae0, 8) |
| call_arg | callee: (ram, 0x326170, 8) |
| call_arg | callee: (ram, 0x31fe40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveDistantCars["RemoveDistantCars"]
    RemoveDistantCars_caller["RemoveDistantCars"]
    RemoveDistantCars_caller --> RemoveDistantCars
    PossiblyRemoveVehicle_callee["PossiblyRemoveVehicle"]
    RemoveDistantCars -->|"call"| PossiblyRemoveVehicle_callee
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    RemoveDistantCars -->|"call"| FindPlayerCentreOfWorld_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    RemoveDistantCars -->|"call"| IsLawEnforcementVehicle_callee
    GenerateRoadBlockPedsForCar_callee["GenerateRoadBlockPedsForCar"]
    RemoveDistantCars -->|"call"| GenerateRoadBlockPedsForCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveDistantCars` | `CCarCtrl` | `0x31f320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` | `0x4b0364` | No | No |  |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x4b0374` | No | Yes | FindPlayerCentreOfWorld |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x4b03b4` | No | Yes | IsLawEnforcementVehicle |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x31fe40` | `0x4b03d4` | No | Yes | GenerateRoadBlockPedsForCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a40` | — | — | DATA | No | Yes |
| `0x31f32c` | CCarCtrl::RemoveDistantCars | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871308` | — | — | INDIRECTION | No | Yes |
| `0x8b2698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCarCtrl::RemoveDistantCars | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

