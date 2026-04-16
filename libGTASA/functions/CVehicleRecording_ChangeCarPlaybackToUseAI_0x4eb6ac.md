# Function: `ChangeCarPlaybackToUseAI`

> **Qualified Name:** `CVehicleRecording::ChangeCarPlaybackToUseAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb6ac` |
| **Signature** | `void ChangeCarPlaybackToUseAI(CVehicle * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x4eb6ac` .. `0x4eb7e7` |

## Function Metadata

**Comment:**

record.cpp:628
DWARF DIE: 5c9cc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4eb6ac
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void ChangeCarPlaybackToUseAI(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: UInt8 * | UInt8
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: _func_int * * | _func_int
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined8 | undefined8
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:628
   DWARF DIE: 5c9cc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::ChangeCarPlaybackToUseAI(CVehicle *pVeh)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  _func_int **pp_Var6;
  int iVar7;
  CMatrix *pCVar8;
  UInt8 *pUVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  
                    /* Unresolved local var: Int32 C@[???] */
  uVar3 = 0;
  while ((bPlaybackGoingOn[uVar3] == false || (pVehicleForPlayback[uVar3] != pVeh))) {
    uVar5 = uVar3 + 1;
    bVar1 = 0xe < (long)uVar3;
    uVar3 = uVar5;
    if (bVar1) {
LAB_004eb6fc:
      iVar4 = (int)uVar5;
      bUseCarAI[iVar4] = true;
                    /* Begin: inline void SetRecordingToPointClosestToCoors(Int32 C, CVector Coors)
                       Unresolved local var: float NearestDist@[???]
                       Unresolved local var: Int32 IndexInRecording@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      (pVeh->AutoPilot).Mission = '\"';
      pCVar2 = &(pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
      if (0 < PlaybackBufferSize[iVar4]) {
        fVar10 = (pCVar2->m_translate).super_RwV3d.x;
        uVar11 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar12 = 999999.9;
        pUVar9 = pPlaybackBuffer[iVar4];
        iVar7 = 0;
        do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVehicleStateEachFrame * pVehState@[???]
                       Unresolved local var: float Distance@[???] */
          uVar15 = *(undefined8 *)(pUVar9 + (long)iVar7 + 0x18);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar14 = (float)uVar11 - (float)uVar15;
          fVar16 = (float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar15 >> 0x20);
          fVar13 = fVar10 - *(float *)(pUVar9 + (long)iVar7 + 0x14);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar13 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar16 * fVar16);
          if (fVar13 < fVar12) {
            PlaybackIndex[iVar4] = iVar7;
            fVar12 = fVar13;
          }
          iVar7 = iVar7 + 0x20;
        } while (iVar7 < PlaybackBufferSize[iVar4]);
      }
      pp_Var6 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
      (pVeh->super_CPhysical).m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(pVeh->super_CPhysical).m_nPhysicalFlags & 0xfffffffb);
      (*pp_Var6[0x18])(pVeh,0);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      (pVeh->super_CPhysical).super_CEntity.m_info =
           (CEntityInfo)((byte)(pVeh->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
      return;
    }
  }
  uVar5 = uVar3 & 0xffffffff;
  goto LAB_004eb6fc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb6cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4eb6cc` | **COPY** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x4eb6d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4eb6d0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x4eb6d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000024f, 8), (unique, 0x10000257, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4eb6d0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4eb6d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x4eb6d4` | **CBRANCH** | `` | `(ram, 0x4eb6e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4eb6d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x4eb6d8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4eb6d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4eb6dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4eb6e0` | **CBRANCH** | `` | `(ram, 0x4eb6f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4eb6e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x4eb6f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (unique, 0x10000267, 8)` | Signed integer less-than (<) |
