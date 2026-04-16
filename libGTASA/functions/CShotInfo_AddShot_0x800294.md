# Function: `AddShot`

> **Qualified Name:** `CShotInfo::AddShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800294` |
| **Signature** | `bool AddShot(CEntity * pEntShotOwner, eWeaponType eShotType, CVector vecInitialPosition, CVector vecTargetPosition)` |
| **Return Type** | `bool` |
| **Namespace** | `CShotInfo` |
| **Class** | `CShotInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x800294` .. `0x8004a7` |

## Function Metadata

**Comment:**

ShotInfo.cpp:102
DWARF DIE: 130f5bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x800294
 * Qualified namespace: CShotInfo
 * Class / struct (namespace): CShotInfo
 * Signature: bool AddShot(CEntity * pEntShotOwner, eWeaponType eShotType, CVector vecInitialPosition, CVector vecTargetPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CEntity * | CEntity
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
 * TYPE: eWeaponType | eWeaponType
 * TYPE: float | float
 * TYPE: CProjectile * * | CProjectile
 * TYPE: int | int
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* ShotInfo.cpp:102
   DWARF DIE: 130f5bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CShotInfo::AddShot(CEntity *pEntShotOwner,eWeaponType eShotType,CVector vecInitialPosition,
                       CVector vecTargetPosition)

{
  long lVar1;
  uint32 uVar2;
  CProjectile **ppCVar3;
  bool bVar4;
  int iVar5;
  CWeaponInfo *pCVar6;
  CProjectile **ppCVar7;
  long lVar8;
  float fVar9;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: int32 nRandTableIndex@[???] */
  pCVar6 = CWeaponInfo::GetWeaponInfo(eShotType,'\x01');
  ppCVar3 = CProjectileInfo::ms_apProjectile + 0x1a;
  lVar8 = 0;
  do {
    ppCVar7 = ppCVar3;
    lVar1 = lVar8 + 1;
    if (99 < lVar8) break;
    ppCVar3 = ppCVar7 + 6;
    lVar8 = lVar1;
  } while (*(char *)((long)ppCVar7 + 0x5c) != '\0');
  if ((int)lVar1 == 0x65) {
    bVar4 = false;
  }
  else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    *(eWeaponType *)(ppCVar7 + 6) = eShotType;
    *(RwReal *)((long)ppCVar7 + 0x34) = vecInitialPosition.super_RwV3d.x;
    *(RwReal *)(ppCVar7 + 7) = vecInitialPosition.super_RwV3d.y;
    *(undefined2 *)((long)ppCVar7 + 0x5c) = 1;
    *(RwReal *)((long)ppCVar7 + 0x3c) = vecInitialPosition.super_RwV3d.z;
    *(float *)(ppCVar7 + 8) = vecTargetPosition.super_RwV3d.x - vecInitialPosition.super_RwV3d.x;
    *(float *)((long)ppCVar7 + 0x44) =
         vecTargetPosition.super_RwV3d.y - vecInitialPosition.super_RwV3d.y;
    *(float *)(ppCVar7 + 9) = vecTargetPosition.super_RwV3d.z - vecInitialPosition.super_RwV3d.z;
    *(float *)((long)ppCVar7 + 0x4c) = pCVar6->m_fRadius;
    if (pCVar6->m_fSpread != 0.0) {
      iVar5 = rand();
      *(float *)(ppCVar7 + 8) =
           *(float *)(ppCVar7 + 8) + pCVar6->m_fSpread * ms_afRandTable[iVar5 % 0x14];
      iVar5 = rand();
      *(float *)((long)ppCVar7 + 0x44) =
           *(float *)((long)ppCVar7 + 0x44) + pCVar6->m_fSpread * ms_afRandTable[iVar5 % 0x14];
      iVar5 = rand();
      *(float *)(ppCVar7 + 9) = ms_afRandTable[iVar5 % 0x14] + *(float *)(ppCVar7 + 9);
    }
    CVector::Normalise((CVector *)(ppCVar7 + 8));
    if ((*(byte *)((long)&pCVar6->m_nFlags + 2) >> 1 & 1) == 0) {
                    /* Begin: inline float GetWeaponSpeed(CWeaponInfo * this) */
      fVar9 = pCVar6->m_fSpeed;
    }
    else {
      iVar5 = rand();
      fVar9 = pCVar6->m_fSpeed + ms_afRandTable[iVar5 % 0x14];
    }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    ppCVar7[10] = (CProjectile *)pEntShotOwner;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    *(float *)(ppCVar7 + 8) = fVar9 * *(float *)(ppCVar7 + 8);
    *(float *)((long)ppCVar7 + 0x44) = fVar9 * *(float *)((long)ppCVar7 + 0x44);
    uVar2 = CTimer::m_snTimeInMilliseconds;
    *(float *)(ppCVar7 + 9) = fVar9 * *(float *)(ppCVar7 + 9);
                    /* Begin: inline float GetWeaponLifeSpan(CWeaponInfo * this) */
    bVar4 = true;
    fVar9 = (float)NEON_ucvtf(uVar2);
    *(float *)(ppCVar7 + 0xb) = (float)(int)(pCVar6->m_fLifeSpan + fVar9);
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800294` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x800294` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x800294` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x800294` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x800294` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x800294` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x8002dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 7 | `0x8002dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x8002ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x8002f0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xe29c08, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x8002f0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000131, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x8002f0` | **COPY** | `(unique, 0x1000030d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 12 | `0x8002f0` | **COPY** | `(unique, 0x10000325, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 13 | `0x8002f4` | **MULTIEQUAL** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000030d, 8), (unique, 0x10000315, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x8002f4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000325, 8), (unique, 0x1000032d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x8002f4` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x1000031d, 8)` | Direct copy/assignment of a value |
| 16 | `0x8002f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x8002fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x800300` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x63, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 19 | `0x800300` | **CBRANCH** | `` | `(ram, 0x800310, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x800304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x800304` | **INT_ADD** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (const, 0x5c, 8)` | Integer addition |
| 22 | `0x800304` | **CAST** | `(unique, 0x10000335, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x800304` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 24 | `0x80030c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x80030c` | **CBRANCH** | `` | `(ram, 0x8002f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x80030c` | **COPY** | `(unique, 0x10000315, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x80030c` | **COPY** | `(unique, 0x1000032d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x800310` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| 29 | `0x800310` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x800314` | **CBRANCH** | `` | `(ram, 0x800320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x800318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x80031c` | **BRANCH** | `` | `(ram, 0x800488, 1)` | Unconditional jump to target address |
| 33 | `0x800324` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 34 | `0x800328` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 35 | `0x80032c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 36 | `0x800330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x4008, 4)` | Store value to memory address |
| 37 | `0x800330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x800330` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x800334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x800334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (register, 0x5020, 4)` | Store value to memory address |
| 41 | `0x800334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x800334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x800334` | **INT_ADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x34, 8)` | Integer addition |
| 44 | `0x800334` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x800334` | **CAST** | `(unique, 0x1000034d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 46 | `0x800334` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 47 | `0x800334` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 48 | `0x800338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 49 | `0x800338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x800338` | **INT_ADD** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x5c, 8)` | Integer addition |
| 51 | `0x800338` | **CAST** | `(unique, 0x10000365, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 52 | `0x800338` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000036d, 8)` | Type cast without changing bit representation |
| 53 | `0x80033c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 54 | `0x80033c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000385, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x80033c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x80033c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x80033c` | **INT_ADD** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x3c, 8)` | Integer addition |
| 58 | `0x80033c` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x80033c` | **CAST** | `(unique, 0x10000375, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 60 | `0x80033c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000037d, 8)` | Type cast without changing bit representation |
| 61 | `0x80033c` | **CAST** | `(unique, 0x10000385, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 62 | `0x800340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 63 | `0x800340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (register, 0x5040, 4)` | Store value to memory address |
| 64 | `0x800340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x800340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x800340` | **INT_ADD** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x44, 8)` | Integer addition |
| 67 | `0x800340` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x800340` | **CAST** | `(unique, 0x1000038d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 69 | `0x800340` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| 70 | `0x800340` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 71 | `0x800344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x800344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x800348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x800348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x800348` | **INT_ADD** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x4c, 8)` | Integer addition |
| 76 | `0x800348` | **CAST** | `(unique, 0x100003a5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 77 | `0x800348` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 78 | `0x80034c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x80034c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x800350` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 81 | `0x800354` | **CBRANCH** | `` | `(ram, 0x8003ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 82 | `0x800358` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 83 | `0x800358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x800380` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Signed integer remainder / modulo |
| 85 | `0x800384` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x800384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x800388` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x800388` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 89 | `0x800388` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xe2afc8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x800388` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000139, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x80038c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8)` | Load value from memory address |
| 92 | `0x80038c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x80038c` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 94 | `0x800390` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 95 | `0x800390` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x800394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x800394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x800394` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x800394` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 100 | `0x800398` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 101 | `0x800398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x8003ac` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Signed integer remainder / modulo |
| 103 | `0x8003b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x8003b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x8003b4` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x8003b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 107 | `0x8003b4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xe2afc8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x8003b4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000141, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x8003b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x8003b8` | **INT_ADD** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x44, 8)` | Integer addition |
| 111 | `0x8003b8` | **CAST** | `(unique, 0x100003c5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 112 | `0x8003b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003cd, 8)` | Type cast without changing bit representation |
| 113 | `0x8003bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 114 | `0x8003bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x8003c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 116 | `0x8003c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x8003c0` | **INT_ADD** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (const, 0x44, 8)` | Integer addition |
| 118 | `0x8003c0` | **CAST** | `(unique, 0x100003d5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 119 | `0x8003c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003dd, 8)` | Type cast without changing bit representation |
| 120 | `0x8003c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 121 | `0x8003c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x8003d8` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Signed integer remainder / modulo |
| 123 | `0x8003dc` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x8003dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 125 | `0x8003dc` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xe2afc8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x8003dc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000149, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x8003e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 128 | `0x8003e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x8003e0` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 130 | `0x8003e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 131 | `0x8003e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x5000, 4)` | Store value to memory address |
| 132 | `0x8003e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x8003e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x8003e8` | **CAST** | `(unique, 0x100003ed, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 135 | `0x8003ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x8003ec` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x8003ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f5, 8)` | Type cast without changing bit representation |
| 138 | `0x8003f0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 139 | `0x8003f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x8003f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x8003f4` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x8003f4` | **INT_ADD** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x2, 8)` | Integer addition |
| 143 | `0x8003f4` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000221, 8)` | Type cast without changing bit representation |
| 144 | `0x8003f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 145 | `0x8003f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ce, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x8003f8` | **CBRANCH** | `` | `(ram, 0x800404, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x8003f8` | **INT_RIGHT** | `(unique, 0x100000cd, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x8003f8` | **INT_AND** | `(unique, 0x100000ce, 1)` | `(unique, 0x100000cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 149 | `0x8003fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x8003fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x800400` | **BRANCH** | `` | `(ram, 0x80043c, 1)` | Unconditional jump to target address |
| 152 | `0x800404` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 153 | `0x800404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x800424` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Signed integer remainder / modulo |
| 155 | `0x80042c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x80042c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x800434` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x800434` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 159 | `0x800434` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xe2afc8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x800434` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000151, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x800438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 162 | `0x80043c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8)` | Load value from memory address |
| 163 | `0x80043c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 164 | `0x80043c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x80043c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x80043c` | **INT_ADD** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x44, 8)` | Integer addition |
| 167 | `0x80043c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x80043c` | **CAST** | `(unique, 0x1000040d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 169 | `0x80043c` | **CAST** | `(unique, 0x10000415, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 170 | `0x80043c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000041d, 8)` | Type cast without changing bit representation |
| 171 | `0x800440` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000425, 8)` | Load value from memory address |
| 172 | `0x800440` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x800440` | **CAST** | `(unique, 0x10000425, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 174 | `0x800444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000042d, 8)` | Store value to memory address |
| 175 | `0x800444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x800444` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x800444` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 178 | `0x80044c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 179 | `0x800450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000435, 8), (register, 0x5020, 4)` | Store value to memory address |
| 180 | `0x800450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x800450` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x800450` | **CAST** | `(unique, 0x10000435, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 183 | `0x800458` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 184 | `0x80045c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 185 | `0x800460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 186 | `0x800460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x800460` | **INT_ADD** | `(unique, 0x10000445, 8)` | `(unique, 0x1000043d, 8), (const, 0x44, 8)` | Integer addition |
| 188 | `0x800460` | **COPY** | `(unique, 0x10000309, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 189 | `0x800460` | **CAST** | `(unique, 0x1000043d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 190 | `0x800460` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000445, 8)` | Type cast without changing bit representation |
| 191 | `0x800468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 192 | `0x800468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x800468` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x800468` | **CAST** | `(unique, 0x1000044d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 195 | `0x80046c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x80046c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x800470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 198 | `0x800474` | **CALLOTHER** | `(unique, 0x10000455, 4)` | `(const, 0x10a, 4), (unique, 0x10000309, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 199 | `0x800474` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| 200 | `0x800478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 201 | `0x80047c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 202 | `0x800480` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 203 | `0x800484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (register, 0x5000, 4)` | Store value to memory address |
| 204 | `0x800484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x800484` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x800484` | **CAST** | `(unique, 0x10000459, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 207 | `0x800488` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x800488` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x8004a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 210 | `0x8004a4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 211 | `0x8004a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_SREM | Signed integer remainder / modulo |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 91 | 1554 | 1463 |
| uVar2 | (unique, 0x10000309, 4) | ? | — | 451 | 1549 | 1098 |
| pEntShotOwner | (register, 0x4000, 8) | ? | — | 1586 | 1586 | 0 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 527 | 530 | 3 |
| eShotType | (register, 0x4008, 4) | ? | — | 66 | 201 | 135 |
| vecTargetPosition | (VARIABLE, 0x10, 12) | ? | — | 531 | 534 | 3 |
| fVar9 | (register, 0x5000, 4) | ? | — | 415 | 852 | 437 |
| fVar9 | (register, 0x5000, 4) | ? | — | 388 | 852 | 464 |
| fVar9 | (register, 0x5000, 4) | ? | — | 505 | 852 | 347 |
| fVar9 | (register, 0x5020, 4) | ? | — | 452 | 1591 | 1139 |
| ppCVar7 | (register, 0x4040, 8) | ? | — | 1534 | 1588 | 54 |
| lVar8 | (unique, 0x10000325, 8) | ? | — | 811 | 1553 | 742 |
| lVar8 | (unique, 0x1000032d, 8) | ? | — | 811 | 1554 | 743 |
| lVar8 | (register, 0x4048, 8) | ? | — | 91 | 811 | 720 |
| iVar5 | (register, 0x4000, 4) | ? | — | 243 | 265 | 22 |
| iVar5 | (register, 0x4000, 4) | ? | — | 292 | 306 | 14 |
| iVar5 | (register, 0x4000, 4) | ? | — | 333 | 347 | 14 |
| iVar5 | (register, 0x4000, 4) | ? | — | 467 | 486 | 19 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 66 | 1532 | 1466 |
| ppCVar3 | (unique, 0x1000030d, 8) | ? | — | 793 | 1550 | 757 |
| ppCVar3 | (unique, 0x10000315, 8) | ? | — | 793 | 1551 | 758 |
| ppCVar3 | (unique, 0x1000031d, 8) | ? | — | 793 | 1552 | 759 |
| bVar4 | (register, 0x4000, 1) | ? | — | 712 | 1454 | 742 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1452 | 1454 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1453 | 1454 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntShotOwner | CEntity * | 1 |
| vecInitialPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| eShotType | eWeaponType | 1 |
| vecTargetPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x80043c | FLOAT_MULT@0x80044c, FLOAT_MULT@0x800458, FLOAT_MULT@0x80045c |
| lVar8 | (register, 0x4048, 8) | 0x8002f4 | INT_ADD@0x8002f8, INT_SLESS@0x800300 |
| ppCVar3 | (unique, 0x1000031d, 8) | 0x8002f4 | COPY@0x8002f4 |
| bVar4 | (register, 0x4000, 1) | 0x800488 | COPY@0x8004a4 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 86

## Decompiler AST

Nodes: 437 | Edges: 436

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x800294 | — |
| block_1 | BlockNode | B1 | 0x8002f4 | — |
| block_2 | BlockNode | B2 | 0x800304 | — |
| block_3 | BlockNode | B3 | 0x800310 | — |
| block_4 | BlockNode | B4 | 0x800320 | — |
| block_5 | BlockNode | B5 | 0x800358 | — |
| block_6 | BlockNode | B6 | 0x8003ec | — |
| block_7 | BlockNode | B7 | 0x800404 | — |
| block_8 | BlockNode | B8 | 0x8003fc | — |
| block_9 | BlockNode | B9 | 0x80043c | — |
| block_10 | BlockNode | B10 | 0x800318 | — |
| block_11 | BlockNode | B11 | 0x800488 | — |
| stmt_0 | StmtNode | assignment | 0x800294 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x800294 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x800294 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x800294 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x800294 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x800294 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x8002dc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x8002dc | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x8002ec | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x8002f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xe29c08, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x8002f0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000131, 8), (const, 0x1a, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x8002f0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x8002f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000325, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x8002f4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000030d, 8), (unique, 0x10000315, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x8002f4 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x10000325, 8), (unique, 0x1000032d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x8002f4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x8002f8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x8002fc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x800300 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (const, 0x63, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x800300 | 19 |
| expr_39 | ExprNode | None (ram, 0x800310, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | load | 0x800304 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x800304 | 21 |
| expr_43 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (const, 0x5c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x800304 | 22 |
| expr_45 | ExprNode | (unique, 0x10000335, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x800304 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x80030c | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x80030c | 25 |
| expr_51 | ExprNode | None (ram, 0x8002f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x80030c | 26 |
| expr_53 | ExprNode | (unique, 0x10000315, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x80030c | 27 |
| expr_55 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x800310 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x800310 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x800314 | 30 |
| expr_61 | ExprNode | None (ram, 0x800320, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x800318 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x80031c | 32 |
| expr_65 | ExprNode | None (ram, 0x800488, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x800324 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x800328 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80032c | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | store | 0x800330 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x800330 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x800330 | 38 |
| expr_77 | ExprNode | (unique, 0x10000345, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | store | 0x800334 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | store | 0x800334 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035d, 8), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x800334 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x800334 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x800334 | 43 |
| expr_87 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x34, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x800334 | 44 |
| expr_89 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x800334 | 45 |
| expr_91 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x800334 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000355, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x800334 | 47 |
| expr_95 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x282500, 8) | — | — |
| stmt_96 | StmtNode | store | 0x800338 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x800338 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x800338 | 50 |
| expr_101 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000365, 8), (const, 0x5c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x800338 | 51 |
| expr_103 | ExprNode | (unique, 0x10000365, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x800338 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000036d, 8) | — | — |
| stmt_106 | StmtNode | store | 0x80033c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | store | 0x80033c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000385, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x80033c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x80033c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x80033c | 57 |
| expr_115 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x3c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x80033c | 58 |
| expr_117 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x80033c | 59 |
| expr_119 | ExprNode | (unique, 0x10000375, 8) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x80033c | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000037d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x80033c | 61 |
| expr_123 | ExprNode | (unique, 0x10000385, 8) (unique, 0x282500, 8) | — | — |
| stmt_124 | StmtNode | store | 0x800340 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | store | 0x800340 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x800340 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x800340 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x800340 | 66 |
| expr_133 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x44, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x800340 | 67 |
| expr_135 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x800340 | 68 |
| expr_137 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x800340 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000395, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x800340 | 70 |
| expr_141 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x282500, 8) | — | — |
| stmt_142 | StmtNode | load | 0x800344 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x800344 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_146 | StmtNode | store | 0x800348 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x800348 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x800348 | 75 |
| expr_151 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x4c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x800348 | 76 |
| expr_153 | ExprNode | (unique, 0x100003a5, 8) (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x800348 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_156 | StmtNode | load | 0x80034c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x80034c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x800350 | 80 |
| expr_161 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x800354 | 81 |
| expr_163 | ExprNode | None (ram, 0x8003ec, 1), (register, 0x101, 1) | — | — |
| stmt_164 | StmtNode | call | 0x800358 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x800358 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x800380 | 84 |
| expr_169 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_170 | StmtNode | load | 0x800384 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x800384 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x800388 | 87 |
| expr_175 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x55700, 4) | — | — |
| stmt_176 | StmtNode | load | 0x800388 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x800388 | 89 |
| expr_179 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xe2afc8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x800388 | 90 |
| expr_181 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000139, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_182 | StmtNode | load | 0x80038c | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003b5, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x80038c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x80038c | 93 |
| expr_187 | ExprNode | (unique, 0x100003b5, 8) (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x800390 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x800390 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | store | 0x800394 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bd, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x800394 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x122, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x800394 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x800394 | 99 |
| expr_199 | ExprNode | (unique, 0x100003bd, 8) (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | call | 0x800398 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x800398 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x8003ac | 102 |
| expr_205 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_206 | StmtNode | load | 0x8003b0 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x8003b0 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x8003b4 | 105 |
| expr_211 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x55700, 4) | — | — |
| stmt_212 | StmtNode | load | 0x8003b4 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x8003b4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xe2afc8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x8003b4 | 108 |
| expr_217 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000141, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_218 | StmtNode | load | 0x8003b8 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x8003b8 | 110 |
| expr_221 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x44, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x8003b8 | 111 |
| expr_223 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x8003b8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cd, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x8003bc | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x8003bc | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | store | 0x8003c0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x8003c0 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x8003c0 | 117 |
| expr_235 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003d5, 8), (const, 0x44, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x8003c0 | 118 |
| expr_237 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x8003c0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003dd, 8) | — | — |
| stmt_240 | StmtNode | call | 0x8003c4 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x8003c4 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x8003d8 | 122 |
| expr_245 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x8003dc | 123 |
| expr_247 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x55700, 4) | — | — |
| stmt_248 | StmtNode | load | 0x8003dc | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x8003dc | 125 |
| expr_251 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xe2afc8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x8003dc | 126 |
| expr_253 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000149, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_254 | StmtNode | load | 0x8003e0 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003e5, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x8003e0 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x8003e0 | 129 |
| expr_259 | ExprNode | (unique, 0x100003e5, 8) (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x8003e4 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | store | 0x8003e8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x8003e8 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x171, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x8003e8 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x8003e8 | 134 |
| expr_269 | ExprNode | (unique, 0x100003ed, 8) (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x8003ec | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x8003ec | 136 |
| expr_273 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x8003ec | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f5, 8) | — | — |
| stmt_276 | StmtNode | call | 0x8003f0 | 138 |
| expr_277 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x8003f0 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17a, 4) | — | — |
| stmt_280 | StmtNode | load | 0x8003f4 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x8003f4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x8003f4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x2, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x8003f4 | 143 |
| expr_287 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x10000221, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x8003f4 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000405, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x8003f8 | 145 |
| expr_291 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ce, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x8003f8 | 146 |
| expr_293 | ExprNode | None (ram, 0x800404, 1), (unique, 0x30c00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x8003f8 | 147 |
| expr_295 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x8003f8 | 148 |
| expr_297 | ExprNode | (unique, 0x100000ce, 1) (unique, 0x100000cd, 1), (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | load | 0x8003fc | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x8003fc | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x800400 | 151 |
| expr_303 | ExprNode | None (ram, 0x80043c, 1) | — | — |
| stmt_304 | StmtNode | call | 0x800404 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x800404 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x800424 | 154 |
| expr_309 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_310 | StmtNode | load | 0x80042c | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x80042c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x800434 | 157 |
| expr_315 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x55700, 4) | — | — |
| stmt_316 | StmtNode | load | 0x800434 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x800434 | 159 |
| expr_319 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0xe2afc8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x800434 | 160 |
| expr_321 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000151, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_322 | StmtNode | assignment | 0x800438 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | load | 0x80043c | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000040d, 8) | — | — |
| stmt_326 | StmtNode | load | 0x80043c | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x80043c | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x80043c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x80043c | 166 |
| expr_333 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x44, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x80043c | 167 |
| expr_335 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x80043c | 168 |
| expr_337 | ExprNode | (unique, 0x1000040d, 8) (unique, 0xef00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x80043c | 169 |
| expr_339 | ExprNode | (unique, 0x10000415, 8) (register, 0x4040, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x80043c | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000041d, 8) | — | — |
| stmt_342 | StmtNode | load | 0x800440 | 171 |
| expr_343 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000425, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x800440 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x800440 | 173 |
| expr_347 | ExprNode | (unique, 0x10000425, 8) (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | store | 0x800444 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000042d, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x800444 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x800444 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x800444 | 177 |
| expr_355 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x80044c | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | store | 0x800450 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000435, 8), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x800450 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x800450 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x800450 | 182 |
| expr_365 | ExprNode | (unique, 0x10000435, 8) (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x800458 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x80045c | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_370 | StmtNode | store | 0x800460 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x800460 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x800460 | 187 |
| expr_375 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000043d, 8), (const, 0x44, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x800460 | 188 |
| expr_377 | ExprNode | (unique, 0x10000309, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x800460 | 189 |
| expr_379 | ExprNode | (unique, 0x1000043d, 8) (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x800460 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000445, 8) | — | — |
| stmt_382 | StmtNode | store | 0x800468 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044d, 8), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x800468 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bb, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x800468 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x800468 | 194 |
| expr_389 | ExprNode | (unique, 0x1000044d, 8) (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | load | 0x80046c | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x80046c | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x800470 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | call | 0x800474 | 198 |
| expr_397 | ExprNode | (unique, 0x10000455, 4) (const, 0x10a, 4), (unique, 0x10000309, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x800474 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (unique, 0x10000455, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x800478 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x80047c | 201 |
| expr_403 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x800480 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_406 | StmtNode | store | 0x800484 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000459, 8), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x800484 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x800484 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x800484 | 206 |
| expr_413 | ExprNode | (unique, 0x10000459, 8) (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x800488 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x800488 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_418 | StmtNode | return | 0x8004a4 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x8004a4 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x8004a4 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800294 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x800294 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x800294 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x800294 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x800294 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x800294 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x8002dc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 7 | 0x8002dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 8 | 0x8002ec | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x8002f0 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xe29c08, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xe29c08, 8) | inferred |
| 10 | 0x8002f0 | (register, 0x4040, 8) = ptradd((unique, 0x10000131, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000131, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 11 | 0x8002f0 | (unique, 0x1000030d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000030d, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x8002f0 | (unique, 0x10000325, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000325, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x8002f4 | (unique, 0x1000031d, 8) = phi((unique, 0x1000030d, 8), (unique, 0x10000315, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000030d, 8), (unique, 0x10000315, 8) | inferred |
| 14 | 0x8002f4 | (register, 0x4048, 8) = phi((unique, 0x10000325, 8), (unique, 0x1000032d, 8)) | (register, 0x4048, 8) | (unique, 0x10000325, 8), (unique, 0x1000032d, 8) | inferred |
| 15 | 0x8002f4 | (register, 0x4040, 8) = copy((unique, 0x1000031d, 8)) | (register, 0x4040, 8) | (unique, 0x1000031d, 8) | inferred |
| 16 | 0x8002f8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x8002fc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 18 | 0x800300 | (unique, 0x2800, 1) = int_sless((const, 0x63, 8), (register, 0x4048, 8)) | (unique, 0x2800, 1) | (const, 0x63, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x800300 | if ((unique, 0x2800, 1)) goto (ram, 0x800310, 1) |  | (ram, 0x800310, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x800304 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x800304 | (unique, 0x1000033d, 8) = (unique, 0x10000335, 8) + (const, 0x5c, 8) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (const, 0x5c, 8) | exact |
| 22 | 0x800304 | (unique, 0x10000335, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000335, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x800304 | (unique, 0xbc00, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033d, 8) | inferred |
| 24 | 0x80030c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x80030c | if ((unique, 0x31300, 1)) goto (ram, 0x8002f4, 1) |  | (ram, 0x8002f4, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x80030c | (unique, 0x10000315, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000315, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x80030c | (unique, 0x1000032d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000032d, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x800310 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x65, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x65, 4) | inferred |
| 29 | 0x800310 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 30 | 0x800314 | if ((register, 0x108, 1)) goto (ram, 0x800320, 1) |  | (ram, 0x800320, 1), (register, 0x108, 1) | inferred |
| 31 | 0x800318 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x80031c | branch((ram, 0x800488, 1)) |  | (ram, 0x800488, 1) | inferred |
| 33 | 0x800324 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x800328 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x80032c | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x800330 | *((unique, 0x10000345, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x4008, 4) | exact |
| 37 | 0x800330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 38 | 0x800330 | (unique, 0x10000345, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000345, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x800334 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 40 | 0x800334 | *((unique, 0x1000035d, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (register, 0x5020, 4) | exact |
| 41 | 0x800334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 42 | 0x800334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 43 | 0x800334 | (unique, 0x10000355, 8) = (unique, 0x1000034d, 8) + (const, 0x34, 8) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x34, 8) | exact |
| 44 | 0x800334 | (unique, 0x282500, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x800334 | (unique, 0x1000034d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000034d, 8) | (register, 0x4040, 8) | inferred |
| 46 | 0x800334 | (unique, 0xef00, 8) = cast((unique, 0x10000355, 8)) | (unique, 0xef00, 8) | (unique, 0x10000355, 8) | inferred |
| 47 | 0x800334 | (unique, 0x1000035d, 8) = cast((unique, 0x282500, 8)) | (unique, 0x1000035d, 8) | (unique, 0x282500, 8) | inferred |
| 48 | 0x800338 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 49 | 0x800338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 50 | 0x800338 | (unique, 0x1000036d, 8) = (unique, 0x10000365, 8) + (const, 0x5c, 8) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x5c, 8) | exact |
| 51 | 0x800338 | (unique, 0x10000365, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000365, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x800338 | (unique, 0xbe00, 8) = cast((unique, 0x1000036d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000036d, 8) | inferred |
| 53 | 0x80033c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 54 | 0x80033c | *((unique, 0x10000385, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000385, 8), (register, 0x5000, 4) | exact |
| 55 | 0x80033c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 56 | 0x80033c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 57 | 0x80033c | (unique, 0x1000037d, 8) = (unique, 0x10000375, 8) + (const, 0x3c, 8) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x3c, 8) | exact |
| 58 | 0x80033c | (unique, 0x282500, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 59 | 0x80033c | (unique, 0x10000375, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000375, 8) | (register, 0x4040, 8) | inferred |
| 60 | 0x80033c | (unique, 0xef00, 8) = cast((unique, 0x1000037d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000037d, 8) | inferred |
| 61 | 0x80033c | (unique, 0x10000385, 8) = cast((unique, 0x282500, 8)) | (unique, 0x10000385, 8) | (unique, 0x282500, 8) | inferred |
| 62 | 0x800340 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 63 | 0x800340 | *((unique, 0x1000039d, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (register, 0x5040, 4) | exact |
| 64 | 0x800340 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 65 | 0x800340 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 66 | 0x800340 | (unique, 0x10000395, 8) = (unique, 0x1000038d, 8) + (const, 0x44, 8) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x44, 8) | exact |
| 67 | 0x800340 | (unique, 0x282500, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 68 | 0x800340 | (unique, 0x1000038d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000038d, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x800340 | (unique, 0xef00, 8) = cast((unique, 0x10000395, 8)) | (unique, 0xef00, 8) | (unique, 0x10000395, 8) | inferred |
| 70 | 0x800340 | (unique, 0x1000039d, 8) = cast((unique, 0x282500, 8)) | (unique, 0x1000039d, 8) | (unique, 0x282500, 8) | inferred |
| 71 | 0x800344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x800344 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 73 | 0x800348 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x800348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 75 | 0x800348 | (unique, 0x100003ad, 8) = (unique, 0x100003a5, 8) + (const, 0x4c, 8) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x4c, 8) | exact |
| 76 | 0x800348 | (unique, 0x100003a5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003a5, 8) | (register, 0x4040, 8) | inferred |
| 77 | 0x800348 | (unique, 0xc000, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ad, 8) | inferred |
| 78 | 0x80034c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x80034c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 80 | 0x800350 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x800354 | if ((register, 0x101, 1)) goto (ram, 0x8003ec, 1) |  | (ram, 0x8003ec, 1), (register, 0x101, 1) | inferred |
| 82 | 0x800358 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 83 | 0x800358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 84 | 0x800380 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 85 | 0x800384 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x800384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 87 | 0x800388 | (unique, 0x1a3900, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0x1a3900, 8) | (unique, 0x55700, 4) | inferred |
| 88 | 0x800388 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 89 | 0x800388 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xe2afc8, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xe2afc8, 8) | inferred |
| 90 | 0x800388 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000139, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000139, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 91 | 0x80038c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003b5, 8) | exact |
| 92 | 0x80038c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 93 | 0x80038c | (unique, 0x100003b5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003b5, 8) | (unique, 0xc000, 8) | inferred |
| 94 | 0x800390 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x800390 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x800394 | *((unique, 0x100003bd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003bd, 8), (register, 0x5000, 4) | exact |
| 97 | 0x800394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 98 | 0x800394 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 99 | 0x800394 | (unique, 0x100003bd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003bd, 8) | (unique, 0xc000, 8) | inferred |
| 100 | 0x800398 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 101 | 0x800398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 102 | 0x8003ac | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 103 | 0x8003b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x8003b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 105 | 0x8003b4 | (unique, 0x1a3900, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0x1a3900, 8) | (unique, 0x55700, 4) | inferred |
| 106 | 0x8003b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 107 | 0x8003b4 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xe2afc8, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xe2afc8, 8) | inferred |
| 108 | 0x8003b4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000141, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000141, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 109 | 0x8003b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x8003b8 | (unique, 0x100003cd, 8) = (unique, 0x100003c5, 8) + (const, 0x44, 8) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x44, 8) | exact |
| 111 | 0x8003b8 | (unique, 0x100003c5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003c5, 8) | (register, 0x4040, 8) | inferred |
| 112 | 0x8003b8 | (unique, 0xc000, 8) = cast((unique, 0x100003cd, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cd, 8) | inferred |
| 113 | 0x8003bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x8003bc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x8003c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 116 | 0x8003c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 117 | 0x8003c0 | (unique, 0x100003dd, 8) = (unique, 0x100003d5, 8) + (const, 0x44, 8) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (const, 0x44, 8) | exact |
| 118 | 0x8003c0 | (unique, 0x100003d5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003d5, 8) | (register, 0x4040, 8) | inferred |
| 119 | 0x8003c0 | (unique, 0xc000, 8) = cast((unique, 0x100003dd, 8)) | (unique, 0xc000, 8) | (unique, 0x100003dd, 8) | inferred |
| 120 | 0x8003c4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 121 | 0x8003c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 122 | 0x8003d8 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 123 | 0x8003dc | (unique, 0x1a3900, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0x1a3900, 8) | (unique, 0x55700, 4) | inferred |
| 124 | 0x8003dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 125 | 0x8003dc | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xe2afc8, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xe2afc8, 8) | inferred |
| 126 | 0x8003dc | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000149, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000149, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 127 | 0x8003e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003e5, 8) | exact |
| 128 | 0x8003e0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 129 | 0x8003e0 | (unique, 0x100003e5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003e5, 8) | (unique, 0xc000, 8) | inferred |
| 130 | 0x8003e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x8003e8 | *((unique, 0x100003ed, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x5000, 4) | exact |
| 132 | 0x8003e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 133 | 0x8003e8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 134 | 0x8003e8 | (unique, 0x100003ed, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003ed, 8) | (unique, 0xc000, 8) | inferred |
| 135 | 0x8003ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 136 | 0x8003ec | (unique, 0x100003f5, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x100003f5, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 137 | 0x8003ec | (unique, 0x23700, 8) = cast((unique, 0x100003f5, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f5, 8) | inferred |
| 138 | 0x8003f0 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x8003f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 140 | 0x8003f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x8003f4 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 142 | 0x8003f4 | (unique, 0x10000405, 8) = (unique, 0x100003fd, 8) + (const, 0x2, 8) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x2, 8) | exact |
| 143 | 0x8003f4 | (unique, 0x100003fd, 8) = cast((unique, 0x10000221, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000221, 8) | inferred |
| 144 | 0x8003f4 | (unique, 0xbc00, 8) = cast((unique, 0x10000405, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000405, 8) | inferred |
| 145 | 0x8003f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ce, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ce, 1), (const, 0x0, 1) | inferred |
| 146 | 0x8003f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x800404, 1) |  | (ram, 0x800404, 1), (unique, 0x30c00, 1) | inferred |
| 147 | 0x8003f8 | (unique, 0x100000cd, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000cd, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 148 | 0x8003f8 | (unique, 0x100000ce, 1) = int_and((unique, 0x100000cd, 1), (const, 0x1, 1)) | (unique, 0x100000ce, 1) | (unique, 0x100000cd, 1), (const, 0x1, 1) | inferred |
| 149 | 0x8003fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x8003fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 151 | 0x800400 | branch((ram, 0x80043c, 1)) |  | (ram, 0x80043c, 1) | inferred |
| 152 | 0x800404 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 153 | 0x800404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d3, 4) | inferred |
| 154 | 0x800424 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 155 | 0x80042c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x80042c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 157 | 0x800434 | (unique, 0x1a3900, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0x1a3900, 8) | (unique, 0x55700, 4) | inferred |
| 158 | 0x800434 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 159 | 0x800434 | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xe2afc8, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xe2afc8, 8) | inferred |
| 160 | 0x800434 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000151, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000151, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 161 | 0x800438 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x80043c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000040d, 8) | exact |
| 163 | 0x80043c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 164 | 0x80043c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x80043c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 166 | 0x80043c | (unique, 0x1000041d, 8) = (unique, 0x10000415, 8) + (const, 0x44, 8) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x44, 8) | exact |
| 167 | 0x80043c | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 168 | 0x80043c | (unique, 0x1000040d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000040d, 8) | (unique, 0xef00, 8) | inferred |
| 169 | 0x80043c | (unique, 0x10000415, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000415, 8) | (register, 0x4040, 8) | inferred |
| 170 | 0x80043c | (unique, 0x1a2300, 8) = cast((unique, 0x1000041d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000041d, 8) | inferred |
| 171 | 0x800440 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000425, 8) | exact |
| 172 | 0x800440 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 173 | 0x800440 | (unique, 0x10000425, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000425, 8) | (unique, 0xc000, 8) | inferred |
| 174 | 0x800444 | *((unique, 0xc200, 8)) = (unique, 0x1000042d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000042d, 8) | exact |
| 175 | 0x800444 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 176 | 0x800444 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 177 | 0x800444 | (unique, 0x1000042d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x80044c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x800450 | *((unique, 0x10000435, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000435, 8), (register, 0x5020, 4) | exact |
| 180 | 0x800450 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a5, 4) | inferred |
| 181 | 0x800450 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 182 | 0x800450 | (unique, 0x10000435, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000435, 8) | (unique, 0xc000, 8) | inferred |
| 183 | 0x800458 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 184 | 0x80045c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 185 | 0x800460 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 186 | 0x800460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b3, 4) | inferred |
| 187 | 0x800460 | (unique, 0x10000445, 8) = (unique, 0x1000043d, 8) + (const, 0x44, 8) | (unique, 0x10000445, 8) | (unique, 0x1000043d, 8), (const, 0x44, 8) | exact |
| 188 | 0x800460 | (unique, 0x10000309, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000309, 4) | (ram, 0xcdc558, 4) | inferred |
| 189 | 0x800460 | (unique, 0x1000043d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000043d, 8) | (register, 0x4040, 8) | inferred |
| 190 | 0x800460 | (unique, 0xc000, 8) = cast((unique, 0x10000445, 8)) | (unique, 0xc000, 8) | (unique, 0x10000445, 8) | inferred |
| 191 | 0x800468 | *((unique, 0x1000044d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044d, 8), (register, 0x5000, 4) | exact |
| 192 | 0x800468 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bb, 4) | inferred |
| 193 | 0x800468 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 194 | 0x800468 | (unique, 0x1000044d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000044d, 8) | (unique, 0xc000, 8) | inferred |
| 195 | 0x80046c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x80046c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 197 | 0x800470 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 198 | 0x800474 | (unique, 0x10000455, 4) = (const, 0x10a, 4)((unique, 0x10000309, 4)) | (unique, 0x10000455, 4) | (const, 0x10a, 4), (unique, 0x10000309, 4) | inferred |
| 199 | 0x800474 | (register, 0x5020, 4) = cast((unique, 0x10000455, 4)) | (register, 0x5020, 4) | (unique, 0x10000455, 4) | inferred |
| 200 | 0x800478 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 201 | 0x80047c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 202 | 0x800480 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 203 | 0x800484 | *((unique, 0x10000459, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (register, 0x5000, 4) | exact |
| 204 | 0x800484 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 205 | 0x800484 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 206 | 0x800484 | (unique, 0x10000459, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000459, 8) | (unique, 0xc000, 8) | inferred |
| 207 | 0x800488 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 208 | 0x800488 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 209 | 0x8004a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 210 | 0x8004a4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 211 | 0x8004a4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x800294\n0x8002f0"]
    BB1["Block 1\n0x8002f4\n0x800300"]
    BB2["Block 2\n0x800304\n0x80030c"]
    BB3["Block 3\n0x800310\n0x800314"]
    BB4["Block 4\n0x800320\n0x800354"]
    BB5["Block 5\n0x800358\n0x8003e8"]
    BB6["Block 6\n0x8003ec\n0x8003f8"]
    BB7["Block 7\n0x800404\n0x800438"]
    BB8["Block 8\n0x8003fc\n0x800400"]
    BB9["Block 9\n0x80043c\n0x800484"]
    BB10["Block 10\n0x800318\n0x80031c"]
    BB11["Block 11\n0x800488\n0x8004a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800294 | 0x8002f0 | 0 | 1 |
| 1 | 0x8002f4 | 0x800300 | 2 | 2 |
| 2 | 0x800304 | 0x80030c | 1 | 2 |
| 3 | 0x800310 | 0x800314 | 2 | 2 |
| 4 | 0x800320 | 0x800354 | 1 | 2 |
| 5 | 0x800358 | 0x8003e8 | 1 | 1 |
| 6 | 0x8003ec | 0x8003f8 | 2 | 2 |
| 7 | 0x800404 | 0x800438 | 1 | 1 |
| 8 | 0x8003fc | 0x800400 | 1 | 1 |
| 9 | 0x80043c | 0x800484 | 2 | 1 |
| 10 | 0x800318 | 0x80031c | 1 | 1 |
| 11 | 0x800488 | 0x8004a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x800294\n0x8002f3"]
    BB1["Block 1\n0x8002f4\n0x800303"]
    BB2["Block 2\n0x800304\n0x80030f"]
    BB3["Block 3\n0x800310\n0x800317"]
    BB4["Block 4\n0x800318\n0x80031f"]
    BB5["Block 5\n0x800320\n0x800357"]
    BB6["Block 6\n0x800358\n0x8003eb"]
    BB7["Block 7\n0x8003ec\n0x8003fb"]
    BB8["Block 8\n0x8003fc\n0x800403"]
    BB9["Block 9\n0x800404\n0x80043b"]
    BB10["Block 10\n0x80043c\n0x800487"]
    BB11["Block 11\n0x800488\n0x8004a7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x800294 | 0x8002f3 | 24 |
| 1 | 0x8002f4 | 0x800303 | 4 |
| 2 | 0x800304 | 0x80030f | 3 |
| 3 | 0x800310 | 0x800317 | 2 |
| 4 | 0x800318 | 0x80031f | 2 |
| 5 | 0x800320 | 0x800357 | 14 |
| 6 | 0x800358 | 0x8003eb | 37 |
| 7 | 0x8003ec | 0x8003fb | 4 |
| 8 | 0x8003fc | 0x800403 | 2 |
| 9 | 0x800404 | 0x80043b | 14 |
| 10 | 0x80043c | 0x800487 | 19 |
| 11 | 0x800488 | 0x8004a7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 3 | 10 |
| 3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntShotOwner | CEntity * |
| parameter | vecInitialPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | eShotType | eWeaponType |
| parameter | vecTargetPosition | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0x10000345, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000385, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100003bd, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000435, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000044d, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x10000459, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddShot["AddShot"]
    AddShot_caller["AddShot"]
    AddShot_caller --> AddShot
    GetWeaponInfo_callee["GetWeaponInfo"]
    AddShot -->|"call"| GetWeaponInfo_callee
    rand_callee["rand"]
    AddShot -->|"call"| rand_callee
    rand_callee["rand"]
    AddShot -->|"call"| rand_callee
    rand_callee["rand"]
    AddShot -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    AddShot -->|"call"| Normalise_callee
    rand_callee["rand"]
    AddShot -->|"call"| rand_callee
    None_callee[""]
    AddShot -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddShot` | `CShotInfo` | `0x32a560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x8002dc` | No | Yes | GetWeaponInfo |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x800358` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x800398` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x8003c4` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x8003f0` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x800404` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x800474` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946360` | — | — | DATA | No | Yes |
| `0x32a56c` | CShotInfo::AddShot | CShotInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a80` | — | — | INDIRECTION | No | Yes |
| `0x90fe28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CShotInfo::AddShot | CShotInfo | WRITE | Yes | Yes |

## Class Context: `CShotInfo`

```mermaid
classDiagram
    class CShotInfo {
        eWeaponType m_eShotType
        CVector m_vecShotPosition
        CVector m_vecShotVelocity
        float m_fShotRadius
        CEntity * m_pEntShotOwner
        Initialise()
        GetPositionOfPossibleFlame()
        AddShot()
        Update()
        Shutdown()
    }
    note "No inheritance relations found"
```

