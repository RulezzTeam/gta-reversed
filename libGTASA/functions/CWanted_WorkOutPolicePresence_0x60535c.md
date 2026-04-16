# Function: `WorkOutPolicePresence`

> **Qualified Name:** `CWanted::WorkOutPolicePresence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60535c` |
| **Signature** | `Int32 WorkOutPolicePresence(CVector Coors, float Radius)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x60535c` .. `0x60556b` |

## Function Metadata

**Comment:**

Wanted.cpp:644
DWARF DIE: abf9bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60535c
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: Int32 WorkOutPolicePresence(CVector Coors, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CPedPool * | CPedPool
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:644
   DWARF DIE: abf9bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CWanted::WorkOutPolicePresence(CVector Coors,float Radius)

{
  CPed *this;
  CVehicle *pCVar1;
  uint8 *puVar2;
  long lVar3;
  CPedPool *pCVar4;
  CVehiclePool *pCVar5;
  bool bVar6;
  CVehicle *pCVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  StorageType *pauVar12;
  StorageType *pauVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  pCVar4 = CPools::ms_pPedPool;
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: Int32 ReturnVal@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehiclePool * Vpool@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: inline CPedPool * GetPedPool(void) */
  iVar10 = 0;
  iVar8 = CPools::ms_pPedPool->m_nSize;
  if (iVar8 != 0) {
LAB_006053b4:
    lVar9 = (long)iVar8;
    iVar11 = 1 - iVar8;
    lVar3 = (long)iVar8 * 0x9c8;
    do {
      lVar9 = lVar9 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar4->m_aFlags[lVar9]) {
        pauVar12 = pCVar4->m_aStorage;
        this = (CPed *)(pauVar12[-1] + lVar3);
        if (((this != (CPed *)0x0) && (this->m_nPedType == 6)) &&
           (bVar6 = CPed::IsAlive(this), bVar6)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar2 = pauVar12[-1] + lVar3 + 8;
          if (*(long *)(pauVar12[-1] + lVar3 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(pauVar12[-1] + lVar3 + 0x18) + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar15 = Coors.super_RwV3d.y - *(float *)(puVar2 + 4);
          fVar14 = Coors.super_RwV3d.x - *(float *)puVar2;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar16 = Coors.super_RwV3d.z - *(float *)(puVar2 + 8);
          if (SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16) < Radius) goto LAB_0060544c;
        }
      }
      iVar11 = iVar11 + 1;
      lVar3 = lVar3 + -0x9c8;
      if (iVar11 == 1) break;
    } while( true );
  }
LAB_00605458:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  pCVar5 = CPools::ms_pVehiclePool;
  iVar11 = CPools::ms_pVehiclePool->m_nSize;
  iVar8 = iVar11;
joined_r0x00605468:
  if (iVar8 == 0) {
    return iVar10;
  }
  lVar9 = (long)iVar11;
  iVar8 = 1 - iVar11;
  lVar3 = (long)iVar11 * 0xc68;
  do {
    lVar9 = lVar9 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if (-1 < (char)pCVar5->m_aFlags[lVar9]) {
      pauVar13 = pCVar5->m_aStorage;
      pCVar1 = (CVehicle *)(pauVar13[-1] + lVar3);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      if ((((pCVar1 != (CVehicle *)0x0) &&
           ((((ulong)pCVar1->m_nVehicleFlags & 1) != 0 ||
            (*(short *)(pauVar13[-1] + lVar3 + 0x32) == 0x1f1)))) &&
          (pCVar7 = FindPlayerVehicle(-1,false), pCVar1 != pCVar7)) &&
         ((pauVar13[-1][lVar3 + 0x5a] & 0xf0) != 0x20)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        puVar2 = pauVar13[-1] + lVar3 + 8;
        if (*(long *)(pauVar13[-1] + lVar3 + 0x18) != 0) {
          puVar2 = (uint8 *)(*(long *)(pauVar13[-1] + lVar3 + 0x18) + 0x30);
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar15 = Coors.super_RwV3d.y - *(float *)(puVar2 + 4);
        fVar14 = Coors.super_RwV3d.x - *(float *)puVar2;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar16 = Coors.super_RwV3d.z - *(float *)(puVar2 + 8);
        if (SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16) < Radius) goto LAB_00605538;
      }
    }
    iVar8 = iVar8 + 1;
    lVar3 = lVar3 + -0xc68;
    if (iVar8 == 1) {
      return iVar10;
    }
  } while( true );
LAB_0060544c:
  iVar8 = -iVar11;
  iVar10 = iVar10 + 1;
  if (iVar11 == 0) goto LAB_00605458;
  goto LAB_006053b4;
LAB_00605538:
  iVar11 = -iVar8;
  iVar10 = iVar10 + 1;
  goto joined_r0x00605468;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60535c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x60535c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x60535c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x60535c` | **COPY** | `(unique, 0x10000290, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 4 | `0x60539c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6053a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6053a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6053a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x6053a4` | **CBRANCH** | `` | `(ram, 0x605458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6053b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6053b4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6053b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x56900, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6053b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6053b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6053b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4040, 4)` | Integer subtraction |
| 15 | `0x6053bc` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x100000b5, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 16 | `0x6053c0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6053c0` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 18 | `0x6053c0` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x100000bd, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 19 | `0x6053c0` | **COPY** | `(unique, 0x100002c0, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 20 | `0x6053c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6053c4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6053c4` | **MULTIEQUAL** | `(unique, 0x100000b5, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6053c4` | **MULTIEQUAL** | `(unique, 0x100000bd, 8)` | `(unique, 0x100002c0, 8), (unique, 0x100002c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6053c4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6053c4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6053c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6053c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6053c8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x6053cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002e4, 1)` | Signed integer less-than (<) |
| 30 | `0x6053cc` | **CBRANCH** | `` | `(ram, 0x605434, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6053cc` | **CAST** | `(unique, 0x100002e4, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 32 | `0x6053d0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 33 | `0x6053d0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6053d4` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6053d4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6053d4` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000170, 8), (unique, 0x100000bd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6053d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 38 | `0x6053d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6053d8` | **CBRANCH** | `` | `(ram, 0x605434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6053dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6053dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6053e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 43 | `0x6053e4` | **CBRANCH** | `` | `(ram, 0x605434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6053e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x24100, 8)` | Direct function call |
| 45 | `0x6053e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6053e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6053ec` | **CBRANCH** | `` | `(ram, 0x605434, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6053f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 49 | `0x6053f4` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(unique, 0x100000bd, 8), (const, 0x18, 8)` | Integer addition |
| 50 | `0x6053f4` | **PTRADD** | `(unique, 0x10000198, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6053f4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6053f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a0, 8), (unique, 0x10000190, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6053f4` | **CAST** | `(unique, 0x100002ed, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 54 | `0x6053f8` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Integer addition |
| 55 | `0x6053f8` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6053f8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6053f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c0, 8), (unique, 0x100001b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6053fc` | **INT_ADD** | `(unique, 0x100002f5, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 59 | `0x6053fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 60 | `0x605400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x605404` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x605404` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b0, 8), (unique, 0x100002b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x605404` | **COPY** | `(unique, 0x100002b0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x605404` | **COPY** | `(unique, 0x100002b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x605408` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8)` | Load value from memory address |
| 66 | `0x605408` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 67 | `0x605408` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x605408` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 69 | `0x605408` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 70 | `0x60540c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8)` | Load value from memory address |
| 71 | `0x60540c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x60540c` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x605410` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 74 | `0x605414` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 75 | `0x605418` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 76 | `0x60541c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 77 | `0x605420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 78 | `0x605420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x605424` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x605424` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x605428` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 82 | `0x60542c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 83 | `0x605430` | **CBRANCH** | `` | `(ram, 0x60544c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x605434` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x605434` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x605434` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x60543c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 88 | `0x605444` | **CBRANCH** | `` | `(ram, 0x6053c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x605444` | **COPY** | `(unique, 0x100002c8, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 90 | `0x60544c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40c0, 4)` | Two's complement negation (unary minus) |
| 91 | `0x605450` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x605454` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x605454` | **CBRANCH** | `` | `(ram, 0x6053b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x605458` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x605458` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x605458` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x605458` | **COPY** | `(unique, 0x10000298, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 98 | `0x605464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x605464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x605468` | **INT_EQUAL** | `(unique, 0x1000014f, 1)` | `(unique, 0x10000164, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x605468` | **CBRANCH** | `` | `(ram, 0x605544, 1), (unique, 0x1000014f, 1)` | Conditional branch based on boolean condition |
| 102 | `0x605468` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x605468` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x605468` | **MULTIEQUAL** | `(unique, 0x10000154, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x605468` | **MULTIEQUAL** | `(unique, 0x1000015c, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x605468` | **MULTIEQUAL** | `(unique, 0x10000164, 4)` | `(unique, 0x100002e0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x605468` | **COPY** | `(unique, 0x100002e0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 108 | `0x605478` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000014b, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x60547c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x1000014b, 4)` | Integer subtraction |
| 110 | `0x605480` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x100000c5, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 111 | `0x605484` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000014b, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x605484` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc68, 8)` | Integer multiplication |
| 113 | `0x605484` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x100000cd, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 114 | `0x605484` | **COPY** | `(unique, 0x100002d0, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 115 | `0x605488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x605488` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x605488` | **MULTIEQUAL** | `(unique, 0x100000c5, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x605488` | **MULTIEQUAL** | `(unique, 0x100000cd, 8)` | `(unique, 0x100002d0, 8), (unique, 0x100002d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x605488` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000154, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x605488` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000015c, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x605488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x60548c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x60548c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 124 | `0x605490` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000315, 1)` | Signed integer less-than (<) |
| 125 | `0x605490` | **CBRANCH** | `` | `(ram, 0x605520, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x605490` | **CAST** | `(unique, 0x10000315, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 127 | `0x605494` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 128 | `0x605494` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x605498` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x605498` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x605498` | **PTRADD** | `(unique, 0x10000316, 8)` | `(unique, 0x100001d8, 8), (unique, 0x100000cd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x605498` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 133 | `0x60549c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x60549c` | **CBRANCH** | `` | `(ram, 0x605520, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6054a0` | **LOAD** | `(unique, 0x10000288, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x6054a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6054a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b4, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x6054a4` | **CBRANCH** | `` | `(ram, 0x6054b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6054a4` | **INT_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x1000031e, 8), (const, 0x1, 8)` | Bitwise AND |
| 140 | `0x6054a4` | **CAST** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 141 | `0x6054ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 142 | `0x6054ac` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100000cd, 8), (const, 0x32, 8)` | Integer addition |
| 143 | `0x6054ac` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6054ac` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6054ac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000200, 8), (unique, 0x100001f0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6054ac` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 147 | `0x6054b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1f1, 2)` | Integer equality comparison (==) |
| 148 | `0x6054b4` | **CBRANCH** | `` | `(ram, 0x605520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6054c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 150 | `0x6054c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6054c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6054c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 153 | `0x6054c8` | **CBRANCH** | `` | `(ram, 0x605520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6054d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x6054d0` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(unique, 0x100000cd, 8), (const, 0x5a, 8)` | Integer addition |
| 156 | `0x6054d0` | **PTRADD** | `(unique, 0x10000230, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6054d0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6054d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000238, 8), (unique, 0x10000228, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6054d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 160 | `0x6054d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 161 | `0x6054dc` | **CBRANCH** | `` | `(ram, 0x605520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6054e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 163 | `0x6054e0` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(unique, 0x100000cd, 8), (const, 0x18, 8)` | Integer addition |
| 164 | `0x6054e0` | **PTRADD** | `(unique, 0x10000250, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6054e0` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6054e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000258, 8), (unique, 0x10000248, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6054e0` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 168 | `0x6054e4` | **INT_ADD** | `(unique, 0x10000268, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Integer addition |
| 169 | `0x6054e4` | **PTRADD** | `(unique, 0x10000270, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6054e4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6054e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000278, 8), (unique, 0x10000268, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6054e8` | **INT_ADD** | `(unique, 0x10000336, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 173 | `0x6054e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 174 | `0x6054ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x6054f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6054f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a0, 8), (unique, 0x100002a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6054f0` | **COPY** | `(unique, 0x100002a0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 178 | `0x6054f0` | **COPY** | `(unique, 0x100002a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 179 | `0x6054f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 180 | `0x6054f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 181 | `0x6054f4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6054f4` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 183 | `0x6054f4` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 184 | `0x6054f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 185 | `0x6054f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6054f8` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 187 | `0x6054fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 188 | `0x605500` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 189 | `0x605504` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 190 | `0x605508` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 191 | `0x60550c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 192 | `0x60550c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x605510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 194 | `0x605510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x605514` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 196 | `0x605518` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 197 | `0x60551c` | **CBRANCH** | `` | `(ram, 0x605538, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 198 | `0x605520` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x605520` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x605520` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x605528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 202 | `0x605530` | **CBRANCH** | `` | `(ram, 0x605488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x605530` | **COPY** | `(unique, 0x100002d8, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 204 | `0x605538` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40c0, 4)` | Two's complement negation (unary minus) |
| 205 | `0x60553c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000150, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x605544` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000154, 8)` | Direct copy/assignment of a value |
| 207 | `0x605544` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000015c, 8)` | Direct copy/assignment of a value |
| 208 | `0x605568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 209 | `0x605568` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000150, 4)` | Direct copy/assignment of a value |
| 210 | `0x605568` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 211 | `0x605568` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 212 | `0x605568` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000150, 4)` | Direct copy/assignment of a value |
| 213 | `0x605568` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 214 | `0x605568` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 215 | `0x605568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 565 | 568 | 3 |
| Radius | (register, 0x5060, 4) | ? | — | 1477 | 1499 | 22 |
| fVar16 | (register, 0x5040, 4) | ? | — | 202 | 209 | 7 |
| fVar16 | (register, 0x5040, 4) | ? | — | 428 | 435 | 7 |
| pCVar5 | (unique, 0x10000298, 8) | ? | — | 1729 | 1783 | 54 |
| pCVar4 | (unique, 0x10000290, 8) | ? | — | 1723 | 1782 | 59 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 331 | 336 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 126 | 131 | 5 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 295 | 1801 | 1506 |
| this | (unique, 0x24100, 8) | ? | — | 108 | 1794 | 1686 |
| lVar3 | (unique, 0x100000bd, 8) | ? | — | 85 | 1749 | 1664 |
| lVar3 | (unique, 0x100000cd, 8) | ? | — | 272 | 1772 | 1500 |
| lVar3 | (unique, 0x100002c0, 8) | ? | — | 1509 | 1788 | 279 |
| lVar3 | (unique, 0x100002c8, 8) | ? | — | 1509 | 1789 | 280 |
| lVar3 | (unique, 0x100002d0, 8) | ? | — | 1513 | 1790 | 277 |
| lVar3 | (unique, 0x100002d8, 8) | ? | — | 1513 | 1791 | 278 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 809 | 1797 | 988 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 805 | 1806 | 1001 |
| puVar2 | (unique, 0x100002a0, 8) | ? | — | 805 | 1784 | 979 |
| puVar2 | (unique, 0x100002a8, 8) | ? | — | 805 | 1785 | 980 |
| puVar2 | (unique, 0x100002b0, 8) | ? | — | 809 | 1786 | 977 |
| puVar2 | (unique, 0x100002b8, 8) | ? | — | 809 | 1787 | 978 |
| pauVar13 | (register, 0x40d8, 8) | ? | — | 287 | 1773 | 1486 |
| pauVar12 | (register, 0x40d8, 8) | ? | — | 100 | 1750 | 1650 |
| fVar15 | (register, 0x5020, 4) | ? | — | 187 | 197 | 10 |
| fVar15 | (register, 0x5020, 4) | ? | — | 413 | 423 | 10 |
| fVar14 | (register, 0x5000, 4) | ? | — | 192 | 207 | 15 |
| fVar14 | (register, 0x5000, 4) | ? | — | 418 | 433 | 15 |
| lVar9 | (unique, 0x100000b5, 8) | ? | — | 81 | 1508 | 1427 |
| lVar9 | (unique, 0x100000c5, 8) | ? | — | 268 | 1512 | 1244 |
| lVar9 | (register, 0x4048, 8) | ? | — | 78 | 1508 | 1430 |
| lVar9 | (register, 0x4048, 8) | ? | — | 265 | 1512 | 1247 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 81 | 1508 | 1427 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 268 | 1512 | 1244 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 459 | 1488 | 1029 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 71 | 1463 | 1392 |
| iVar8 | (unique, 0x56900, 4) | ? | — | 549 | 1463 | 914 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 266 | 1488 | 1222 |
| iVar8 | (unique, 0x10000164, 4) | ? | — | 260 | 1739 | 1479 |
| iVar8 | (unique, 0x100002e0, 4) | ? | — | 1739 | 1792 | 53 |
| iVar8 | (register, 0x4040, 4) | ? | — | 78 | 1463 | 1385 |
| iVar8 | (register, 0x40c0, 4) | ? | — | 459 | 1739 | 1280 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 233 | 1467 | 1234 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 258 | 1792 | 1534 |
| iVar11 | (unique, 0x56900, 4) | ? | — | 538 | 1734 | 1196 |
| iVar11 | (unique, 0x79a00, 4) | ? | — | 79 | 1467 | 1388 |
| iVar11 | (unique, 0x1000014b, 4) | ? | — | 265 | 1734 | 1469 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 233 | 1467 | 1234 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 554 | 1457 | 903 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 543 | 1736 | 1193 |
| iVar10 | (unique, 0x10000150, 4) | ? | — | 543 | 1778 | 1235 |
| iVar10 | (register, 0x4098, 4) | ? | — | 1456 | 1736 | 280 |
| iVar10 | (register, 0x4098, 4) | ? | — | 1455 | 1457 | 2 |
| iVar10 | (register, 0x4098, 4) | ? | — | 554 | 1457 | 903 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Radius | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x100000bd, 8) | 0x6053c4 | INT_ADD@0x6053c0, PTRADD@0x6053d4, INT_ADD@0x6053f4, INT_ADD@0x6053f8 |
| lVar3 | (unique, 0x100000cd, 8) | 0x605488 | INT_ADD@0x605484, PTRADD@0x605498, INT_ADD@0x6054ac, INT_ADD@0x6054d0, INT_ADD@0x6054e0... |
| puVar2 | (unique, 0x3b500, 8) | 0x605404 | CAST@0x605408, PTRADD@0x605408, PTRADD@0x60540c |
| puVar2 | (unique, 0x3b500, 8) | 0x6054f0 | CAST@0x6054f4, PTRADD@0x6054f4, PTRADD@0x6054f8 |
| lVar9 | (unique, 0x100000b5, 8) | 0x6053c4 | INT_ADD@0x6053bc |
| lVar9 | (unique, 0x100000c5, 8) | 0x605488 | INT_ADD@0x605480 |
| iVar8 | (unique, 0x10000164, 4) | 0x605468 | INT_EQUAL@0x605468 |
| iVar8 | (register, 0x4040, 4) | 0x6053b4 | INT_SEXT@0x6053b4, INT_SUB@0x6053b8, INT_SEXT@0x6053c0 |
| iVar8 | (register, 0x40c0, 4) | 0x605488 | MULTIEQUAL@0x605468, INT_2COMP@0x605538, INT_ADD@0x605520 |
| iVar11 | (unique, 0x1000014b, 4) | 0x605468 | INT_SEXT@0x605478, INT_SUB@0x60547c, INT_SEXT@0x605484 |
| iVar11 | (register, 0x40c0, 4) | 0x6053c4 | INT_2COMP@0x60544c, INT_EQUAL@0x605454, INT_ADD@0x605434 |
| iVar10 | (unique, 0x10000150, 4) | 0x605468 | COPY@0x605568, INT_ADD@0x60553c, COPY@0x605568 |
| iVar10 | (register, 0x4098, 4) | 0x605458 | MULTIEQUAL@0x605468 |
| iVar10 | (register, 0x4098, 4) | 0x6053b4 | INT_ADD@0x605450, MULTIEQUAL@0x605458 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 158

## Decompiler AST

Nodes: 460 | Edges: 459

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60535c | — |
| block_1 | BlockNode | B1 | 0x6053b4 | — |
| block_2 | BlockNode | B2 | 0x6053c4 | — |
| block_3 | BlockNode | B3 | 0x6053d0 | — |
| block_4 | BlockNode | B4 | 0x6053dc | — |
| block_5 | BlockNode | B5 | 0x6053e8 | — |
| block_6 | BlockNode | B6 | 0x6053f0 | — |
| block_7 | BlockNode | B7 | 0x605404 | — |
| block_8 | BlockNode | B8 | 0x605404 | — |
| block_9 | BlockNode | B9 | 0x60544c | — |
| block_10 | BlockNode | B10 | 0x605434 | — |
| block_11 | BlockNode | B11 | 0x605458 | — |
| block_12 | BlockNode | B12 | 0x605468 | — |
| block_13 | BlockNode | B13 | 0x605544 | — |
| block_14 | BlockNode | B14 | 0x605478 | — |
| block_15 | BlockNode | B15 | 0x605488 | — |
| block_16 | BlockNode | B16 | 0x605494 | — |
| block_17 | BlockNode | B17 | 0x6054a0 | — |
| block_18 | BlockNode | B18 | 0x6054a8 | — |
| block_19 | BlockNode | B19 | 0x6054b8 | — |
| block_20 | BlockNode | B20 | 0x6054cc | — |
| block_21 | BlockNode | B21 | 0x6054e0 | — |
| block_22 | BlockNode | B22 | 0x6054f0 | — |
| block_23 | BlockNode | B23 | 0x6054f0 | — |
| block_24 | BlockNode | B24 | 0x605538 | — |
| block_25 | BlockNode | B25 | 0x605520 | — |
| block_26 | BlockNode | B26 | 0x605544 | — |
| stmt_0 | StmtNode | assignment | 0x60535c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x60535c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x60535c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x60535c | 3 |
| expr_7 | ExprNode | (unique, 0x10000290, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60539c | 4 |
| expr_9 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6053a0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6053a0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6053a4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6053a4 | 8 |
| expr_17 | ExprNode | None (ram, 0x605458, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6053b4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6053b4 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 4) (unique, 0x22f00, 4), (register, 0x4098, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6053b4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x56900, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6053b4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6053b4 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6053b8 | 14 |
| expr_29 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6053bc | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000b5, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6053c0 | 16 |
| expr_33 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6053c0 | 17 |
| expr_35 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x9c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6053c0 | 18 |
| expr_37 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000bd, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6053c0 | 19 |
| expr_39 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x6df00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6053c4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6053c4 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6053c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4048, 8), (register, 0x40c8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6053c4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100002c0, 8), (unique, 0x100002c8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6053c4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6053c4 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6053c4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6053c8 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | load | 0x6053c8 | 28 |
| expr_57 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6053cc | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002e4, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6053cc | 30 |
| expr_61 | ExprNode | None (ram, 0x605434, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6053cc | 31 |
| expr_63 | ExprNode | (unique, 0x100002e4, 1) (unique, 0x4b700, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6053d0 | 32 |
| expr_65 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6053d0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6053d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000168, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x6053d4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6053d4 | 36 |
| expr_73 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000170, 8), (unique, 0x100000bd, 8), (co... | — | — |
| stmt_74 | StmtNode | assignment | 0x6053d4 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002e5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6053d8 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6053d8 | 39 |
| expr_79 | ExprNode | None (ram, 0x605434, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6053dc | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6053dc | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x720, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6053e0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6053e4 | 43 |
| expr_87 | ExprNode | None (ram, 0x605434, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6053e8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6053e8 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x7e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6053e8 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x7e, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6053ec | 47 |
| expr_95 | ExprNode | None (ram, 0x605434, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6053f4 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002ed, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6053f4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000bd, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6053f4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000198, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_102 | StmtNode | assignment | 0x6053f4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6053f4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a0, 8), (unique, 0x10000190, 8), (const,... | — | — |
| stmt_106 | StmtNode | assignment | 0x6053f4 | 53 |
| expr_107 | ExprNode | (unique, 0x100002ed, 8) (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6053f8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6053f8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b8, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_112 | StmtNode | assignment | 0x6053f8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6053f8 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c0, 8), (unique, 0x100001b0, 8), (const... | — | — |
| stmt_116 | StmtNode | assignment | 0x6053fc | 58 |
| expr_117 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6053fc | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x605400 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x605404 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x605404 | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b0, 8), (unique, 0x100002b8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x605404 | 63 |
| expr_127 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x605404 | 64 |
| expr_129 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x605408 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002fd, 8) | — | — |
| stmt_132 | StmtNode | load | 0x605408 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000305, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x605408 | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x605408 | 68 |
| expr_137 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x3b500, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x605408 | 69 |
| expr_139 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | load | 0x60540c | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000030d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60540c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x60540c | 72 |
| expr_145 | ExprNode | (unique, 0x1000030d, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x605410 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x605414 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x605418 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x60541c | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x605420 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x605420 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x605424 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x605424 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x605428 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x60542c | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x605430 | 83 |
| expr_167 | ExprNode | None (ram, 0x60544c, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x605434 | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x605434 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_172 | StmtNode | assignment | 0x605434 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_174 | StmtNode | assignment | 0x60543c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x605444 | 88 |
| expr_177 | ExprNode | None (ram, 0x6053c4, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x605444 | 89 |
| expr_179 | ExprNode | (unique, 0x100002c8, 8) (register, 0x40d0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60544c | 90 |
| expr_181 | ExprNode | (unique, 0x56900, 4) (register, 0x40c0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x605450 | 91 |
| expr_183 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x605454 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x605454 | 93 |
| expr_187 | ExprNode | None (ram, 0x6053b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x605458 | 94 |
| expr_189 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_190 | StmtNode | assignment | 0x605458 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x605458 | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x605458 | 97 |
| expr_195 | ExprNode | (unique, 0x10000298, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x605464 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x605464 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x605468 | 100 |
| expr_201 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x10000164, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x605468 | 101 |
| expr_203 | ExprNode | None (ram, 0x605544, 1), (unique, 0x1000014f, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x605468 | 102 |
| expr_205 | ExprNode | (unique, 0x1000014b, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x605468 | 103 |
| expr_207 | ExprNode | (unique, 0x10000150, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x605468 | 104 |
| expr_209 | ExprNode | (unique, 0x10000154, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x605468 | 105 |
| expr_211 | ExprNode | (unique, 0x1000015c, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x605468 | 106 |
| expr_213 | ExprNode | (unique, 0x10000164, 4) (unique, 0x100002e0, 4), (register, 0x40c0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x605468 | 107 |
| expr_215 | ExprNode | (unique, 0x100002e0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x605478 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x1000014b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x60547c | 109 |
| expr_219 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (unique, 0x1000014b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x605480 | 110 |
| expr_221 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000c5, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x605484 | 111 |
| expr_223 | ExprNode | (unique, 0x6db00, 8) (unique, 0x1000014b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x605484 | 112 |
| expr_225 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0xc68, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x605484 | 113 |
| expr_227 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000cd, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x605484 | 114 |
| expr_229 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x6df00, 8) | — | — |
| stmt_230 | StmtNode | load | 0x605488 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x605488 | 116 |
| expr_233 | ExprNode | (register, 0x40c0, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x605488 | 117 |
| expr_235 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4048, 8), (register, 0x40c8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x605488 | 118 |
| expr_237 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x605488 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x10000154, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x605488 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000015c, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x605488 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000298, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x60548c | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1... | — | — |
| stmt_246 | StmtNode | load | 0x60548c | 123 |
| expr_247 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x605490 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000315, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x605490 | 125 |
| expr_251 | ExprNode | None (ram, 0x605520, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x605490 | 126 |
| expr_253 | ExprNode | (unique, 0x10000315, 1) (unique, 0x4b700, 1) | — | — |
| stmt_254 | StmtNode | load | 0x605494 | 127 |
| expr_255 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x605494 | 128 |
| expr_257 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x605498 | 129 |
| expr_259 | ExprNode | (unique, 0x100001d0, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_260 | StmtNode | assignment | 0x605498 | 130 |
| expr_261 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x605498 | 131 |
| expr_263 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100001d8, 8), (unique, 0x100000cd, 8), (co... | — | — |
| stmt_264 | StmtNode | assignment | 0x605498 | 132 |
| expr_265 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000316, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x60549c | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x60549c | 134 |
| expr_269 | ExprNode | None (ram, 0x605520, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6054a0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000288, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6054a0 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6054a4 | 137 |
| expr_275 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b4, 1), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6054a4 | 138 |
| expr_277 | ExprNode | None (ram, 0x6054b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6054a4 | 139 |
| expr_279 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x1000031e, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6054a4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000288, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6054ac | 141 |
| expr_283 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6054ac | 142 |
| expr_285 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100000cd, 8), (const, 0x32, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6054ac | 143 |
| expr_287 | ExprNode | (unique, 0x100001f8, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_288 | StmtNode | assignment | 0x6054ac | 144 |
| expr_289 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6054ac | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000200, 8), (unique, 0x100001f0, 8), (const,... | — | — |
| stmt_292 | StmtNode | assignment | 0x6054ac | 146 |
| expr_293 | ExprNode | (unique, 0x10000326, 8) (unique, 0xbe00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6054b0 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1f1, 2) | — | — |
| stmt_296 | StmtNode | branch | 0x6054b4 | 148 |
| expr_297 | ExprNode | None (ram, 0x605520, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | call | 0x6054c0 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_300 | StmtNode | assignment | 0x6054c0 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x14b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6054c0 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x14b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6054c4 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x6054c8 | 153 |
| expr_307 | ExprNode | None (ram, 0x605520, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | load | 0x6054d0 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6054d0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000cd, 8), (const, 0x5a, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6054d0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000230, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_314 | StmtNode | assignment | 0x6054d0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6054d0 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000238, 8), (unique, 0x10000228, 8), (const,... | — | — |
| stmt_318 | StmtNode | assignment | 0x6054d4 | 159 |
| expr_319 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6054d8 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x6054dc | 161 |
| expr_323 | ExprNode | None (ram, 0x605520, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | load | 0x6054e0 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000032e, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6054e0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100000cd, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6054e0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000250, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_330 | StmtNode | assignment | 0x6054e0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6054e0 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000258, 8), (unique, 0x10000248, 8), (const,... | — | — |
| stmt_334 | StmtNode | assignment | 0x6054e0 | 167 |
| expr_335 | ExprNode | (unique, 0x1000032e, 8) (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6054e4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6054e4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000270, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_340 | StmtNode | assignment | 0x6054e4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6054e4 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000278, 8), (unique, 0x10000268, 8), (const... | — | — |
| stmt_344 | StmtNode | assignment | 0x6054e8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000336, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6054e8 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000336, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6054ec | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x6054f0 | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6054f0 | 176 |
| expr_353 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a0, 8), (unique, 0x100002a8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6054f0 | 177 |
| expr_355 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6054f0 | 178 |
| expr_357 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | load | 0x6054f4 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000033e, 8) | — | — |
| stmt_360 | StmtNode | load | 0x6054f4 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000346, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6054f4 | 181 |
| expr_363 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6054f4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6054f4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000346, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_368 | StmtNode | load | 0x6054f8 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6054f8 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6054f8 | 186 |
| expr_373 | ExprNode | (unique, 0x1000034e, 8) (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6054fc | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x605500 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x605504 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x605508 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x60550c | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x60550c | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x605510 | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x605510 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x605514 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x605518 | 196 |
| expr_393 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x60551c | 197 |
| expr_395 | ExprNode | None (ram, 0x605538, 1), (register, 0x100, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x605520 | 198 |
| expr_397 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x605520 | 199 |
| expr_399 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_400 | StmtNode | assignment | 0x605520 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_402 | StmtNode | assignment | 0x605528 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x605530 | 202 |
| expr_405 | ExprNode | None (ram, 0x605488, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x605530 | 203 |
| expr_407 | ExprNode | (unique, 0x100002d8, 8) (register, 0x40d0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x605538 | 204 |
| expr_409 | ExprNode | (unique, 0x56900, 4) (register, 0x40c0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x60553c | 205 |
| expr_411 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000150, 4), (const, 0x1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x605544 | 206 |
| expr_413 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x10000154, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x605544 | 207 |
| expr_415 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_416 | StmtNode | return | 0x605568 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x605568 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (unique, 0x10000150, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x605568 | 210 |
| expr_421 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x605568 | 211 |
| expr_423 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x605568 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (unique, 0x10000150, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x605568 | 213 |
| expr_427 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x605568 | 214 |
| expr_429 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_430 | StmtNode | return | 0x605568 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60535c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x60535c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x60535c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x60535c | (unique, 0x10000290, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000290, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 4 | 0x60539c | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6053a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6053a0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6053a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x6053a4 | if ((unique, 0x31500, 1)) goto (ram, 0x605458, 1) |  | (ram, 0x605458, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6053b4 | (register, 0x4048, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 10 | 0x6053b4 | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 11 | 0x6053b4 | (register, 0x4040, 4) = phi((unique, 0x56900, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x56900, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x6053b4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 13 | 0x6053b4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 14 | 0x6053b8 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4040, 4) | exact |
| 15 | 0x6053bc | (register, 0x40c8, 8) = (unique, 0x100000b5, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c8, 8) | (unique, 0x100000b5, 8), (const, 0xffffffffffffffff, 8) | exact |
| 16 | 0x6053c0 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 17 | 0x6053c0 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x9c8, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x9c8, 8) | inferred |
| 18 | 0x6053c0 | (register, 0x40d0, 8) = (unique, 0x100000bd, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40d0, 8) | (unique, 0x100000bd, 8), (const, 0xfffffffffffff638, 8) | exact |
| 19 | 0x6053c0 | (unique, 0x100002c0, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x100002c0, 8) | (unique, 0x6df00, 8) | inferred |
| 20 | 0x6053c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6053c4 | (register, 0x40c0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 22 | 0x6053c4 | (unique, 0x100000b5, 8) = phi((register, 0x4048, 8), (register, 0x40c8, 8)) | (unique, 0x100000b5, 8) | (register, 0x4048, 8), (register, 0x40c8, 8) | inferred |
| 23 | 0x6053c4 | (unique, 0x100000bd, 8) = phi((unique, 0x100002c0, 8), (unique, 0x100002c8, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100002c0, 8), (unique, 0x100002c8, 8) | inferred |
| 24 | 0x6053c4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 25 | 0x6053c4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 26 | 0x6053c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6053c8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 28 | 0x6053c8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x6053cc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002e4, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002e4, 1) | inferred |
| 30 | 0x6053cc | if ((unique, 0x30c00, 1)) goto (ram, 0x605434, 1) |  | (ram, 0x605434, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x6053cc | (unique, 0x100002e4, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002e4, 1) | (unique, 0x4b700, 1) | inferred |
| 32 | 0x6053d0 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 33 | 0x6053d0 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6053d4 | (unique, 0x10000168, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000168, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 35 | 0x6053d4 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6053d4 | (unique, 0x100002e5, 8) = ptradd((unique, 0x10000170, 8), (unique, 0x100000bd, 8), (const, 0x1, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000170, 8), (unique, 0x100000bd, 8), (const, 0x1, 8) | inferred |
| 37 | 0x6053d4 | (unique, 0x24100, 8) = cast((unique, 0x100002e5, 8)) | (unique, 0x24100, 8) | (unique, 0x100002e5, 8) | inferred |
| 38 | 0x6053d8 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6053d8 | if ((unique, 0x31600, 1)) goto (ram, 0x605434, 1) |  | (ram, 0x605434, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6053dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6053dc | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x720, 8) | inferred |
| 42 | 0x6053e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 43 | 0x6053e4 | if ((register, 0x108, 1)) goto (ram, 0x605434, 1) |  | (ram, 0x605434, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6053e8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x6053e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x7e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x7e, 4) | inferred |
| 46 | 0x6053e8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7e, 4) | inferred |
| 47 | 0x6053ec | if ((register, 0x4000, 1)) goto (ram, 0x605434, 1) |  | (ram, 0x605434, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x6053f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 49 | 0x6053f4 | (unique, 0x10000190, 8) = (unique, 0x100000bd, 8) + (const, 0x18, 8) | (unique, 0x10000190, 8) | (unique, 0x100000bd, 8), (const, 0x18, 8) | exact |
| 50 | 0x6053f4 | (unique, 0x10000198, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000198, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 51 | 0x6053f4 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6053f4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a0, 8), (unique, 0x10000190, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a0, 8), (unique, 0x10000190, 8), (const, 0x1, 8) | inferred |
| 53 | 0x6053f4 | (unique, 0x100002ed, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002ed, 8) | (unique, 0xc200, 8) | inferred |
| 54 | 0x6053f8 | (unique, 0x100001b0, 8) = (unique, 0x100000bd, 8) + (const, 0x8, 8) | (unique, 0x100001b0, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | exact |
| 55 | 0x6053f8 | (unique, 0x100001b8, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001b8, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 56 | 0x6053f8 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6053f8 | (unique, 0x23700, 8) = ptradd((unique, 0x100001c0, 8), (unique, 0x100001b0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c0, 8), (unique, 0x100001b0, 8), (const, 0x1, 8) | inferred |
| 58 | 0x6053fc | (unique, 0x100002f5, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x100002f5, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 59 | 0x6053fc | (unique, 0x23700, 8) = cast((unique, 0x100002f5, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f5, 8) | inferred |
| 60 | 0x605400 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x605404 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x605404 | (unique, 0x3b500, 8) = phi((unique, 0x100002b0, 8), (unique, 0x100002b8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b0, 8), (unique, 0x100002b8, 8) | inferred |
| 63 | 0x605404 | (unique, 0x100002b0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b0, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x605404 | (unique, 0x100002b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b8, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x605408 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002fd, 8) | exact |
| 66 | 0x605408 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 67 | 0x605408 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 68 | 0x605408 | (unique, 0x100002fd, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100002fd, 8) | (unique, 0x3b500, 8) | inferred |
| 69 | 0x605408 | (unique, 0x10000305, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000305, 8) | (unique, 0x1a2300, 8) | inferred |
| 70 | 0x60540c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000030d, 8) | exact |
| 71 | 0x60540c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 72 | 0x60540c | (unique, 0x1000030d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000030d, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x605410 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x605414 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x605418 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x60541c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 77 | 0x605420 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x605420 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x605424 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x605424 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x605428 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x60542c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x605430 | if ((register, 0x100, 1)) goto (ram, 0x60544c, 1) |  | (ram, 0x60544c, 1), (register, 0x100, 1) | inferred |
| 84 | 0x605434 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 85 | 0x605434 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 86 | 0x605434 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 87 | 0x60543c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 88 | 0x605444 | if ((register, 0x108, 1)) goto (ram, 0x6053c4, 1) |  | (ram, 0x6053c4, 1), (register, 0x108, 1) | inferred |
| 89 | 0x605444 | (unique, 0x100002c8, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100002c8, 8) | (register, 0x40d0, 8) | inferred |
| 90 | 0x60544c | (unique, 0x56900, 4) = int_2comp((register, 0x40c0, 4)) | (unique, 0x56900, 4) | (register, 0x40c0, 4) | inferred |
| 91 | 0x605450 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 92 | 0x605454 | (unique, 0x31300, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 93 | 0x605454 | if ((unique, 0x31300, 1)) goto (ram, 0x6053b4, 1) |  | (ram, 0x6053b4, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x605458 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 95 | 0x605458 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 96 | 0x605458 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 97 | 0x605458 | (unique, 0x10000298, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000298, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 98 | 0x605464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x605464 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 100 | 0x605468 | (unique, 0x1000014f, 1) = int_equal((unique, 0x10000164, 4), (const, 0x0, 4)) | (unique, 0x1000014f, 1) | (unique, 0x10000164, 4), (const, 0x0, 4) | inferred |
| 101 | 0x605468 | if ((unique, 0x1000014f, 1)) goto (ram, 0x605544, 1) |  | (ram, 0x605544, 1), (unique, 0x1000014f, 1) | inferred |
| 102 | 0x605468 | (unique, 0x1000014b, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (unique, 0x1000014b, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 103 | 0x605468 | (unique, 0x10000150, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (unique, 0x10000150, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 104 | 0x605468 | (unique, 0x10000154, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x10000154, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 105 | 0x605468 | (unique, 0x1000015c, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x1000015c, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 106 | 0x605468 | (unique, 0x10000164, 4) = phi((unique, 0x100002e0, 4), (register, 0x40c0, 4)) | (unique, 0x10000164, 4) | (unique, 0x100002e0, 4), (register, 0x40c0, 4) | inferred |
| 107 | 0x605468 | (unique, 0x100002e0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002e0, 4) | (unique, 0x48f00, 4) | inferred |
| 108 | 0x605478 | (register, 0x4048, 8) = int_sext((unique, 0x1000014b, 4)) | (register, 0x4048, 8) | (unique, 0x1000014b, 4) | inferred |
| 109 | 0x60547c | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x1000014b, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x1000014b, 4) | exact |
| 110 | 0x605480 | (register, 0x40c8, 8) = (unique, 0x100000c5, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c8, 8) | (unique, 0x100000c5, 8), (const, 0xffffffffffffffff, 8) | exact |
| 111 | 0x605484 | (unique, 0x6db00, 8) = int_sext((unique, 0x1000014b, 4)) | (unique, 0x6db00, 8) | (unique, 0x1000014b, 4) | inferred |
| 112 | 0x605484 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc68, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc68, 8) | inferred |
| 113 | 0x605484 | (register, 0x40d0, 8) = (unique, 0x100000cd, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40d0, 8) | (unique, 0x100000cd, 8), (const, 0xfffffffffffff398, 8) | exact |
| 114 | 0x605484 | (unique, 0x100002d0, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x100002d0, 8) | (unique, 0x6df00, 8) | inferred |
| 115 | 0x605488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x605488 | (register, 0x40c0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 117 | 0x605488 | (unique, 0x100000c5, 8) = phi((register, 0x4048, 8), (register, 0x40c8, 8)) | (unique, 0x100000c5, 8) | (register, 0x4048, 8), (register, 0x40c8, 8) | inferred |
| 118 | 0x605488 | (unique, 0x100000cd, 8) = phi((unique, 0x100002d0, 8), (unique, 0x100002d8, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | inferred |
| 119 | 0x605488 | (ram, 0xcc3bb8, 8) = phi((unique, 0x10000154, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000154, 8), (ram, 0xcc3bb8, 8) | inferred |
| 120 | 0x605488 | (ram, 0xcc3bc0, 8) = phi((unique, 0x1000015c, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000015c, 8), (ram, 0xcc3bc0, 8) | inferred |
| 121 | 0x605488 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8), (const, 0x8, 8) | inferred |
| 122 | 0x60548c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 123 | 0x60548c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 124 | 0x605490 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000315, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000315, 1) | inferred |
| 125 | 0x605490 | if ((unique, 0x30c00, 1)) goto (ram, 0x605520, 1) |  | (ram, 0x605520, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x605490 | (unique, 0x10000315, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000315, 1) | (unique, 0x4b700, 1) | inferred |
| 127 | 0x605494 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 128 | 0x605494 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 129 | 0x605498 | (unique, 0x100001d0, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100001d0, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 130 | 0x605498 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 131 | 0x605498 | (unique, 0x10000316, 8) = ptradd((unique, 0x100001d8, 8), (unique, 0x100000cd, 8), (const, 0x1, 8)) | (unique, 0x10000316, 8) | (unique, 0x100001d8, 8), (unique, 0x100000cd, 8), (const, 0x1, 8) | inferred |
| 132 | 0x605498 | (unique, 0x24100, 8) = cast((unique, 0x10000316, 8)) | (unique, 0x24100, 8) | (unique, 0x10000316, 8) | inferred |
| 133 | 0x60549c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 134 | 0x60549c | if ((unique, 0x31600, 1)) goto (ram, 0x605520, 1) |  | (ram, 0x605520, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x6054a0 | (unique, 0x10000288, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000288, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x6054a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 137 | 0x6054a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b4, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000b4, 1), (const, 0x0, 8) | inferred |
| 138 | 0x6054a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6054b8, 1) |  | (ram, 0x6054b8, 1), (unique, 0x30c00, 1) | inferred |
| 139 | 0x6054a4 | (unique, 0x100000b4, 1) = int_and((unique, 0x1000031e, 8), (const, 0x1, 8)) | (unique, 0x100000b4, 1) | (unique, 0x1000031e, 8), (const, 0x1, 8) | inferred |
| 140 | 0x6054a4 | (unique, 0x1000031e, 8) = cast((unique, 0x10000288, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000288, 8) | inferred |
| 141 | 0x6054ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 142 | 0x6054ac | (unique, 0x100001f0, 8) = (unique, 0x100000cd, 8) + (const, 0x32, 8) | (unique, 0x100001f0, 8) | (unique, 0x100000cd, 8), (const, 0x32, 8) | exact |
| 143 | 0x6054ac | (unique, 0x100001f8, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100001f8, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 144 | 0x6054ac | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6054ac | (unique, 0xbe00, 8) = ptradd((unique, 0x10000200, 8), (unique, 0x100001f0, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000200, 8), (unique, 0x100001f0, 8), (const, 0x1, 8) | inferred |
| 146 | 0x6054ac | (unique, 0x10000326, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000326, 8) | (unique, 0xbe00, 8) | inferred |
| 147 | 0x6054b0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1f1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1f1, 2) | inferred |
| 148 | 0x6054b4 | if ((register, 0x108, 1)) goto (ram, 0x605520, 1) |  | (ram, 0x605520, 1), (register, 0x108, 1) | inferred |
| 149 | 0x6054c0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 150 | 0x6054c0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x14b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x14b, 4) | inferred |
| 151 | 0x6054c0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x14b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x14b, 4) | inferred |
| 152 | 0x6054c4 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x6054c8 | if ((register, 0x108, 1)) goto (ram, 0x605520, 1) |  | (ram, 0x605520, 1), (register, 0x108, 1) | inferred |
| 154 | 0x6054d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x6054d0 | (unique, 0x10000228, 8) = (unique, 0x100000cd, 8) + (const, 0x5a, 8) | (unique, 0x10000228, 8) | (unique, 0x100000cd, 8), (const, 0x5a, 8) | exact |
| 156 | 0x6054d0 | (unique, 0x10000230, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000230, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 157 | 0x6054d0 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6054d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000238, 8), (unique, 0x10000228, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000238, 8), (unique, 0x10000228, 8), (const, 0x1, 8) | inferred |
| 159 | 0x6054d4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 160 | 0x6054d8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 161 | 0x6054dc | if ((register, 0x108, 1)) goto (ram, 0x605520, 1) |  | (ram, 0x605520, 1), (register, 0x108, 1) | inferred |
| 162 | 0x6054e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000032e, 8) | exact |
| 163 | 0x6054e0 | (unique, 0x10000248, 8) = (unique, 0x100000cd, 8) + (const, 0x18, 8) | (unique, 0x10000248, 8) | (unique, 0x100000cd, 8), (const, 0x18, 8) | exact |
| 164 | 0x6054e0 | (unique, 0x10000250, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000250, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 165 | 0x6054e0 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6054e0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000258, 8), (unique, 0x10000248, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000258, 8), (unique, 0x10000248, 8), (const, 0x1, 8) | inferred |
| 167 | 0x6054e0 | (unique, 0x1000032e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000032e, 8) | (unique, 0xc200, 8) | inferred |
| 168 | 0x6054e4 | (unique, 0x10000268, 8) = (unique, 0x100000cd, 8) + (const, 0x8, 8) | (unique, 0x10000268, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | exact |
| 169 | 0x6054e4 | (unique, 0x10000270, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000270, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 170 | 0x6054e4 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6054e4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000278, 8), (unique, 0x10000268, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000278, 8), (unique, 0x10000268, 8), (const, 0x1, 8) | inferred |
| 172 | 0x6054e8 | (unique, 0x10000336, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000336, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 173 | 0x6054e8 | (unique, 0x23700, 8) = cast((unique, 0x10000336, 8)) | (unique, 0x23700, 8) | (unique, 0x10000336, 8) | inferred |
| 174 | 0x6054ec | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6054f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 176 | 0x6054f0 | (unique, 0x3b500, 8) = phi((unique, 0x100002a0, 8), (unique, 0x100002a8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a0, 8), (unique, 0x100002a8, 8) | inferred |
| 177 | 0x6054f0 | (unique, 0x100002a0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a0, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x6054f0 | (unique, 0x100002a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a8, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x6054f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 180 | 0x6054f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000346, 8) | exact |
| 181 | 0x6054f4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 182 | 0x6054f4 | (unique, 0x1000033e, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000033e, 8) | (unique, 0x3b500, 8) | inferred |
| 183 | 0x6054f4 | (unique, 0x10000346, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000346, 8) | (unique, 0x1a2300, 8) | inferred |
| 184 | 0x6054f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 185 | 0x6054f8 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 186 | 0x6054f8 | (unique, 0x1000034e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000034e, 8) | (unique, 0xc000, 8) | inferred |
| 187 | 0x6054fc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x605500 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x605504 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 190 | 0x605508 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x60550c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x60550c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x605510 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 194 | 0x605510 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x605514 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 196 | 0x605518 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 197 | 0x60551c | if ((register, 0x100, 1)) goto (ram, 0x605538, 1) |  | (ram, 0x605538, 1), (register, 0x100, 1) | inferred |
| 198 | 0x605520 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 199 | 0x605520 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 200 | 0x605520 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 201 | 0x605528 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 202 | 0x605530 | if ((register, 0x108, 1)) goto (ram, 0x605488, 1) |  | (ram, 0x605488, 1), (register, 0x108, 1) | inferred |
| 203 | 0x605530 | (unique, 0x100002d8, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100002d8, 8) | (register, 0x40d0, 8) | inferred |
| 204 | 0x605538 | (unique, 0x56900, 4) = int_2comp((register, 0x40c0, 4)) | (unique, 0x56900, 4) | (register, 0x40c0, 4) | inferred |
| 205 | 0x60553c | (unique, 0x22f00, 4) = (unique, 0x10000150, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000150, 4), (const, 0x1, 4) | exact |
| 206 | 0x605544 | (ram, 0xcc3bb8, 8) = copy((unique, 0x10000154, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000154, 8) | inferred |
| 207 | 0x605544 | (ram, 0xcc3bc0, 8) = copy((unique, 0x1000015c, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000015c, 8) | inferred |
| 208 | 0x605568 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 209 | 0x605568 | (register, 0x4000, 4) = copy((unique, 0x10000150, 4)) | (register, 0x4000, 4) | (unique, 0x10000150, 4) | inferred |
| 210 | 0x605568 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 211 | 0x605568 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 212 | 0x605568 | (register, 0x4000, 4) = copy((unique, 0x10000150, 4)) | (register, 0x4000, 4) | (unique, 0x10000150, 4) | inferred |
| 213 | 0x605568 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 214 | 0x605568 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 215 | 0x605568 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x60535c\n0x6053a4"]
    BB1["Block 1\n0x6053b4\n0x6053c0"]
    BB2["Block 2\n0x6053c4\n0x6053cc"]
    BB3["Block 3\n0x6053d0\n0x6053d8"]
    BB4["Block 4\n0x6053dc\n0x6053e4"]
    BB5["Block 5\n0x6053e8\n0x6053ec"]
    BB6["Block 6\n0x6053f0\n0x605404"]
    BB7["Block 7\n0x605404\n0x605404"]
    BB8["Block 8\n0x605404\n0x605430"]
    BB9["Block 9\n0x60544c\n0x605454"]
    BB10["Block 10\n0x605434\n0x605444"]
    BB11["Block 11\n0x605458\n0x605468"]
    BB12["Block 12\n0x605468\n0x605468"]
    BB13["Block 13\n0x605544\n0x605568"]
    BB14["Block 14\n0x605478\n0x605484"]
    BB15["Block 15\n0x605488\n0x605490"]
    BB16["Block 16\n0x605494\n0x60549c"]
    BB17["Block 17\n0x6054a0\n0x6054a4"]
    BB18["Block 18\n0x6054a8\n0x6054b4"]
    BB19["Block 19\n0x6054b8\n0x6054c8"]
    BB20["Block 20\n0x6054cc\n0x6054dc"]
    BB21["Block 21\n0x6054e0\n0x6054f0"]
    BB22["Block 22\n0x6054f0\n0x6054f0"]
    BB23["Block 23\n0x6054f0\n0x60551c"]
    BB24["Block 24\n0x605538\n0x605540"]
    BB25["Block 25\n0x605520\n0x605530"]
    BB26["Block 26\n0x605544\n0x605568"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB2
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB26
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB12
    BB25 -->|"branch false"| BB15
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60535c | 0x6053a4 | 0 | 2 |
| 1 | 0x6053b4 | 0x6053c0 | 2 | 1 |
| 2 | 0x6053c4 | 0x6053cc | 2 | 2 |
| 3 | 0x6053d0 | 0x6053d8 | 1 | 2 |
| 4 | 0x6053dc | 0x6053e4 | 1 | 2 |
| 5 | 0x6053e8 | 0x6053ec | 1 | 2 |
| 6 | 0x6053f0 | 0x605404 | 1 | 2 |
| 7 | 0x605404 | 0x605404 | 1 | 1 |
| 8 | 0x605404 | 0x605430 | 2 | 2 |
| 9 | 0x60544c | 0x605454 | 1 | 2 |
| 10 | 0x605434 | 0x605444 | 5 | 2 |
| 11 | 0x605458 | 0x605468 | 3 | 1 |
| 12 | 0x605468 | 0x605468 | 2 | 2 |
| 13 | 0x605544 | 0x605568 | 1 | 0 |
| 14 | 0x605478 | 0x605484 | 1 | 1 |
| 15 | 0x605488 | 0x605490 | 2 | 2 |
| 16 | 0x605494 | 0x60549c | 1 | 2 |
| 17 | 0x6054a0 | 0x6054a4 | 1 | 2 |
| 18 | 0x6054a8 | 0x6054b4 | 1 | 2 |
| 19 | 0x6054b8 | 0x6054c8 | 2 | 2 |
| 20 | 0x6054cc | 0x6054dc | 1 | 2 |
| 21 | 0x6054e0 | 0x6054f0 | 1 | 2 |
| 22 | 0x6054f0 | 0x6054f0 | 1 | 1 |
| 23 | 0x6054f0 | 0x60551c | 2 | 2 |
| 24 | 0x605538 | 0x605540 | 1 | 1 |
| 25 | 0x605520 | 0x605530 | 6 | 2 |
| 26 | 0x605544 | 0x605568 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x60535c\n0x6053a7"]
    BB1["Block 1\n0x6053a8\n0x6053b3"]
    BB2["Block 2\n0x6053b4\n0x6053c3"]
    BB3["Block 3\n0x6053c4\n0x6053cf"]
    BB4["Block 4\n0x6053d0\n0x6053db"]
    BB5["Block 5\n0x6053dc\n0x6053e7"]
    BB6["Block 6\n0x6053e8\n0x6053ef"]
    BB7["Block 7\n0x6053f0\n0x605433"]
    BB8["Block 8\n0x605434\n0x605447"]
    BB9["Block 9\n0x605448\n0x60544b"]
    BB10["Block 10\n0x60544c\n0x605457"]
    BB11["Block 11\n0x605458\n0x60546b"]
    BB12["Block 12\n0x60546c\n0x605477"]
    BB13["Block 13\n0x605478\n0x605487"]
    BB14["Block 14\n0x605488\n0x605493"]
    BB15["Block 15\n0x605494\n0x60549f"]
    BB16["Block 16\n0x6054a0\n0x6054a7"]
    BB17["Block 17\n0x6054a8\n0x6054b7"]
    BB18["Block 18\n0x6054b8\n0x6054cb"]
    BB19["Block 19\n0x6054cc\n0x6054df"]
    BB20["Block 20\n0x6054e0\n0x60551f"]
    BB21["Block 21\n0x605520\n0x605533"]
    BB22["Block 22\n0x605534\n0x605537"]
    BB23["Block 23\n0x605538\n0x605543"]
    BB24["Block 24\n0x605544\n0x60556b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB14
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"CONDITIONAL JUMP"| BB13
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60535c | 0x6053a7 | 19 |
| 1 | 0x6053a8 | 0x6053b3 | 3 |
| 2 | 0x6053b4 | 0x6053c3 | 4 |
| 3 | 0x6053c4 | 0x6053cf | 3 |
| 4 | 0x6053d0 | 0x6053db | 3 |
| 5 | 0x6053dc | 0x6053e7 | 3 |
| 6 | 0x6053e8 | 0x6053ef | 2 |
| 7 | 0x6053f0 | 0x605433 | 17 |
| 8 | 0x605434 | 0x605447 | 5 |
| 9 | 0x605448 | 0x60544b | 1 |
| 10 | 0x60544c | 0x605457 | 3 |
| 11 | 0x605458 | 0x60546b | 5 |
| 12 | 0x60546c | 0x605477 | 3 |
| 13 | 0x605478 | 0x605487 | 4 |
| 14 | 0x605488 | 0x605493 | 3 |
| 15 | 0x605494 | 0x60549f | 3 |
| 16 | 0x6054a0 | 0x6054a7 | 2 |
| 17 | 0x6054a8 | 0x6054b7 | 4 |
| 18 | 0x6054b8 | 0x6054cb | 5 |
| 19 | 0x6054cc | 0x6054df | 5 |
| 20 | 0x6054e0 | 0x60551f | 16 |
| 21 | 0x605520 | 0x605533 | 5 |
| 22 | 0x605534 | 0x605537 | 1 |
| 23 | 0x605538 | 0x605543 | 3 |
| 24 | 0x605544 | 0x60556b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 12 | 14 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Radius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorkOutPolicePresence["WorkOutPolicePresence"]
    WorkOutPolicePresence_caller["WorkOutPolicePresence"]
    WorkOutPolicePresence_caller --> WorkOutPolicePresence
    Update_caller["Update"]
    Update_caller --> WorkOutPolicePresence
    IsAlive_callee["IsAlive"]
    WorkOutPolicePresence -->|"call"| IsAlive_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    WorkOutPolicePresence -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WorkOutPolicePresence` | `CWanted` | `0x319cf0` |
| `Update` | `CWanted` | `0x604f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6053e8` | No | Yes | IsAlive |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6054c0` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df28` | — | — | DATA | No | Yes |
| `0x319cfc` | CWanted::WorkOutPolicePresence | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879ac0` | — | — | INDIRECTION | No | Yes |
| `0x8d4bb0` | — | — | DATA | No | Yes |
| `0x605088` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CWanted::WorkOutPolicePresence | CWanted | WRITE | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

