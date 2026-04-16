# Function: `RemoveCarsBlockingDoorNotInside`

> **Qualified Name:** `CGarage::RemoveCarsBlockingDoorNotInside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8298` |
| **Signature** | `void RemoveCarsBlockingDoorNotInside(CGarage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x4d8298` .. `0x4d83f3` |

## Function Metadata

**Comment:**

garages.cpp:3159
DWARF DIE: 5883a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveCarsBlockingDoorNotInside(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8298
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void RemoveCarsBlockingDoorNotInside(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsEntityTouching3D @ 0x4d7d90 | CGarage
 * CALLEE: CanBeDeleted @ 0x32ccb0 | CVehicle
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: bool | bool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: CGarage * | CGarage
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3159
   DWARF DIE: 5883a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveCarsBlockingDoorNotInside(CGarage * this) */

void __thiscall CGarage::RemoveCarsBlockingDoorNotInside(CGarage *this)

{
  CVehicle *this_00;
  CEntity *pEntity;
  uint8 *puVar1;
  long lVar2;
  CVehiclePool *pCVar3;
  bool bVar4;
  Bool8 BVar5;
  long lVar6;
  int iVar7;
  StorageType *pauVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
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
        this_00 = (CVehicle *)(pauVar8[-1] + lVar2);
        if ((this_00 != (CVehicle *)0x0) &&
           (bVar4 = IsEntityTouching3D(this,(CEntity *)this_00), bVar4)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point)
                       Unresolved local var: float DotProd@[???] */
          puVar1 = pauVar8[-1] + lVar2 + 8;
          if (*(long *)(pauVar8[-1] + lVar2 + 0x18) != 0) {
            puVar1 = (uint8 *)(*(long *)(pauVar8[-1] + lVar2 + 0x18) + 0x30);
          }
          if ((this->BaseZ <= *(float *)(puVar1 + 8)) && (*(float *)(puVar1 + 8) <= this->CeilingZ))
          {
            uVar11 = this->BaseX;
            uVar14 = this->BaseY;
            uVar16 = this->Delta1X;
            uVar17 = this->Delta1Y;
            fVar9 = (float)*(undefined8 *)puVar1 - (float)uVar11;
            fVar10 = (float)((ulong)*(undefined8 *)puVar1 >> 0x20) - (float)uVar14;
            fVar12 = fVar9 * (float)uVar16 + fVar10 * (float)uVar17;
            if ((0.0 <= fVar12) &&
               (((fVar12 <= this->Delta1Length &&
                 (uVar13 = this->Delta2X, uVar15 = this->Delta2Y,
                 fVar9 = fVar9 * (float)uVar13 + fVar10 * (float)uVar15, 0.0 <= fVar9)) &&
                (fVar9 <= this->Delta2Length)))) goto LAB_004d839c;
          }
          if (((pauVar8[-1][lVar2 + 0x568] >> 3 & 1) == 0) &&
             (BVar5 = CVehicle::CanBeDeleted(this_00), BVar5 != '\0')) {
            pEntity = (CEntity *)(pauVar8[-1] + lVar2);
            CWorld::Remove(pEntity);
                    /* WARNING: Could not recover jumptable at 0x004d83f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(pEntity);
            return;
          }
        }
      }
LAB_004d839c:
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
| 0 | `0x4d8298` | **COPY** | `(unique, 0x100001ea, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d82c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d82c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d82c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4d82c4` | **CBRANCH** | `` | `(ram, 0x4d83ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d82c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4d82d0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000079, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x4d82d4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x4d82d8` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000081, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 9 | `0x4d82d8` | **COPY** | `(unique, 0x10000202, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x4d82dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4d82dc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4d82dc` | **MULTIEQUAL** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d82dc` | **MULTIEQUAL** | `(unique, 0x10000081, 8)` | `(unique, 0x10000202, 8), (unique, 0x1000020a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4d82dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4d82dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d82e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4d82e0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x4d82e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000212, 1)` | Signed integer less-than (<) |
| 19 | `0x4d82e4` | **CBRANCH** | `` | `(ram, 0x4d839c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4d82e4` | **CAST** | `(unique, 0x10000212, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x4d82e8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 22 | `0x4d82e8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4d82ec` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4d82ec` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d82ec` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0x10000102, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4d82ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 27 | `0x4d82f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4d82f0` | **CBRANCH** | `` | `(ram, 0x4d839c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4d82fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x1000021b, 8)` | Direct function call |
| 30 | `0x4d82fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4d82fc` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 32 | `0x4d8300` | **CBRANCH** | `` | `(ram, 0x4d839c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4d8308` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000223, 8)` | Load value from memory address |
| 34 | `0x4d8308` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000081, 8), (const, 0x18, 8)` | Integer addition |
| 35 | `0x4d8308` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4d8308` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d8308` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (unique, 0x1000012a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4d8308` | **CAST** | `(unique, 0x10000223, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 39 | `0x4d830c` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x4d830c` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4d830c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d830c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015a, 8), (unique, 0x1000014a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4d8310` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x4d8310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d8314` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 46 | `0x4d8314` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 47 | `0x4d8318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x4d831c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4d831c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001f2, 8), (unique, 0x100001fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4d831c` | **COPY** | `(unique, 0x100001f2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x4d831c` | **COPY** | `(unique, 0x100001fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x4d8320` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 53 | `0x4d8320` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4d8320` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x4d8324` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 56 | `0x4d8328` | **CBRANCH** | `` | `(ram, 0x4d8384, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4d832c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x4d832c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4d8334` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 60 | `0x4d8334` | **CBRANCH** | `` | `(ram, 0x4d8384, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4d8338` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8)` | Load value from memory address |
| 62 | `0x4d8338` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 63 | `0x4d833c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4d833c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d833c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 66 | `0x4d833c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 67 | `0x4d8340` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4d8340` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d8340` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 70 | `0x4d8340` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 71 | `0x4d8344` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000024b, 4)` | Floating-point subtraction |
| 72 | `0x4d8344` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x1000024f, 4)` | Floating-point subtraction |
| 73 | `0x4d8344` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x4d8344` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100001d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x4d8344` | **INT_RIGHT** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000243, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x4d8344` | **CAST** | `(unique, 0x10000243, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 77 | `0x4d8344` | **CAST** | `(unique, 0x1000024b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 78 | `0x4d8344` | **CAST** | `(unique, 0x1000024f, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 79 | `0x4d8348` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x10000253, 4)` | Floating-point multiplication |
| 80 | `0x4d8348` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (unique, 0x10000257, 4)` | Floating-point multiplication |
| 81 | `0x4d8348` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 82 | `0x4d8348` | **CAST** | `(unique, 0x10000257, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 83 | `0x4d834c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 84 | `0x4d8350` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 85 | `0x4d8354` | **CBRANCH** | `` | `(ram, 0x4d8384, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4d8358` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x4d8358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d8360` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 89 | `0x4d8360` | **CBRANCH** | `` | `(ram, 0x4d8384, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4d8364` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4d8364` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4d8364` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 93 | `0x4d8364` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 94 | `0x4d8368` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000025b, 4)` | Floating-point multiplication |
| 95 | `0x4d8368` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x1000025f, 4)` | Floating-point multiplication |
| 96 | `0x4d8368` | **CAST** | `(unique, 0x1000025b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 97 | `0x4d8368` | **CAST** | `(unique, 0x1000025f, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 98 | `0x4d836c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 99 | `0x4d8370` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 100 | `0x4d8374` | **CBRANCH** | `` | `(ram, 0x4d8384, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4d8378` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x4d8378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4d8380` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 104 | `0x4d8380` | **CBRANCH** | `` | `(ram, 0x4d839c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4d8384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x4d8384` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000081, 8), (const, 0x568, 8)` | Integer addition |
| 107 | `0x4d8384` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4d8384` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d8384` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017a, 8), (unique, 0x1000016a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4d8388` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000078, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x4d8388` | **CBRANCH** | `` | `(ram, 0x4d839c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4d8388` | **INT_RIGHT** | `(unique, 0x10000077, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x4d8388` | **INT_AND** | `(unique, 0x10000078, 1)` | `(unique, 0x10000077, 1), (const, 0x1, 1)` | Bitwise AND |
| 114 | `0x4d8390` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (unique, 0x24100, 8)` | Direct function call |
| 115 | `0x4d8390` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4d8398` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x4d8398` | **CBRANCH** | `` | `(ram, 0x4d83c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4d839c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4d83a0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 120 | `0x4d83a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x4d83a8` | **CBRANCH** | `` | `(ram, 0x4d82dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4d83a8` | **COPY** | `(unique, 0x1000020a, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 123 | `0x4d83ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4d83c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x4d83c0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 126 | `0x4d83c4` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4d83c4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4d83c4` | **PTRADD** | `(unique, 0x10000263, 8)` | `(unique, 0x10000192, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4d83c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 130 | `0x4d83cc` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 131 | `0x4d83cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4d83d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 133 | `0x4d83d0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4d83d0` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4d83e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x4d83e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4d83f0` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 138 | `0x4d83f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 139 | `0x4d83f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4d83f0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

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
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000081, 8) | ? | — | 49 | 1074 | 1025 |
| lVar2 | (unique, 0x10000202, 8) | ? | — | 943 | 1096 | 153 |
| lVar2 | (unique, 0x1000020a, 8) | ? | — | 943 | 1097 | 154 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 492 | 1104 | 612 |
| puVar1 | (unique, 0x100001f2, 8) | ? | — | 492 | 1094 | 602 |
| puVar1 | (unique, 0x100001fa, 8) | ? | — | 492 | 1095 | 603 |
| bVar4 | (register, 0x4000, 1) | ? | — | 77 | 82 | 5 |
| pCVar3 | (unique, 0x100001ea, 8) | ? | — | 1044 | 1093 | 49 |
| lVar6 | (unique, 0x10000079, 8) | ? | — | 47 | 942 | 895 |
| lVar6 | (register, 0x4040, 8) | ? | — | 45 | 942 | 897 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 47 | 942 | 895 |
| BVar5 | (register, 0x4000, 1) | ? | — | 296 | 299 | 3 |
| pauVar8 | (register, 0x40c8, 8) | ? | — | 64 | 1072 | 1008 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 41 | 865 | 824 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 302 | 865 | 563 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 302 | 865 | 563 |
| this | (register, 0x4000, 8) | ? | — | 77 | 1089 | 1012 |
| pEntity | (unique, 0x24100, 8) | ? | — | 345 | 1112 | 767 |
| this_00 | (unique, 0x24100, 8) | ? | — | 72 | 1100 | 1028 |
| uVar17 | (register, 0x5044, 4) | ? | — | 1086 | 1109 | 23 |
| fVar10 | (register, 0x5004, 4) | ? | — | 184 | 241 | 57 |
| fVar9 | (register, 0x5000, 4) | ? | — | 183 | 240 | 57 |
| fVar9 | (register, 0x5000, 4) | ? | — | 245 | 913 | 668 |
| fVar12 | (register, 0x5020, 4) | ? | — | 193 | 895 | 702 |
| uVar11 | (register, 0x5020, 4) | ? | — | 1080 | 1106 | 26 |
| uVar14 | (register, 0x5024, 4) | ? | — | 1081 | 1107 | 26 |
| uVar13 | (register, 0x5020, 4) | ? | — | 1091 | 1110 | 19 |
| uVar16 | (register, 0x5040, 4) | ? | — | 1085 | 1108 | 23 |
| uVar15 | (register, 0x5024, 4) | ? | — | 1092 | 1111 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x10000081, 8) | 0x4d82dc | INT_ADD@0x4d82d8, PTRADD@0x4d82ec, INT_ADD@0x4d8308, INT_ADD@0x4d830c, INT_ADD@0x4d8384... |
| puVar1 | (unique, 0x3b500, 8) | 0x4d831c | PTRADD@0x4d8320, CAST@0x4d8338 |
| lVar6 | (unique, 0x10000079, 8) | 0x4d82dc | INT_ADD@0x4d82d0 |
| iVar7 | (register, 0x40b0, 4) | 0x4d82dc | INT_ADD@0x4d83a0 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 91

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8298 | — |
| block_1 | BlockNode | B1 | 0x4d82c8 | — |
| block_2 | BlockNode | B2 | 0x4d82dc | — |
| block_3 | BlockNode | B3 | 0x4d82e8 | — |
| block_4 | BlockNode | B4 | 0x4d82f4 | — |
| block_5 | BlockNode | B5 | 0x4d8304 | — |
| block_6 | BlockNode | B6 | 0x4d831c | — |
| block_7 | BlockNode | B7 | 0x4d831c | — |
| block_8 | BlockNode | B8 | 0x4d832c | — |
| block_9 | BlockNode | B9 | 0x4d8338 | — |
| block_10 | BlockNode | B10 | 0x4d8358 | — |
| block_11 | BlockNode | B11 | 0x4d8364 | — |
| block_12 | BlockNode | B12 | 0x4d8378 | — |
| block_13 | BlockNode | B13 | 0x4d8384 | — |
| block_14 | BlockNode | B14 | 0x4d838c | — |
| block_15 | BlockNode | B15 | 0x4d83c4 | — |
| block_16 | BlockNode | B16 | 0x4d839c | — |
| block_17 | BlockNode | B17 | 0x4d83ac | — |
| stmt_0 | StmtNode | assignment | 0x4d8298 | 0 |
| expr_1 | ExprNode | (unique, 0x100001ea, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d82c0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d82c0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d82c4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4d82c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x4d83ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d82c8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d82d0 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000079, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d82d4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d82d8 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000081, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d82d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000202, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4d82dc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d82dc | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d82dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d82dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000202, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d82dc | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d82dc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d82e0 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x4d82e0 | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d82e4 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000212, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4d82e4 | 19 |
| expr_39 | ExprNode | None (ram, 0x4d839c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d82e4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000212, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4d82e8 | 21 |
| expr_43 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d82e8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d82ec | 23 |
| expr_47 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x4d82ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d82ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000102, 8), (unique, 0x10000081, 8), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x4d82ec | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000213, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d82f0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4d82f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x4d839c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4d82fc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x4d82fc | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d82fc | 31 |
| expr_63 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4d8300 | 32 |
| expr_65 | ExprNode | None (ram, 0x4d839c, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4d8308 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000223, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d8308 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000081, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d8308 | 35 |
| expr_71 | ExprNode | (unique, 0x10000132, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x4d8308 | 36 |
| expr_73 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d8308 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (unique, 0x1000012a, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x4d8308 | 38 |
| expr_77 | ExprNode | (unique, 0x10000223, 8) (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d830c | 39 |
| expr_79 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d830c | 40 |
| expr_81 | ExprNode | (unique, 0x10000152, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_82 | StmtNode | assignment | 0x4d830c | 41 |
| expr_83 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d830c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015a, 8), (unique, 0x1000014a, 8), (const... | — | — |
| stmt_86 | StmtNode | load | 0x4d8310 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d8310 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d8314 | 45 |
| expr_91 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d8314 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d8318 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4d831c | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d831c | 49 |
| expr_99 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001f2, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d831c | 50 |
| expr_101 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d831c | 51 |
| expr_103 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4d8320 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d8320 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d8320 | 54 |
| expr_109 | ExprNode | (unique, 0x10000233, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d8324 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4d8328 | 56 |
| expr_113 | ExprNode | None (ram, 0x4d8384, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | load | 0x4d832c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d832c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d8334 | 59 |
| expr_119 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4d8334 | 60 |
| expr_121 | ExprNode | None (ram, 0x4d8384, 1), (unique, 0x2800, 1) | — | — |
| stmt_122 | StmtNode | load | 0x4d8338 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000023b, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d8338 | 62 |
| expr_125 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x3b500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d833c | 63 |
| expr_127 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d833c | 64 |
| expr_129 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4d833c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4d833c | 66 |
| expr_133 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d8340 | 67 |
| expr_135 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d8340 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4d8340 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4d8340 | 70 |
| expr_141 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d8344 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000024b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d8344 | 72 |
| expr_145 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x1000024f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d8344 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d8344 | 74 |
| expr_149 | ExprNode | (register, 0x5004, 4) (unique, 0x100001d2, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d8344 | 75 |
| expr_151 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000243, 8), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d8344 | 76 |
| expr_153 | ExprNode | (unique, 0x10000243, 8) (register, 0x5000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d8344 | 77 |
| expr_155 | ExprNode | (unique, 0x1000024b, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d8344 | 78 |
| expr_157 | ExprNode | (unique, 0x1000024f, 4) (register, 0x5024, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d8348 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x10000253, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d8348 | 80 |
| expr_161 | ExprNode | (register, 0x5024, 4) (register, 0x5004, 4), (unique, 0x10000257, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d8348 | 81 |
| expr_163 | ExprNode | (unique, 0x10000253, 4) (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d8348 | 82 |
| expr_165 | ExprNode | (unique, 0x10000257, 4) (register, 0x5044, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d834c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d8350 | 84 |
| expr_169 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x4d8354 | 85 |
| expr_171 | ExprNode | None (ram, 0x4d8384, 1), (register, 0x100, 1) | — | — |
| stmt_172 | StmtNode | load | 0x4d8358 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d8358 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d8360 | 88 |
| expr_177 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4d8360 | 89 |
| expr_179 | ExprNode | None (ram, 0x4d8384, 1), (unique, 0x2800, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d8364 | 90 |
| expr_181 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d8364 | 91 |
| expr_183 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4d8364 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4d8364 | 93 |
| expr_187 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d8368 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000025b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d8368 | 95 |
| expr_191 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x1000025f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d8368 | 96 |
| expr_193 | ExprNode | (unique, 0x1000025b, 4) (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d8368 | 97 |
| expr_195 | ExprNode | (unique, 0x1000025f, 4) (register, 0x5024, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d836c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d8370 | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x4d8374 | 100 |
| expr_201 | ExprNode | None (ram, 0x4d8384, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | load | 0x4d8378 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d8378 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d8380 | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4d8380 | 104 |
| expr_209 | ExprNode | None (ram, 0x4d839c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | load | 0x4d8384 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d8384 | 106 |
| expr_213 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000081, 8), (const, 0x568, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d8384 | 107 |
| expr_215 | ExprNode | (unique, 0x10000172, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_216 | StmtNode | assignment | 0x4d8384 | 108 |
| expr_217 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d8384 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017a, 8), (unique, 0x1000016a, 8), (const,... | — | — |
| stmt_220 | StmtNode | assignment | 0x4d8388 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000078, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x4d8388 | 111 |
| expr_223 | ExprNode | None (ram, 0x4d839c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d8388 | 112 |
| expr_225 | ExprNode | (unique, 0x10000077, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d8388 | 113 |
| expr_227 | ExprNode | (unique, 0x10000078, 1) (unique, 0x10000077, 1), (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | call | 0x4d8390 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (ram, 0x32ccb0, 8), (unique, 0x24100, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d8390 | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x128, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d8398 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x4d8398 | 117 |
| expr_235 | ExprNode | None (ram, 0x4d83c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d839c | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x4d83a0 | 119 |
| expr_239 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d83a8 | 120 |
| expr_241 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4d83a8 | 121 |
| expr_243 | ExprNode | None (ram, 0x4d82dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d83a8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000020a, 8) (register, 0x40c0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d83ac | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_248 | StmtNode | return | 0x4d83c0 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d83c0 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d83c4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000018a, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_254 | StmtNode | assignment | 0x4d83c4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d83c4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000192, 8), (unique, 0x10000081, 8), (co... | — | — |
| stmt_258 | StmtNode | assignment | 0x4d83c4 | 129 |
| expr_259 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000263, 8) | — | — |
| stmt_260 | StmtNode | call | 0x4d83cc | 130 |
| expr_261 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d83cc | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x159, 4) | — | — |
| stmt_264 | StmtNode | load | 0x4d83d0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d83d0 | 133 |
| expr_267 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d83d0 | 134 |
| expr_269 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x4d83e0 | 135 |
| expr_271 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d83e0 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x4d83f0 | 137 |
| expr_275 | ExprNode | None (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_276 | StmtNode | return | 0x4d83f0 | 138 |
| expr_277 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d83f0 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x17b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d83f0 | 140 |
| expr_281 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8298 | (unique, 0x100001ea, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100001ea, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4d82c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d82c0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4d82c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4d82c4 | if ((unique, 0x31500, 1)) goto (ram, 0x4d83ac, 1) |  | (ram, 0x4d83ac, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4d82c8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4d82d0 | (register, 0x40b8, 8) = (unique, 0x10000079, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x10000079, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x4d82d4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x4d82d8 | (register, 0x40c0, 8) = (unique, 0x10000081, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40c0, 8) | (unique, 0x10000081, 8), (const, 0xfffffffffffff398, 8) | exact |
| 9 | 0x4d82d8 | (unique, 0x10000202, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000202, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x4d82dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4d82dc | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x4d82dc | (unique, 0x10000079, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 13 | 0x4d82dc | (unique, 0x10000081, 8) = phi((unique, 0x10000202, 8), (unique, 0x1000020a, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000202, 8), (unique, 0x1000020a, 8) | inferred |
| 14 | 0x4d82dc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 15 | 0x4d82dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4d82e0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4d82e0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x4d82e4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000212, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000212, 1) | inferred |
| 19 | 0x4d82e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d839c, 1) |  | (ram, 0x4d839c, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x4d82e4 | (unique, 0x10000212, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000212, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x4d82e8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 22 | 0x4d82e8 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4d82ec | (unique, 0x100000fa, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000fa, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 24 | 0x4d82ec | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4d82ec | (unique, 0x10000213, 8) = ptradd((unique, 0x10000102, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000102, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 26 | 0x4d82ec | (unique, 0x24100, 8) = cast((unique, 0x10000213, 8)) | (unique, 0x24100, 8) | (unique, 0x10000213, 8) | inferred |
| 27 | 0x4d82f0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4d82f0 | if ((unique, 0x31600, 1)) goto (ram, 0x4d839c, 1) |  | (ram, 0x4d839c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4d82fc | (register, 0x4000, 1) = (ram, 0x4d7d90, 8)((register, 0x4000, 8), (unique, 0x1000021b, 8)) | (register, 0x4000, 1) | (ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x1000021b, 8) | inferred |
| 30 | 0x4d82fc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4d, 4) | inferred |
| 31 | 0x4d82fc | (unique, 0x1000021b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000021b, 8) | (unique, 0x24100, 8) | inferred |
| 32 | 0x4d8300 | if ((register, 0x4000, 1)) goto (ram, 0x4d839c, 1) |  | (ram, 0x4d839c, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x4d8308 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000223, 8) | exact |
| 34 | 0x4d8308 | (unique, 0x1000012a, 8) = (unique, 0x10000081, 8) + (const, 0x18, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000081, 8), (const, 0x18, 8) | exact |
| 35 | 0x4d8308 | (unique, 0x10000132, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000132, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 36 | 0x4d8308 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4d8308 | (unique, 0xc200, 8) = ptradd((unique, 0x1000013a, 8), (unique, 0x1000012a, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (unique, 0x1000012a, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4d8308 | (unique, 0x10000223, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000223, 8) | (unique, 0xc200, 8) | inferred |
| 39 | 0x4d830c | (unique, 0x1000014a, 8) = (unique, 0x10000081, 8) + (const, 0x8, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | exact |
| 40 | 0x4d830c | (unique, 0x10000152, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000152, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 41 | 0x4d830c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4d830c | (unique, 0x23700, 8) = ptradd((unique, 0x1000015a, 8), (unique, 0x1000014a, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015a, 8), (unique, 0x1000014a, 8), (const, 0x1, 8) | inferred |
| 43 | 0x4d8310 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x4d8310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4d8314 | (unique, 0x1000022b, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x1000022b, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 46 | 0x4d8314 | (unique, 0x23700, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022b, 8) | inferred |
| 47 | 0x4d8318 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4d831c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 49 | 0x4d831c | (unique, 0x3b500, 8) = phi((unique, 0x100001f2, 8), (unique, 0x100001fa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001f2, 8), (unique, 0x100001fa, 8) | inferred |
| 50 | 0x4d831c | (unique, 0x100001f2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f2, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x4d831c | (unique, 0x100001fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001fa, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x4d8320 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 53 | 0x4d8320 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4d8320 | (unique, 0x10000233, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000233, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x4d8324 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x4d8328 | if ((register, 0x100, 1)) goto (ram, 0x4d8384, 1) |  | (ram, 0x4d8384, 1), (register, 0x100, 1) | inferred |
| 57 | 0x4d832c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x4d832c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x4d8334 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x4d8334 | if ((unique, 0x2800, 1)) goto (ram, 0x4d8384, 1) |  | (ram, 0x4d8384, 1), (unique, 0x2800, 1) | inferred |
| 61 | 0x4d8338 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000023b, 8) | exact |
| 62 | 0x4d8338 | (unique, 0x1000023b, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000023b, 8) | (unique, 0x3b500, 8) | inferred |
| 63 | 0x4d833c | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4d833c | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 65 | 0x4d833c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 66 | 0x4d833c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 67 | 0x4d8340 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 68 | 0x4d8340 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x4d8340 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 70 | 0x4d8340 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 71 | 0x4d8344 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000024b, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000024b, 4) | inferred |
| 72 | 0x4d8344 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (unique, 0x1000024f, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x1000024f, 4) | inferred |
| 73 | 0x4d8344 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x4d8344 | (register, 0x5004, 4) = subpiece((unique, 0x100001d2, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100001d2, 8), (const, 0x0, 4) | inferred |
| 75 | 0x4d8344 | (unique, 0x100001d2, 8) = int_right((unique, 0x10000243, 8), (const, 0x20, 4)) | (unique, 0x100001d2, 8) | (unique, 0x10000243, 8), (const, 0x20, 4) | inferred |
| 76 | 0x4d8344 | (unique, 0x10000243, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000243, 8) | (register, 0x5000, 8) | inferred |
| 77 | 0x4d8344 | (unique, 0x1000024b, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000024b, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x4d8344 | (unique, 0x1000024f, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000024f, 4) | (register, 0x5024, 4) | inferred |
| 79 | 0x4d8348 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000253, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x10000253, 4) | inferred |
| 80 | 0x4d8348 | (register, 0x5024, 4) = float_mult((register, 0x5004, 4), (unique, 0x10000257, 4)) | (register, 0x5024, 4) | (register, 0x5004, 4), (unique, 0x10000257, 4) | inferred |
| 81 | 0x4d8348 | (unique, 0x10000253, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000253, 4) | (register, 0x5040, 4) | inferred |
| 82 | 0x4d8348 | (unique, 0x10000257, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000257, 4) | (register, 0x5044, 4) | inferred |
| 83 | 0x4d834c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 84 | 0x4d8350 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x4d8354 | if ((register, 0x100, 1)) goto (ram, 0x4d8384, 1) |  | (ram, 0x4d8384, 1), (register, 0x100, 1) | inferred |
| 86 | 0x4d8358 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x4d8358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 88 | 0x4d8360 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x4d8360 | if ((unique, 0x2800, 1)) goto (ram, 0x4d8384, 1) |  | (ram, 0x4d8384, 1), (unique, 0x2800, 1) | inferred |
| 90 | 0x4d8364 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 91 | 0x4d8364 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 92 | 0x4d8364 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 93 | 0x4d8364 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 94 | 0x4d8368 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000025b, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000025b, 4) | inferred |
| 95 | 0x4d8368 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (unique, 0x1000025f, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x1000025f, 4) | inferred |
| 96 | 0x4d8368 | (unique, 0x1000025b, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000025b, 4) | (register, 0x5020, 4) | inferred |
| 97 | 0x4d8368 | (unique, 0x1000025f, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000025f, 4) | (register, 0x5024, 4) | inferred |
| 98 | 0x4d836c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 99 | 0x4d8370 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x4d8374 | if ((register, 0x100, 1)) goto (ram, 0x4d8384, 1) |  | (ram, 0x4d8384, 1), (register, 0x100, 1) | inferred |
| 101 | 0x4d8378 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x4d8378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 103 | 0x4d8380 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x4d8380 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d839c, 1) |  | (ram, 0x4d839c, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x4d8384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x4d8384 | (unique, 0x1000016a, 8) = (unique, 0x10000081, 8) + (const, 0x568, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000081, 8), (const, 0x568, 8) | exact |
| 107 | 0x4d8384 | (unique, 0x10000172, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000172, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 108 | 0x4d8384 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4d8384 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000017a, 8), (unique, 0x1000016a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017a, 8), (unique, 0x1000016a, 8), (const, 0x1, 8) | inferred |
| 110 | 0x4d8388 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000078, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000078, 1), (const, 0x0, 1) | inferred |
| 111 | 0x4d8388 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d839c, 1) |  | (ram, 0x4d839c, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x4d8388 | (unique, 0x10000077, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000077, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 113 | 0x4d8388 | (unique, 0x10000078, 1) = int_and((unique, 0x10000077, 1), (const, 0x1, 1)) | (unique, 0x10000078, 1) | (unique, 0x10000077, 1), (const, 0x1, 1) | inferred |
| 114 | 0x4d8390 | (register, 0x4000, 1) = (ram, 0x32ccb0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x32ccb0, 8), (unique, 0x24100, 8) | inferred |
| 115 | 0x4d8390 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x128, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x128, 4) | inferred |
| 116 | 0x4d8398 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 117 | 0x4d8398 | if ((unique, 0x31300, 1)) goto (ram, 0x4d83c4, 1) |  | (ram, 0x4d83c4, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x4d839c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 119 | 0x4d83a0 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 120 | 0x4d83a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x4d83a8 | if ((unique, 0x31300, 1)) goto (ram, 0x4d82dc, 1) |  | (ram, 0x4d82dc, 1), (unique, 0x31300, 1) | inferred |
| 122 | 0x4d83a8 | (unique, 0x1000020a, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000020a, 8) | (register, 0x40c0, 8) | inferred |
| 123 | 0x4d83ac | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 124 | 0x4d83c0 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x4d83c0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 126 | 0x4d83c4 | (unique, 0x1000018a, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000018a, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 127 | 0x4d83c4 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4d83c4 | (unique, 0x10000263, 8) = ptradd((unique, 0x10000192, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000192, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 129 | 0x4d83c4 | (unique, 0x24100, 8) = cast((unique, 0x10000263, 8)) | (unique, 0x24100, 8) | (unique, 0x10000263, 8) | inferred |
| 130 | 0x4d83cc | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 131 | 0x4d83cc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x159, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x159, 4) | inferred |
| 132 | 0x4d83d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 133 | 0x4d83d0 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4d83d0 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4d83e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x4d83e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 137 | 0x4d83f0 | (register, 0x4008, 8)((unique, 0x24100, 8)) |  | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 138 | 0x4d83f0 | return  |  | (const, 0x1, 4) | inferred |
| 139 | 0x4d83f0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x17b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x17b, 4) | inferred |
| 140 | 0x4d83f0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8298\n0x4d82c4"]
    BB1["Block 1\n0x4d82c8\n0x4d82d8"]
    BB2["Block 2\n0x4d82dc\n0x4d82e4"]
    BB3["Block 3\n0x4d82e8\n0x4d82f0"]
    BB4["Block 4\n0x4d82f4\n0x4d8300"]
    BB5["Block 5\n0x4d8304\n0x4d831c"]
    BB6["Block 6\n0x4d831c\n0x4d831c"]
    BB7["Block 7\n0x4d831c\n0x4d8328"]
    BB8["Block 8\n0x4d832c\n0x4d8334"]
    BB9["Block 9\n0x4d8338\n0x4d8354"]
    BB10["Block 10\n0x4d8358\n0x4d8360"]
    BB11["Block 11\n0x4d8364\n0x4d8374"]
    BB12["Block 12\n0x4d8378\n0x4d8380"]
    BB13["Block 13\n0x4d8384\n0x4d8388"]
    BB14["Block 14\n0x4d838c\n0x4d8398"]
    BB15["Block 15\n0x4d83c4\n0x4d83f0"]
    BB16["Block 16\n0x4d839c\n0x4d83a8"]
    BB17["Block 17\n0x4d83ac\n0x4d83c0"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8298 | 0x4d82c4 | 0 | 2 |
| 1 | 0x4d82c8 | 0x4d82d8 | 1 | 1 |
| 2 | 0x4d82dc | 0x4d82e4 | 2 | 2 |
| 3 | 0x4d82e8 | 0x4d82f0 | 1 | 2 |
| 4 | 0x4d82f4 | 0x4d8300 | 1 | 2 |
| 5 | 0x4d8304 | 0x4d831c | 1 | 2 |
| 6 | 0x4d831c | 0x4d831c | 1 | 1 |
| 7 | 0x4d831c | 0x4d8328 | 2 | 2 |
| 8 | 0x4d832c | 0x4d8334 | 1 | 2 |
| 9 | 0x4d8338 | 0x4d8354 | 1 | 2 |
| 10 | 0x4d8358 | 0x4d8360 | 1 | 2 |
| 11 | 0x4d8364 | 0x4d8374 | 1 | 2 |
| 12 | 0x4d8378 | 0x4d8380 | 1 | 2 |
| 13 | 0x4d8384 | 0x4d8388 | 6 | 2 |
| 14 | 0x4d838c | 0x4d8398 | 1 | 2 |
| 15 | 0x4d83c4 | 0x4d83f0 | 1 | 0 |
| 16 | 0x4d839c | 0x4d83a8 | 6 | 2 |
| 17 | 0x4d83ac | 0x4d83c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8298\n0x4d82c7"]
    BB1["Block 1\n0x4d82c8\n0x4d82db"]
    BB2["Block 2\n0x4d82dc\n0x4d82e7"]
    BB3["Block 3\n0x4d82e8\n0x4d82f3"]
    BB4["Block 4\n0x4d82f4\n0x4d8303"]
    BB5["Block 5\n0x4d8304\n0x4d832b"]
    BB6["Block 6\n0x4d832c\n0x4d8337"]
    BB7["Block 7\n0x4d8338\n0x4d8357"]
    BB8["Block 8\n0x4d8358\n0x4d8363"]
    BB9["Block 9\n0x4d8364\n0x4d8377"]
    BB10["Block 10\n0x4d8378\n0x4d8383"]
    BB11["Block 11\n0x4d8384\n0x4d838b"]
    BB12["Block 12\n0x4d838c\n0x4d839b"]
    BB13["Block 13\n0x4d839c\n0x4d83ab"]
    BB14["Block 14\n0x4d83ac\n0x4d83c3"]
    BB15["Block 15\n0x4d83c4\n0x4d83f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8298 | 0x4d82c7 | 12 |
| 1 | 0x4d82c8 | 0x4d82db | 5 |
| 2 | 0x4d82dc | 0x4d82e7 | 3 |
| 3 | 0x4d82e8 | 0x4d82f3 | 3 |
| 4 | 0x4d82f4 | 0x4d8303 | 4 |
| 5 | 0x4d8304 | 0x4d832b | 10 |
| 6 | 0x4d832c | 0x4d8337 | 3 |
| 7 | 0x4d8338 | 0x4d8357 | 8 |
| 8 | 0x4d8358 | 0x4d8363 | 3 |
| 9 | 0x4d8364 | 0x4d8377 | 5 |
| 10 | 0x4d8378 | 0x4d8383 | 3 |
| 11 | 0x4d8384 | 0x4d838b | 2 |
| 12 | 0x4d838c | 0x4d839b | 4 |
| 13 | 0x4d839c | 0x4d83ab | 4 |
| 14 | 0x4d83ac | 0x4d83c3 | 6 |
| 15 | 0x4d83c4 | 0x4d83f3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 7 | 13 |
| 13 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d7d90, 8) |
| call_arg | callee: (ram, 0x32ccb0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCarsBlockingDoorNotInside["RemoveCarsBlockingDoorNotInside"]
    CloseHideOutGaragesBeforeSave_caller["CloseHideOutGaragesBeforeSave"]
    CloseHideOutGaragesBeforeSave_caller --> RemoveCarsBlockingDoorNotInside
    Update_caller["Update"]
    Update_caller --> RemoveCarsBlockingDoorNotInside
    IsEntityTouching3D_callee["IsEntityTouching3D"]
    RemoveCarsBlockingDoorNotInside -->|"call"| IsEntityTouching3D_callee
    CanBeDeleted_callee["CanBeDeleted"]
    RemoveCarsBlockingDoorNotInside -->|"call"| CanBeDeleted_callee
    Remove_callee["Remove"]
    RemoveCarsBlockingDoorNotInside -->|"call"| Remove_callee
    None_callee[""]
    RemoveCarsBlockingDoorNotInside --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloseHideOutGaragesBeforeSave` | `CGarages` | `0x4da4c8` |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsEntityTouching3D` | `CGarage` | `0x4d7d90` | `0x4d82fc` | No | No |  |
| `CanBeDeleted` | `CVehicle` | `0x32ccb0` | `0x4d8390` | No | Yes | CanBeDeleted |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4d83cc` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4d83f0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871fc0` | — | — | INDIRECTION | No | Yes |
| `0x8b5f88` | — | — | DATA | No | Yes |
| `0x4da558` | CGarages::CloseHideOutGaragesBeforeSave | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5304` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CGarage::RemoveCarsBlockingDoorNotInside | CGarage | WRITE | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