| 15 | `0x4eb6f0` | **CBRANCH** | `` | `(ram, 0x4eb6d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4eb6f0` | **COPY** | `(unique, 0x10000257, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x4eb6f0` | **CAST** | `(unique, 0x10000267, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x4eb6f8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 19 | `0x4eb6fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4eb704` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x4eb704` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x4eb704` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4eb704` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4eb710` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4eb710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x4eb710` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xa97710, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4eb718` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4eb718` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4eb718` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4eb718` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4eb718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4eb720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x22, 1)` | Store value to memory address |
| 33 | `0x4eb720` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4eb720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4eb724` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4eb724` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4eb724` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4eb724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4eb728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x4eb72c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x4eb72c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x4eb72c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4eb72c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4eb730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4eb734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4eb734` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000023f, 8), (unique, 0x10000247, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4eb734` | **COPY** | `(unique, 0x1000023f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x4eb734` | **COPY** | `(unique, 0x10000247, 8)` | `(unique, 0x1000026f, 8)` | Direct copy/assignment of a value |
| 49 | `0x4eb734` | **CAST** | `(unique, 0x1000026f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x4eb73c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 51 | `0x4eb73c` | **CBRANCH** | `` | `(ram, 0x4eb7ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4eb740` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 53 | `0x4eb740` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4eb740` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4eb740` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4eb744` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 57 | `0x4eb744` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4eb744` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4eb744` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4eb744` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 61 | `0x4eb754` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 62 | `0x4eb75c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x4eb75c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4eb75c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4eb764` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x4eb768` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4eb768` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4eb768` | **INT_SEXT** | `(unique, 0x1000017f, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4eb768` | **INT_SEXT** | `(unique, 0x10000187, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x4eb76c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x1000016f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4eb76c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 72 | `0x4eb76c` | **INT_ADD** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000017f, 8), (const, 0x18, 8)` | Integer addition |
| 73 | `0x4eb76c` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 74 | `0x4eb770` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (unique, 0x10000177, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4eb770` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 76 | `0x4eb770` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(unique, 0x10000187, 8), (const, 0x14, 8)` | Integer addition |
| 77 | `0x4eb770` | **CAST** | `(unique, 0x10000287, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 78 | `0x4eb774` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 79 | `0x4eb774` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5024, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 80 | `0x4eb774` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x4eb774` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000022f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x4eb774` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x4eb774` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000237, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x4eb774` | **INT_RIGHT** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000297, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x4eb774` | **INT_RIGHT** | `(unique, 0x10000237, 8)` | `(unique, 0x1000028f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x4eb774` | **CAST** | `(unique, 0x1000028f, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 87 | `0x4eb774` | **CAST** | `(unique, 0x10000297, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 88 | `0x4eb778` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 89 | `0x4eb77c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 90 | `0x4eb77c` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 91 | `0x4eb780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 92 | `0x4eb780` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x4eb788` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 94 | `0x4eb78c` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 95 | `0x4eb790` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 96 | `0x4eb794` | **CBRANCH** | `` | `(ram, 0x4eb7a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4eb794` | **COPY** | `(unique, 0x1000025f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 98 | `0x4eb79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4)` | Store value to memory address |
| 99 | `0x4eb79c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4eb79c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4eb79c` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 102 | `0x4eb7a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x20, 4)` | Integer addition |
| 103 | `0x4eb7a0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000263, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4eb7a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 105 | `0x4eb7a8` | **CBRANCH** | `` | `(ram, 0x4eb768, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4eb7ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x4eb7ac` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4eb7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e7, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4eb7b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 110 | `0x4eb7b0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4eb7b0` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4eb7b0` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4eb7b0` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4eb7bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000029f, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 115 | `0x4eb7bc` | **CAST** | `(unique, 0x1000029f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 116 | `0x4eb7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002a3, 4)` | Store value to memory address |
| 117 | `0x4eb7c0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4eb7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4eb7c0` | **CAST** | `(unique, 0x100002a3, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 120 | `0x4eb7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x4eb7c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4eb7c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 123 | `0x4eb7cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x4eb7cc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4eb7cc` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4eb7cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4eb7d4` | **INT_AND** | `(unique, 0x10000039, 1)` | `(unique, 0x100002a7, 1), (const, 0x7, 1)` | Bitwise AND |
| 128 | `0x4eb7d4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000039, 1), (const, 0x18, 1)` | Bitwise OR |
| 129 | `0x4eb7d4` | **CAST** | `(unique, 0x100002a7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 130 | `0x4eb7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002a8, 1)` | Store value to memory address |
| 131 | `0x4eb7d8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4eb7d8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4eb7d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4eb7d8` | **CAST** | `(unique, 0x100002a8, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 135 | `0x4eb7e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 244 | 594 | 350 |
| iVar7 | (register, 0x4050, 4) | ? | — | 240 | 666 | 426 |
| iVar7 | (register, 0x4050, 4) | ? | — | 593 | 594 | 1 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 82 | 640 | 558 |
| pUVar9 | (register, 0x4058, 8) | ? | — | 160 | 180 | 20 |
| fVar10 | (register, 0x5000, 4) | ? | — | 135 | 191 | 56 |
| uVar3 | (unique, 0x1000024f, 8) | ? | — | 446 | 694 | 248 |
| uVar3 | (unique, 0x10000257, 8) | ? | — | 446 | 695 | 249 |
| uVar3 | (register, 0x4040, 8) | ? | — | 27 | 698 | 671 |
| iVar4 | (register, 0x4048, 4) | ? | — | 105 | 689 | 584 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 50 | 695 | 645 |
| uVar5 | (register, 0x4048, 8) | ? | — | 449 | 460 | 11 |
| uVar5 | (register, 0x4048, 8) | ? | — | 304 | 460 | 156 |
| pp_Var6 | (register, 0x4048, 8) | ? | — | 263 | 686 | 423 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 65 | 66 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 373 | 642 | 269 |
| pCVar2 | (unique, 0x1000023f, 8) | ? | — | 373 | 692 | 319 |
| pCVar2 | (unique, 0x10000247, 8) | ? | — | 373 | 693 | 320 |
| uVar15 | (register, 0x5080, 8) | ? | — | 176 | 703 | 527 |
| fVar16 | (register, 0x5084, 4) | ? | — | 187 | 197 | 10 |
| pVeh | (register, 0x4000, 8) | ? | — | 41 | 653 | 612 |
| uVar11 | (register, 0x5020, 8) | ? | — | 141 | 704 | 563 |
| fVar12 | (unique, 0x1000025f, 4) | ? | — | 590 | 696 | 106 |
| fVar12 | (unique, 0x10000263, 4) | ? | — | 590 | 697 | 107 |
| fVar12 | (register, 0x5040, 4) | ? | — | 589 | 696 | 107 |
| fVar12 | (register, 0x5040, 4) | ? | — | 150 | 589 | 439 |
| fVar12 | (register, 0x5040, 4) | ? | — | 589 | 590 | 1 |
| fVar13 | (register, 0x5060, 4) | ? | — | 191 | 201 | 10 |
| fVar13 | (register, 0x5060, 4) | ? | — | 213 | 697 | 484 |
| fVar14 | (register, 0x5080, 4) | ? | — | 186 | 196 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4050, 4) | 0x4eb768 | INT_SEXT@0x4eb768, INT_SEXT@0x4eb768, STORE@0x4eb79c, INT_ADD@0x4eb7a0 |
| uVar3 | (register, 0x4040, 8) | 0x4eb6d0 | PTRADD@0x4eb6d0, PTRADD@0x4eb6d8, INT_ADD@0x4eb6e4, CAST@0x4eb6f0, INT_AND@0x4eb6f8 |
| uVar5 | (register, 0x4048, 8) | 0x4eb6fc | SUBPIECE@0x4eb704 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4eb734 | PTRSUB@0x4eb740, PTRSUB@0x4eb744 |
| fVar12 | (register, 0x5040, 4) | 0x4eb768 | FLOAT_LESS@0x4eb790, COPY@0x4eb794 |
| fVar12 | (register, 0x5040, 4) | 0x4eb7a0 | MULTIEQUAL@0x4eb768 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 90

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4eb6ac | — |
| block_1 | BlockNode | B1 | 0x4eb6d0 | — |
| block_2 | BlockNode | B2 | 0x4eb6d8 | — |
| block_3 | BlockNode | B3 | 0x4eb6e4 | — |
| block_4 | BlockNode | B4 | 0x4eb6f8 | — |
| block_5 | BlockNode | B5 | 0x4eb6fc | — |
| block_6 | BlockNode | B6 | 0x4eb734 | — |
| block_7 | BlockNode | B7 | 0x4eb734 | — |
| block_8 | BlockNode | B8 | 0x4eb740 | — |
| block_9 | BlockNode | B9 | 0x4eb768 | — |
| block_10 | BlockNode | B10 | 0x4eb798 | — |
| block_11 | BlockNode | B11 | 0x4eb7a0 | — |
| block_12 | BlockNode | B12 | 0x4eb7ac | — |
| stmt_0 | StmtNode | assignment | 0x4eb6cc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4eb6cc | 1 |
| expr_3 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4eb6d0 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | load | 0x4eb6d0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4eb6d0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000024f, 8), (unique, 0x10000257, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4eb6d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eb6d4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4eb6d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4eb6e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4eb6d8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4eb6d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4eb6d8 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4eb6dc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4eb6e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x4eb6f8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4eb6e4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4eb6f0 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (unique, 0x10000267, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4eb6f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x4eb6d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eb6f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000257, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4eb6f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000267, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4eb6f8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4eb6fc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4eb704 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4eb704 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4eb704 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4eb704 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4eb710 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | store | 0x4eb710 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4eb710 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xa97710, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4eb718 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4eb718 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4eb718 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4eb718 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4eb718 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c7, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4eb720 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x22, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4eb720 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4eb720 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8), (const, 0x2a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4eb724 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4eb724 | 36 |
| expr_73 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4eb724 | 37 |
| expr_75 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4eb724 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4eb728 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4eb72c | 40 |
| expr_81 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | load | 0x4eb72c | 41 |
| expr_83 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4eb72c | 42 |
| expr_85 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xa97620, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4eb72c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_88 | StmtNode | assignment | 0x4eb730 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4eb734 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4eb734 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000023f, 8), (unique, 0x10000247, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4eb734 | 47 |
| expr_95 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4eb734 | 48 |
| expr_97 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4eb734 | 49 |
| expr_99 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4eb73c | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49a00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4eb73c | 51 |
| expr_103 | ExprNode | None (ram, 0x4eb7ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4eb740 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4eb740 | 53 |
| expr_107 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4eb740 | 54 |
| expr_109 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4eb740 | 55 |
| expr_111 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4eb744 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4eb744 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4eb744 | 58 |
| expr_117 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4eb744 | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4eb744 | 60 |
| expr_121 | ExprNode | (unique, 0x10000277, 8) (unique, 0xcb00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4eb754 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x497423fe, 4) | — | — |
| stmt_124 | StmtNode | load | 0x4eb75c | 62 |
| expr_125 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4eb75c | 63 |
| expr_127 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xa97560, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4eb75c | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x4eb764 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4eb768 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4eb768 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4eb768 | 68 |
| expr_137 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4050, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4eb768 | 69 |
| expr_139 | ExprNode | (unique, 0x10000187, 8) (register, 0x4050, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4eb76c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (unique, 0x1000016f, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | load | 0x4eb76c | 71 |
| expr_143 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4eb76c | 72 |
| expr_145 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000017f, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4eb76c | 73 |
| expr_147 | ExprNode | (unique, 0x1000027f, 8) (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4eb770 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (unique, 0x10000177, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | load | 0x4eb770 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4eb770 | 76 |
| expr_153 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000187, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4eb770 | 77 |
| expr_155 | ExprNode | (unique, 0x10000287, 8) (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4eb774 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4eb774 | 79 |
| expr_159 | ExprNode | (register, 0x5084, 4) (register, 0x5024, 4), (register, 0x5084, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4eb774 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4eb774 | 81 |
| expr_163 | ExprNode | (register, 0x5024, 4) (unique, 0x1000022f, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4eb774 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4eb774 | 83 |
| expr_167 | ExprNode | (register, 0x5084, 4) (unique, 0x10000237, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4eb774 | 84 |
| expr_169 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000297, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4eb774 | 85 |
| expr_171 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000028f, 8), (const, 0x20, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4eb774 | 86 |
| expr_173 | ExprNode | (unique, 0x1000028f, 8) (register, 0x5080, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4eb774 | 87 |
| expr_175 | ExprNode | (unique, 0x10000297, 8) (register, 0x5020, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4eb778 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4eb77c | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4eb77c | 90 |
| expr_181 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4eb780 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4eb780 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4eb788 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5084, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4eb78c | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4eb790 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x4eb794 | 96 |
| expr_193 | ExprNode | None (ram, 0x4eb7a0, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4eb794 | 97 |
| expr_195 | ExprNode | (unique, 0x1000025f, 4) (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | store | 0x4eb79c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4eb79c | 99 |
| expr_199 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4eb79c | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x4eb79c | 101 |
| expr_203 | ExprNode | (unique, 0x10000263, 4) (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4eb7a0 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x20, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4eb7a0 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (unique, 0x1000025f, 4), (unique, 0x10000263, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4eb7a8 | 104 |
| expr_209 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4eb7a8 | 105 |
| expr_211 | ExprNode | None (ram, 0x4eb768, 1), (unique, 0x2400, 1) | — | — |
| stmt_212 | StmtNode | load | 0x4eb7ac | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4eb7ac | 107 |
| expr_215 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4eb7ac | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e7, 8), (const, 0x64, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4eb7b0 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4eb7b0 | 110 |
| expr_221 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4eb7b0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4eb7b0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4eb7b0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4eb7bc | 114 |
| expr_229 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000029f, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4eb7bc | 115 |
| expr_231 | ExprNode | (unique, 0x1000029f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | store | 0x4eb7c0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002a3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4eb7c0 | 117 |
| expr_235 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4eb7c0 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x64, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4eb7c0 | 119 |
| expr_239 | ExprNode | (unique, 0x100002a3, 4) (unique, 0x24300, 4) | — | — |
| stmt_240 | StmtNode | load | 0x4eb7c4 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4eb7c4 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x4eb7c8 | 122 |
| expr_245 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x4eb7cc | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4eb7cc | 124 |
| expr_249 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4eb7cc | 125 |
| expr_251 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4eb7cc | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a7, 8), (const, 0x5a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4eb7d4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000039, 1) (unique, 0x100002a7, 1), (const, 0x7, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4eb7d4 | 128 |
| expr_257 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000039, 1), (const, 0x18, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4eb7d4 | 129 |
| expr_259 | ExprNode | (unique, 0x100002a7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | store | 0x4eb7d8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002a8, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4eb7d8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4eb7d8 | 132 |
| expr_265 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4eb7d8 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b7, 8), (const, 0x5a, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4eb7d8 | 134 |
| expr_269 | ExprNode | (unique, 0x100002a8, 1) (unique, 0x74700, 1) | — | — |
| stmt_270 | StmtNode | return | 0x4eb7e4 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eb6cc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4eb6cc | (unique, 0x1000024f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000024f, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x4eb6d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4eb6d0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x4eb6d0 | (register, 0x4040, 8) = phi((unique, 0x1000024f, 8), (unique, 0x10000257, 8)) | (register, 0x4040, 8) | (unique, 0x1000024f, 8), (unique, 0x10000257, 8) | inferred |
| 5 | 0x4eb6d0 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 6 | 0x4eb6d4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4eb6d4 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb6e4, 1) |  | (ram, 0x4eb6e4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4eb6d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x4eb6d8 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 10 | 0x4eb6d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4eb6dc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x4eb6e0 | if ((register, 0x108, 1)) goto (ram, 0x4eb6f8, 1) |  | (ram, 0x4eb6f8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4eb6e4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 14 | 0x4eb6f0 | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (unique, 0x10000267, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (unique, 0x10000267, 8) | inferred |
| 15 | 0x4eb6f0 | if ((unique, 0x2400, 1)) goto (ram, 0x4eb6d0, 1) |  | (ram, 0x4eb6d0, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x4eb6f0 | (unique, 0x10000257, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000257, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x4eb6f0 | (unique, 0x10000267, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000267, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x4eb6f8 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 19 | 0x4eb6fc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x4eb704 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 21 | 0x4eb704 | (register, 0x4040, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 22 | 0x4eb704 | (register, 0x4040, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 23 | 0x4eb704 | (register, 0x4040, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 24 | 0x4eb710 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006f, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 25 | 0x4eb710 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 26 | 0x4eb710 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xa97710, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xa97710, 8) | inferred |
| 27 | 0x4eb718 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4eb718 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4eb718 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4eb718 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4eb718 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c7, 8), (const, 0x18, 8) | inferred |
| 32 | 0x4eb720 | *((unique, 0xbc00, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x22, 1) | exact |
| 33 | 0x4eb720 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 34 | 0x4eb720 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8), (const, 0x2a, 8) | inferred |
| 35 | 0x4eb724 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4eb724 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4eb724 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4eb724 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4eb728 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4eb72c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 41 | 0x4eb72c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x4eb72c | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 43 | 0x4eb72c | (unique, 0xe300, 8) = ptradd((unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4eb730 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 45 | 0x4eb734 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4eb734 | (unique, 0x3b500, 8) = phi((unique, 0x1000023f, 8), (unique, 0x10000247, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000023f, 8), (unique, 0x10000247, 8) | inferred |
| 47 | 0x4eb734 | (unique, 0x1000023f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023f, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x4eb734 | (unique, 0x10000247, 8) = copy((unique, 0x1000026f, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000026f, 8) | inferred |
| 49 | 0x4eb734 | (unique, 0x1000026f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026f, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x4eb73c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49a00, 4) | inferred |
| 51 | 0x4eb73c | if ((unique, 0x2400, 1)) goto (ram, 0x4eb7ac, 1) |  | (ram, 0x4eb7ac, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x4eb740 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 53 | 0x4eb740 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4eb740 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4eb740 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4eb744 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 57 | 0x4eb744 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4eb744 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4eb744 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4eb744 | (unique, 0x10000277, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000277, 8) | (unique, 0xcb00, 8) | inferred |
| 61 | 0x4eb754 | (register, 0x5040, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5040, 4) | (const, 0x497423fe, 4) | inferred |
| 62 | 0x4eb75c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x4eb75c | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 64 | 0x4eb75c | (unique, 0xe300, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4eb764 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x4eb768 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x4eb768 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 68 | 0x4eb768 | (unique, 0x1000017f, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x1000017f, 8) | (register, 0x4050, 4) | inferred |
| 69 | 0x4eb768 | (unique, 0x10000187, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x10000187, 8) | (register, 0x4050, 4) | inferred |
| 70 | 0x4eb76c | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (unique, 0x1000016f, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (unique, 0x1000016f, 8), (const, 0x1, 8) | inferred |
| 71 | 0x4eb76c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 72 | 0x4eb76c | (unique, 0x1000016f, 8) = (unique, 0x1000017f, 8) + (const, 0x18, 8) | (unique, 0x1000016f, 8) | (unique, 0x1000017f, 8), (const, 0x18, 8) | exact |
| 73 | 0x4eb76c | (unique, 0x1000027f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000027f, 8) | (unique, 0xc200, 8) | inferred |
| 74 | 0x4eb770 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000177, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (unique, 0x10000177, 8), (const, 0x1, 8) | inferred |
| 75 | 0x4eb770 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 76 | 0x4eb770 | (unique, 0x10000177, 8) = (unique, 0x10000187, 8) + (const, 0x14, 8) | (unique, 0x10000177, 8) | (unique, 0x10000187, 8), (const, 0x14, 8) | exact |
| 77 | 0x4eb770 | (unique, 0x10000287, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000287, 8) | (unique, 0xc000, 8) | inferred |
| 78 | 0x4eb774 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 79 | 0x4eb774 | (register, 0x5084, 4) = float_sub((register, 0x5024, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5024, 4), (register, 0x5084, 4) | inferred |
| 80 | 0x4eb774 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 81 | 0x4eb774 | (register, 0x5024, 4) = subpiece((unique, 0x1000022f, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000022f, 8), (const, 0x0, 4) | inferred |
| 82 | 0x4eb774 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 83 | 0x4eb774 | (register, 0x5084, 4) = subpiece((unique, 0x10000237, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000237, 8), (const, 0x0, 4) | inferred |
| 84 | 0x4eb774 | (unique, 0x1000022f, 8) = int_right((unique, 0x10000297, 8), (const, 0x20, 4)) | (unique, 0x1000022f, 8) | (unique, 0x10000297, 8), (const, 0x20, 4) | inferred |
| 85 | 0x4eb774 | (unique, 0x10000237, 8) = int_right((unique, 0x1000028f, 8), (const, 0x20, 4)) | (unique, 0x10000237, 8) | (unique, 0x1000028f, 8), (const, 0x20, 4) | inferred |
| 86 | 0x4eb774 | (unique, 0x1000028f, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000028f, 8) | (register, 0x5080, 8) | inferred |
| 87 | 0x4eb774 | (unique, 0x10000297, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000297, 8) | (register, 0x5020, 8) | inferred |
| 88 | 0x4eb778 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 89 | 0x4eb77c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 90 | 0x4eb77c | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 91 | 0x4eb780 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x4eb780 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x4eb788 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5084, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5084, 4) | inferred |
| 94 | 0x4eb78c | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 95 | 0x4eb790 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x4eb794 | if ((register, 0x100, 1)) goto (ram, 0x4eb7a0, 1) |  | (ram, 0x4eb7a0, 1), (register, 0x100, 1) | inferred |
| 97 | 0x4eb794 | (unique, 0x1000025f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000025f, 4) | (register, 0x5040, 4) | inferred |
| 98 | 0x4eb79c | *((unique, 0xe300, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4) | exact |
| 99 | 0x4eb79c | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 100 | 0x4eb79c | (unique, 0xe300, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4eb79c | (unique, 0x10000263, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000263, 4) | (register, 0x5060, 4) | inferred |
| 102 | 0x4eb7a0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x20, 4) | exact |
| 103 | 0x4eb7a0 | (register, 0x5040, 4) = phi((unique, 0x1000025f, 4), (unique, 0x10000263, 4)) | (register, 0x5040, 4) | (unique, 0x1000025f, 4), (unique, 0x10000263, 4) | inferred |
| 104 | 0x4eb7a8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x49a00, 4) | inferred |
| 105 | 0x4eb7a8 | if ((unique, 0x2400, 1)) goto (ram, 0x4eb768, 1) |  | (ram, 0x4eb768, 1), (unique, 0x2400, 1) | inferred |
| 106 | 0x4eb7ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x4eb7ac | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4eb7ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e7, 8), (const, 0x64, 8) | inferred |
| 109 | 0x4eb7b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 110 | 0x4eb7b0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4eb7b0 | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4eb7b0 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4eb7b0 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4eb7bc | (unique, 0x24300, 4) = int_and((unique, 0x1000029f, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x1000029f, 4), (const, 0xfffffffb, 4) | inferred |
| 115 | 0x4eb7bc | (unique, 0x1000029f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000029f, 4) | (unique, 0x48f00, 4) | inferred |
| 116 | 0x4eb7c0 | *((unique, 0xc000, 8)) = (unique, 0x100002a3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002a3, 4) | exact |
| 117 | 0x4eb7c0 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4eb7c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x64, 8) | inferred |
| 119 | 0x4eb7c0 | (unique, 0x100002a3, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100002a3, 4) | (unique, 0x24300, 4) | inferred |
| 120 | 0x4eb7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x4eb7c4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 122 | 0x4eb7c8 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4eb7cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x4eb7cc | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4eb7cc | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4eb7cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a7, 8), (const, 0x5a, 8) | inferred |
| 127 | 0x4eb7d4 | (unique, 0x10000039, 1) = int_and((unique, 0x100002a7, 1), (const, 0x7, 1)) | (unique, 0x10000039, 1) | (unique, 0x100002a7, 1), (const, 0x7, 1) | inferred |
| 128 | 0x4eb7d4 | (unique, 0x74700, 1) = int_or((unique, 0x10000039, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x10000039, 1), (const, 0x18, 1) | inferred |
| 129 | 0x4eb7d4 | (unique, 0x100002a7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a7, 1) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x4eb7d8 | *((unique, 0xbc00, 8)) = (unique, 0x100002a8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002a8, 1) | exact |
| 131 | 0x4eb7d8 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4eb7d8 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4eb7d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b7, 8), (const, 0x5a, 8) | inferred |
| 134 | 0x4eb7d8 | (unique, 0x100002a8, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100002a8, 1) | (unique, 0x74700, 1) | inferred |
| 135 | 0x4eb7e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb6ac\n0x4eb6cc"]
    BB1["Block 1\n0x4eb6d0\n0x4eb6d4"]
    BB2["Block 2\n0x4eb6d8\n0x4eb6e0"]
    BB3["Block 3\n0x4eb6e4\n0x4eb6f0"]
    BB4["Block 4\n0x4eb6f8\n0x4eb6f8"]
    BB5["Block 5\n0x4eb6fc\n0x4eb734"]
    BB6["Block 6\n0x4eb734\n0x4eb734"]
    BB7["Block 7\n0x4eb734\n0x4eb73c"]
    BB8["Block 8\n0x4eb740\n0x4eb764"]
    BB9["Block 9\n0x4eb768\n0x4eb794"]
    BB10["Block 10\n0x4eb798\n0x4eb79c"]
    BB11["Block 11\n0x4eb7a0\n0x4eb7a8"]
    BB12["Block 12\n0x4eb7ac\n0x4eb7e4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb6ac | 0x4eb6cc | 0 | 1 |
| 1 | 0x4eb6d0 | 0x4eb6d4 | 2 | 2 |
| 2 | 0x4eb6d8 | 0x4eb6e0 | 1 | 2 |
| 3 | 0x4eb6e4 | 0x4eb6f0 | 2 | 2 |
| 4 | 0x4eb6f8 | 0x4eb6f8 | 1 | 1 |
| 5 | 0x4eb6fc | 0x4eb734 | 2 | 2 |
| 6 | 0x4eb734 | 0x4eb734 | 1 | 1 |
| 7 | 0x4eb734 | 0x4eb73c | 2 | 2 |
| 8 | 0x4eb740 | 0x4eb764 | 1 | 1 |
| 9 | 0x4eb768 | 0x4eb794 | 2 | 2 |
| 10 | 0x4eb798 | 0x4eb79c | 1 | 1 |
| 11 | 0x4eb7a0 | 0x4eb7a8 | 2 | 2 |
| 12 | 0x4eb7ac | 0x4eb7e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb6ac\n0x4eb6cf"]
    BB1["Block 1\n0x4eb6d0\n0x4eb6d7"]
    BB2["Block 2\n0x4eb6d8\n0x4eb6e3"]
    BB3["Block 3\n0x4eb6e4\n0x4eb6f3"]
    BB4["Block 4\n0x4eb6f4\n0x4eb6f7"]
    BB5["Block 5\n0x4eb6f8\n0x4eb6fb"]
    BB6["Block 6\n0x4eb6fc\n0x4eb73f"]
    BB7["Block 7\n0x4eb740\n0x4eb767"]
    BB8["Block 8\n0x4eb768\n0x4eb797"]
    BB9["Block 9\n0x4eb798\n0x4eb79f"]
    BB10["Block 10\n0x4eb7a0\n0x4eb7ab"]
    BB11["Block 11\n0x4eb7ac\n0x4eb7e7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4eb6ac | 0x4eb6cf | 9 |
| 1 | 0x4eb6d0 | 0x4eb6d7 | 2 |
| 2 | 0x4eb6d8 | 0x4eb6e3 | 3 |
| 3 | 0x4eb6e4 | 0x4eb6f3 | 4 |
| 4 | 0x4eb6f4 | 0x4eb6f7 | 1 |
| 5 | 0x4eb6f8 | 0x4eb6fb | 1 |
| 6 | 0x4eb6fc | 0x4eb73f | 17 |
| 7 | 0x4eb740 | 0x4eb767 | 10 |
| 8 | 0x4eb768 | 0x4eb797 | 12 |
| 9 | 0x4eb798 | 0x4eb79f | 2 |
| 10 | 0x4eb7a0 | 0x4eb7ab | 3 |
| 11 | 0x4eb7ac | 0x4eb7e7 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeCarPlaybackToUseAI["ChangeCarPlaybackToUseAI"]
    ChangeCarPlaybackToUseAI_caller["ChangeCarPlaybackToUseAI"]
    ChangeCarPlaybackToUseAI_caller --> ChangeCarPlaybackToUseAI
    None_callee[""]
    ChangeCarPlaybackToUseAI --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChangeCarPlaybackToUseAI` | `CVehicleRecording` | `0x322740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4eb7c8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942450` | — | — | DATA | No | Yes |
| `0x32274c` | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872720` | — | — | INDIRECTION | No | Yes |
| `0x8b7e00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleRecording::ChangeCarPlaybackToUseAI | CVehicleRecording | WRITE | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

