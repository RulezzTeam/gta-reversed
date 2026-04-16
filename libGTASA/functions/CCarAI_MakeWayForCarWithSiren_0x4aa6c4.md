# Function: `MakeWayForCarWithSiren`

> **Qualified Name:** `CCarAI::MakeWayForCarWithSiren`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa6c4` |
| **Signature** | `void MakeWayForCarWithSiren(CVehicle * pVehicleWithSiren)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x4aa6c4` .. `0x4aa9ef` |

## Function Metadata

**Comment:**

carai.cpp:2158
DWARF DIE: 4d997e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aa6c4
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void MakeWayForCarWithSiren(CVehicle * pVehicleWithSiren)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: byte | byte
 * TYPE: uint8 * | uint8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:2158
   DWARF DIE: 4d997e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarAI::MakeWayForCarWithSiren(CVehicle *pVehicleWithSiren)

{
  CSimpleTransform *pCVar1;
  uint8 *puVar2;
  byte bVar3;
  byte bVar4;
  uint8 uVar5;
  byte bVar6;
  CVehiclePool *pCVar7;
  StorageType *pauVar8;
  int iVar9;
  long lVar10;
  CMatrix *pCVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
                    /* Unresolved local var: float SirenCarForwardY@[???]
                       Unresolved local var: float SirenCarForwardX@[???]
                       Unresolved local var: float SirenCarSpeed@[???]
                       Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float CarSpeedY@[???]
                       Unresolved local var: float CarSpeedX@[???]
                       Unresolved local var: float CarSpeed@[???]
                       Unresolved local var: float DotProd@[???]
                       Unresolved local var: float DotProd2@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar7 = CPools::ms_pVehiclePool;
  fVar15 = (pVehicleWithSiren->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar16 = (pVehicleWithSiren->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar17 = SQRT(fVar16 * fVar16 + fVar15 * fVar15);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  if ((0.1 <= fVar17) && (iVar12 = CPools::ms_pVehiclePool->m_nSize, iVar12 != 0)) {
    fVar15 = fVar15 / fVar17;
    fVar16 = fVar16 / fVar17;
    lVar13 = (long)iVar12;
    lVar14 = lVar13 * 0xc68 + -0x534;
    do {
      lVar13 = lVar13 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (((-1 < (char)pCVar7->m_aFlags[lVar13]) &&
          (pauVar8 = pCVar7->m_aStorage, *pauVar8 + lVar14 != (uint8 *)0x734)) &&
         ((*(int *)(*pauVar8 + lVar14) == 9 || (*(int *)(*pauVar8 + lVar14) == 0)))) {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
        bVar4 = pauVar8[-1][lVar14 + 0x58e];
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
        if (((bVar4 & 0xf0) == 0x10) && (pauVar8[-1][lVar14 + 0xb44] == '\x01')) {
                    /* Begin: inline bool GetIsLawEnforcer(CVehicle * this) */
          if ((*(ulong *)(pauVar8[-1] + lVar14 + 0xa9c) & 1) == 0) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            if ((((*(long *)(pauVar8[-1] + lVar14 + 0xad4) == 0) ||
                 (*(char *)(*(long *)(pauVar8[-1] + lVar14 + 0xad4) + 0x548) == '\x01')) &&
                ((long)pauVar8 + (lVar14 - (long)pVehicleWithSiren) != 0x734)) &&
               (((*(ulong *)(pauVar8[-1] + lVar14 + 0xa9c) & 0x8000000000006) == 0 &&
                (*(char *)((long)&CModelInfo::ms_modelInfoPtrs
                                  [*(short *)(pauVar8[-1] + lVar14 + 0x566)][1].m_pColModel + 5) !=
                 '\x05')))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar11 = (pVehicleWithSiren->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              lVar10 = *(long *)(pauVar8[-1] + lVar14 + 0x54c);
              pCVar1 = &(pVehicleWithSiren->super_CPhysical).super_CEntity.super_CPlaceable.
                        m_transform;
              if (pCVar11 != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&pCVar11->tx;
              }
              puVar2 = pauVar8[-1] + lVar14 + 0x53c;
              if (lVar10 != 0) {
                puVar2 = (uint8 *)(lVar10 + 0x30);
              }
              if (ABS((pCVar1->m_translate).super_RwV3d.z - *(float *)(puVar2 + 8)) < 5.0) {
                fVar19 = *(float *)(puVar2 + 4) - (pCVar1->m_translate).super_RwV3d.y;
                fVar18 = *(float *)puVar2 - (pCVar1->m_translate).super_RwV3d.x;
                fVar22 = SQRT(fVar19 * fVar19 + fVar18 * fVar18);
                if (fVar22 < fVar17 * 45.0 + 40.0) {
                  fVar21 = *(float *)(pauVar8[-1] + lVar14 + 0x5a0);
                  fVar20 = *(float *)(pauVar8[-1] + lVar14 + 0x59c);
                  if (0.05 < SQRT(fVar21 * fVar21 + fVar20 * fVar20)) {
                    if ((fVar16 * fVar19 + fVar18 * fVar15) / fVar22 <= 0.8) {
                      if (fVar19 * fVar21 + fVar20 * fVar18 < 0.0) {
                        uVar5 = pauVar8[-1][lVar14 + 0xa1f];
                        if ((uVar5 != '\x01') && (uVar5 != '\x18')) {
                          pauVar8[-1][lVar14 + 0xa1f] = '\x01';
                          iVar9 = CTimer::m_snTimeInMilliseconds + 2000;
LAB_004aa964:
                          *(int *)(pauVar8[-1] + lVar14 + 0xa20) = iVar9;
                        }
                      }
                    }
                    else {
                      fVar22 = fVar16 * *(float *)(lVar10 + 0x14) +
                               *(float *)(lVar10 + 0x10) * fVar15;
                      if ((0.7 < fVar22) || (fVar22 < -0.9)) {
                        if ((pauVar8[-1][lVar14 + 0xa1f] & 0xfe) != 0x14) {
                          bVar6 = 0x14;
                          bVar3 = 0x15;
                          if (fVar16 * fVar18 - fVar15 * fVar19 <= 0.0) {
                            bVar3 = 0x14;
                            bVar6 = 0x15;
                          }
                          if (0.0 <= fVar22) {
                            bVar3 = bVar6;
                          }
                          if (bVar3 == 0x15) {
                            bVar3 = 1;
                          }
                          pauVar8[-1][lVar14 + 0xa1f] = bVar3;
                          *(uint32 *)(pauVar8[-1] + lVar14 + 0xa20) =
                               CTimer::m_snTimeInMilliseconds + 0x9c4;
                        }
                        if ((bVar4 & 0xf8) != 0x60) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
                          pauVar8[-1][lVar14 + 0x58e] = bVar4 & 7 | 0x18;
                        }
                      }
                      else if (fVar19 * fVar21 + fVar20 * fVar18 < 0.0) {
                        uVar5 = pauVar8[-1][lVar14 + 0xa1f];
                        if ((uVar5 != '\x01') && (uVar5 != '\x18')) {
                          pauVar8[-1][lVar14 + 0xa1f] = '\x01';
                          iVar9 = CTimer::m_snTimeInMilliseconds + 4000;
                          goto LAB_004aa964;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar12 = iVar12 + -1;
      lVar14 = lVar14 + -0xc68;
    } while (iVar12 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aa6c4` | **COPY** | `(unique, 0x10000557, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4aa6c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 2 | `0x4aa6c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x4aa6c8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4aa6c8` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4aa6c8` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4aa6c8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4aa6c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000175, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4aa6c8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000018d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4aa6c8` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4aa6c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4aa6d4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 12 | `0x4aa6d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 13 | `0x4aa6d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x4aa6dc` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 15 | `0x4aa6e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 16 | `0x4aa6e4` | **CBRANCH** | `` | `(ram, 0x4aa9e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4aa6f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4aa6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4aa6f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x4aa6f8` | **CBRANCH** | `` | `(ram, 0x4aa9e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4aa72c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 22 | `0x4aa730` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point division |
| 23 | `0x4aa73c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x42340000, 4)` | Floating-point multiplication |
| 24 | `0x4aa73c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x42200000, 4)` | Floating-point addition |
| 25 | `0x4aa748` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4aa754` | **INT_ADD** | `(register, 0x4088, 8)` | `(unique, 0x10000125, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 27 | `0x4aa758` | **INT_MULT** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xc68, 8)` | Integer multiplication |
| 28 | `0x4aa75c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4aa75c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4aa75c` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4aa75c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000507, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4aa774` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xfffffffffffffacc, 8)` | Integer addition |
| 33 | `0x4aa77c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4aa77c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4aa77c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4aa77c` | **MULTIEQUAL** | `(unique, 0x10000125, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4aa77c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4aa77c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4aa77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000557, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4aa780` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4aa780` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x4aa784` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000584, 1)` | Signed integer less-than (<) |
| 43 | `0x4aa784` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4aa784` | **CAST** | `(unique, 0x10000584, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 45 | `0x4aa788` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 46 | `0x4aa788` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4aa78c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4aa78c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000024d, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4aa790` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x734, 8)` | Integer inequality comparison (!=) |
| 50 | `0x4aa794` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4aa798` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000585, 8)` | Load value from memory address |
| 52 | `0x4aa798` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4aa798` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025d, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4aa798` | **CAST** | `(unique, 0x10000585, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 55 | `0x4aa79c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 56 | `0x4aa7a0` | **CBRANCH** | `` | `(ram, 0x4aa7a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4aa7a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x4aa7a4` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4aa7ac` | **INT_ADD** | `(unique, 0x1000027d, 8)` | `(register, 0x4090, 8), (const, 0x58e, 8)` | Integer addition |
| 60 | `0x4aa7ac` | **PTRADD** | `(unique, 0x10000285, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4aa7ac` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4aa7ac` | **PTRADD** | `(register, 0x4018, 8)` | `(unique, 0x1000028d, 8), (unique, 0x1000027d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4aa7b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 64 | `0x4aa7b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 65 | `0x4aa7b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 66 | `0x4aa7bc` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4aa7c0` | **INT_ADD** | `(unique, 0x1000029d, 8)` | `(register, 0x4090, 8), (const, 0xb44, 8)` | Integer addition |
| 68 | `0x4aa7c0` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4aa7c0` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4aa7c0` | **PTRADD** | `(register, 0x4028, 8)` | `(unique, 0x100002ad, 8), (unique, 0x1000029d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4aa7c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 72 | `0x4aa7c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 73 | `0x4aa7cc` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4aa7d4` | **INT_ADD** | `(unique, 0x100002cd, 8)` | `(register, 0x4090, 8), (const, 0xa9c, 8)` | Integer addition |
| 75 | `0x4aa7d4` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4aa7d4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4aa7d4` | **PTRADD** | `(register, 0x4028, 8)` | `(unique, 0x100002dd, 8), (unique, 0x100002cd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4aa7d8` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058d, 8)` | Load value from memory address |
| 79 | `0x4aa7d8` | **CAST** | `(unique, 0x1000058d, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 80 | `0x4aa7dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x4aa7dc` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4aa7dc` | **INT_AND** | `(unique, 0x1000003f, 8)` | `(register, 0x4028, 8), (const, 0x1, 8)` | Bitwise AND |
| 83 | `0x4aa7e0` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(register, 0x4090, 8), (const, 0xad4, 8)` | Integer addition |
| 84 | `0x4aa7e0` | **PTRADD** | `(unique, 0x100002f5, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4aa7e0` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4aa7e0` | **PTRADD** | `(register, 0x4030, 8)` | `(unique, 0x100002fd, 8), (unique, 0x100002ed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4aa7e4` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0x10000595, 8)` | Load value from memory address |
| 88 | `0x4aa7e4` | **CAST** | `(unique, 0x10000595, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 89 | `0x4aa7ec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005a5, 8), (unique, 0x1000030d, 8)` | Integer addition |
| 90 | `0x4aa7ec` | **INT_SUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4090, 8), (unique, 0x1000059d, 8)` | Integer subtraction |
| 91 | `0x4aa7ec` | **CAST** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x4aa7ec` | **CAST** | `(unique, 0x100005a5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 93 | `0x4aa7f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x4aa7f0` | **CBRANCH** | `` | `(ram, 0x4aa800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4aa7f4` | **INT_ADD** | `(unique, 0x100005ad, 8)` | `(register, 0x4038, 8), (const, 0x548, 8)` | Integer addition |
| 96 | `0x4aa7f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x4aa7f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ad, 8)` | Type cast without changing bit representation |
| 98 | `0x4aa7f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 99 | `0x4aa7fc` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4aa800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x734, 8)` | Integer inequality comparison (!=) |
| 101 | `0x4aa804` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4aa808` | **INT_AND** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x8000000000006, 8)` | Bitwise AND |
| 103 | `0x4aa80c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 104 | `0x4aa80c` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4aa814` | **INT_ADD** | `(unique, 0x1000032d, 8)` | `(register, 0x4090, 8), (const, 0x566, 8)` | Integer addition |
| 106 | `0x4aa814` | **PTRADD** | `(unique, 0x10000335, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4aa814` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4aa814` | **PTRADD** | `(register, 0x4030, 8)` | `(unique, 0x1000033d, 8), (unique, 0x1000032d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4aa818` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100005b5, 8)` | Load value from memory address |
| 110 | `0x4aa818` | **INT_SEXT** | `(register, 0x4030, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x4aa818` | **CAST** | `(unique, 0x100005b5, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 112 | `0x4aa81c` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x4aa81c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4aa81c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016d, 8), (register, 0x4030, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4aa820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x4aa820` | **PTRADD** | `(unique, 0x1000034d, 8)` | `(register, 0x4030, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4aa820` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4aa820` | **INT_ADD** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005bd, 8), (const, 0x5, 8)` | Integer addition |
| 119 | `0x4aa820` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 120 | `0x4aa820` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c5, 8)` | Type cast without changing bit representation |
| 121 | `0x4aa824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 122 | `0x4aa828` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4aa82c` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x4aa82c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4aa82c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4aa82c` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4aa82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000517, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4aa830` | **INT_ADD** | `(unique, 0x10000375, 8)` | `(register, 0x4090, 8), (const, 0x54c, 8)` | Integer addition |
| 129 | `0x4aa830` | **PTRADD** | `(unique, 0x1000037d, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4aa830` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4aa830` | **PTRADD** | `(register, 0x4038, 8)` | `(unique, 0x10000385, 8), (unique, 0x10000375, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4aa834` | **INT_ADD** | `(unique, 0x10000395, 8)` | `(register, 0x4090, 8), (const, 0x53c, 8)` | Integer addition |
| 133 | `0x4aa834` | **PTRADD** | `(unique, 0x1000039d, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4aa834` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4aa834` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100003a5, 8), (unique, 0x10000395, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4aa838` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8)` | Load value from memory address |
| 137 | `0x4aa838` | **CAST** | `(unique, 0x100005cd, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 138 | `0x4aa83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4aa840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x4aa844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4aa844` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000056f, 8), (unique, 0x10000577, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4aa844` | **COPY** | `(unique, 0x1000056f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 143 | `0x4aa844` | **COPY** | `(unique, 0x10000577, 8)` | `(unique, 0x100005d5, 8)` | Direct copy/assignment of a value |
| 144 | `0x4aa844` | **CAST** | `(unique, 0x100005d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 145 | `0x4aa848` | **INT_ADD** | `(unique, 0x100005dd, 8)` | `(register, 0x4028, 8), (const, 0x30, 8)` | Integer addition |
| 146 | `0x4aa848` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005dd, 8)` | Type cast without changing bit representation |
| 147 | `0x4aa84c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x4aa850` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x4aa850` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000055f, 8), (unique, 0x10000567, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4aa850` | **COPY** | `(unique, 0x1000055f, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 151 | `0x4aa850` | **COPY** | `(unique, 0x10000567, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 152 | `0x4aa854` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x4aa854` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4aa854` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4aa854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4aa858` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e5, 8)` | Load value from memory address |
| 157 | `0x4aa858` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4aa858` | **CAST** | `(unique, 0x100005e5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 159 | `0x4aa85c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 160 | `0x4aa860` | **FLOAT_ABS** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point absolute value |
| 161 | `0x4aa864` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 162 | `0x4aa868` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4aa86c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8)` | Load value from memory address |
| 164 | `0x4aa86c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f5, 8)` | Load value from memory address |
| 165 | `0x4aa86c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4aa86c` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 167 | `0x4aa86c` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 168 | `0x4aa870` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 169 | `0x4aa870` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 170 | `0x4aa870` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4aa870` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4aa870` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4aa870` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4aa870` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4aa870` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4aa874` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 177 | `0x4aa878` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 178 | `0x4aa87c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 179 | `0x4aa880` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 180 | `0x4aa880` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x4aa884` | **FLOAT_SQRT** | `(register, 0x5280, 4)` | `(register, 0x5240, 4)` | Floating-point square root |
| 182 | `0x4aa888` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5280, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 183 | `0x4aa88c` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 184 | `0x4aa894` | **INT_ADD** | `(unique, 0x100003ed, 8)` | `(register, 0x4090, 8), (const, 0x59c, 8)` | Integer addition |
| 185 | `0x4aa894` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x4aa894` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4aa894` | **PTRADD** | `(register, 0x4038, 8)` | `(unique, 0x100003fd, 8), (unique, 0x100003ed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4aa898` | **INT_ADD** | `(unique, 0x1000040d, 8)` | `(register, 0x4090, 8), (const, 0x5a0, 8)` | Integer addition |
| 189 | `0x4aa898` | **PTRADD** | `(unique, 0x10000415, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4aa898` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4aa898` | **PTRADD** | `(register, 0x4030, 8)` | `(unique, 0x1000041d, 8), (unique, 0x1000040d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x4aa89c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fd, 8)` | Load value from memory address |
| 193 | `0x4aa89c` | **CAST** | `(unique, 0x100005fd, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 194 | `0x4aa8a0` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000605, 8)` | Load value from memory address |
| 195 | `0x4aa8a0` | **CAST** | `(unique, 0x10000605, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 196 | `0x4aa8a4` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 197 | `0x4aa8a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 198 | `0x4aa8a8` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x4aa8ac` | **FLOAT_SQRT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4)` | Floating-point square root |
| 200 | `0x4aa8b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x52a0, 4)` | Floating-point less-than |
| 201 | `0x4aa8b4` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x4aa8b8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 203 | `0x4aa8bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 204 | `0x4aa8bc` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 205 | `0x4aa8c0` | **FLOAT_DIV** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (register, 0x5280, 4)` | Floating-point division |
| 206 | `0x4aa8c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5280, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| 207 | `0x4aa8c8` | **CBRANCH** | `` | `(ram, 0x4aa928, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4aa8cc` | **INT_ADD** | `(unique, 0x1000060d, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Integer addition |
| 209 | `0x4aa8cc` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 210 | `0x4aa8cc` | **INT_ADD** | `(unique, 0x10000615, 8)` | `(register, 0x4028, 8), (const, 0x14, 8)` | Integer addition |
| 211 | `0x4aa8cc` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 212 | `0x4aa8cc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000060d, 8)` | Type cast without changing bit representation |
| 213 | `0x4aa8cc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000615, 8)` | Type cast without changing bit representation |
| 214 | `0x4aa8d0` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 215 | `0x4aa8d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 216 | `0x4aa8d4` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 217 | `0x4aa8dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f333333, 4), (register, 0x5280, 4)` | Floating-point less-than |
| 218 | `0x4aa8dc` | **CBRANCH** | `` | `(ram, 0x4aa970, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 219 | `0x4aa8e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5280, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| 220 | `0x4aa8e4` | **CBRANCH** | `` | `(ram, 0x4aa970, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 221 | `0x4aa8e8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 222 | `0x4aa8ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 223 | `0x4aa8ec` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x4aa8f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than |
| 225 | `0x4aa8f4` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4aa8fc` | **INT_ADD** | `(unique, 0x10000435, 8)` | `(register, 0x4090, 8), (const, 0xa1f, 8)` | Integer addition |
| 227 | `0x4aa8fc` | **PTRADD** | `(unique, 0x1000043d, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x4aa8fc` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4aa8fc` | **PTRADD** | `(register, 0x4018, 8)` | `(unique, 0x10000445, 8), (unique, 0x10000435, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4aa900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 231 | `0x4aa904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 232 | `0x4aa908` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4aa90c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| 234 | `0x4aa910` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4aa914` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1)` | Store value to memory address |
| 236 | `0x4aa914` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4aa914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4aa920` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa0, 4)` | Integer addition |
| 239 | `0x4aa924` | **BRANCH** | `` | `(ram, 0x4aa964, 1)` | Unconditional jump to target address |
| 240 | `0x4aa928` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 241 | `0x4aa92c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 242 | `0x4aa92c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x4aa930` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than |
| 244 | `0x4aa934` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 245 | `0x4aa93c` | **INT_ADD** | `(unique, 0x10000465, 8)` | `(register, 0x4090, 8), (const, 0xa1f, 8)` | Integer addition |
| 246 | `0x4aa93c` | **PTRADD** | `(unique, 0x1000046d, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x4aa93c` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4aa93c` | **PTRADD** | `(register, 0x4018, 8)` | `(unique, 0x10000475, 8), (unique, 0x10000465, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x4aa940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 250 | `0x4aa944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 251 | `0x4aa948` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x4aa94c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| 253 | `0x4aa950` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x4aa954` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1)` | Store value to memory address |
| 255 | `0x4aa954` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4aa954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4aa960` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 258 | `0x4aa964` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4aa964` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4aa964` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4aa964` | **INT_ADD** | `(unique, 0x10000485, 8)` | `(register, 0x4090, 8), (const, 0xa20, 8)` | Integer addition |
| 262 | `0x4aa964` | **PTRADD** | `(unique, 0x1000048d, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x4aa964` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4aa964` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x10000495, 8), (unique, 0x10000485, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x4aa968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061d, 8), (register, 0x4018, 4)` | Store value to memory address |
| 266 | `0x4aa968` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4aa968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4aa968` | **CAST** | `(unique, 0x1000061d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 269 | `0x4aa96c` | **BRANCH** | `` | `(ram, 0x4aa9d8, 1)` | Unconditional jump to target address |
| 270 | `0x4aa974` | **INT_ADD** | `(unique, 0x100004b5, 8)` | `(register, 0x4090, 8), (const, 0xa1f, 8)` | Integer addition |
| 271 | `0x4aa974` | **PTRADD** | `(unique, 0x100004bd, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4aa974` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4aa974` | **PTRADD** | `(register, 0x4028, 8)` | `(unique, 0x100004c5, 8), (unique, 0x100004b5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x4aa978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 275 | `0x4aa97c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 276 | `0x4aa980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 277 | `0x4aa984` | **CBRANCH** | `` | `(ram, 0x4aa9c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x4aa988` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 279 | `0x4aa98c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 280 | `0x4aa98c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 281 | `0x4aa994` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 282 | `0x4aa994` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 283 | `0x4aa994` | **COPY** | `(register, 0x4070, 1)` | `(const, 0x15, 1)` | Direct copy/assignment of a value |
| 284 | `0x4aa994` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| 285 | `0x4aa994` | **COPY** | `(unique, 0x10000581, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 286 | `0x4aa994` | **COPY** | `(unique, 0x10000583, 1)` | `(register, 0x4070, 1)` | Direct copy/assignment of a value |
| 287 | `0x4aa998` | **MULTIEQUAL** | `(unique, 0x10000134, 1)` | `(unique, 0x10000581, 1), (unique, 0x10000582, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4aa998` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000583, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4aa998` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| 290 | `0x4aa998` | **COPY** | `(unique, 0x10000582, 1)` | `(register, 0x4070, 1)` | Direct copy/assignment of a value |
| 291 | `0x4aa99c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 292 | `0x4aa9a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 293 | `0x4aa9a0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000057f, 1), (unique, 0x10000580, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4aa9a0` | **COPY** | `(unique, 0x1000057f, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 295 | `0x4aa9a0` | **COPY** | `(unique, 0x10000580, 1)` | `(unique, 0x10000134, 1)` | Direct copy/assignment of a value |
| 296 | `0x4aa9a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| 297 | `0x4aa9a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x4aa9a8` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 299 | `0x4aa9a8` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x3b200, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4aa9ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 301 | `0x4aa9ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4aa9ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4aa9b4` | **INT_ADD** | `(unique, 0x100004d5, 8)` | `(register, 0x4090, 8), (const, 0xa20, 8)` | Integer addition |
| 304 | `0x4aa9b4` | **PTRADD** | `(unique, 0x100004dd, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x4aa9b4` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4aa9b4` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x100004e5, 8), (unique, 0x100004d5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4aa9b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c4, 4)` | Integer addition |
| 308 | `0x4aa9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000625, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 309 | `0x4aa9bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4aa9bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4aa9bc` | **CAST** | `(unique, 0x10000625, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 312 | `0x4aa9c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 313 | `0x4aa9c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4aa9c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4aa9c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| 316 | `0x4aa9c8` | **CBRANCH** | `` | `(ram, 0x4aa9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x4aa9d0` | **INT_AND** | `(unique, 0x1000012e, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 318 | `0x4aa9d0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000012e, 1), (const, 0x18, 1)` | Bitwise OR |
| 319 | `0x4aa9d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 320 | `0x4aa9d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4aa9d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4aa9d8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x4aa9d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4aa9dc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 325 | `0x4aa9e0` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 326 | `0x4aa9e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x4aa9e4` | **CBRANCH** | `` | `(ram, 0x4aa77c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 328 | `0x4aa9e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4aa9e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4aa9ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 331 | `0x4aa9ec` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 332 | `0x4aa9ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_DIV | Floating-point division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicleWithSiren | (register, 0x4000, 8) | ? | — | 1772 | 1912 | 140 |
| fVar19 | (register, 0x5220, 4) | ? | — | 436 | 826 | 390 |
| fVar18 | (register, 0x5200, 4) | ? | — | 441 | 831 | 390 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 29 | 1537 | 1508 |
| fVar16 | (register, 0x5020, 4) | ? | — | 95 | 716 | 621 |
| fVar16 | (register, 0x5020, 4) | ? | — | 10 | 95 | 85 |
| fVar22 | (register, 0x5280, 4) | ? | — | 453 | 1569 | 1116 |
| fVar22 | (register, 0x5280, 4) | ? | — | 565 | 1648 | 1083 |
| fVar21 | (register, 0x5260, 4) | ? | — | 482 | 826 | 344 |
| fVar20 | (register, 0x5240, 4) | ? | — | 488 | 831 | 343 |
| pCVar11 | (register, 0x4030, 8) | ? | — | 329 | 1785 | 1456 |
| lVar10 | (register, 0x4028, 8) | ? | — | 333 | 553 | 220 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 667 | 1617 | 950 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 897 | 1617 | 720 |
| iVar9 | (register, 0x4018, 4) | ? | — | 674 | 1617 | 943 |
| pauVar8 | (register, 0x4010, 8) | ? | — | 156 | 1913 | 1757 |
| fVar15 | (register, 0x5000, 4) | ? | — | 90 | 711 | 621 |
| fVar15 | (register, 0x5000, 4) | ? | — | 4 | 90 | 86 |
| lVar14 | (register, 0x4090, 8) | ? | — | 679 | 1880 | 1201 |
| lVar14 | (register, 0x4090, 8) | ? | — | 140 | 1380 | 1240 |
| lVar14 | (register, 0x4090, 8) | ? | — | 679 | 1380 | 701 |
| lVar13 | (unique, 0x10000125, 8) | ? | — | 121 | 1665 | 1544 |
| lVar13 | (register, 0x4088, 8) | ? | — | 121 | 1665 | 1544 |
| lVar13 | (register, 0x4090, 8) | ? | — | 118 | 1665 | 1547 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 54 | 1541 | 1487 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 677 | 1541 | 864 |
| iVar12 | (register, 0x4048, 4) | ? | — | 677 | 1541 | 864 |
| bVar3 | (unique, 0x3b200, 1) | ? | — | 772 | 1739 | 967 |
| bVar3 | (unique, 0x3b200, 1) | ? | — | 1745 | 1903 | 158 |
| bVar3 | (unique, 0x3b200, 1) | ? | — | 1745 | 1746 | 1 |
| bVar3 | (unique, 0x3c500, 1) | ? | — | 785 | 1737 | 952 |
| bVar3 | (unique, 0x3c500, 1) | ? | — | 1736 | 1737 | 1 |
| bVar3 | (unique, 0x1000057f, 1) | ? | — | 1739 | 1903 | 164 |
| bVar3 | (unique, 0x10000580, 1) | ? | — | 1739 | 1904 | 165 |
| bVar3 | (unique, 0x10000583, 1) | ? | — | 1745 | 1907 | 162 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1117 | 1922 | 805 |
| puVar2 | (unique, 0x1000055f, 8) | ? | — | 1117 | 1899 | 782 |
| puVar2 | (unique, 0x10000567, 8) | ? | — | 1117 | 1900 | 783 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1119 | 1791 | 672 |
| pCVar1 | (unique, 0x1000056f, 8) | ? | — | 1119 | 1901 | 782 |
| pCVar1 | (unique, 0x10000577, 8) | ? | — | 1119 | 1902 | 783 |
| pCVar7 | (unique, 0x10000557, 8) | ? | — | 1780 | 1898 | 118 |
| bVar6 | (unique, 0x10000134, 1) | ? | — | 1742 | 1904 | 162 |
| bVar6 | (unique, 0x10000581, 1) | ? | — | 1742 | 1905 | 163 |
| bVar6 | (unique, 0x10000582, 1) | ? | — | 1742 | 1906 | 164 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 857 | 875 | 18 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 627 | 645 | 18 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 203 | 1686 | 1483 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicleWithSiren | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x4018, 4) | 0x4aa964 | STORE@0x4aa968 |
| lVar14 | (register, 0x4090, 8) | 0x4aa77c | PTRADD@0x4aa78c, PTRADD@0x4aa798, INT_ADD@0x4aa7ac, INT_ADD@0x4aa7c0, INT_ADD@0x4aa7d4,... |
| lVar13 | (unique, 0x10000125, 8) | 0x4aa77c | INT_ADD@0x4aa754 |
| iVar12 | (register, 0x4048, 4) | 0x4aa77c | INT_ADD@0x4aa9dc |
| bVar3 | (unique, 0x3b200, 1) | 0x4aa9a0 | INT_EQUAL@0x4aa9a4, MULTIEQUAL@0x4aa9a8 |
| bVar3 | (unique, 0x3b200, 1) | 0x4aa998 | COPY@0x4aa9a0 |
| bVar3 | (unique, 0x3c500, 1) | 0x4aa9a8 | STORE@0x4aa9ac |
| puVar2 | (unique, 0x3b500, 8) | 0x4aa850 | PTRADD@0x4aa858, CAST@0x4aa86c, PTRADD@0x4aa86c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4aa844 | PTRSUB@0x4aa854, PTRSUB@0x4aa870, PTRSUB@0x4aa870 |
| bVar6 | (unique, 0x10000134, 1) | 0x4aa998 | COPY@0x4aa9a0 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 181

## Decompiler AST

Nodes: 713 | Edges: 712

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aa6c4 | — |
| block_1 | BlockNode | B1 | 0x4aa6e8 | — |
| block_2 | BlockNode | B2 | 0x4aa6fc | — |
| block_3 | BlockNode | B3 | 0x4aa77c | — |
| block_4 | BlockNode | B4 | 0x4aa788 | — |
| block_5 | BlockNode | B5 | 0x4aa798 | — |
| block_6 | BlockNode | B6 | 0x4aa7a4 | — |
| block_7 | BlockNode | B7 | 0x4aa7a8 | — |
| block_8 | BlockNode | B8 | 0x4aa7c0 | — |
| block_9 | BlockNode | B9 | 0x4aa7d0 | — |
| block_10 | BlockNode | B10 | 0x4aa7e0 | — |
| block_11 | BlockNode | B11 | 0x4aa7f4 | — |
| block_12 | BlockNode | B12 | 0x4aa800 | — |
| block_13 | BlockNode | B13 | 0x4aa808 | — |
| block_14 | BlockNode | B14 | 0x4aa810 | — |
| block_15 | BlockNode | B15 | 0x4aa82c | — |
| block_16 | BlockNode | B16 | 0x4aa844 | — |
| block_17 | BlockNode | B17 | 0x4aa844 | — |
| block_18 | BlockNode | B18 | 0x4aa850 | — |
| block_19 | BlockNode | B19 | 0x4aa850 | — |
| block_20 | BlockNode | B20 | 0x4aa86c | — |
| block_21 | BlockNode | B21 | 0x4aa890 | — |
| block_22 | BlockNode | B22 | 0x4aa8b8 | — |
| block_23 | BlockNode | B23 | 0x4aa928 | — |
| block_24 | BlockNode | B24 | 0x4aa938 | — |
| block_25 | BlockNode | B25 | 0x4aa94c | — |
| block_26 | BlockNode | B26 | 0x4aa954 | — |
| block_27 | BlockNode | B27 | 0x4aa8cc | — |
| block_28 | BlockNode | B28 | 0x4aa8e0 | — |
| block_29 | BlockNode | B29 | 0x4aa8e8 | — |
| block_30 | BlockNode | B30 | 0x4aa8f8 | — |
| block_31 | BlockNode | B31 | 0x4aa90c | — |
| block_32 | BlockNode | B32 | 0x4aa914 | — |
| block_33 | BlockNode | B33 | 0x4aa964 | — |
| block_34 | BlockNode | B34 | 0x4aa970 | — |
| block_35 | BlockNode | B35 | 0x4aa988 | — |
| block_36 | BlockNode | B36 | 0x4aa994 | — |
| block_37 | BlockNode | B37 | 0x4aa998 | — |
| block_38 | BlockNode | B38 | 0x4aa9a0 | — |
| block_39 | BlockNode | B39 | 0x4aa9a0 | — |
| block_40 | BlockNode | B40 | 0x4aa9a8 | — |
| block_41 | BlockNode | B41 | 0x4aa9a8 | — |
| block_42 | BlockNode | B42 | 0x4aa9c0 | — |
| block_43 | BlockNode | B43 | 0x4aa9cc | — |
| block_44 | BlockNode | B44 | 0x4aa9d8 | — |
| block_45 | BlockNode | B45 | 0x4aa9e8 | — |
| stmt_0 | StmtNode | assignment | 0x4aa6c4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000557, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4aa6c8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4aa6c8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aa6c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4aa6c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000185, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4aa6c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4aa6c8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4aa6c8 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000175, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4aa6c8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000018d, 8), (const, 0x68, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4aa6c8 | 9 |
| expr_19 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4aa6c8 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004f7, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4aa6d4 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4aa6d8 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4aa6d8 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4aa6dc | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4aa6e0 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (const, 0x3dcccccd, 4), (register, 0x50a0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4aa6e4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4aa9e8, 1), (register, 0x100, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4aa6f4 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4aa6f4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4aa6f8 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4aa6f8 | 20 |
| expr_41 | ExprNode | None (ram, 0x4aa9e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4aa72c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4aa730 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4aa73c | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x42340000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4aa73c | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0x42200000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4aa748 | 25 |
| expr_51 | ExprNode | (register, 0x4090, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4aa754 | 26 |
| expr_53 | ExprNode | (register, 0x4088, 8) (unique, 0x10000125, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4aa758 | 27 |
| expr_55 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0xc68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4aa75c | 28 |
| expr_57 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4aa75c | 29 |
| expr_59 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4aa75c | 30 |
| expr_61 | ExprNode | (unique, 0x10000507, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4aa75c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000507, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4aa774 | 32 |
| expr_65 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0xfffffffffffffacc, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4aa77c | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4aa77c | 34 |
| expr_69 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (register, 0x4090, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4aa77c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4aa77c | 36 |
| expr_73 | ExprNode | (unique, 0x10000125, 8) (register, 0x4090, 8), (register, 0x4088, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4aa77c | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4aa77c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4aa77c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000557, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4aa780 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4088, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | load | 0x4aa780 | 41 |
| expr_83 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4aa784 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000584, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x4aa784 | 43 |
| expr_87 | ExprNode | None (ram, 0x4aa9d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4aa784 | 44 |
| expr_89 | ExprNode | (unique, 0x10000584, 1) (unique, 0x4b700, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4aa788 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4aa788 | 46 |
| expr_93 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000557, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4aa78c | 47 |
| expr_95 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4aa78c | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000024d, 8), (register, 0x4090, 8), (const, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x4aa790 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x734, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4aa794 | 50 |
| expr_101 | ExprNode | None (ram, 0x4aa9d8, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x4aa798 | 51 |
| expr_103 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000585, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4aa798 | 52 |
| expr_105 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4aa798 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025d, 8), (register, 0x4090, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x4aa798 | 54 |
| expr_109 | ExprNode | (unique, 0x10000585, 8) (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4aa79c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x9, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4aa7a0 | 56 |
| expr_113 | ExprNode | None (ram, 0x4aa7a8, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4aa7a4 | 57 |
| expr_115 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4aa7a4 | 58 |
| expr_117 | ExprNode | None (ram, 0x4aa9d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4aa7ac | 59 |
| expr_119 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4090, 8), (const, 0x58e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4aa7ac | 60 |
| expr_121 | ExprNode | (unique, 0x10000285, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_122 | StmtNode | assignment | 0x4aa7ac | 61 |
| expr_123 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4aa7ac | 62 |
| expr_125 | ExprNode | (register, 0x4018, 8) (unique, 0x1000028d, 8), (unique, 0x1000027d, 8), (cons... | — | — |
| stmt_126 | StmtNode | load | 0x4aa7b0 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4aa7b4 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4aa7b8 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x4aa7bc | 66 |
| expr_133 | ExprNode | None (ram, 0x4aa9d8, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4aa7c0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4090, 8), (const, 0xb44, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4aa7c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_138 | StmtNode | assignment | 0x4aa7c0 | 69 |
| expr_139 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4aa7c0 | 70 |
| expr_141 | ExprNode | (register, 0x4028, 8) (unique, 0x100002ad, 8), (unique, 0x1000029d, 8), (cons... | — | — |
| stmt_142 | StmtNode | load | 0x4aa7c4 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4aa7c8 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x4aa7cc | 73 |
| expr_147 | ExprNode | None (ram, 0x4aa9d8, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4aa7d4 | 74 |
| expr_149 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4090, 8), (const, 0xa9c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4aa7d4 | 75 |
| expr_151 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_152 | StmtNode | assignment | 0x4aa7d4 | 76 |
| expr_153 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4aa7d4 | 77 |
| expr_155 | ExprNode | (register, 0x4028, 8) (unique, 0x100002dd, 8), (unique, 0x100002cd, 8), (cons... | — | — |
| stmt_156 | StmtNode | load | 0x4aa7d8 | 78 |
| expr_157 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0x1000058d, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4aa7d8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000058d, 8) (register, 0x4028, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4aa7dc | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x4aa7dc | 81 |
| expr_163 | ExprNode | None (ram, 0x4aa9d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4aa7dc | 82 |
| expr_165 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4028, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4aa7e0 | 83 |
| expr_167 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4090, 8), (const, 0xad4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4aa7e0 | 84 |
| expr_169 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_170 | StmtNode | assignment | 0x4aa7e0 | 85 |
| expr_171 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4aa7e0 | 86 |
| expr_173 | ExprNode | (register, 0x4030, 8) (unique, 0x100002fd, 8), (unique, 0x100002ed, 8), (cons... | — | — |
| stmt_174 | StmtNode | load | 0x4aa7e4 | 87 |
| expr_175 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0x10000595, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4aa7e4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000595, 8) (register, 0x4030, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4aa7ec | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005a5, 8), (unique, 0x1000030d, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4aa7ec | 90 |
| expr_181 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4090, 8), (unique, 0x1000059d, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4aa7ec | 91 |
| expr_183 | ExprNode | (unique, 0x1000059d, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4aa7ec | 92 |
| expr_185 | ExprNode | (unique, 0x100005a5, 8) (register, 0x4010, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4aa7f0 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x4aa7f0 | 94 |
| expr_189 | ExprNode | None (ram, 0x4aa800, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4aa7f4 | 95 |
| expr_191 | ExprNode | (unique, 0x100005ad, 8) (register, 0x4038, 8), (const, 0x548, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4aa7f4 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4aa7f4 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005ad, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4aa7f8 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x4aa7fc | 99 |
| expr_199 | ExprNode | None (ram, 0x4aa9d8, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4aa800 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x734, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x4aa804 | 101 |
| expr_203 | ExprNode | None (ram, 0x4aa9d8, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4aa808 | 102 |
| expr_205 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x8000000000006, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4aa80c | 103 |
| expr_207 | ExprNode | (unique, 0x31400, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x4aa80c | 104 |
| expr_209 | ExprNode | None (ram, 0x4aa9d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4aa814 | 105 |
| expr_211 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4090, 8), (const, 0x566, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4aa814 | 106 |
| expr_213 | ExprNode | (unique, 0x10000335, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_214 | StmtNode | assignment | 0x4aa814 | 107 |
| expr_215 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4aa814 | 108 |
| expr_217 | ExprNode | (register, 0x4030, 8) (unique, 0x1000033d, 8), (unique, 0x1000032d, 8), (cons... | — | — |
| stmt_218 | StmtNode | load | 0x4aa818 | 109 |
| expr_219 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100005b5, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4aa818 | 110 |
| expr_221 | ExprNode | (register, 0x4030, 8) (unique, 0x4c100, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x4aa818 | 111 |
| expr_223 | ExprNode | (unique, 0x100005b5, 8) (register, 0x4030, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4aa81c | 112 |
| expr_225 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4aa81c | 113 |
| expr_227 | ExprNode | (unique, 0x1000016d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4aa81c | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016d, 8), (register, 0x4030, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | load | 0x4aa820 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4aa820 | 116 |
| expr_233 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4030, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4aa820 | 117 |
| expr_235 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4aa820 | 118 |
| expr_237 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x100005bd, 8), (const, 0x5, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4aa820 | 119 |
| expr_239 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x10000355, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4aa820 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005c5, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4aa824 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x4aa828 | 122 |
| expr_245 | ExprNode | None (ram, 0x4aa9d8, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | load | 0x4aa82c | 123 |
| expr_247 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4aa82c | 124 |
| expr_249 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4aa82c | 125 |
| expr_251 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4aa82c | 126 |
| expr_253 | ExprNode | (unique, 0x10000517, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4aa82c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000517, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4aa830 | 128 |
| expr_257 | ExprNode | (unique, 0x10000375, 8) (register, 0x4090, 8), (const, 0x54c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4aa830 | 129 |
| expr_259 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_260 | StmtNode | assignment | 0x4aa830 | 130 |
| expr_261 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4aa830 | 131 |
| expr_263 | ExprNode | (register, 0x4038, 8) (unique, 0x10000385, 8), (unique, 0x10000375, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x4aa834 | 132 |
| expr_265 | ExprNode | (unique, 0x10000395, 8) (register, 0x4090, 8), (const, 0x53c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4aa834 | 133 |
| expr_267 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_268 | StmtNode | assignment | 0x4aa834 | 134 |
| expr_269 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4aa834 | 135 |
| expr_271 | ExprNode | (register, 0x4098, 8) (unique, 0x100003a5, 8), (unique, 0x10000395, 8), (cons... | — | — |
| stmt_272 | StmtNode | load | 0x4aa838 | 136 |
| expr_273 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0x100005cd, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4aa838 | 137 |
| expr_275 | ExprNode | (unique, 0x100005cd, 8) (register, 0x4038, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4aa83c | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4aa840 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x4aa844 | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4aa844 | 141 |
| expr_283 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000056f, 8), (unique, 0x10000577, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4aa844 | 142 |
| expr_285 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4aa844 | 143 |
| expr_287 | ExprNode | (unique, 0x10000577, 8) (unique, 0x100005d5, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4aa844 | 144 |
| expr_289 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4aa848 | 145 |
| expr_291 | ExprNode | (unique, 0x100005dd, 8) (register, 0x4028, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4aa848 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005dd, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4aa84c | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x4aa850 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4aa850 | 149 |
| expr_299 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000055f, 8), (unique, 0x10000567, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4aa850 | 150 |
| expr_301 | ExprNode | (unique, 0x1000055f, 8) (register, 0x4098, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4aa850 | 151 |
| expr_303 | ExprNode | (unique, 0x10000567, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x4aa854 | 152 |
| expr_305 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4aa854 | 153 |
| expr_307 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4aa854 | 154 |
| expr_309 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4aa854 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b5, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x4aa858 | 156 |
| expr_313 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x100005e5, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4aa858 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4aa858 | 158 |
| expr_317 | ExprNode | (unique, 0x100005e5, 8) (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4aa85c | 159 |
| expr_319 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4aa860 | 160 |
| expr_321 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4aa864 | 161 |
| expr_323 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (const, 0x40a00000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4aa868 | 162 |
| expr_325 | ExprNode | None (ram, 0x4aa9d8, 1), (register, 0x100, 1) | — | — |
| stmt_326 | StmtNode | load | 0x4aa86c | 163 |
| expr_327 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100005ed, 8) | — | — |
| stmt_328 | StmtNode | load | 0x4aa86c | 164 |
| expr_329 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x100005f5, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4aa86c | 165 |
| expr_331 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4aa86c | 166 |
| expr_333 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x3b500, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4aa86c | 167 |
| expr_335 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4aa870 | 168 |
| expr_337 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1000052f, 8) | — | — |
| stmt_338 | StmtNode | load | 0x4aa870 | 169 |
| expr_339 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4aa870 | 170 |
| expr_341 | ExprNode | (unique, 0x10000205, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4aa870 | 171 |
| expr_343 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4aa870 | 172 |
| expr_345 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4aa870 | 173 |
| expr_347 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4aa870 | 174 |
| expr_349 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4aa870 | 175 |
| expr_351 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003cd, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4aa874 | 176 |
| expr_353 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5260, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4aa878 | 177 |
| expr_355 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5240, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4aa87c | 178 |
| expr_357 | ExprNode | (register, 0x5240, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4aa880 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4aa880 | 180 |
| expr_361 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4aa884 | 181 |
| expr_363 | ExprNode | (register, 0x5280, 4) (register, 0x5240, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4aa888 | 182 |
| expr_365 | ExprNode | (register, 0x100, 1) (register, 0x5280, 4), (register, 0x50a0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x4aa88c | 183 |
| expr_367 | ExprNode | None (ram, 0x4aa9d8, 1), (register, 0x100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x4aa894 | 184 |
| expr_369 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4090, 8), (const, 0x59c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4aa894 | 185 |
| expr_371 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_372 | StmtNode | assignment | 0x4aa894 | 186 |
| expr_373 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4aa894 | 187 |
| expr_375 | ExprNode | (register, 0x4038, 8) (unique, 0x100003fd, 8), (unique, 0x100003ed, 8), (cons... | — | — |
| stmt_376 | StmtNode | assignment | 0x4aa898 | 188 |
| expr_377 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4090, 8), (const, 0x5a0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4aa898 | 189 |
| expr_379 | ExprNode | (unique, 0x10000415, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_380 | StmtNode | assignment | 0x4aa898 | 190 |
| expr_381 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4aa898 | 191 |
| expr_383 | ExprNode | (register, 0x4030, 8) (unique, 0x1000041d, 8), (unique, 0x1000040d, 8), (cons... | — | — |
| stmt_384 | StmtNode | load | 0x4aa89c | 192 |
| expr_385 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x100005fd, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4aa89c | 193 |
| expr_387 | ExprNode | (unique, 0x100005fd, 8) (register, 0x4030, 8) | — | — |
| stmt_388 | StmtNode | load | 0x4aa8a0 | 194 |
| expr_389 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000605, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4aa8a0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000605, 8) (register, 0x4038, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4aa8a4 | 196 |
| expr_393 | ExprNode | (register, 0x52a0, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4aa8a8 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4aa8a8 | 198 |
| expr_397 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4aa8ac | 199 |
| expr_399 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4aa8b4 | 200 |
| expr_401 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d4ccccd, 4), (register, 0x52a0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x4aa8b4 | 201 |
| expr_403 | ExprNode | None (ram, 0x4aa9d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4aa8b8 | 202 |
| expr_405 | ExprNode | (register, 0x52a0, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4aa8bc | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4aa8bc | 204 |
| expr_409 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4aa8c0 | 205 |
| expr_411 | ExprNode | (register, 0x5280, 4) (register, 0x52a0, 4), (register, 0x5280, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4aa8c8 | 206 |
| expr_413 | ExprNode | (unique, 0x2b00, 1) (register, 0x5280, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x4aa8c8 | 207 |
| expr_415 | ExprNode | None (ram, 0x4aa928, 1), (unique, 0x2b00, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4aa8cc | 208 |
| expr_417 | ExprNode | (unique, 0x1000060d, 8) (register, 0x4028, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | load | 0x4aa8cc | 209 |
| expr_419 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4aa8cc | 210 |
| expr_421 | ExprNode | (unique, 0x10000615, 8) (register, 0x4028, 8), (const, 0x14, 8) | — | — |
| stmt_422 | StmtNode | load | 0x4aa8cc | 211 |
| expr_423 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4aa8cc | 212 |
| expr_425 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000060d, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4aa8cc | 213 |
| expr_427 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000615, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4aa8d0 | 214 |
| expr_429 | ExprNode | (register, 0x5280, 4) (register, 0x5020, 4), (register, 0x5280, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4aa8d4 | 215 |
| expr_431 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4aa8d4 | 216 |
| expr_433 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4aa8dc | 217 |
| expr_435 | ExprNode | (unique, 0x2800, 1) (const, 0x3f333333, 4), (register, 0x5280, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x4aa8dc | 218 |
| expr_437 | ExprNode | None (ram, 0x4aa970, 1), (unique, 0x2800, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4aa8e0 | 219 |
| expr_439 | ExprNode | (register, 0x100, 1) (register, 0x5280, 4), (const, 0xbf666666, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x4aa8e4 | 220 |
| expr_441 | ExprNode | None (ram, 0x4aa970, 1), (register, 0x100, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4aa8e8 | 221 |
| expr_443 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5260, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4aa8ec | 222 |
| expr_445 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5200, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4aa8ec | 223 |
| expr_447 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4aa8f0 | 224 |
| expr_449 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x4aa8f4 | 225 |
| expr_451 | ExprNode | None (ram, 0x4aa9d8, 1), (register, 0x100, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x4aa8fc | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aa6c4 | (unique, 0x10000557, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000557, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4aa6c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 2 | 0x4aa6c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x4aa6c8 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4aa6c8 | (unique, 0x10000185, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4aa6c8 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4aa6c8 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4aa6c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000175, 8), (const, 0x68, 8) | inferred |
| 8 | 0x4aa6c8 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x68, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000018d, 8), (const, 0x68, 8) | inferred |
| 9 | 0x4aa6c8 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4aa6c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004f7, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4aa6d4 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x4aa6d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x4aa6d8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x4aa6dc | (register, 0x50a0, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4) | inferred |
| 15 | 0x4aa6e0 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x50a0, 4) | inferred |
| 16 | 0x4aa6e4 | if ((register, 0x100, 1)) goto (ram, 0x4aa9e8, 1) |  | (ram, 0x4aa9e8, 1), (register, 0x100, 1) | inferred |
| 17 | 0x4aa6f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4aa6f4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 19 | 0x4aa6f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4aa6f8 | if ((unique, 0x31500, 1)) goto (ram, 0x4aa9e8, 1) |  | (ram, 0x4aa9e8, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x4aa72c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x4aa730 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 23 | 0x4aa73c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x42340000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x42340000, 4) | inferred |
| 24 | 0x4aa73c | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x42200000, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x42200000, 4) | inferred |
| 25 | 0x4aa748 | (register, 0x4090, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4090, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x4aa754 | (register, 0x4088, 8) = (unique, 0x10000125, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4088, 8) | (unique, 0x10000125, 8), (const, 0xffffffffffffffff, 8) | exact |
| 27 | 0x4aa758 | (register, 0x4090, 8) = int_mult((register, 0x4090, 8), (const, 0xc68, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xc68, 8) | inferred |
| 28 | 0x4aa75c | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4aa75c | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4aa75c | (unique, 0x10000507, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4aa75c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000507, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4aa774 | (register, 0x4090, 8) = (register, 0x4090, 8) + (const, 0xfffffffffffffacc, 8) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xfffffffffffffacc, 8) | exact |
| 33 | 0x4aa77c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4aa77c | (register, 0x4090, 8) = phi((register, 0x4090, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (register, 0x4090, 8) | inferred |
| 35 | 0x4aa77c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 36 | 0x4aa77c | (unique, 0x10000125, 8) = phi((register, 0x4090, 8), (register, 0x4088, 8)) | (unique, 0x10000125, 8) | (register, 0x4090, 8), (register, 0x4088, 8) | inferred |
| 37 | 0x4aa77c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 38 | 0x4aa77c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x4aa77c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000557, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4aa780 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4088, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4088, 8), (const, 0x1, 8) | inferred |
| 41 | 0x4aa780 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x4aa784 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000584, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000584, 1) | inferred |
| 43 | 0x4aa784 | if ((unique, 0x30c00, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x4aa784 | (unique, 0x10000584, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000584, 1) | (unique, 0x4b700, 1) | inferred |
| 45 | 0x4aa788 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 46 | 0x4aa788 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x10000557, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4aa78c | (unique, 0x1000024d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4aa78c | (unique, 0x24100, 8) = ptradd((unique, 0x1000024d, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000024d, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 49 | 0x4aa790 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x734, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x734, 8) | inferred |
| 50 | 0x4aa794 | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4aa798 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000585, 8) | exact |
| 52 | 0x4aa798 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4aa798 | (unique, 0xe300, 8) = ptradd((unique, 0x1000025d, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025d, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4aa798 | (unique, 0x10000585, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000585, 8) | (unique, 0xe300, 8) | inferred |
| 55 | 0x4aa79c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x9, 4) | inferred |
| 56 | 0x4aa7a0 | if ((register, 0x108, 1)) goto (ram, 0x4aa7a8, 1) |  | (ram, 0x4aa7a8, 1), (register, 0x108, 1) | inferred |
| 57 | 0x4aa7a4 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x4aa7a4 | if ((unique, 0x31300, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (unique, 0x31300, 1) | inferred |
| 59 | 0x4aa7ac | (unique, 0x1000027d, 8) = (register, 0x4090, 8) + (const, 0x58e, 8) | (unique, 0x1000027d, 8) | (register, 0x4090, 8), (const, 0x58e, 8) | exact |
| 60 | 0x4aa7ac | (unique, 0x10000285, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000285, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 61 | 0x4aa7ac | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4aa7ac | (register, 0x4018, 8) = ptradd((unique, 0x1000028d, 8), (unique, 0x1000027d, 8), (const, 0x1, 8)) | (register, 0x4018, 8) | (unique, 0x1000028d, 8), (unique, 0x1000027d, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4aa7b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 64 | 0x4aa7b4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 65 | 0x4aa7b8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 66 | 0x4aa7bc | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 67 | 0x4aa7c0 | (unique, 0x1000029d, 8) = (register, 0x4090, 8) + (const, 0xb44, 8) | (unique, 0x1000029d, 8) | (register, 0x4090, 8), (const, 0xb44, 8) | exact |
| 68 | 0x4aa7c0 | (unique, 0x100002a5, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100002a5, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 69 | 0x4aa7c0 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4aa7c0 | (register, 0x4028, 8) = ptradd((unique, 0x100002ad, 8), (unique, 0x1000029d, 8), (const, 0x1, 8)) | (register, 0x4028, 8) | (unique, 0x100002ad, 8), (unique, 0x1000029d, 8), (const, 0x1, 8) | inferred |
| 71 | 0x4aa7c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 72 | 0x4aa7c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 73 | 0x4aa7cc | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4aa7d4 | (unique, 0x100002cd, 8) = (register, 0x4090, 8) + (const, 0xa9c, 8) | (unique, 0x100002cd, 8) | (register, 0x4090, 8), (const, 0xa9c, 8) | exact |
| 75 | 0x4aa7d4 | (unique, 0x100002d5, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100002d5, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 76 | 0x4aa7d4 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4aa7d4 | (register, 0x4028, 8) = ptradd((unique, 0x100002dd, 8), (unique, 0x100002cd, 8), (const, 0x1, 8)) | (register, 0x4028, 8) | (unique, 0x100002dd, 8), (unique, 0x100002cd, 8), (const, 0x1, 8) | inferred |
| 78 | 0x4aa7d8 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0x1000058d, 8) | exact |
| 79 | 0x4aa7d8 | (unique, 0x1000058d, 8) = cast((register, 0x4028, 8)) | (unique, 0x1000058d, 8) | (register, 0x4028, 8) | inferred |
| 80 | 0x4aa7dc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4aa7dc | if ((unique, 0x30c00, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x4aa7dc | (unique, 0x1000003f, 8) = int_and((register, 0x4028, 8), (const, 0x1, 8)) | (unique, 0x1000003f, 8) | (register, 0x4028, 8), (const, 0x1, 8) | inferred |
| 83 | 0x4aa7e0 | (unique, 0x100002ed, 8) = (register, 0x4090, 8) + (const, 0xad4, 8) | (unique, 0x100002ed, 8) | (register, 0x4090, 8), (const, 0xad4, 8) | exact |
| 84 | 0x4aa7e0 | (unique, 0x100002f5, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100002f5, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 85 | 0x4aa7e0 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4aa7e0 | (register, 0x4030, 8) = ptradd((unique, 0x100002fd, 8), (unique, 0x100002ed, 8), (const, 0x1, 8)) | (register, 0x4030, 8) | (unique, 0x100002fd, 8), (unique, 0x100002ed, 8), (const, 0x1, 8) | inferred |
| 87 | 0x4aa7e4 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0x10000595, 8) | exact |
| 88 | 0x4aa7e4 | (unique, 0x10000595, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000595, 8) | (register, 0x4030, 8) | inferred |
| 89 | 0x4aa7ec | (unique, 0x24100, 8) = (unique, 0x100005a5, 8) + (unique, 0x1000030d, 8) | (unique, 0x24100, 8) | (unique, 0x100005a5, 8), (unique, 0x1000030d, 8) | exact |
| 90 | 0x4aa7ec | (unique, 0x1000030d, 8) = (register, 0x4090, 8) - (unique, 0x1000059d, 8) | (unique, 0x1000030d, 8) | (register, 0x4090, 8), (unique, 0x1000059d, 8) | exact |
| 91 | 0x4aa7ec | (unique, 0x1000059d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000059d, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x4aa7ec | (unique, 0x100005a5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100005a5, 8) | (register, 0x4010, 8) | inferred |
| 93 | 0x4aa7f0 | (unique, 0x31600, 1) = int_equal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4aa7f0 | if ((unique, 0x31600, 1)) goto (ram, 0x4aa800, 1) |  | (ram, 0x4aa800, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x4aa7f4 | (unique, 0x100005ad, 8) = (register, 0x4038, 8) + (const, 0x548, 8) | (unique, 0x100005ad, 8) | (register, 0x4038, 8), (const, 0x548, 8) | exact |
| 96 | 0x4aa7f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x4aa7f4 | (unique, 0xbc00, 8) = cast((unique, 0x100005ad, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ad, 8) | inferred |
| 98 | 0x4aa7f8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 99 | 0x4aa7fc | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 100 | 0x4aa800 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x734, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x734, 8) | inferred |
| 101 | 0x4aa804 | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 102 | 0x4aa808 | (register, 0x4028, 8) = int_and((register, 0x4028, 8), (const, 0x8000000000006, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x8000000000006, 8) | inferred |
| 103 | 0x4aa80c | (unique, 0x31400, 1) = int_equal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4aa80c | if ((unique, 0x31400, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (unique, 0x31400, 1) | inferred |
| 105 | 0x4aa814 | (unique, 0x1000032d, 8) = (register, 0x4090, 8) + (const, 0x566, 8) | (unique, 0x1000032d, 8) | (register, 0x4090, 8), (const, 0x566, 8) | exact |
| 106 | 0x4aa814 | (unique, 0x10000335, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000335, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 107 | 0x4aa814 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4aa814 | (register, 0x4030, 8) = ptradd((unique, 0x1000033d, 8), (unique, 0x1000032d, 8), (const, 0x1, 8)) | (register, 0x4030, 8) | (unique, 0x1000033d, 8), (unique, 0x1000032d, 8), (const, 0x1, 8) | inferred |
| 109 | 0x4aa818 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100005b5, 8) | exact |
| 110 | 0x4aa818 | (register, 0x4030, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4030, 8) | (unique, 0x4c100, 2) | inferred |
| 111 | 0x4aa818 | (unique, 0x100005b5, 8) = cast((register, 0x4030, 8)) | (unique, 0x100005b5, 8) | (register, 0x4030, 8) | inferred |
| 112 | 0x4aa81c | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x4aa81c | (unique, 0x1000016d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000016d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 114 | 0x4aa81c | (unique, 0xe300, 8) = ptradd((unique, 0x1000016d, 8), (register, 0x4030, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016d, 8), (register, 0x4030, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4aa820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x4aa820 | (unique, 0x1000034d, 8) = ptradd((register, 0x4030, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000034d, 8) | (register, 0x4030, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 117 | 0x4aa820 | (unique, 0x10000355, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x30, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x30, 8) | inferred |
| 118 | 0x4aa820 | (unique, 0x100005c5, 8) = (unique, 0x100005bd, 8) + (const, 0x5, 8) | (unique, 0x100005c5, 8) | (unique, 0x100005bd, 8), (const, 0x5, 8) | exact |
| 119 | 0x4aa820 | (unique, 0x100005bd, 8) = cast((unique, 0x10000355, 8)) | (unique, 0x100005bd, 8) | (unique, 0x10000355, 8) | inferred |
| 120 | 0x4aa820 | (unique, 0xbc00, 8) = cast((unique, 0x100005c5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c5, 8) | inferred |
| 121 | 0x4aa824 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 122 | 0x4aa828 | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 123 | 0x4aa82c | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x4aa82c | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4aa82c | (unique, 0x10000365, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4aa82c | (unique, 0x10000517, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4aa82c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000517, 8), (const, 0x18, 8) | inferred |
| 128 | 0x4aa830 | (unique, 0x10000375, 8) = (register, 0x4090, 8) + (const, 0x54c, 8) | (unique, 0x10000375, 8) | (register, 0x4090, 8), (const, 0x54c, 8) | exact |
| 129 | 0x4aa830 | (unique, 0x1000037d, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000037d, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 130 | 0x4aa830 | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4aa830 | (register, 0x4038, 8) = ptradd((unique, 0x10000385, 8), (unique, 0x10000375, 8), (const, 0x1, 8)) | (register, 0x4038, 8) | (unique, 0x10000385, 8), (unique, 0x10000375, 8), (const, 0x1, 8) | inferred |
| 132 | 0x4aa834 | (unique, 0x10000395, 8) = (register, 0x4090, 8) + (const, 0x53c, 8) | (unique, 0x10000395, 8) | (register, 0x4090, 8), (const, 0x53c, 8) | exact |
| 133 | 0x4aa834 | (unique, 0x1000039d, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000039d, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 134 | 0x4aa834 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4aa834 | (register, 0x4098, 8) = ptradd((unique, 0x100003a5, 8), (unique, 0x10000395, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (unique, 0x100003a5, 8), (unique, 0x10000395, 8), (const, 0x1, 8) | inferred |
| 136 | 0x4aa838 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0x100005cd, 8) | exact |
| 137 | 0x4aa838 | (unique, 0x100005cd, 8) = cast((register, 0x4038, 8)) | (unique, 0x100005cd, 8) | (register, 0x4038, 8) | inferred |
| 138 | 0x4aa83c | (unique, 0x23700, 8) = ptrsub((register, 0x4030, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x30, 8) | inferred |
| 139 | 0x4aa840 | (register, 0x108, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4aa844 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 141 | 0x4aa844 | (unique, 0x3b500, 8) = phi((unique, 0x1000056f, 8), (unique, 0x10000577, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000056f, 8), (unique, 0x10000577, 8) | inferred |
| 142 | 0x4aa844 | (unique, 0x1000056f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000056f, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x4aa844 | (unique, 0x10000577, 8) = copy((unique, 0x100005d5, 8)) | (unique, 0x10000577, 8) | (unique, 0x100005d5, 8) | inferred |
| 144 | 0x4aa844 | (unique, 0x100005d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d5, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x4aa848 | (unique, 0x100005dd, 8) = (register, 0x4028, 8) + (const, 0x30, 8) | (unique, 0x100005dd, 8) | (register, 0x4028, 8), (const, 0x30, 8) | exact |
| 146 | 0x4aa848 | (unique, 0x23700, 8) = cast((unique, 0x100005dd, 8)) | (unique, 0x23700, 8) | (unique, 0x100005dd, 8) | inferred |
| 147 | 0x4aa84c | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4aa850 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 149 | 0x4aa850 | (unique, 0x3b500, 8) = phi((unique, 0x1000055f, 8), (unique, 0x10000567, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000055f, 8), (unique, 0x10000567, 8) | inferred |
| 150 | 0x4aa850 | (unique, 0x1000055f, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000055f, 8) | (register, 0x4098, 8) | inferred |
| 151 | 0x4aa850 | (unique, 0x10000567, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000567, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x4aa854 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x4aa854 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4aa854 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4aa854 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b5, 8), (const, 0x8, 8) | inferred |
| 156 | 0x4aa858 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x100005e5, 8) | exact |
| 157 | 0x4aa858 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 158 | 0x4aa858 | (unique, 0x100005e5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005e5, 8) | (unique, 0xc000, 8) | inferred |
| 159 | 0x4aa85c | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 160 | 0x4aa860 | (register, 0x5200, 4) = float_abs((register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4) | inferred |
| 161 | 0x4aa864 | (register, 0x100, 1) = float_less((register, 0x5200, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (const, 0x40a00000, 4) | inferred |
| 162 | 0x4aa868 | if ((register, 0x100, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x100, 1) | inferred |
| 163 | 0x4aa86c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100005ed, 8) | exact |
| 164 | 0x4aa86c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x100005f5, 8) | exact |
| 165 | 0x4aa86c | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 166 | 0x4aa86c | (unique, 0x100005ed, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100005ed, 8) | (unique, 0x3b500, 8) | inferred |
| 167 | 0x4aa86c | (unique, 0x100005f5, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100005f5, 8) | (unique, 0x1a2300, 8) | inferred |
| 168 | 0x4aa870 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 169 | 0x4aa870 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 170 | 0x4aa870 | (unique, 0x10000205, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4aa870 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4aa870 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4aa870 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4aa870 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4aa870 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003cd, 8), (const, 0x4, 8) | inferred |
| 176 | 0x4aa874 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 177 | 0x4aa878 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5240, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 178 | 0x4aa87c | (register, 0x5240, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5240, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 179 | 0x4aa880 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 180 | 0x4aa880 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x4aa884 | (register, 0x5280, 4) = float_sqrt((register, 0x5240, 4)) | (register, 0x5280, 4) | (register, 0x5240, 4) | inferred |
| 182 | 0x4aa888 | (register, 0x100, 1) = float_less((register, 0x5280, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5280, 4), (register, 0x50a0, 4) | inferred |
| 183 | 0x4aa88c | if ((register, 0x100, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x100, 1) | inferred |
| 184 | 0x4aa894 | (unique, 0x100003ed, 8) = (register, 0x4090, 8) + (const, 0x59c, 8) | (unique, 0x100003ed, 8) | (register, 0x4090, 8), (const, 0x59c, 8) | exact |
| 185 | 0x4aa894 | (unique, 0x100003f5, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100003f5, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 186 | 0x4aa894 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4aa894 | (register, 0x4038, 8) = ptradd((unique, 0x100003fd, 8), (unique, 0x100003ed, 8), (const, 0x1, 8)) | (register, 0x4038, 8) | (unique, 0x100003fd, 8), (unique, 0x100003ed, 8), (const, 0x1, 8) | inferred |
| 188 | 0x4aa898 | (unique, 0x1000040d, 8) = (register, 0x4090, 8) + (const, 0x5a0, 8) | (unique, 0x1000040d, 8) | (register, 0x4090, 8), (const, 0x5a0, 8) | exact |
| 189 | 0x4aa898 | (unique, 0x10000415, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000415, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 190 | 0x4aa898 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4aa898 | (register, 0x4030, 8) = ptradd((unique, 0x1000041d, 8), (unique, 0x1000040d, 8), (const, 0x1, 8)) | (register, 0x4030, 8) | (unique, 0x1000041d, 8), (unique, 0x1000040d, 8), (const, 0x1, 8) | inferred |
| 192 | 0x4aa89c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x100005fd, 8) | exact |
| 193 | 0x4aa89c | (unique, 0x100005fd, 8) = cast((register, 0x4030, 8)) | (unique, 0x100005fd, 8) | (register, 0x4030, 8) | inferred |
| 194 | 0x4aa8a0 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000605, 8) | exact |
| 195 | 0x4aa8a0 | (unique, 0x10000605, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000605, 8) | (register, 0x4038, 8) | inferred |
| 196 | 0x4aa8a4 | (register, 0x52a0, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x52a0, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 197 | 0x4aa8a8 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 198 | 0x4aa8a8 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x4aa8ac | (register, 0x52a0, 4) = float_sqrt((register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4) | inferred |
| 200 | 0x4aa8b4 | (unique, 0x2b00, 1) = float_less((const, 0x3d4ccccd, 4), (register, 0x52a0, 4)) | (unique, 0x2b00, 1) | (const, 0x3d4ccccd, 4), (register, 0x52a0, 4) | inferred |
| 201 | 0x4aa8b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (unique, 0x2b00, 1) | inferred |
| 202 | 0x4aa8b8 | (register, 0x52a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5220, 4)) | (register, 0x52a0, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 203 | 0x4aa8bc | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x4aa8bc | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 205 | 0x4aa8c0 | (register, 0x5280, 4) = float_div((register, 0x52a0, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (register, 0x5280, 4) | inferred |
| 206 | 0x4aa8c8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5280, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5280, 4), (const, 0x3f4ccccd, 4) | inferred |
| 207 | 0x4aa8c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4aa928, 1) |  | (ram, 0x4aa928, 1), (unique, 0x2b00, 1) | inferred |
| 208 | 0x4aa8cc | (unique, 0x1000060d, 8) = (register, 0x4028, 8) + (const, 0x10, 8) | (unique, 0x1000060d, 8) | (register, 0x4028, 8), (const, 0x10, 8) | exact |
| 209 | 0x4aa8cc | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 210 | 0x4aa8cc | (unique, 0x10000615, 8) = (register, 0x4028, 8) + (const, 0x14, 8) | (unique, 0x10000615, 8) | (register, 0x4028, 8), (const, 0x14, 8) | exact |
| 211 | 0x4aa8cc | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 212 | 0x4aa8cc | (unique, 0xef00, 8) = cast((unique, 0x1000060d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000060d, 8) | inferred |
| 213 | 0x4aa8cc | (unique, 0x1a2300, 8) = cast((unique, 0x10000615, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000615, 8) | inferred |
| 214 | 0x4aa8d0 | (register, 0x5280, 4) = float_mult((register, 0x5020, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x5280, 4) | inferred |
| 215 | 0x4aa8d4 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x4aa8d4 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 217 | 0x4aa8dc | (unique, 0x2800, 1) = float_less((const, 0x3f333333, 4), (register, 0x5280, 4)) | (unique, 0x2800, 1) | (const, 0x3f333333, 4), (register, 0x5280, 4) | inferred |
| 218 | 0x4aa8dc | if ((unique, 0x2800, 1)) goto (ram, 0x4aa970, 1) |  | (ram, 0x4aa970, 1), (unique, 0x2800, 1) | inferred |
| 219 | 0x4aa8e0 | (register, 0x100, 1) = float_less((register, 0x5280, 4), (const, 0xbf666666, 4)) | (register, 0x100, 1) | (register, 0x5280, 4), (const, 0xbf666666, 4) | inferred |
| 220 | 0x4aa8e4 | if ((register, 0x100, 1)) goto (ram, 0x4aa970, 1) |  | (ram, 0x4aa970, 1), (register, 0x100, 1) | inferred |
| 221 | 0x4aa8e8 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 222 | 0x4aa8ec | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 223 | 0x4aa8ec | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x4aa8f0 | (register, 0x100, 1) = float_less((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 225 | 0x4aa8f4 | if ((register, 0x100, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x100, 1) | inferred |
| 226 | 0x4aa8fc | (unique, 0x10000435, 8) = (register, 0x4090, 8) + (const, 0xa1f, 8) | (unique, 0x10000435, 8) | (register, 0x4090, 8), (const, 0xa1f, 8) | exact |
| 227 | 0x4aa8fc | (unique, 0x1000043d, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000043d, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 228 | 0x4aa8fc | (unique, 0x10000445, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4aa8fc | (register, 0x4018, 8) = ptradd((unique, 0x10000445, 8), (unique, 0x10000435, 8), (const, 0x1, 8)) | (register, 0x4018, 8) | (unique, 0x10000445, 8), (unique, 0x10000435, 8), (const, 0x1, 8) | inferred |
| 230 | 0x4aa900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 231 | 0x4aa904 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 232 | 0x4aa908 | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 233 | 0x4aa90c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x18, 1) | inferred |
| 234 | 0x4aa910 | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 235 | 0x4aa914 | *((register, 0x4018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | exact |
| 236 | 0x4aa914 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x28d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x28d, 4) | inferred |
| 237 | 0x4aa914 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28d, 4) | inferred |
| 238 | 0x4aa920 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xfa0, 4) | exact |
| 239 | 0x4aa924 | branch((ram, 0x4aa964, 1)) |  | (ram, 0x4aa964, 1) | inferred |
| 240 | 0x4aa928 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 241 | 0x4aa92c | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 242 | 0x4aa92c | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x4aa930 | (register, 0x100, 1) = float_less((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 244 | 0x4aa934 | if ((register, 0x100, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x100, 1) | inferred |
| 245 | 0x4aa93c | (unique, 0x10000465, 8) = (register, 0x4090, 8) + (const, 0xa1f, 8) | (unique, 0x10000465, 8) | (register, 0x4090, 8), (const, 0xa1f, 8) | exact |
| 246 | 0x4aa93c | (unique, 0x1000046d, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000046d, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 247 | 0x4aa93c | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000046d, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4aa93c | (register, 0x4018, 8) = ptradd((unique, 0x10000475, 8), (unique, 0x10000465, 8), (const, 0x1, 8)) | (register, 0x4018, 8) | (unique, 0x10000475, 8), (unique, 0x10000465, 8), (const, 0x1, 8) | inferred |
| 249 | 0x4aa940 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 250 | 0x4aa944 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 251 | 0x4aa948 | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 252 | 0x4aa94c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x18, 1) | inferred |
| 253 | 0x4aa950 | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 254 | 0x4aa954 | *((register, 0x4018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | exact |
| 255 | 0x4aa954 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x373, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x373, 4) | inferred |
| 256 | 0x4aa954 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x373, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x373, 4) | inferred |
| 257 | 0x4aa960 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | exact |
| 258 | 0x4aa964 | (register, 0x4018, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4018, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 259 | 0x4aa964 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 260 | 0x4aa964 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 261 | 0x4aa964 | (unique, 0x10000485, 8) = (register, 0x4090, 8) + (const, 0xa20, 8) | (unique, 0x10000485, 8) | (register, 0x4090, 8), (const, 0xa20, 8) | exact |
| 262 | 0x4aa964 | (unique, 0x1000048d, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000048d, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 263 | 0x4aa964 | (unique, 0x10000495, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4aa964 | (register, 0x4010, 8) = ptradd((unique, 0x10000495, 8), (unique, 0x10000485, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (unique, 0x10000495, 8), (unique, 0x10000485, 8), (const, 0x1, 8) | inferred |
| 265 | 0x4aa968 | *((unique, 0x1000061d, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061d, 8), (register, 0x4018, 4) | exact |
| 266 | 0x4aa968 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2a2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2a2, 4) | inferred |
| 267 | 0x4aa968 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a2, 4) | inferred |
| 268 | 0x4aa968 | (unique, 0x1000061d, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000061d, 8) | (register, 0x4010, 8) | inferred |
| 269 | 0x4aa96c | branch((ram, 0x4aa9d8, 1)) |  | (ram, 0x4aa9d8, 1) | inferred |
| 270 | 0x4aa974 | (unique, 0x100004b5, 8) = (register, 0x4090, 8) + (const, 0xa1f, 8) | (unique, 0x100004b5, 8) | (register, 0x4090, 8), (const, 0xa1f, 8) | exact |
| 271 | 0x4aa974 | (unique, 0x100004bd, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100004bd, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 272 | 0x4aa974 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4aa974 | (register, 0x4028, 8) = ptradd((unique, 0x100004c5, 8), (unique, 0x100004b5, 8), (const, 0x1, 8)) | (register, 0x4028, 8) | (unique, 0x100004c5, 8), (unique, 0x100004b5, 8), (const, 0x1, 8) | inferred |
| 274 | 0x4aa978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 275 | 0x4aa97c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 276 | 0x4aa980 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x14, 1) | inferred |
| 277 | 0x4aa984 | if ((register, 0x108, 1)) goto (ram, 0x4aa9c0, 1) |  | (ram, 0x4aa9c0, 1), (register, 0x108, 1) | inferred |
| 278 | 0x4aa988 | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 279 | 0x4aa98c | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 280 | 0x4aa98c | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 281 | 0x4aa994 | (unique, 0x4100, 1) = float_lessequal((register, 0x5200, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 282 | 0x4aa994 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 283 | 0x4aa994 | (register, 0x4070, 1) = copy((const, 0x15, 1)) | (register, 0x4070, 1) | (const, 0x15, 1) | inferred |
| 284 | 0x4aa994 | (register, 0x4078, 1) = copy((const, 0x14, 1)) | (register, 0x4078, 1) | (const, 0x14, 1) | inferred |
| 285 | 0x4aa994 | (unique, 0x10000581, 1) = copy((register, 0x4078, 1)) | (unique, 0x10000581, 1) | (register, 0x4078, 1) | inferred |
| 286 | 0x4aa994 | (unique, 0x10000583, 1) = copy((register, 0x4070, 1)) | (unique, 0x10000583, 1) | (register, 0x4070, 1) | inferred |
| 287 | 0x4aa998 | (unique, 0x10000134, 1) = phi((unique, 0x10000581, 1), (unique, 0x10000582, 1)) | (unique, 0x10000134, 1) | (unique, 0x10000581, 1), (unique, 0x10000582, 1) | inferred |
| 288 | 0x4aa998 | (unique, 0x3b200, 1) = phi((unique, 0x10000583, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000583, 1), (unique, 0x3b200, 1) | inferred |
| 289 | 0x4aa998 | (unique, 0x3b200, 1) = copy((const, 0x14, 1)) | (unique, 0x3b200, 1) | (const, 0x14, 1) | inferred |
| 290 | 0x4aa998 | (unique, 0x10000582, 1) = copy((register, 0x4070, 1)) | (unique, 0x10000582, 1) | (register, 0x4070, 1) | inferred |
| 291 | 0x4aa99c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5280, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5280, 4) | inferred |
| 292 | 0x4aa9a0 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 293 | 0x4aa9a0 | (unique, 0x3b200, 1) = phi((unique, 0x1000057f, 1), (unique, 0x10000580, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000057f, 1), (unique, 0x10000580, 1) | inferred |
| 294 | 0x4aa9a0 | (unique, 0x1000057f, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x1000057f, 1) | (unique, 0x3b200, 1) | inferred |
| 295 | 0x4aa9a0 | (unique, 0x10000580, 1) = copy((unique, 0x10000134, 1)) | (unique, 0x10000580, 1) | (unique, 0x10000134, 1) | inferred |
| 296 | 0x4aa9a4 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 1), (const, 0x15, 1)) | (register, 0x108, 1) | (unique, 0x3b200, 1), (const, 0x15, 1) | inferred |
| 297 | 0x4aa9a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 298 | 0x4aa9a8 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 299 | 0x4aa9a8 | (unique, 0x3c500, 1) = phi((unique, 0x3b200, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (unique, 0x3b200, 1), (unique, 0x3c500, 1) | inferred |
| 300 | 0x4aa9ac | *((register, 0x4028, 8)) = (unique, 0x3c500, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x3c500, 1) | exact |
| 301 | 0x4aa9ac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x311, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x311, 4) | inferred |
| 302 | 0x4aa9ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x311, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x311, 4) | inferred |
| 303 | 0x4aa9b4 | (unique, 0x100004d5, 8) = (register, 0x4090, 8) + (const, 0xa20, 8) | (unique, 0x100004d5, 8) | (register, 0x4090, 8), (const, 0xa20, 8) | exact |
| 304 | 0x4aa9b4 | (unique, 0x100004dd, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100004dd, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 305 | 0x4aa9b4 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0x100004dd, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4aa9b4 | (register, 0x4010, 8) = ptradd((unique, 0x100004e5, 8), (unique, 0x100004d5, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (unique, 0x100004e5, 8), (unique, 0x100004d5, 8), (const, 0x1, 8) | inferred |
| 307 | 0x4aa9b8 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x9c4, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x9c4, 4) | exact |
| 308 | 0x4aa9bc | *((unique, 0x10000625, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000625, 8), (unique, 0x22f00, 4) | exact |
| 309 | 0x4aa9bc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x31e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x31e, 4) | inferred |
| 310 | 0x4aa9bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31e, 4) | inferred |
| 311 | 0x4aa9bc | (unique, 0x10000625, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000625, 8) | (register, 0x4010, 8) | inferred |
| 312 | 0x4aa9c0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 313 | 0x4aa9c0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 314 | 0x4aa9c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 315 | 0x4aa9c4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x60, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x60, 1) | inferred |
| 316 | 0x4aa9c8 | if ((register, 0x108, 1)) goto (ram, 0x4aa9d8, 1) |  | (ram, 0x4aa9d8, 1), (register, 0x108, 1) | inferred |
| 317 | 0x4aa9d0 | (unique, 0x1000012e, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1000012e, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 318 | 0x4aa9d0 | (unique, 0x74700, 1) = int_or((unique, 0x1000012e, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x1000012e, 1), (const, 0x18, 1) | inferred |
| 319 | 0x4aa9d4 | *((register, 0x4018, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74700, 1) | exact |
| 320 | 0x4aa9d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x339, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x339, 4) | inferred |
| 321 | 0x4aa9d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x339, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x339, 4) | inferred |
| 322 | 0x4aa9d8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 323 | 0x4aa9d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 324 | 0x4aa9dc | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 325 | 0x4aa9e0 | (register, 0x4090, 8) = (register, 0x4090, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xfffffffffffff398, 8) | exact |
| 326 | 0x4aa9e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 327 | 0x4aa9e4 | if ((unique, 0x31300, 1)) goto (ram, 0x4aa77c, 1) |  | (ram, 0x4aa77c, 1), (unique, 0x31300, 1) | inferred |
| 328 | 0x4aa9e8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 329 | 0x4aa9e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 330 | 0x4aa9ec | return  |  | (const, 0x0, 8) | inferred |
| 331 | 0x4aa9ec | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 332 | 0x4aa9ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa6c4\n0x4aa6e4"]
    BB1["Block 1\n0x4aa6e8\n0x4aa6f8"]
    BB2["Block 2\n0x4aa6fc\n0x4aa778"]
    BB3["Block 3\n0x4aa77c\n0x4aa784"]
    BB4["Block 4\n0x4aa788\n0x4aa794"]
    BB5["Block 5\n0x4aa798\n0x4aa7a0"]
    BB6["Block 6\n0x4aa7a4\n0x4aa7a4"]
    BB7["Block 7\n0x4aa7a8\n0x4aa7bc"]
    BB8["Block 8\n0x4aa7c0\n0x4aa7cc"]
    BB9["Block 9\n0x4aa7d0\n0x4aa7dc"]
    BB10["Block 10\n0x4aa7e0\n0x4aa7f0"]
    BB11["Block 11\n0x4aa7f4\n0x4aa7fc"]
    BB12["Block 12\n0x4aa800\n0x4aa804"]
    BB13["Block 13\n0x4aa808\n0x4aa80c"]
    BB14["Block 14\n0x4aa810\n0x4aa828"]
    BB15["Block 15\n0x4aa82c\n0x4aa844"]
    BB16["Block 16\n0x4aa844\n0x4aa844"]
    BB17["Block 17\n0x4aa844\n0x4aa850"]
    BB18["Block 18\n0x4aa850\n0x4aa850"]
    BB19["Block 19\n0x4aa850\n0x4aa868"]
    BB20["Block 20\n0x4aa86c\n0x4aa88c"]
    BB21["Block 21\n0x4aa890\n0x4aa8b4"]
    BB22["Block 22\n0x4aa8b8\n0x4aa8c8"]
    BB23["Block 23\n0x4aa928\n0x4aa934"]
    BB24["Block 24\n0x4aa938\n0x4aa948"]
    BB25["Block 25\n0x4aa94c\n0x4aa950"]
    BB26["Block 26\n0x4aa954\n0x4aa960"]
    BB27["Block 27\n0x4aa8cc\n0x4aa8dc"]
    BB28["Block 28\n0x4aa8e0\n0x4aa8e4"]
    BB29["Block 29\n0x4aa8e8\n0x4aa8f4"]
    BB30["Block 30\n0x4aa8f8\n0x4aa908"]
    BB31["Block 31\n0x4aa90c\n0x4aa910"]
    BB32["Block 32\n0x4aa914\n0x4aa924"]
    BB33["Block 33\n0x4aa964\n0x4aa96c"]
    BB34["Block 34\n0x4aa970\n0x4aa984"]
    BB35["Block 35\n0x4aa988\n0x4aa994"]
    BB36["Block 36\n0x4aa994\n0x4aa998"]
    BB37["Block 37\n0x4aa998\n0x4aa9a0"]
    BB38["Block 38\n0x4aa9a0\n0x4aa9a0"]
    BB39["Block 39\n0x4aa9a0\n0x4aa9a8"]
    BB40["Block 40\n0x4aa9a8\n0x4aa9a8"]
    BB41["Block 41\n0x4aa9a8\n0x4aa9bc"]
    BB42["Block 42\n0x4aa9c0\n0x4aa9c8"]
    BB43["Block 43\n0x4aa9cc\n0x4aa9d4"]
    BB44["Block 44\n0x4aa9d8\n0x4aa9e4"]
    BB45["Block 45\n0x4aa9e8\n0x4aa9ec"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB45
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB44
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB44
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB44
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB44
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB44
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB44
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB44
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB44
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB44
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB44
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB44
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB44
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB44
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB44
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB44
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB44
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB44
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB44
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB44
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB44
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa6c4 | 0x4aa6e4 | 0 | 2 |
| 1 | 0x4aa6e8 | 0x4aa6f8 | 1 | 2 |
| 2 | 0x4aa6fc | 0x4aa778 | 1 | 1 |
| 3 | 0x4aa77c | 0x4aa784 | 2 | 2 |
| 4 | 0x4aa788 | 0x4aa794 | 1 | 2 |
| 5 | 0x4aa798 | 0x4aa7a0 | 1 | 2 |
| 6 | 0x4aa7a4 | 0x4aa7a4 | 1 | 2 |
| 7 | 0x4aa7a8 | 0x4aa7bc | 2 | 2 |
| 8 | 0x4aa7c0 | 0x4aa7cc | 1 | 2 |
| 9 | 0x4aa7d0 | 0x4aa7dc | 1 | 2 |
| 10 | 0x4aa7e0 | 0x4aa7f0 | 1 | 2 |
| 11 | 0x4aa7f4 | 0x4aa7fc | 1 | 2 |
| 12 | 0x4aa800 | 0x4aa804 | 2 | 2 |
| 13 | 0x4aa808 | 0x4aa80c | 1 | 2 |
| 14 | 0x4aa810 | 0x4aa828 | 1 | 2 |
| 15 | 0x4aa82c | 0x4aa844 | 1 | 2 |
| 16 | 0x4aa844 | 0x4aa844 | 1 | 1 |
| 17 | 0x4aa844 | 0x4aa850 | 2 | 2 |
| 18 | 0x4aa850 | 0x4aa850 | 1 | 1 |
| 19 | 0x4aa850 | 0x4aa868 | 2 | 2 |
| 20 | 0x4aa86c | 0x4aa88c | 1 | 2 |
| 21 | 0x4aa890 | 0x4aa8b4 | 1 | 2 |
| 22 | 0x4aa8b8 | 0x4aa8c8 | 1 | 2 |
| 23 | 0x4aa928 | 0x4aa934 | 1 | 2 |
| 24 | 0x4aa938 | 0x4aa948 | 1 | 2 |
| 25 | 0x4aa94c | 0x4aa950 | 1 | 2 |
| 26 | 0x4aa954 | 0x4aa960 | 1 | 1 |
| 27 | 0x4aa8cc | 0x4aa8dc | 1 | 2 |
| 28 | 0x4aa8e0 | 0x4aa8e4 | 1 | 2 |
| 29 | 0x4aa8e8 | 0x4aa8f4 | 1 | 2 |
| 30 | 0x4aa8f8 | 0x4aa908 | 1 | 2 |
| 31 | 0x4aa90c | 0x4aa910 | 1 | 2 |
| 32 | 0x4aa914 | 0x4aa924 | 1 | 1 |
| 33 | 0x4aa964 | 0x4aa96c | 2 | 1 |
| 34 | 0x4aa970 | 0x4aa984 | 2 | 2 |
| 35 | 0x4aa988 | 0x4aa994 | 1 | 2 |
| 36 | 0x4aa994 | 0x4aa998 | 1 | 1 |
| 37 | 0x4aa998 | 0x4aa9a0 | 2 | 2 |
| 38 | 0x4aa9a0 | 0x4aa9a0 | 1 | 1 |
| 39 | 0x4aa9a0 | 0x4aa9a8 | 2 | 2 |
| 40 | 0x4aa9a8 | 0x4aa9a8 | 1 | 1 |
| 41 | 0x4aa9a8 | 0x4aa9bc | 2 | 1 |
| 42 | 0x4aa9c0 | 0x4aa9c8 | 2 | 2 |
| 43 | 0x4aa9cc | 0x4aa9d4 | 1 | 1 |
| 44 | 0x4aa9d8 | 0x4aa9e4 | 22 | 2 |
| 45 | 0x4aa9e8 | 0x4aa9ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa6c4\n0x4aa6e7"]
    BB1["Block 1\n0x4aa6e8\n0x4aa6fb"]
    BB2["Block 2\n0x4aa6fc\n0x4aa77b"]
    BB3["Block 3\n0x4aa77c\n0x4aa787"]
    BB4["Block 4\n0x4aa788\n0x4aa797"]
    BB5["Block 5\n0x4aa798\n0x4aa7a3"]
    BB6["Block 6\n0x4aa7a4\n0x4aa7a7"]
    BB7["Block 7\n0x4aa7a8\n0x4aa7bf"]
    BB8["Block 8\n0x4aa7c0\n0x4aa7cf"]
    BB9["Block 9\n0x4aa7d0\n0x4aa7df"]
    BB10["Block 10\n0x4aa7e0\n0x4aa7f3"]
    BB11["Block 11\n0x4aa7f4\n0x4aa7ff"]
    BB12["Block 12\n0x4aa800\n0x4aa807"]
    BB13["Block 13\n0x4aa808\n0x4aa80f"]
    BB14["Block 14\n0x4aa810\n0x4aa82b"]
    BB15["Block 15\n0x4aa82c\n0x4aa86b"]
    BB16["Block 16\n0x4aa86c\n0x4aa88f"]
    BB17["Block 17\n0x4aa890\n0x4aa8b7"]
    BB18["Block 18\n0x4aa8b8\n0x4aa8cb"]
    BB19["Block 19\n0x4aa8cc\n0x4aa8df"]
    BB20["Block 20\n0x4aa8e0\n0x4aa8e7"]
    BB21["Block 21\n0x4aa8e8\n0x4aa8f7"]
    BB22["Block 22\n0x4aa8f8\n0x4aa90b"]
    BB23["Block 23\n0x4aa90c\n0x4aa913"]
    BB24["Block 24\n0x4aa914\n0x4aa927"]
    BB25["Block 25\n0x4aa928\n0x4aa937"]
    BB26["Block 26\n0x4aa938\n0x4aa94b"]
    BB27["Block 27\n0x4aa94c\n0x4aa953"]
    BB28["Block 28\n0x4aa954\n0x4aa963"]
    BB29["Block 29\n0x4aa964\n0x4aa96f"]
    BB30["Block 30\n0x4aa970\n0x4aa987"]
    BB31["Block 31\n0x4aa988\n0x4aa9bf"]
    BB32["Block 32\n0x4aa9c0\n0x4aa9cb"]
    BB33["Block 33\n0x4aa9cc\n0x4aa9d7"]
    BB34["Block 34\n0x4aa9d8\n0x4aa9e7"]
    BB35["Block 35\n0x4aa9e8\n0x4aa9ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB35
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB34
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB34
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB34
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB34
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB34
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB34
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB34
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB34
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB3
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aa6c4 | 0x4aa6e7 | 9 |
| 1 | 0x4aa6e8 | 0x4aa6fb | 5 |
| 2 | 0x4aa6fc | 0x4aa77b | 32 |
| 3 | 0x4aa77c | 0x4aa787 | 3 |
| 4 | 0x4aa788 | 0x4aa797 | 4 |
| 5 | 0x4aa798 | 0x4aa7a3 | 3 |
| 6 | 0x4aa7a4 | 0x4aa7a7 | 1 |
| 7 | 0x4aa7a8 | 0x4aa7bf | 6 |
| 8 | 0x4aa7c0 | 0x4aa7cf | 4 |
| 9 | 0x4aa7d0 | 0x4aa7df | 4 |
| 10 | 0x4aa7e0 | 0x4aa7f3 | 5 |
| 11 | 0x4aa7f4 | 0x4aa7ff | 3 |
| 12 | 0x4aa800 | 0x4aa807 | 2 |
| 13 | 0x4aa808 | 0x4aa80f | 2 |
| 14 | 0x4aa810 | 0x4aa82b | 7 |
| 15 | 0x4aa82c | 0x4aa86b | 16 |
| 16 | 0x4aa86c | 0x4aa88f | 9 |
| 17 | 0x4aa890 | 0x4aa8b7 | 10 |
| 18 | 0x4aa8b8 | 0x4aa8cb | 5 |
| 19 | 0x4aa8cc | 0x4aa8df | 5 |
| 20 | 0x4aa8e0 | 0x4aa8e7 | 2 |
| 21 | 0x4aa8e8 | 0x4aa8f7 | 4 |
| 22 | 0x4aa8f8 | 0x4aa90b | 5 |
| 23 | 0x4aa90c | 0x4aa913 | 2 |
| 24 | 0x4aa914 | 0x4aa927 | 5 |
| 25 | 0x4aa928 | 0x4aa937 | 4 |
| 26 | 0x4aa938 | 0x4aa94b | 5 |
| 27 | 0x4aa94c | 0x4aa953 | 2 |
| 28 | 0x4aa954 | 0x4aa963 | 4 |
| 29 | 0x4aa964 | 0x4aa96f | 3 |
| 30 | 0x4aa970 | 0x4aa987 | 6 |
| 31 | 0x4aa988 | 0x4aa9bf | 14 |
| 32 | 0x4aa9c0 | 0x4aa9cb | 3 |
| 33 | 0x4aa9cc | 0x4aa9d7 | 3 |
| 34 | 0x4aa9d8 | 0x4aa9e7 | 4 |
| 35 | 0x4aa9e8 | 0x4aa9ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 22 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 22 | 33 |
| 27 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 42 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicleWithSiren | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x1000061d, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (unique, 0x10000625, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeWayForCarWithSiren["MakeWayForCarWithSiren"]
    MakeWayForCarWithSiren_caller["MakeWayForCarWithSiren"]
    MakeWayForCarWithSiren_caller --> MakeWayForCarWithSiren
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeWayForCarWithSiren` | `CCarAI` | `0x32c800` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474b0` | — | — | DATA | No | Yes |
| `0x32c80c` | CCarAI::MakeWayForCarWithSiren | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x871240` | — | — | INDIRECTION | No | Yes |
| `0x8b2280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCarAI::MakeWayForCarWithSiren | CCarAI | WRITE | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

