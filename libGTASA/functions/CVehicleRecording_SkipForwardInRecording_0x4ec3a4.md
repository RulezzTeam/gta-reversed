# Function: `SkipForwardInRecording`

> **Qualified Name:** `CVehicleRecording::SkipForwardInRecording`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec3a4` |
| **Signature** | `void SkipForwardInRecording(CVehicle * pCar, float Dist)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x4ec3a4` .. `0x4ec507` |

## Function Metadata

**Comment:**

record.cpp:1005
DWARF DIE: 5ca667
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec3a4
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void SkipForwardInRecording(CVehicle * pCar, float Dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RestoreInfoForCar @ 0x4ebb78 | CVehicleRecording
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: UInt8 * | UInt8
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:1005
   DWARF DIE: 5ca667
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::SkipForwardInRecording(CVehicle *pCar,float Dist)

{
  bool bVar1;
  UInt8 *pUVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  UInt8 *pUVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: bool bDone@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: CVehicleStateEachFrame * pNewState@[???]
                       Unresolved local var: CVehicleStateEachFrame * pOldState@[???] */
  uVar4 = 0;
  do {
    if ((bPlaybackGoingOn[uVar4] != false) && (pVehicleForPlayback[uVar4] == pCar)) {
      uVar7 = uVar4 & 0xffffffff;
      break;
    }
    uVar7 = uVar4 + 1;
    bVar1 = (long)uVar4 < 0xf;
    uVar4 = uVar7;
  } while (bVar1);
  iVar5 = (int)uVar7;
  pUVar2 = pPlaybackBuffer[iVar5];
  uVar4 = (ulong)PlaybackIndex[iVar5];
  pUVar6 = pUVar2 + uVar4;
  do {
    while( true ) {
      uVar3 = (uint)uVar4;
      uVar7 = (ulong)(int)uVar3;
      if (0.0 < Dist) break;
      if (uVar3 < 0x21) goto LAB_004ec4a8;
      uVar3 = uVar3 - 0x20;
      uVar4 = (ulong)uVar3;
      PlaybackIndex[iVar5] = uVar3;
      pUVar6 = pUVar2 + (int)uVar3;
      fVar8 = (float)*(undefined8 *)(pUVar2 + uVar7 + 0x14) - (float)*(undefined8 *)(pUVar6 + 0x14);
      fVar9 = (float)((ulong)*(undefined8 *)(pUVar2 + uVar7 + 0x14) >> 0x20) -
              (float)((ulong)*(undefined8 *)(pUVar6 + 0x14) >> 0x20);
      Dist = Dist + SQRT(fVar8 * fVar8 + fVar9 * fVar9);
      if (0.0 <= Dist) goto LAB_004ec4a8;
    }
    if ((long)PlaybackBufferSize[iVar5] - 0x20U <= uVar7) break;
    uVar3 = uVar3 + 0x20;
    uVar4 = (ulong)uVar3;
    PlaybackIndex[iVar5] = uVar3;
    pUVar6 = pUVar2 + (int)uVar3;
    fVar8 = (float)*(undefined8 *)(pUVar2 + uVar7 + 0x14) - (float)*(undefined8 *)(pUVar6 + 0x14);
    fVar9 = (float)((ulong)*(undefined8 *)(pUVar2 + uVar7 + 0x14) >> 0x20) -
            (float)((ulong)*(undefined8 *)(pUVar6 + 0x14) >> 0x20);
    Dist = Dist - SQRT(fVar8 * fVar8 + fVar9 * fVar9);
  } while (0.0 < Dist);
LAB_004ec4a8:
  fVar8 = (float)NEON_ucvtf(*(undefined4 *)pUVar6);
  bVar1 = bUseCarAI[iVar5];
  PlaybackRunningTime[iVar5] = fVar8;
  if (bVar1 != false) {
    RestoreInfoForCar(pVehicleForPlayback[iVar5],(CVehicleStateEachFrame *)(pUVar2 + (int)uVar3),
                      false);
                    /* WARNING: Could not recover jumptable at 0x004ec4f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pVehicleForPlayback[iVar5]->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
      [0x18])(pVehicleForPlayback[iVar5],0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec3c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ec3c0` | **COPY** | `(unique, 0x10000156, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x4ec3c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4ec3c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x4ec3c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000156, 8), (unique, 0x1000015e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4ec3c4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ec3c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x4ec3c8` | **CBRANCH** | `` | `(ram, 0x4ec3d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4ec3cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x4ec3cc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ec3cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4ec3d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 12 | `0x4ec3d4` | **CBRANCH** | `` | `(ram, 0x4ec3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4ec3d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x4ec3e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000166, 8), (const, 0xf, 8)` | Signed integer less-than (<) |
| 15 | `0x4ec3e4` | **CBRANCH** | `` | `(ram, 0x4ec3c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4ec3e4` | **COPY** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x4ec3e4` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x4ec3ec` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 19 | `0x4ec3f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4ec404` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x4ec404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x4ec404` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x4ec404` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ec404` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000064, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4ec408` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4ec408` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x4ec408` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4ec408` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ec408` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006c, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4ec410` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4ec410` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x4ec410` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x4ec410` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4ec410` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4ec410` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x4ec410` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4ec414` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4ec418` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4ec418` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x22800, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4ec418` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4ec418` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x4ec41c` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x1000016e, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4ec41c` | **CAST** | `(unique, 0x1000016e, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 44 | `0x4ec420` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 45 | `0x4ec420` | **CBRANCH** | `` | `(ram, 0x4ec46c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4ec424` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x4ec424` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x4ec424` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4ec424` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000084, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4ec428` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Integer subtraction |
| 51 | `0x4ec430` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4078, 8), (register, 0x4070, 8)` | Unsigned integer less-than-or-equal (<=) |
| 52 | `0x4ec430` | **CBRANCH** | `` | `(ram, 0x4ec4a8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4ec434` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x20, 4)` | Integer addition |
| 54 | `0x4ec434` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x4ec43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 56 | `0x4ec43c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4ec43c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000074, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4ec440` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000172, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x4ec440` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4ec440` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 61 | `0x4ec444` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x100000fd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4ec444` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 63 | `0x4ec444` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4070, 8), (const, 0x14, 8)` | Integer addition |
| 64 | `0x4ec444` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x4ec448` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 66 | `0x4ec448` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x22800, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4ec448` | **CAST** | `(unique, 0x1000017e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 68 | `0x4ec44c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 69 | `0x4ec44c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 70 | `0x4ec44c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x4ec44c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000136, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x4ec44c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x4ec44c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000013e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x4ec44c` | **INT_RIGHT** | `(unique, 0x10000136, 8)` | `(unique, 0x10000186, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x4ec44c` | **INT_RIGHT** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000018e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x4ec44c` | **CAST** | `(unique, 0x10000186, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 77 | `0x4ec44c` | **CAST** | `(unique, 0x1000018e, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 78 | `0x4ec450` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 79 | `0x4ec450` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 80 | `0x4ec454` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 81 | `0x4ec458` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 82 | `0x4ec45c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 83 | `0x4ec464` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 84 | `0x4ec464` | **CBRANCH** | `` | `(ram, 0x4ec418, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4ec46c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (const, 0x21, 4)` | Unsigned integer less-than (<) |
| 86 | `0x4ec470` | **CBRANCH** | `` | `(ram, 0x4ec4a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4ec474` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x20, 4)` | Integer subtraction |
| 88 | `0x4ec474` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x4ec47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 90 | `0x4ec47c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4ec47c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007c, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4ec480` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000196, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x4ec480` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4ec480` | **CAST** | `(unique, 0x10000196, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 95 | `0x4ec484` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x10000105, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4ec484` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 97 | `0x4ec484` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(register, 0x4070, 8), (const, 0x14, 8)` | Integer addition |
| 98 | `0x4ec484` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 99 | `0x4ec488` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 100 | `0x4ec488` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x22800, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4ec488` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 102 | `0x4ec48c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 103 | `0x4ec48c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 104 | `0x4ec48c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x4ec48c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000146, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x4ec48c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x4ec48c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000014e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x4ec48c` | **INT_RIGHT** | `(unique, 0x10000146, 8)` | `(unique, 0x100001aa, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x4ec48c` | **INT_RIGHT** | `(unique, 0x1000014e, 8)` | `(unique, 0x100001b2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x4ec48c` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 111 | `0x4ec48c` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 112 | `0x4ec490` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 113 | `0x4ec490` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 114 | `0x4ec494` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 115 | `0x4ec498` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 116 | `0x4ec49c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 117 | `0x4ec4a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 118 | `0x4ec4a4` | **CBRANCH** | `` | `(ram, 0x4ec418, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4ec4a8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x22800, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4ec4a8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x78c00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4ec4ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 122 | `0x4ec4ac` | **CAST** | `(unique, 0x100001ba, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 123 | `0x4ec4b8` | **CALLOTHER** | `(unique, 0x100001c2, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 124 | `0x4ec4b8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| 125 | `0x4ec4bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009c, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4ec4bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 127 | `0x4ec4bc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xa97710, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4ec4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x4ec4c4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xa97660, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4ec4c4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000008c, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4ec4c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x4ec4c8` | **CBRANCH** | `` | `(ram, 0x4ec4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4ec4d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x4ec4d0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4ec4d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000054, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4ec4d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001c6, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x4ec4d4` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4ec4d4` | **CAST** | `(unique, 0x100001c6, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 139 | `0x4ec4d4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 140 | `0x4ec4dc` | **CALL** | `` | `(ram, 0x4ebb78, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (con...` | Direct function call |
| 141 | `0x4ec4e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x4ec4e0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4ec4e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x4ec4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 145 | `0x4ec4ec` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4ec4ec` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4ec4ec` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4ec4ec` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4ec4f0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x4ec4f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4ec4f8` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x4ec4f8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 153 | `0x4ec504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCar | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |
| fVar8 | (register, 0x5000, 4) | ? | — | 238 | 827 | 589 |
| fVar8 | (register, 0x5020, 4) | ? | — | 174 | 179 | 5 |
| fVar8 | (register, 0x5020, 4) | ? | — | 349 | 354 | 5 |
| Dist | (register, 0x5000, 4) | ? | — | 113 | 610 | 497 |
| Dist | (register, 0x5000, 4) | ? | — | 610 | 610 | 0 |
| Dist | (register, 0x5000, 4) | ? | — | 194 | 610 | 416 |
| Dist | (register, 0x5000, 4) | ? | — | 369 | 747 | 378 |
| fVar9 | (register, 0x5024, 4) | ? | — | 175 | 180 | 5 |
| fVar9 | (register, 0x5024, 4) | ? | — | 350 | 355 | 5 |
| uVar4 | (unique, 0x10000156, 8) | ? | — | 563 | 812 | 249 |
| uVar4 | (unique, 0x1000015e, 8) | ? | — | 563 | 813 | 250 |
| uVar4 | (register, 0x4040, 8) | ? | — | 29 | 814 | 785 |
| uVar4 | (register, 0x4048, 8) | ? | — | 580 | 750 | 170 |
| uVar4 | (register, 0x4048, 8) | ? | — | 87 | 580 | 493 |
| uVar4 | (register, 0x4048, 8) | ? | — | 140 | 580 | 440 |
| uVar4 | (register, 0x4048, 8) | ? | — | 315 | 580 | 265 |
| iVar5 | (register, 0x4050, 4) | ? | — | 77 | 807 | 730 |
| pUVar6 | (unique, 0x22800, 8) | ? | — | 160 | 786 | 626 |
| pUVar6 | (unique, 0x22800, 8) | ? | — | 335 | 788 | 453 |
| pUVar6 | (unique, 0x24100, 8) | ? | — | 94 | 596 | 502 |
| pUVar6 | (register, 0x4060, 8) | ? | — | 597 | 826 | 229 |
| pUVar6 | (register, 0x4060, 8) | ? | — | 596 | 597 | 1 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 52 | 813 | 761 |
| uVar7 | (register, 0x4050, 8) | ? | — | 583 | 588 | 5 |
| uVar7 | (register, 0x4050, 8) | ? | — | 389 | 588 | 199 |
| uVar7 | (register, 0x4070, 8) | ? | — | 111 | 794 | 683 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 67 | 68 | 1 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 232 | 239 | 7 |
| pUVar2 | (register, 0x4040, 8) | ? | — | 81 | 339 | 258 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 137 | 816 | 679 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 314 | 821 | 507 |
| uVar3 | (register, 0x4048, 4) | ? | — | 753 | 828 | 75 |
| uVar3 | (register, 0x4048, 4) | ? | — | 137 | 815 | 678 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |
| Dist | float | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Dist | (register, 0x5000, 4) | 0x4ec418 | FLOAT_LESS@0x4ec420, FLOAT_SUB@0x4ec45c, FLOAT_ADD@0x4ec49c |
| uVar4 | (register, 0x4040, 8) | 0x4ec3c4 | PTRADD@0x4ec3c4, PTRADD@0x4ec3cc, INT_AND@0x4ec3ec, INT_ADD@0x4ec3d8, CAST@0x4ec3e4 |
| uVar4 | (register, 0x4048, 8) | 0x4ec418 | SUBPIECE@0x4ec418 |
| pUVar6 | (register, 0x4060, 8) | 0x4ec4a8 | CAST@0x4ec4ac |
| pUVar6 | (register, 0x4060, 8) | 0x4ec418 | MULTIEQUAL@0x4ec4a8, MULTIEQUAL@0x4ec4a8 |
| uVar7 | (register, 0x4050, 8) | 0x4ec3f0 | SUBPIECE@0x4ec404 |
| uVar3 | (register, 0x4048, 4) | 0x4ec4a8 | CAST@0x4ec4d4 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 111

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec3a4 | — |
| block_1 | BlockNode | B1 | 0x4ec3c4 | — |
| block_2 | BlockNode | B2 | 0x4ec3cc | — |
| block_3 | BlockNode | B3 | 0x4ec3ec | — |
| block_4 | BlockNode | B4 | 0x4ec3d8 | — |
| block_5 | BlockNode | B5 | 0x4ec3f0 | — |
| block_6 | BlockNode | B6 | 0x4ec418 | — |
| block_7 | BlockNode | B7 | 0x4ec424 | — |
| block_8 | BlockNode | B8 | 0x4ec434 | — |
| block_9 | BlockNode | B9 | 0x4ec46c | — |
| block_10 | BlockNode | B10 | 0x4ec474 | — |
| block_11 | BlockNode | B11 | 0x4ec4a8 | — |
| block_12 | BlockNode | B12 | 0x4ec4fc | — |
| block_13 | BlockNode | B13 | 0x4ec4cc | — |
| stmt_0 | StmtNode | assignment | 0x4ec3c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ec3c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000156, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ec3c4 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | load | 0x4ec3c4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ec3c4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000156, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ec3c4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ec3c8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4ec3c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x4ec3d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4ec3cc | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ec3cc | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ec3cc | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4ec3d0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4ec3d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4ec3ec, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ec3d8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ec3e4 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000166, 8), (const, 0xf, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4ec3e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x4ec3c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ec3e4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ec3e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000166, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ec3ec | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ec3f0 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ec404 | 20 |
| expr_41 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4ec404 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ec404 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ec404 | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xa97560, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ec404 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000064, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_50 | StmtNode | assignment | 0x4ec408 | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4ec408 | 26 |
| expr_53 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ec408 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ec408 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ec408 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006c, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_60 | StmtNode | assignment | 0x4ec410 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ec410 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ec410 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ec410 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ec410 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ec410 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ec410 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ec414 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | assignment | 0x4ec418 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x4ec418 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (unique, 0x24100, 8), (unique, 0x22800, 8), (unique, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x4ec418 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x4ec418 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ec41c | 42 |
| expr_85 | ExprNode | (register, 0x4070, 8) (unique, 0x1000016e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ec41c | 43 |
| expr_87 | ExprNode | (unique, 0x1000016e, 4) (register, 0x4048, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ec420 | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4ec420 | 45 |
| expr_91 | ExprNode | None (ram, 0x4ec46c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | load | 0x4ec424 | 46 |
| expr_93 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ec424 | 47 |
| expr_95 | ExprNode | (register, 0x4078, 8) (unique, 0x4d100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ec424 | 48 |
| expr_97 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xa97620, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ec424 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000084, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x4ec428 | 50 |
| expr_101 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ec430 | 51 |
| expr_103 | ExprNode | (unique, 0x2000, 1) (register, 0x4078, 8), (register, 0x4070, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4ec430 | 52 |
| expr_105 | ExprNode | None (ram, 0x4ec4a8, 1), (unique, 0x2000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ec434 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x20, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ec434 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_110 | StmtNode | store | 0x4ec43c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ec43c | 56 |
| expr_113 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ec43c | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000074, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x4ec440 | 58 |
| expr_117 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000172, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ec440 | 59 |
| expr_119 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ec440 | 60 |
| expr_121 | ExprNode | (unique, 0x10000172, 4) (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ec444 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x100000fd, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | load | 0x4ec444 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ec444 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4070, 8), (const, 0x14, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ec444 | 64 |
| expr_129 | ExprNode | (unique, 0x10000176, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4ec448 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ec448 | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (unique, 0x22800, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ec448 | 67 |
| expr_135 | ExprNode | (unique, 0x1000017e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ec44c | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ec44c | 69 |
| expr_139 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5044, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ec44c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ec44c | 71 |
| expr_143 | ExprNode | (register, 0x5024, 4) (unique, 0x10000136, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ec44c | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ec44c | 73 |
| expr_147 | ExprNode | (register, 0x5044, 4) (unique, 0x1000013e, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ec44c | 74 |
| expr_149 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000186, 8), (const, 0x20, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ec44c | 75 |
| expr_151 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000018e, 8), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ec44c | 76 |
| expr_153 | ExprNode | (unique, 0x10000186, 8) (register, 0x5020, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ec44c | 77 |
| expr_155 | ExprNode | (unique, 0x1000018e, 8) (register, 0x5040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ec450 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ec450 | 79 |
| expr_159 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ec454 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ec458 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ec45c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ec464 | 83 |
| expr_167 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4ec464 | 84 |
| expr_169 | ExprNode | None (ram, 0x4ec418, 1), (unique, 0x2800, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ec46c | 85 |
| expr_171 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (const, 0x21, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4ec470 | 86 |
| expr_173 | ExprNode | None (ram, 0x4ec4a8, 1), (register, 0x105, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ec474 | 87 |
| expr_175 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x20, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ec474 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_178 | StmtNode | store | 0x4ec47c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ec47c | 90 |
| expr_181 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ec47c | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007c, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x4ec480 | 92 |
| expr_185 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000196, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ec480 | 93 |
| expr_187 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ec480 | 94 |
| expr_189 | ExprNode | (unique, 0x10000196, 4) (unique, 0x78c00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ec484 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x10000105, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | load | 0x4ec484 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ec484 | 97 |
| expr_195 | ExprNode | (unique, 0x10000105, 8) (register, 0x4070, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ec484 | 98 |
| expr_197 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4ec488 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ec488 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (unique, 0x22800, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ec488 | 101 |
| expr_203 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ec48c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ec48c | 103 |
| expr_207 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5044, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ec48c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ec48c | 105 |
| expr_211 | ExprNode | (register, 0x5024, 4) (unique, 0x10000146, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ec48c | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ec48c | 107 |
| expr_215 | ExprNode | (register, 0x5044, 4) (unique, 0x1000014e, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ec48c | 108 |
| expr_217 | ExprNode | (unique, 0x10000146, 8) (unique, 0x100001aa, 8), (const, 0x20, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ec48c | 109 |
| expr_219 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100001b2, 8), (const, 0x20, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ec48c | 110 |
| expr_221 | ExprNode | (unique, 0x100001aa, 8) (register, 0x5020, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ec48c | 111 |
| expr_223 | ExprNode | (unique, 0x100001b2, 8) (register, 0x5040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ec490 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ec490 | 113 |
| expr_227 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ec494 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ec498 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ec49c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ec4a0 | 117 |
| expr_235 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4ec4a4 | 118 |
| expr_237 | ExprNode | None (ram, 0x4ec418, 1), (register, 0x100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ec4a8 | 119 |
| expr_239 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8), (unique, ... | — | — |
| stmt_240 | StmtNode | assignment | 0x4ec4a8 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_242 | StmtNode | load | 0x4ec4ac | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ec4ac | 122 |
| expr_245 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4060, 8) | — | — |
| stmt_246 | StmtNode | call | 0x4ec4b8 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c2, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ec4b8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (unique, 0x100001c2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ec4bc | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009c, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | load | 0x4ec4bc | 126 |
| expr_253 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ec4bc | 127 |
| expr_255 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xa97710, 8) | — | — |
| stmt_256 | StmtNode | store | 0x4ec4c4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ec4c4 | 129 |
| expr_259 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xa97660, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ec4c4 | 130 |
| expr_261 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000008c, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_262 | StmtNode | assignment | 0x4ec4c8 | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x4ec4c8 | 132 |
| expr_265 | ExprNode | None (ram, 0x4ec4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | load | 0x4ec4d0 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ec4d0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ec4d0 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000054, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x4ec4d4 | 136 |
| expr_273 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001c6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ec4d4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x4ec4d4 | 138 |
| expr_277 | ExprNode | (unique, 0x100001c6, 4) (register, 0x4048, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ec4d4 | 139 |
| expr_279 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_280 | StmtNode | call | 0x4ec4dc | 140 |
| expr_281 | ExprNode | None (ram, 0x4ebb78, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (const,... | — | — |
| stmt_282 | StmtNode | load | 0x4ec4e0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ec4e0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ec4e0 | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | load | 0x4ec4ec | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ec4ec | 145 |
| expr_291 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ec4ec | 146 |
| expr_293 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ec4ec | 147 |
| expr_295 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ec4ec | 148 |
| expr_297 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4ec4f0 | 149 |
| expr_299 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ec4f0 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x4ec4f8 | 151 |
| expr_303 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | return | 0x4ec4f8 | 152 |
| expr_305 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | return | 0x4ec504 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec3c0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ec3c0 | (unique, 0x10000156, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000156, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x4ec3c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000094, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4ec3c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x4ec3c4 | (register, 0x4040, 8) = phi((unique, 0x10000156, 8), (unique, 0x1000015e, 8)) | (register, 0x4040, 8) | (unique, 0x10000156, 8), (unique, 0x1000015e, 8) | inferred |
| 5 | 0x4ec3c4 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 6 | 0x4ec3c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4ec3c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4ec3d8, 1) |  | (ram, 0x4ec3d8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4ec3cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x4ec3cc | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 10 | 0x4ec3cc | (unique, 0xe300, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4ec3d0 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x4ec3d4 | if ((register, 0x108, 1)) goto (ram, 0x4ec3ec, 1) |  | (ram, 0x4ec3ec, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4ec3d8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 14 | 0x4ec3e4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000166, 8), (const, 0xf, 8)) | (unique, 0x2400, 1) | (unique, 0x10000166, 8), (const, 0xf, 8) | inferred |
| 15 | 0x4ec3e4 | if ((unique, 0x2400, 1)) goto (ram, 0x4ec3c4, 1) |  | (ram, 0x4ec3c4, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x4ec3e4 | (unique, 0x1000015e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x4ec3e4 | (unique, 0x10000166, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000166, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x4ec3ec | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 19 | 0x4ec3f0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x4ec404 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 21 | 0x4ec404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x4ec404 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 23 | 0x4ec404 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 24 | 0x4ec404 | (unique, 0xe300, 8) = ptradd((unique, 0x10000064, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000064, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4ec408 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 26 | 0x4ec408 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x4ec408 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 28 | 0x4ec408 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 29 | 0x4ec408 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006c, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006c, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4ec410 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 31 | 0x4ec410 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 32 | 0x4ec410 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 33 | 0x4ec410 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 34 | 0x4ec410 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 35 | 0x4ec410 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 36 | 0x4ec410 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 37 | 0x4ec414 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4ec418 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 39 | 0x4ec418 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x22800, 8), (unique, 0x22800, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x22800, 8), (unique, 0x22800, 8) | inferred |
| 40 | 0x4ec418 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x4ec418 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 42 | 0x4ec41c | (register, 0x4070, 8) = int_sext((unique, 0x1000016e, 4)) | (register, 0x4070, 8) | (unique, 0x1000016e, 4) | inferred |
| 43 | 0x4ec41c | (unique, 0x1000016e, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000016e, 4) | (register, 0x4048, 4) | inferred |
| 44 | 0x4ec420 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4ec420 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ec46c, 1) |  | (ram, 0x4ec46c, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x4ec424 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x4ec424 | (register, 0x4078, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4078, 8) | (unique, 0x4d100, 4) | inferred |
| 48 | 0x4ec424 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 49 | 0x4ec424 | (unique, 0xe300, 8) = ptradd((unique, 0x10000084, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000084, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4ec428 | (register, 0x4078, 8) = (register, 0x4078, 8) - (const, 0x20, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x20, 8) | exact |
| 51 | 0x4ec430 | (unique, 0x2000, 1) = int_lessequal((register, 0x4078, 8), (register, 0x4070, 8)) | (unique, 0x2000, 1) | (register, 0x4078, 8), (register, 0x4070, 8) | inferred |
| 52 | 0x4ec430 | if ((unique, 0x2000, 1)) goto (ram, 0x4ec4a8, 1) |  | (ram, 0x4ec4a8, 1), (unique, 0x2000, 1) | inferred |
| 53 | 0x4ec434 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x20, 4) | exact |
| 54 | 0x4ec434 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 55 | 0x4ec43c | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 56 | 0x4ec43c | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 57 | 0x4ec43c | (unique, 0xe300, 8) = ptradd((unique, 0x10000074, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000074, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 58 | 0x4ec440 | (unique, 0xb700, 8) = int_sext((unique, 0x10000172, 4)) | (unique, 0xb700, 8) | (unique, 0x10000172, 4) | inferred |
| 59 | 0x4ec440 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 60 | 0x4ec440 | (unique, 0x10000172, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000172, 4) | (unique, 0x22f00, 4) | inferred |
| 61 | 0x4ec444 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000fd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x100000fd, 8), (const, 0x1, 8) | inferred |
| 62 | 0x4ec444 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 63 | 0x4ec444 | (unique, 0x100000fd, 8) = (register, 0x4070, 8) + (const, 0x14, 8) | (unique, 0x100000fd, 8) | (register, 0x4070, 8), (const, 0x14, 8) | exact |
| 64 | 0x4ec444 | (unique, 0x10000176, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000176, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x4ec448 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 66 | 0x4ec448 | (unique, 0xcb00, 8) = ptradd((unique, 0x22800, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x22800, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 67 | 0x4ec448 | (unique, 0x1000017e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000017e, 8) | (unique, 0xcb00, 8) | inferred |
| 68 | 0x4ec44c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x4ec44c | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5044, 4) | inferred |
| 70 | 0x4ec44c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 71 | 0x4ec44c | (register, 0x5024, 4) = subpiece((unique, 0x10000136, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000136, 8), (const, 0x0, 4) | inferred |
| 72 | 0x4ec44c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 73 | 0x4ec44c | (register, 0x5044, 4) = subpiece((unique, 0x1000013e, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000013e, 8), (const, 0x0, 4) | inferred |
| 74 | 0x4ec44c | (unique, 0x10000136, 8) = int_right((unique, 0x10000186, 8), (const, 0x20, 4)) | (unique, 0x10000136, 8) | (unique, 0x10000186, 8), (const, 0x20, 4) | inferred |
| 75 | 0x4ec44c | (unique, 0x1000013e, 8) = int_right((unique, 0x1000018e, 8), (const, 0x20, 4)) | (unique, 0x1000013e, 8) | (unique, 0x1000018e, 8), (const, 0x20, 4) | inferred |
| 76 | 0x4ec44c | (unique, 0x10000186, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000186, 8) | (register, 0x5020, 8) | inferred |
| 77 | 0x4ec44c | (unique, 0x1000018e, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000018e, 8) | (register, 0x5040, 8) | inferred |
| 78 | 0x4ec450 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x4ec450 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 80 | 0x4ec454 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 81 | 0x4ec458 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 82 | 0x4ec45c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x4ec464 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x4ec464 | if ((unique, 0x2800, 1)) goto (ram, 0x4ec418, 1) |  | (ram, 0x4ec418, 1), (unique, 0x2800, 1) | inferred |
| 85 | 0x4ec46c | (register, 0x105, 1) = int_less((register, 0x4048, 4), (const, 0x21, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (const, 0x21, 4) | inferred |
| 86 | 0x4ec470 | if ((register, 0x105, 1)) goto (ram, 0x4ec4a8, 1) |  | (ram, 0x4ec4a8, 1), (register, 0x105, 1) | inferred |
| 87 | 0x4ec474 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x20, 4) | exact |
| 88 | 0x4ec474 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 89 | 0x4ec47c | *((unique, 0xe300, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | exact |
| 90 | 0x4ec47c | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 91 | 0x4ec47c | (unique, 0xe300, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007c, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4ec480 | (unique, 0xb700, 8) = int_sext((unique, 0x10000196, 4)) | (unique, 0xb700, 8) | (unique, 0x10000196, 4) | inferred |
| 93 | 0x4ec480 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 94 | 0x4ec480 | (unique, 0x10000196, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000196, 4) | (unique, 0x78c00, 4) | inferred |
| 95 | 0x4ec484 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000105, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x10000105, 8), (const, 0x1, 8) | inferred |
| 96 | 0x4ec484 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 97 | 0x4ec484 | (unique, 0x10000105, 8) = (register, 0x4070, 8) + (const, 0x14, 8) | (unique, 0x10000105, 8) | (register, 0x4070, 8), (const, 0x14, 8) | exact |
| 98 | 0x4ec484 | (unique, 0x1000019a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000019a, 8) | (unique, 0xcb00, 8) | inferred |
| 99 | 0x4ec488 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 100 | 0x4ec488 | (unique, 0xcb00, 8) = ptradd((unique, 0x22800, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x22800, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 101 | 0x4ec488 | (unique, 0x100001a2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001a2, 8) | (unique, 0xcb00, 8) | inferred |
| 102 | 0x4ec48c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 103 | 0x4ec48c | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5044, 4) | inferred |
| 104 | 0x4ec48c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 105 | 0x4ec48c | (register, 0x5024, 4) = subpiece((unique, 0x10000146, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000146, 8), (const, 0x0, 4) | inferred |
| 106 | 0x4ec48c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 107 | 0x4ec48c | (register, 0x5044, 4) = subpiece((unique, 0x1000014e, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000014e, 8), (const, 0x0, 4) | inferred |
| 108 | 0x4ec48c | (unique, 0x10000146, 8) = int_right((unique, 0x100001aa, 8), (const, 0x20, 4)) | (unique, 0x10000146, 8) | (unique, 0x100001aa, 8), (const, 0x20, 4) | inferred |
| 109 | 0x4ec48c | (unique, 0x1000014e, 8) = int_right((unique, 0x100001b2, 8), (const, 0x20, 4)) | (unique, 0x1000014e, 8) | (unique, 0x100001b2, 8), (const, 0x20, 4) | inferred |
| 110 | 0x4ec48c | (unique, 0x100001aa, 8) = cast((register, 0x5020, 8)) | (unique, 0x100001aa, 8) | (register, 0x5020, 8) | inferred |
| 111 | 0x4ec48c | (unique, 0x100001b2, 8) = cast((register, 0x5040, 8)) | (unique, 0x100001b2, 8) | (register, 0x5040, 8) | inferred |
| 112 | 0x4ec490 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x4ec490 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 114 | 0x4ec494 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 115 | 0x4ec498 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 116 | 0x4ec49c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x4ec4a0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x4ec4a4 | if ((register, 0x100, 1)) goto (ram, 0x4ec418, 1) |  | (ram, 0x4ec418, 1), (register, 0x100, 1) | inferred |
| 119 | 0x4ec4a8 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x22800, 8), (unique, 0x22800, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x22800, 8),... | inferred |
| 120 | 0x4ec4a8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x78c00, 4),... | inferred |
| 121 | 0x4ec4ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 122 | 0x4ec4ac | (unique, 0x100001ba, 8) = cast((register, 0x4060, 8)) | (unique, 0x100001ba, 8) | (register, 0x4060, 8) | inferred |
| 123 | 0x4ec4b8 | (unique, 0x100001c2, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100001c2, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x4ec4b8 | (register, 0x5000, 4) = cast((unique, 0x100001c2, 4)) | (register, 0x5000, 4) | (unique, 0x100001c2, 4) | inferred |
| 125 | 0x4ec4bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009c, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 126 | 0x4ec4bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 127 | 0x4ec4bc | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xa97710, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xa97710, 8) | inferred |
| 128 | 0x4ec4c4 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 129 | 0x4ec4c4 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xa97660, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xa97660, 8) | inferred |
| 130 | 0x4ec4c4 | (unique, 0x284300, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000008c, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 131 | 0x4ec4c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 132 | 0x4ec4c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4ec4fc, 1) |  | (ram, 0x4ec4fc, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x4ec4d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x4ec4d0 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 135 | 0x4ec4d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000054, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000054, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 136 | 0x4ec4d4 | (unique, 0xb700, 8) = int_sext((unique, 0x100001c6, 4)) | (unique, 0xb700, 8) | (unique, 0x100001c6, 4) | inferred |
| 137 | 0x4ec4d4 | (unique, 0x100001ca, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100001ca, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 138 | 0x4ec4d4 | (unique, 0x100001c6, 4) = cast((register, 0x4048, 4)) | (unique, 0x100001c6, 4) | (register, 0x4048, 4) | inferred |
| 139 | 0x4ec4d4 | (unique, 0x22800, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x22800, 8) | (unique, 0x100001ca, 8) | inferred |
| 140 | 0x4ec4dc | (ram, 0x4ebb78, 8)((register, 0x4000, 8), (unique, 0x22800, 8), (const, 0x0, 1)) |  | (ram, 0x4ebb78, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (c... | inferred |
| 141 | 0x4ec4e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x4ec4e0 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 143 | 0x4ec4e0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 144 | 0x4ec4ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 145 | 0x4ec4ec | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4ec4ec | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4ec4ec | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4ec4ec | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4ec4f0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x4ec4f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 151 | 0x4ec4f8 | (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4ec4f8 | return  |  | (const, 0x1, 4) | inferred |
| 153 | 0x4ec504 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec3a4\n0x4ec3c0"]
    BB1["Block 1\n0x4ec3c4\n0x4ec3c8"]
    BB2["Block 2\n0x4ec3cc\n0x4ec3d4"]
    BB3["Block 3\n0x4ec3ec\n0x4ec3ec"]
    BB4["Block 4\n0x4ec3d8\n0x4ec3e4"]
    BB5["Block 5\n0x4ec3f0\n0x4ec414"]
    BB6["Block 6\n0x4ec418\n0x4ec420"]
    BB7["Block 7\n0x4ec424\n0x4ec430"]
    BB8["Block 8\n0x4ec434\n0x4ec464"]
    BB9["Block 9\n0x4ec46c\n0x4ec470"]
    BB10["Block 10\n0x4ec474\n0x4ec4a4"]
    BB11["Block 11\n0x4ec4a8\n0x4ec4c8"]
    BB12["Block 12\n0x4ec4fc\n0x4ec504"]
    BB13["Block 13\n0x4ec4cc\n0x4ec4f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB6
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec3a4 | 0x4ec3c0 | 0 | 1 |
| 1 | 0x4ec3c4 | 0x4ec3c8 | 2 | 2 |
| 2 | 0x4ec3cc | 0x4ec3d4 | 1 | 2 |
| 3 | 0x4ec3ec | 0x4ec3ec | 1 | 1 |
| 4 | 0x4ec3d8 | 0x4ec3e4 | 2 | 2 |
| 5 | 0x4ec3f0 | 0x4ec414 | 2 | 1 |
| 6 | 0x4ec418 | 0x4ec420 | 3 | 2 |
| 7 | 0x4ec424 | 0x4ec430 | 1 | 2 |
| 8 | 0x4ec434 | 0x4ec464 | 1 | 2 |
| 9 | 0x4ec46c | 0x4ec470 | 1 | 2 |
| 10 | 0x4ec474 | 0x4ec4a4 | 1 | 2 |
| 11 | 0x4ec4a8 | 0x4ec4c8 | 4 | 2 |
| 12 | 0x4ec4fc | 0x4ec504 | 1 | 0 |
| 13 | 0x4ec4cc | 0x4ec4f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec3a4\n0x4ec3c3"]
    BB1["Block 1\n0x4ec3c4\n0x4ec3cb"]
    BB2["Block 2\n0x4ec3cc\n0x4ec3d7"]
    BB3["Block 3\n0x4ec3d8\n0x4ec3e7"]
    BB4["Block 4\n0x4ec3e8\n0x4ec3eb"]
    BB5["Block 5\n0x4ec3ec\n0x4ec3ef"]
    BB6["Block 6\n0x4ec3f0\n0x4ec417"]
    BB7["Block 7\n0x4ec418\n0x4ec423"]
    BB8["Block 8\n0x4ec424\n0x4ec433"]
    BB9["Block 9\n0x4ec434\n0x4ec467"]
    BB10["Block 10\n0x4ec468\n0x4ec46b"]
    BB11["Block 11\n0x4ec46c\n0x4ec473"]
    BB12["Block 12\n0x4ec474\n0x4ec4a7"]
    BB13["Block 13\n0x4ec4a8\n0x4ec4cb"]
    BB14["Block 14\n0x4ec4cc\n0x4ec4fb"]
    BB15["Block 15\n0x4ec4fc\n0x4ec507"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ec3a4 | 0x4ec3c3 | 8 |
| 1 | 0x4ec3c4 | 0x4ec3cb | 2 |
| 2 | 0x4ec3cc | 0x4ec3d7 | 3 |
| 3 | 0x4ec3d8 | 0x4ec3e7 | 4 |
| 4 | 0x4ec3e8 | 0x4ec3eb | 1 |
| 5 | 0x4ec3ec | 0x4ec3ef | 1 |
| 6 | 0x4ec3f0 | 0x4ec417 | 10 |
| 7 | 0x4ec418 | 0x4ec423 | 3 |
| 8 | 0x4ec424 | 0x4ec433 | 4 |
| 9 | 0x4ec434 | 0x4ec467 | 13 |
| 10 | 0x4ec468 | 0x4ec46b | 1 |
| 11 | 0x4ec46c | 0x4ec473 | 2 |
| 12 | 0x4ec474 | 0x4ec4a7 | 13 |
| 13 | 0x4ec4a8 | 0x4ec4cb | 9 |
| 14 | 0x4ec4cc | 0x4ec4fb | 12 |
| 15 | 0x4ec4fc | 0x4ec507 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |
| parameter | Dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x4ebb78, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkipForwardInRecording["SkipForwardInRecording"]
    SkipForwardInRecording_caller["SkipForwardInRecording"]
    SkipForwardInRecording_caller --> SkipForwardInRecording
    None_callee[""]
    SkipForwardInRecording -->|"call"| None_callee
    RestoreInfoForCar_callee["RestoreInfoForCar"]
    SkipForwardInRecording -->|"call"| RestoreInfoForCar_callee
    None_callee[""]
    SkipForwardInRecording --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkipForwardInRecording` | `CVehicleRecording` | `0x3277e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4ec4b8` | No | No |  |
| `RestoreInfoForCar` | `CVehicleRecording` | `0x4ebb78` | `0x4ec4dc` | No | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x4ec4f8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ca0` | — | — | DATA | No | Yes |
| `0x3277ec` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872750` | — | — | INDIRECTION | No | Yes |
| `0x8b7ef0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | WRITE | Yes | Yes |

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

