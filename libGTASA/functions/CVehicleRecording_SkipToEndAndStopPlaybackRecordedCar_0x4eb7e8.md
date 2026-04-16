# Function: `SkipToEndAndStopPlaybackRecordedCar`

> **Qualified Name:** `CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb7e8` |
| **Signature** | `void SkipToEndAndStopPlaybackRecordedCar(CVehicle * pCar)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 228 |
| **Body Range** | `0x4eb7e8` .. `0x4ebb77` |

## Function Metadata

**Comment:**

record.cpp:659
DWARF DIE: 5c9e08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4eb7e8
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void SkipToEndAndStopPlaybackRecordedCar(CVehicle * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreInfoForCar @ 0x4ebb78 | CVehicleRecording
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: bool * | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:659
   DWARF DIE: 5c9e08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar(CVehicle *pCar)

{
  int iVar1;
  UInt8 UVar2;
  CVehicle *pCVar3;
  long lVar4;
  CVehicle **ppCVar5;
  bool *pbVar6;
  
                    /* Unresolved local var: Int32 C@[???] */
  if ((bPlaybackGoingOn[0]) && (ppCVar5 = pVehicleForPlayback, pVehicleForPlayback[0] == pCar)) {
    pbVar6 = bPlaybackGoingOn;
    lVar4 = 0;
    pCVar3 = pVehicleForPlayback[0];
  }
  else if ((bPlaybackGoingOn[1]) &&
          (ppCVar5 = pVehicleForPlayback + 1, pVehicleForPlayback[1] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 1;
    lVar4 = 1;
    pCVar3 = pVehicleForPlayback[1];
  }
  else if ((bPlaybackGoingOn[2]) &&
          (ppCVar5 = pVehicleForPlayback + 2, pVehicleForPlayback[2] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 2;
    lVar4 = 2;
    pCVar3 = pVehicleForPlayback[2];
  }
  else if ((bPlaybackGoingOn[3]) &&
          (ppCVar5 = pVehicleForPlayback + 3, pVehicleForPlayback[3] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 3;
    lVar4 = 3;
    pCVar3 = pVehicleForPlayback[3];
  }
  else if ((bPlaybackGoingOn[4]) &&
          (ppCVar5 = pVehicleForPlayback + 4, pVehicleForPlayback[4] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 4;
    lVar4 = 4;
    pCVar3 = pVehicleForPlayback[4];
  }
  else if ((bPlaybackGoingOn[5]) &&
          (ppCVar5 = pVehicleForPlayback + 5, pVehicleForPlayback[5] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 5;
    lVar4 = 5;
    pCVar3 = pVehicleForPlayback[5];
  }
  else if ((bPlaybackGoingOn[6]) &&
          (ppCVar5 = pVehicleForPlayback + 6, pVehicleForPlayback[6] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 6;
    lVar4 = 6;
    pCVar3 = pVehicleForPlayback[6];
  }
  else if ((bPlaybackGoingOn[7]) &&
          (ppCVar5 = pVehicleForPlayback + 7, pVehicleForPlayback[7] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 7;
    lVar4 = 7;
    pCVar3 = pVehicleForPlayback[7];
  }
  else if ((bPlaybackGoingOn[8]) &&
          (ppCVar5 = pVehicleForPlayback + 8, pVehicleForPlayback[8] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 8;
    lVar4 = 8;
    pCVar3 = pVehicleForPlayback[8];
  }
  else if ((bPlaybackGoingOn[9]) &&
          (ppCVar5 = pVehicleForPlayback + 9, pVehicleForPlayback[9] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 9;
    lVar4 = 9;
    pCVar3 = pVehicleForPlayback[9];
  }
  else if ((bPlaybackGoingOn[10]) &&
          (ppCVar5 = pVehicleForPlayback + 10, pVehicleForPlayback[10] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 10;
    lVar4 = 10;
    pCVar3 = pVehicleForPlayback[10];
  }
  else if ((bPlaybackGoingOn[0xb]) &&
          (ppCVar5 = pVehicleForPlayback + 0xb, pVehicleForPlayback[0xb] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 0xb;
    lVar4 = 0xb;
    pCVar3 = pVehicleForPlayback[0xb];
  }
  else if ((bPlaybackGoingOn[0xc]) &&
          (ppCVar5 = pVehicleForPlayback + 0xc, pVehicleForPlayback[0xc] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 0xc;
    lVar4 = 0xc;
    pCVar3 = pVehicleForPlayback[0xc];
  }
  else if ((bPlaybackGoingOn[0xd]) &&
          (ppCVar5 = pVehicleForPlayback + 0xd, pVehicleForPlayback[0xd] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 0xd;
    lVar4 = 0xd;
    pCVar3 = pVehicleForPlayback[0xd];
  }
  else if ((bPlaybackGoingOn[0xe]) &&
          (ppCVar5 = pVehicleForPlayback + 0xe, pVehicleForPlayback[0xe] == pCar)) {
    pbVar6 = bPlaybackGoingOn + 0xe;
    lVar4 = 0xe;
    pCVar3 = pVehicleForPlayback[0xe];
  }
  else {
    if (!bPlaybackGoingOn[0xf]) {
      return;
    }
    ppCVar5 = pVehicleForPlayback + 0xf;
    if (pVehicleForPlayback[0xf] != pCar) {
      return;
    }
    pbVar6 = bPlaybackGoingOn + 0xf;
    lVar4 = 0xf;
    pCVar3 = pVehicleForPlayback[0xf];
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicleStateEachFrame * pLastVehState@[???]
                       Unresolved local var: Int32 StreamingIndex@[???] */
  (pCVar3->super_CPhysical).m_nPhysicalFlags =
       (CPhysicalFlags)((uint)(pCVar3->super_CPhysical).m_nPhysicalFlags & 0xfffffffb);
  RestoreInfoForCar(*ppCVar5,(CVehicleStateEachFrame *)
                             (pPlaybackBuffer[lVar4] + (long)PlaybackBufferSize[lVar4] + -0x20),
                    false);
  (*((*ppCVar5)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(*ppCVar5,0)
  ;
  *ppCVar5 = (CVehicle *)0x0;
  pPlaybackBuffer[lVar4] = (UInt8 *)0x0;
  PlaybackBufferSize[lVar4] = 0;
  *pbVar6 = false;
  (pCar->AutoPilot).RecordingNumber = -1;
  iVar1 = PlayBackStreamingIndex[lVar4];
  UVar2 = StreamingArray[iVar1].NumTimesUsed + 0xff;
  StreamingArray[iVar1].NumTimesUsed = UVar2;
  if (UVar2 != '\0') {
    return;
  }
  CMemoryMgr::Free(StreamingArray[iVar1].pRecordingData);
  StreamingArray[iVar1].pRecordingData = (UInt8 *)0x0;
  CStreaming::RemoveModel(iVar1 + 0x649b);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb810` | **CBRANCH** | `` | `(ram, 0x4eb828, 1), (ram, 0xa976e0, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4eb818` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4eb820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974e0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3 | `0x4eb824` | **CBRANCH** | `` | `(ram, 0x4eb9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4eb82c` | **CBRANCH** | `` | `(ram, 0x4eb844, 1), (ram, 0xa976e1, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4eb838` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4eb838` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4eb83c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974e8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 8 | `0x4eb840` | **CBRANCH** | `` | `(ram, 0x4eb9e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4eb848` | **CBRANCH** | `` | `(ram, 0x4eb860, 1), (ram, 0xa976e2, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4eb854` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4eb854` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000c7, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4eb858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974f0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x4eb85c` | **CBRANCH** | `` | `(ram, 0x4eb9f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4eb864` | **CBRANCH** | `` | `(ram, 0x4eb87c, 1), (ram, 0xa976e3, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4eb870` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4eb870` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4eb874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974f8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 18 | `0x4eb878` | **CBRANCH** | `` | `(ram, 0x4eba00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4eb880` | **CBRANCH** | `` | `(ram, 0x4eb898, 1), (ram, 0xa976e4, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4eb88c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4eb88c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000d7, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4eb890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97500, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 23 | `0x4eb894` | **CBRANCH** | `` | `(ram, 0x4eba0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4eb89c` | **CBRANCH** | `` | `(ram, 0x4eb8b4, 1), (ram, 0xa976e5, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4eb8a8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4eb8a8` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000df, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4eb8ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97508, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 28 | `0x4eb8b0` | **CBRANCH** | `` | `(ram, 0x4eba18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4eb8b8` | **CBRANCH** | `` | `(ram, 0x4eb8d0, 1), (ram, 0xa976e6, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4eb8c4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4eb8c4` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000e7, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4eb8c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97510, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 33 | `0x4eb8cc` | **CBRANCH** | `` | `(ram, 0x4eba24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4eb8d4` | **CBRANCH** | `` | `(ram, 0x4eb8ec, 1), (ram, 0xa976e7, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4eb8e0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4eb8e0` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4eb8e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97518, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 38 | `0x4eb8e8` | **CBRANCH** | `` | `(ram, 0x4eba30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4eb8f0` | **CBRANCH** | `` | `(ram, 0x4eb908, 1), (ram, 0xa976e8, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4eb8fc` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4eb8fc` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4eb900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97520, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 43 | `0x4eb904` | **CBRANCH** | `` | `(ram, 0x4eba3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4eb90c` | **CBRANCH** | `` | `(ram, 0x4eb924, 1), (ram, 0xa976e9, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4eb918` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4eb918` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000ff, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4eb91c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97528, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 48 | `0x4eb920` | **CBRANCH** | `` | `(ram, 0x4eba48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4eb928` | **CBRANCH** | `` | `(ram, 0x4eb940, 1), (ram, 0xa976ea, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4eb934` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4eb934` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000107, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4eb938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97530, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 53 | `0x4eb93c` | **CBRANCH** | `` | `(ram, 0x4eba54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4eb944` | **CBRANCH** | `` | `(ram, 0x4eb95c, 1), (ram, 0xa976eb, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4eb950` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4eb950` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x1000010f, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4eb954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97538, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 58 | `0x4eb958` | **CBRANCH** | `` | `(ram, 0x4eba60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4eb960` | **CBRANCH** | `` | `(ram, 0x4eb978, 1), (ram, 0xa976ec, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4eb96c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4eb96c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000117, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4eb970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97540, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 63 | `0x4eb974` | **CBRANCH** | `` | `(ram, 0x4eba6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4eb97c` | **CBRANCH** | `` | `(ram, 0x4eb994, 1), (ram, 0xa976ed, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4eb988` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4eb988` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x1000011f, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4eb98c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97548, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 68 | `0x4eb990` | **CBRANCH** | `` | `(ram, 0x4eba78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4eb998` | **CBRANCH** | `` | `(ram, 0x4eb9b0, 1), (ram, 0xa976ee, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4eb9a4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4eb9a4` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000127, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4eb9a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97550, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 73 | `0x4eb9ac` | **CBRANCH** | `` | `(ram, 0x4eba84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4eb9b4` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976ef, 1)` | Boolean NOT (logical negation) |
| 75 | `0x4eb9b4` | **CBRANCH** | `` | `(ram, 0x4ebb2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4eb9c0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4eb9c0` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x1000012f, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4eb9c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97558, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 79 | `0x4eb9c8` | **CBRANCH** | `` | `(ram, 0x4ebb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4eb9cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c7, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4eb9cc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4eb9d0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 83 | `0x4eb9d4` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 84 | `0x4eb9d4` | **COPY** | `(unique, 0x10000424, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 85 | `0x4eb9dc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4eb9e0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x4eb9e4` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 88 | `0x4eb9e4` | **COPY** | `(unique, 0x1000041c, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 89 | `0x4eb9e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4eb9e8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4eb9ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 92 | `0x4eb9f0` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 93 | `0x4eb9f0` | **COPY** | `(unique, 0x10000414, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 94 | `0x4eb9f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4eb9f4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4eb9f8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 97 | `0x4eb9fc` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 98 | `0x4eb9fc` | **COPY** | `(unique, 0x1000040c, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 99 | `0x4eba00` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000167, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4eba00` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4eba04` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 102 | `0x4eba08` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 103 | `0x4eba08` | **COPY** | `(unique, 0x10000404, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 104 | `0x4eba0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4eba0c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4eba10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 107 | `0x4eba14` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 108 | `0x4eba14` | **COPY** | `(unique, 0x100003fc, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 109 | `0x4eba18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4eba18` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4eba1c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 112 | `0x4eba20` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 113 | `0x4eba20` | **COPY** | `(unique, 0x100003f4, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 114 | `0x4eba24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000017f, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4eba24` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4eba28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 117 | `0x4eba2c` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 118 | `0x4eba2c` | **COPY** | `(unique, 0x100003ec, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 119 | `0x4eba30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000187, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4eba30` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4eba34` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 122 | `0x4eba38` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 123 | `0x4eba38` | **COPY** | `(unique, 0x100003e4, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 124 | `0x4eba3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4eba3c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4eba40` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 127 | `0x4eba44` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 128 | `0x4eba44` | **COPY** | `(unique, 0x100003dc, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 129 | `0x4eba48` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000197, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4eba48` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4eba4c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 132 | `0x4eba50` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 133 | `0x4eba50` | **COPY** | `(unique, 0x100003d4, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 134 | `0x4eba54` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019f, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4eba54` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4eba58` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 137 | `0x4eba5c` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 138 | `0x4eba5c` | **COPY** | `(unique, 0x100003cc, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 139 | `0x4eba60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a7, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4eba60` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4eba64` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 142 | `0x4eba68` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 143 | `0x4eba68` | **COPY** | `(unique, 0x100003c4, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 144 | `0x4eba6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001af, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4eba6c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4eba70` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 147 | `0x4eba74` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 148 | `0x4eba74` | **COPY** | `(unique, 0x100003bc, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 149 | `0x4eba78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4eba78` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4eba7c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 152 | `0x4eba80` | **BRANCH** | `` | `(ram, 0x4eba8c, 1)` | Unconditional jump to target address |
| 153 | `0x4eba80` | **COPY** | `(unique, 0x100003b4, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 154 | `0x4eba84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001bf, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4eba84` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4eba88` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 157 | `0x4eba88` | **COPY** | `(unique, 0x100003ac, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 158 | `0x4eba8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x4eba8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000424, 8), (unique, 0x100003ac, 8), (unique, 0x100003b4...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4eba8c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4eba8c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4eba8c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4eba8c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4eba8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4ebaa8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000042c, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 166 | `0x4ebaa8` | **CAST** | `(unique, 0x1000042c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 167 | `0x4ebaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000430, 4)` | Store value to memory address |
| 168 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4ebaac` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4ebaac` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4ebaac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a7, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4ebaac` | **CAST** | `(unique, 0x10000430, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 203 | `0x4ebab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x4ebab0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4ebab0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4ebab4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 207 | `0x4ebab4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 208 | `0x4ebab4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4ebab4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000147, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4ebab8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 211 | `0x4ebac4` | **PTRADD** | `(unique, 0x10000434, 8)` | `(register, 0x4040, 8), (unique, 0x1000037c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x4ebac4` | **INT_ADD** | `(unique, 0x1000037c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 213 | `0x4ebac4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000434, 8)` | Type cast without changing bit representation |
| 214 | `0x4ebac8` | **CALL** | `` | `(ram, 0x4ebb78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 215 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4ebac8` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4ebacc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 248 | `0x4ebad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8)` | Load value from memory address |
| 249 | `0x4ebad4` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4ebad4` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4ebad4` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4ebad4` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4ebad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x4ebad8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4ebadc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 256 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4ebadc` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4ebae4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 289 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4ebae4` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4ebae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 322 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4ebae8` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4ebae8` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4ebae8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x4ebaec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 357 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4ebaec` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4ebaec` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4ebaec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014f, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x4ebaf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 392 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4ebaf0` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4ebaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 425 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4ebaf4` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4ebaf4` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4ebaf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002df, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4ebb04` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 460 | `0x4ebb04` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0xa97730, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4ebb04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cf, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x4ebb04` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 463 | `0x4ebb04` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 464 | `0x4ebb04` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 465 | `0x4ebb04` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 466 | `0x4ebb18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 467 | `0x4ebb18` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4ebb18` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x100001f7, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x4ebb18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4ebb1c` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 471 | `0x4ebb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 472 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4ebb24` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4ebb24` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x4ebb24` | **PTRADD** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000207, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x4ebb24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x4ebb28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 508 | `0x4ebb28` | **CBRANCH** | `` | `(ram, 0x4ebb44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 509 | `0x4ebb2c` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 510 | `0x4ebb2c` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 511 | `0x4ebb2c` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 512 | `0x4ebb2c` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 513 | `0x4ebb2c` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 514 | `0x4ebb2c` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 515 | `0x4ebb2c` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 516 | `0x4ebb2c` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 517 | `0x4ebb2c` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 518 | `0x4ebb2c` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 519 | `0x4ebb2c` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 520 | `0x4ebb2c` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 521 | `0x4ebb2c` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 522 | `0x4ebb2c` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 523 | `0x4ebb2c` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 524 | `0x4ebb2c` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 525 | `0x4ebb2c` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 526 | `0x4ebb2c` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 527 | `0x4ebb2c` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 528 | `0x4ebb2c` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 529 | `0x4ebb2c` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 530 | `0x4ebb2c` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 531 | `0x4ebb2c` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 532 | `0x4ebb2c` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 533 | `0x4ebb2c` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 534 | `0x4ebb2c` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 535 | `0x4ebb2c` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 536 | `0x4ebb2c` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 537 | `0x4ebb2c` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 538 | `0x4ebb2c` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 539 | `0x4ebb2c` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 540 | `0x4ebb2c` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 541 | `0x4ebb40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 542 | `0x4ebb40` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 543 | `0x4ebb40` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 544 | `0x4ebb40` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 545 | `0x4ebb40` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 546 | `0x4ebb40` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 547 | `0x4ebb40` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 548 | `0x4ebb40` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 549 | `0x4ebb40` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 550 | `0x4ebb40` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 551 | `0x4ebb40` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 552 | `0x4ebb40` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 553 | `0x4ebb40` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 554 | `0x4ebb40` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 555 | `0x4ebb40` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 556 | `0x4ebb40` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 557 | `0x4ebb40` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 558 | `0x4ebb40` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 559 | `0x4ebb40` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 560 | `0x4ebb40` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 561 | `0x4ebb40` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 562 | `0x4ebb40` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 563 | `0x4ebb40` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 564 | `0x4ebb40` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 565 | `0x4ebb40` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 566 | `0x4ebb40` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 567 | `0x4ebb40` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 568 | `0x4ebb40` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 569 | `0x4ebb40` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 570 | `0x4ebb40` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 571 | `0x4ebb40` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 572 | `0x4ebb40` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 573 | `0x4ebb40` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 574 | `0x4ebb40` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 575 | `0x4ebb40` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 576 | `0x4ebb40` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 577 | `0x4ebb40` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 578 | `0x4ebb40` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 579 | `0x4ebb40` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 580 | `0x4ebb40` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 581 | `0x4ebb40` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 582 | `0x4ebb40` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 583 | `0x4ebb40` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 584 | `0x4ebb40` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 585 | `0x4ebb40` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 586 | `0x4ebb40` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 587 | `0x4ebb40` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 588 | `0x4ebb40` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 589 | `0x4ebb40` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 590 | `0x4ebb40` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 591 | `0x4ebb40` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 592 | `0x4ebb40` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 593 | `0x4ebb40` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 594 | `0x4ebb40` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 595 | `0x4ebb40` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 596 | `0x4ebb40` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 597 | `0x4ebb40` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 598 | `0x4ebb40` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 599 | `0x4ebb40` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 600 | `0x4ebb40` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 601 | `0x4ebb40` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 602 | `0x4ebb40` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 603 | `0x4ebb40` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 604 | `0x4ebb40` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 605 | `0x4ebb40` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 606 | `0x4ebb40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 607 | `0x4ebb40` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 608 | `0x4ebb40` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 609 | `0x4ebb40` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 610 | `0x4ebb40` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 611 | `0x4ebb40` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 612 | `0x4ebb40` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 613 | `0x4ebb40` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 614 | `0x4ebb40` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 615 | `0x4ebb40` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 616 | `0x4ebb40` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 617 | `0x4ebb40` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 618 | `0x4ebb40` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 619 | `0x4ebb40` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 620 | `0x4ebb40` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 621 | `0x4ebb40` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 622 | `0x4ebb40` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 623 | `0x4ebb40` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 624 | `0x4ebb40` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 625 | `0x4ebb40` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 626 | `0x4ebb40` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 627 | `0x4ebb40` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 628 | `0x4ebb40` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 629 | `0x4ebb40` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 630 | `0x4ebb40` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 631 | `0x4ebb40` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 632 | `0x4ebb40` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 633 | `0x4ebb40` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 634 | `0x4ebb40` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 635 | `0x4ebb40` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 636 | `0x4ebb40` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 637 | `0x4ebb40` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 638 | `0x4ebb40` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 639 | `0x4ebb40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 640 | `0x4ebb4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 641 | `0x4ebb4c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x4ebb4c` | **PTRADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x100001d7, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x4ebb4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x4ebb50` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 645 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4ebb50` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4ebb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 678 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4ebb58` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4ebb58` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x4ebb58` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(unique, 0x100001e7, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x4ebb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x4ebb5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4d100, 4), (const, 0x649b, 4)` | Integer addition |
| 714 | `0x4ebb74` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 715 | `0x4ebb74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 716 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4ebb74` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 718 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4ebb74` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 720 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4ebb74` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 722 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4ebb74` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 724 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4ebb74` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 726 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4ebb74` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 728 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4ebb74` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 730 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4ebb74` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 732 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4ebb74` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 734 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4ebb74` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 736 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4ebb74` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 738 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4ebb74` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 740 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4ebb74` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 742 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4ebb74` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 744 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4ebb74` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 746 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4ebb74` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 748 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4ebb74` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 750 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4ebb74` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 752 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4ebb74` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 754 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4ebb74` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 756 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4ebb74` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 758 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4ebb74` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 760 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4ebb74` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 762 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4ebb74` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 764 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4ebb74` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 766 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4ebb74` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 768 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4ebb74` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 770 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4ebb74` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 772 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4ebb74` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 774 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4ebb74` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 776 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4ebb74` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 778 | `0x4ebb74` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4ebb74` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCar | (register, 0x4000, 8) | ? | — | 52 | 1825 | 1773 |
| UVar2 | (unique, 0x78c00, 1) | ? | — | 474 | 1085 | 611 |
| iVar1 | (unique, 0x4d100, 4) | ? | — | 458 | 1879 | 1421 |
| lVar4 | (register, 0x4048, 8) | ? | — | 1015 | 1828 | 813 |
| lVar4 | (register, 0x4048, 8) | ? | — | 368 | 1015 | 647 |
| lVar4 | (register, 0x4048, 8) | ? | — | 564 | 1015 | 451 |
| lVar4 | (register, 0x4048, 8) | ? | — | 572 | 1015 | 443 |
| lVar4 | (register, 0x4048, 8) | ? | — | 583 | 1015 | 432 |
| lVar4 | (register, 0x4048, 8) | ? | — | 592 | 1015 | 423 |
| lVar4 | (register, 0x4048, 8) | ? | — | 601 | 1015 | 414 |
| lVar4 | (register, 0x4048, 8) | ? | — | 610 | 1015 | 405 |
| lVar4 | (register, 0x4048, 8) | ? | — | 619 | 1015 | 396 |
| lVar4 | (register, 0x4048, 8) | ? | — | 630 | 1015 | 385 |
| lVar4 | (register, 0x4048, 8) | ? | — | 641 | 1015 | 374 |
| lVar4 | (register, 0x4048, 8) | ? | — | 650 | 1015 | 365 |
| lVar4 | (register, 0x4048, 8) | ? | — | 659 | 1015 | 356 |
| lVar4 | (register, 0x4048, 8) | ? | — | 670 | 1015 | 345 |
| lVar4 | (register, 0x4048, 8) | ? | — | 679 | 1015 | 336 |
| lVar4 | (register, 0x4048, 8) | ? | — | 688 | 1015 | 327 |
| lVar4 | (register, 0x4048, 8) | ? | — | 693 | 1015 | 322 |
| pCVar3 | (unique, 0x100003ac, 8) | ? | — | 994 | 1880 | 886 |
| pCVar3 | (unique, 0x100003b4, 8) | ? | — | 994 | 1881 | 887 |
| pCVar3 | (unique, 0x100003bc, 8) | ? | — | 994 | 1882 | 888 |
| pCVar3 | (unique, 0x100003c4, 8) | ? | — | 994 | 1883 | 889 |
| pCVar3 | (unique, 0x100003cc, 8) | ? | — | 994 | 1884 | 890 |
| pCVar3 | (unique, 0x100003d4, 8) | ? | — | 994 | 1885 | 891 |
| pCVar3 | (unique, 0x100003dc, 8) | ? | — | 994 | 1886 | 892 |
| pCVar3 | (unique, 0x100003e4, 8) | ? | — | 994 | 1887 | 893 |
| pCVar3 | (unique, 0x100003ec, 8) | ? | — | 994 | 1888 | 894 |
| pCVar3 | (unique, 0x100003f4, 8) | ? | — | 994 | 1889 | 895 |
| pCVar3 | (unique, 0x100003fc, 8) | ? | — | 994 | 1890 | 896 |
| pCVar3 | (unique, 0x10000404, 8) | ? | — | 994 | 1891 | 897 |
| pCVar3 | (unique, 0x1000040c, 8) | ? | — | 994 | 1892 | 898 |
| pCVar3 | (unique, 0x10000414, 8) | ? | — | 994 | 1893 | 899 |
| pCVar3 | (unique, 0x1000041c, 8) | ? | — | 994 | 1894 | 900 |
| pCVar3 | (unique, 0x10000424, 8) | ? | — | 994 | 1895 | 901 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 994 | 1818 | 824 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 362 | 1053 | 691 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 558 | 1053 | 495 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 568 | 1053 | 485 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 577 | 1053 | 476 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 588 | 1053 | 465 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 597 | 1053 | 456 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 606 | 1053 | 447 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 615 | 1053 | 438 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 624 | 1053 | 429 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 635 | 1053 | 418 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 646 | 1053 | 407 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 655 | 1053 | 398 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 664 | 1053 | 389 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 675 | 1053 | 378 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 684 | 1053 | 369 |
| pbVar6 | (register, 0x40a8, 8) | ? | — | 444 | 1053 | 609 |
| pbVar6 | (register, 0x40a8, 8) | ? | — | 692 | 1053 | 361 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 397 | 1037 | 640 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1814 | 777 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1813 | 776 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1812 | 775 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1811 | 774 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1810 | 773 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1809 | 772 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1808 | 771 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1807 | 770 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1806 | 769 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1805 | 768 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1804 | 767 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1803 | 766 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1802 | 765 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1801 | 764 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 1037 | 1800 | 763 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 45 | 1037 | 992 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | 0x4eba8c | PTRADD@0x4ebab0, PTRADD@0x4ebab4, PTRADD@0x4ebae8, PTRADD@0x4ebaec, PTRADD@0x4ebb04 |
| pCVar3 | (register, 0x4040, 8) | 0x4eba8c | PTRSUB@0x4eba8c, PTRSUB@0x4ebaac |
| pbVar6 | (register, 0x40a8, 8) | 0x4eba8c | STORE@0x4ebaf0 |
| ppCVar5 | (register, 0x40a0, 8) | 0x4eba8c | LOAD@0x4ebab8, LOAD@0x4ebacc, STORE@0x4ebae4 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 169

## Decompiler AST

Nodes: 1614 | Edges: 1613

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4eb7e8 | — |
| block_1 | BlockNode | B1 | 0x4eb814 | — |
| block_2 | BlockNode | B2 | 0x4eb828 | — |
| block_3 | BlockNode | B3 | 0x4eb830 | — |
| block_4 | BlockNode | B4 | 0x4eb9e8 | — |
| block_5 | BlockNode | B5 | 0x4eb844 | — |
| block_6 | BlockNode | B6 | 0x4eb84c | — |
| block_7 | BlockNode | B7 | 0x4eb9f4 | — |
| block_8 | BlockNode | B8 | 0x4eb860 | — |
| block_9 | BlockNode | B9 | 0x4eb868 | — |
| block_10 | BlockNode | B10 | 0x4eba00 | — |
| block_11 | BlockNode | B11 | 0x4eb87c | — |
| block_12 | BlockNode | B12 | 0x4eb884 | — |
| block_13 | BlockNode | B13 | 0x4eba0c | — |
| block_14 | BlockNode | B14 | 0x4eb898 | — |
| block_15 | BlockNode | B15 | 0x4eb8a0 | — |
| block_16 | BlockNode | B16 | 0x4eba18 | — |
| block_17 | BlockNode | B17 | 0x4eb8b4 | — |
| block_18 | BlockNode | B18 | 0x4eb8bc | — |
| block_19 | BlockNode | B19 | 0x4eba24 | — |
| block_20 | BlockNode | B20 | 0x4eb8d0 | — |
| block_21 | BlockNode | B21 | 0x4eb8d8 | — |
| block_22 | BlockNode | B22 | 0x4eba30 | — |
| block_23 | BlockNode | B23 | 0x4eb8ec | — |
| block_24 | BlockNode | B24 | 0x4eb8f4 | — |
| block_25 | BlockNode | B25 | 0x4eba3c | — |
| block_26 | BlockNode | B26 | 0x4eb908 | — |
| block_27 | BlockNode | B27 | 0x4eb910 | — |
| block_28 | BlockNode | B28 | 0x4eba48 | — |
| block_29 | BlockNode | B29 | 0x4eb924 | — |
| block_30 | BlockNode | B30 | 0x4eb92c | — |
| block_31 | BlockNode | B31 | 0x4eba54 | — |
| block_32 | BlockNode | B32 | 0x4eb940 | — |
| block_33 | BlockNode | B33 | 0x4eb948 | — |
| block_34 | BlockNode | B34 | 0x4eba60 | — |
| block_35 | BlockNode | B35 | 0x4eb95c | — |
| block_36 | BlockNode | B36 | 0x4eb964 | — |
| block_37 | BlockNode | B37 | 0x4eba6c | — |
| block_38 | BlockNode | B38 | 0x4eb978 | — |
| block_39 | BlockNode | B39 | 0x4eb980 | — |
| block_40 | BlockNode | B40 | 0x4eba78 | — |
| block_41 | BlockNode | B41 | 0x4eb994 | — |
| block_42 | BlockNode | B42 | 0x4eb99c | — |
| block_43 | BlockNode | B43 | 0x4eba84 | — |
| block_44 | BlockNode | B44 | 0x4eb9b0 | — |
| block_45 | BlockNode | B45 | 0x4ebb2c | — |
| block_46 | BlockNode | B46 | 0x4eb9b8 | — |
| block_47 | BlockNode | B47 | 0x4ebb2c | — |
| block_48 | BlockNode | B48 | 0x4eb9cc | — |
| block_49 | BlockNode | B49 | 0x4eb9d8 | — |
| block_50 | BlockNode | B50 | 0x4eba8c | — |
| block_51 | BlockNode | B51 | 0x4ebb44 | — |
| block_52 | BlockNode | B52 | 0x4ebb2c | — |
| stmt_0 | StmtNode | branch | 0x4eb810 | 0 |
| expr_1 | ExprNode | None (ram, 0x4eb828, 1), (ram, 0xa976e0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4eb818 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4eb820 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa974e0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4eb824 | 3 |
| expr_7 | ExprNode | None (ram, 0x4eb9d8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4eb82c | 4 |
| expr_9 | ExprNode | None (ram, 0x4eb844, 1), (ram, 0xa976e1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4eb838 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eb838 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4eb83c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xa974e8, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4eb840 | 8 |
| expr_17 | ExprNode | None (ram, 0x4eb9e8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4eb848 | 9 |
| expr_19 | ExprNode | None (ram, 0x4eb860, 1), (ram, 0xa976e2, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4eb854 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4eb854 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000c7, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4eb858 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xa974f0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4eb85c | 13 |
| expr_27 | ExprNode | None (ram, 0x4eb9f4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x4eb864 | 14 |
| expr_29 | ExprNode | None (ram, 0x4eb87c, 1), (ram, 0xa976e3, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4eb870 | 15 |
| expr_31 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eb870 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4eb874 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xa974f8, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4eb878 | 18 |
| expr_37 | ExprNode | None (ram, 0x4eba00, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4eb880 | 19 |
| expr_39 | ExprNode | None (ram, 0x4eb898, 1), (ram, 0xa976e4, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4eb88c | 20 |
| expr_41 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4eb88c | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d7, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4eb890 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xa97500, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4eb894 | 23 |
| expr_47 | ExprNode | None (ram, 0x4eba0c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4eb89c | 24 |
| expr_49 | ExprNode | None (ram, 0x4eb8b4, 1), (ram, 0xa976e5, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4eb8a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4eb8a8 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000df, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4eb8ac | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0xa97508, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4eb8b0 | 28 |
| expr_57 | ExprNode | None (ram, 0x4eba18, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4eb8b8 | 29 |
| expr_59 | ExprNode | None (ram, 0x4eb8d0, 1), (ram, 0xa976e6, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4eb8c4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4eb8c4 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000e7, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4eb8c8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (ram, 0xa97510, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4eb8cc | 33 |
| expr_67 | ExprNode | None (ram, 0x4eba24, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4eb8d4 | 34 |
| expr_69 | ExprNode | None (ram, 0x4eb8ec, 1), (ram, 0xa976e7, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4eb8e0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4eb8e0 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4eb8e4 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (ram, 0xa97518, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4eb8e8 | 38 |
| expr_77 | ExprNode | None (ram, 0x4eba30, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4eb8f0 | 39 |
| expr_79 | ExprNode | None (ram, 0x4eb908, 1), (ram, 0xa976e8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4eb8fc | 40 |
| expr_81 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4eb8fc | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000f7, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4eb900 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (ram, 0xa97520, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4eb904 | 43 |
| expr_87 | ExprNode | None (ram, 0x4eba3c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4eb90c | 44 |
| expr_89 | ExprNode | None (ram, 0x4eb924, 1), (ram, 0xa976e9, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4eb918 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4eb918 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ff, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4eb91c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (ram, 0xa97528, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4eb920 | 48 |
| expr_97 | ExprNode | None (ram, 0x4eba48, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x4eb928 | 49 |
| expr_99 | ExprNode | None (ram, 0x4eb940, 1), (ram, 0xa976ea, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4eb934 | 50 |
| expr_101 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4eb934 | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000107, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4eb938 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (ram, 0xa97530, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4eb93c | 53 |
| expr_107 | ExprNode | None (ram, 0x4eba54, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x4eb944 | 54 |
| expr_109 | ExprNode | None (ram, 0x4eb95c, 1), (ram, 0xa976eb, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4eb950 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4eb950 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000010f, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4eb954 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (ram, 0xa97538, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x4eb958 | 58 |
| expr_117 | ExprNode | None (ram, 0x4eba60, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x4eb960 | 59 |
| expr_119 | ExprNode | None (ram, 0x4eb978, 1), (ram, 0xa976ec, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4eb96c | 60 |
| expr_121 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4eb96c | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000117, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4eb970 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (ram, 0xa97540, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x4eb974 | 63 |
| expr_127 | ExprNode | None (ram, 0x4eba6c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x4eb97c | 64 |
| expr_129 | ExprNode | None (ram, 0x4eb994, 1), (ram, 0xa976ed, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4eb988 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4eb988 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000011f, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4eb98c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (ram, 0xa97548, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4eb990 | 68 |
| expr_137 | ExprNode | None (ram, 0x4eba78, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x4eb998 | 69 |
| expr_139 | ExprNode | None (ram, 0x4eb9b0, 1), (ram, 0xa976ee, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4eb9a4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4eb9a4 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000127, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4eb9a8 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (ram, 0xa97550, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x4eb9ac | 73 |
| expr_147 | ExprNode | None (ram, 0x4eba84, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4eb9b4 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976ef, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x4eb9b4 | 75 |
| expr_151 | ExprNode | None (ram, 0x4ebb2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4eb9c0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4eb9c0 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000012f, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4eb9c4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (ram, 0xa97558, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x4eb9c8 | 79 |
| expr_159 | ExprNode | None (ram, 0x4ebb2c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4eb9cc | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c7, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4eb9cc | 81 |
| expr_163 | ExprNode | (unique, 0x100001c7, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4eb9d0 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0xf, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4eb9d4 | 83 |
| expr_167 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4eb9d4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000424, 8) (ram, 0xa97558, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4eb9dc | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4eb9e0 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x4eb9e4 | 87 |
| expr_175 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4eb9e4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000041c, 8) (ram, 0xa974e0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4eb9e8 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4eb9e8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4eb9ec | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x4eb9f0 | 92 |
| expr_185 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4eb9f0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000414, 8) (ram, 0xa974e8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4eb9f4 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015f, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4eb9f4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4eb9f8 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x4eb9fc | 97 |
| expr_195 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4eb9fc | 98 |
| expr_197 | ExprNode | (unique, 0x1000040c, 8) (ram, 0xa974f0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4eba00 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000167, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4eba00 | 100 |
| expr_201 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4eba04 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x4eba08 | 102 |
| expr_205 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4eba08 | 103 |
| expr_207 | ExprNode | (unique, 0x10000404, 8) (ram, 0xa974f8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4eba0c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4eba0c | 105 |
| expr_211 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4eba10 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x4eba14 | 107 |
| expr_215 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4eba14 | 108 |
| expr_217 | ExprNode | (unique, 0x100003fc, 8) (ram, 0xa97500, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4eba18 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4eba18 | 110 |
| expr_221 | ExprNode | (unique, 0x10000177, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4eba1c | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x4eba20 | 112 |
| expr_225 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4eba20 | 113 |
| expr_227 | ExprNode | (unique, 0x100003f4, 8) (ram, 0xa97508, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4eba24 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017f, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4eba24 | 115 |
| expr_231 | ExprNode | (unique, 0x1000017f, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4eba28 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x4eba2c | 117 |
| expr_235 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4eba2c | 118 |
| expr_237 | ExprNode | (unique, 0x100003ec, 8) (ram, 0xa97510, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4eba30 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000187, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4eba30 | 120 |
| expr_241 | ExprNode | (unique, 0x10000187, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4eba34 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x4eba38 | 122 |
| expr_245 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4eba38 | 123 |
| expr_247 | ExprNode | (unique, 0x100003e4, 8) (ram, 0xa97518, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4eba3c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018f, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4eba3c | 125 |
| expr_251 | ExprNode | (unique, 0x1000018f, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4eba40 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x4eba44 | 127 |
| expr_255 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4eba44 | 128 |
| expr_257 | ExprNode | (unique, 0x100003dc, 8) (ram, 0xa97520, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4eba48 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000197, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4eba48 | 130 |
| expr_261 | ExprNode | (unique, 0x10000197, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4eba4c | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (const, 0x9, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x4eba50 | 132 |
| expr_265 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4eba50 | 133 |
| expr_267 | ExprNode | (unique, 0x100003d4, 8) (ram, 0xa97528, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4eba54 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019f, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4eba54 | 135 |
| expr_271 | ExprNode | (unique, 0x1000019f, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4eba58 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (const, 0xa, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x4eba5c | 137 |
| expr_275 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4eba5c | 138 |
| expr_277 | ExprNode | (unique, 0x100003cc, 8) (ram, 0xa97530, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4eba60 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a7, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4eba60 | 140 |
| expr_281 | ExprNode | (unique, 0x100001a7, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4eba64 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (const, 0xb, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x4eba68 | 142 |
| expr_285 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4eba68 | 143 |
| expr_287 | ExprNode | (unique, 0x100003c4, 8) (ram, 0xa97538, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4eba6c | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001af, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4eba6c | 145 |
| expr_291 | ExprNode | (unique, 0x100001af, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4eba70 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x4eba74 | 147 |
| expr_295 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4eba74 | 148 |
| expr_297 | ExprNode | (unique, 0x100003bc, 8) (ram, 0xa97540, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4eba78 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4eba78 | 150 |
| expr_301 | ExprNode | (unique, 0x100001b7, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4eba7c | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (const, 0xd, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x4eba80 | 152 |
| expr_305 | ExprNode | None (ram, 0x4eba8c, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4eba80 | 153 |
| expr_307 | ExprNode | (unique, 0x100003b4, 8) (ram, 0xa97548, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4eba84 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bf, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4eba84 | 155 |
| expr_311 | ExprNode | (unique, 0x100001bf, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4eba88 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0xe, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4eba88 | 157 |
| expr_315 | ExprNode | (unique, 0x100003ac, 8) (ram, 0xa97550, 8) | — | — |
| stmt_316 | StmtNode | load | 0x4eba8c | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4eba8c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x10000424, 8), (unique, 0x100003ac, 8), (uniq... | — | — |
| stmt_320 | StmtNode | assignment | 0x4eba8c | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_322 | StmtNode | assignment | 0x4eba8c | 161 |
| expr_323 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_324 | StmtNode | assignment | 0x4eba8c | 162 |
| expr_325 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x4eba8c | 163 |
| expr_327 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4eba8c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028f, 8), (const, 0x64, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ebaa8 | 165 |
| expr_331 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000042c, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ebaa8 | 166 |
| expr_333 | ExprNode | (unique, 0x1000042c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | store | 0x4ebaac | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000430, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ebaac | 168 |
| expr_337 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8), (const, 0x180, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ebaac | 169 |
| expr_339 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8), (const, 0x180, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ebaac | 170 |
| expr_341 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8), (const, 0x180, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ebaac | 171 |
| expr_343 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8), (const, 0x180, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ebaac | 172 |
| expr_345 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8), (const, 0x180, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ebaac | 173 |
| expr_347 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8), (const, 0x180, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ebaac | 174 |
| expr_349 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8), (const, 0x180, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ebaac | 175 |
| expr_351 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8), (const, 0x180, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ebaac | 176 |
| expr_353 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8), (const, 0x180, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ebaac | 177 |
| expr_355 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8), (const, 0x180, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ebaac | 178 |
| expr_357 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8), (const, 0x180, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ebaac | 179 |
| expr_359 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8), (const, 0x180, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ebaac | 180 |
| expr_361 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8), (const, 0x180, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ebaac | 181 |
| expr_363 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8), (const, 0x180, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ebaac | 182 |
| expr_365 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8), (const, 0x180, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ebaac | 183 |
| expr_367 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8), (const, 0x180, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ebaac | 184 |
| expr_369 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (const, 0x180, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ebaac | 185 |
| expr_371 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (const, 0x180, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ebaac | 186 |
| expr_373 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (const, 0x180, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ebaac | 187 |
| expr_375 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (const, 0x180, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ebaac | 188 |
| expr_377 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (const, 0x180, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ebaac | 189 |
| expr_379 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (const, 0x180, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ebaac | 190 |
| expr_381 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (const, 0x180, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ebaac | 191 |
| expr_383 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (const, 0x180, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ebaac | 192 |
| expr_385 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (const, 0x180, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ebaac | 193 |
| expr_387 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (const, 0x180, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ebaac | 194 |
| expr_389 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (const, 0x180, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ebaac | 195 |
| expr_391 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (const, 0x180, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ebaac | 196 |
| expr_393 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (const, 0x180, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ebaac | 197 |
| expr_395 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (const, 0x180, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ebaac | 198 |
| expr_397 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (const, 0x180, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ebaac | 199 |
| expr_399 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (const, 0x180, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ebaac | 200 |
| expr_401 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ebaac | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a7, 8), (const, 0x64, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ebaac | 202 |
| expr_405 | ExprNode | (unique, 0x10000430, 4) (unique, 0x24300, 4) | — | — |
| stmt_406 | StmtNode | load | 0x4ebab0 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ebab0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0xa97560, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ebab0 | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_412 | StmtNode | load | 0x4ebab4 | 206 |
| expr_413 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ebab4 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ebab4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xa97620, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ebab4 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000147, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_420 | StmtNode | load | 0x4ebab8 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4ebac4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000434, 8) (register, 0x4040, 8), (unique, 0x1000037c, 8), (cons... | — | — |
| stmt_424 | StmtNode | assignment | 0x4ebac4 | 212 |
| expr_425 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4048, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ebac4 | 213 |
| expr_427 | ExprNode | (register, 0x4008, 8) (unique, 0x10000434, 8) | — | — |
| stmt_428 | StmtNode | call | 0x4ebac8 | 214 |
| expr_429 | ExprNode | None (ram, 0x4ebb78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_430 | StmtNode | assignment | 0x4ebac8 | 215 |
| expr_431 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8), (const, 0x199, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ebac8 | 216 |
| expr_433 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8), (const, 0x199, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4ebac8 | 217 |
| expr_435 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8), (const, 0x199, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ebac8 | 218 |
| expr_437 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8), (const, 0x199, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ebac8 | 219 |
| expr_439 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8), (const, 0x199, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ebac8 | 220 |
| expr_441 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8), (const, 0x199, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4ebac8 | 221 |
| expr_443 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8), (const, 0x199, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ebac8 | 222 |
| expr_445 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8), (const, 0x199, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eb810 | if ((ram, 0xa976e0, 1)) goto (ram, 0x4eb828, 1) |  | (ram, 0x4eb828, 1), (ram, 0xa976e0, 1) | inferred |
| 1 | 0x4eb818 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 2 | 0x4eb820 | (register, 0x108, 1) = int_equal((ram, 0xa974e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974e0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4eb824 | if ((register, 0x108, 1)) goto (ram, 0x4eb9d8, 1) |  | (ram, 0x4eb9d8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4eb82c | if ((ram, 0xa976e1, 1)) goto (ram, 0x4eb844, 1) |  | (ram, 0x4eb844, 1), (ram, 0xa976e1, 1) | inferred |
| 5 | 0x4eb838 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 6 | 0x4eb838 | (register, 0x40a0, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4eb83c | (register, 0x108, 1) = int_equal((ram, 0xa974e8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974e8, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x4eb840 | if ((register, 0x108, 1)) goto (ram, 0x4eb9e8, 1) |  | (ram, 0x4eb9e8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4eb848 | if ((ram, 0xa976e2, 1)) goto (ram, 0x4eb860, 1) |  | (ram, 0x4eb860, 1), (ram, 0xa976e2, 1) | inferred |
| 10 | 0x4eb854 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 11 | 0x4eb854 | (register, 0x40a0, 8) = ptradd((unique, 0x100000c7, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000c7, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4eb858 | (register, 0x108, 1) = int_equal((ram, 0xa974f0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974f0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x4eb85c | if ((register, 0x108, 1)) goto (ram, 0x4eb9f4, 1) |  | (ram, 0x4eb9f4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4eb864 | if ((ram, 0xa976e3, 1)) goto (ram, 0x4eb87c, 1) |  | (ram, 0x4eb87c, 1), (ram, 0xa976e3, 1) | inferred |
| 15 | 0x4eb870 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 16 | 0x4eb870 | (register, 0x40a0, 8) = ptradd((unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4eb874 | (register, 0x108, 1) = int_equal((ram, 0xa974f8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974f8, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x4eb878 | if ((register, 0x108, 1)) goto (ram, 0x4eba00, 1) |  | (ram, 0x4eba00, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4eb880 | if ((ram, 0xa976e4, 1)) goto (ram, 0x4eb898, 1) |  | (ram, 0x4eb898, 1), (ram, 0xa976e4, 1) | inferred |
| 20 | 0x4eb88c | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 21 | 0x4eb88c | (register, 0x40a0, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d7, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4eb890 | (register, 0x108, 1) = int_equal((ram, 0xa97500, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97500, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4eb894 | if ((register, 0x108, 1)) goto (ram, 0x4eba0c, 1) |  | (ram, 0x4eba0c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4eb89c | if ((ram, 0xa976e5, 1)) goto (ram, 0x4eb8b4, 1) |  | (ram, 0x4eb8b4, 1), (ram, 0xa976e5, 1) | inferred |
| 25 | 0x4eb8a8 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 26 | 0x4eb8a8 | (register, 0x40a0, 8) = ptradd((unique, 0x100000df, 8), (const, 0x5, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000df, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4eb8ac | (register, 0x108, 1) = int_equal((ram, 0xa97508, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97508, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x4eb8b0 | if ((register, 0x108, 1)) goto (ram, 0x4eba18, 1) |  | (ram, 0x4eba18, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4eb8b8 | if ((ram, 0xa976e6, 1)) goto (ram, 0x4eb8d0, 1) |  | (ram, 0x4eb8d0, 1), (ram, 0xa976e6, 1) | inferred |
| 30 | 0x4eb8c4 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 31 | 0x4eb8c4 | (register, 0x40a0, 8) = ptradd((unique, 0x100000e7, 8), (const, 0x6, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000e7, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4eb8c8 | (register, 0x108, 1) = int_equal((ram, 0xa97510, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97510, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x4eb8cc | if ((register, 0x108, 1)) goto (ram, 0x4eba24, 1) |  | (ram, 0x4eba24, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4eb8d4 | if ((ram, 0xa976e7, 1)) goto (ram, 0x4eb8ec, 1) |  | (ram, 0x4eb8ec, 1), (ram, 0xa976e7, 1) | inferred |
| 35 | 0x4eb8e0 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 36 | 0x4eb8e0 | (register, 0x40a0, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4eb8e4 | (register, 0x108, 1) = int_equal((ram, 0xa97518, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97518, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x4eb8e8 | if ((register, 0x108, 1)) goto (ram, 0x4eba30, 1) |  | (ram, 0x4eba30, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4eb8f0 | if ((ram, 0xa976e8, 1)) goto (ram, 0x4eb908, 1) |  | (ram, 0x4eb908, 1), (ram, 0xa976e8, 1) | inferred |
| 40 | 0x4eb8fc | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 41 | 0x4eb8fc | (register, 0x40a0, 8) = ptradd((unique, 0x100000f7, 8), (const, 0x8, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4eb900 | (register, 0x108, 1) = int_equal((ram, 0xa97520, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97520, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x4eb904 | if ((register, 0x108, 1)) goto (ram, 0x4eba3c, 1) |  | (ram, 0x4eba3c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4eb90c | if ((ram, 0xa976e9, 1)) goto (ram, 0x4eb924, 1) |  | (ram, 0x4eb924, 1), (ram, 0xa976e9, 1) | inferred |
| 45 | 0x4eb918 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 46 | 0x4eb918 | (register, 0x40a0, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x9, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000ff, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4eb91c | (register, 0x108, 1) = int_equal((ram, 0xa97528, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97528, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x4eb920 | if ((register, 0x108, 1)) goto (ram, 0x4eba48, 1) |  | (ram, 0x4eba48, 1), (register, 0x108, 1) | inferred |
| 49 | 0x4eb928 | if ((ram, 0xa976ea, 1)) goto (ram, 0x4eb940, 1) |  | (ram, 0x4eb940, 1), (ram, 0xa976ea, 1) | inferred |
| 50 | 0x4eb934 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 51 | 0x4eb934 | (register, 0x40a0, 8) = ptradd((unique, 0x10000107, 8), (const, 0xa, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000107, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4eb938 | (register, 0x108, 1) = int_equal((ram, 0xa97530, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97530, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x4eb93c | if ((register, 0x108, 1)) goto (ram, 0x4eba54, 1) |  | (ram, 0x4eba54, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4eb944 | if ((ram, 0xa976eb, 1)) goto (ram, 0x4eb95c, 1) |  | (ram, 0x4eb95c, 1), (ram, 0xa976eb, 1) | inferred |
| 55 | 0x4eb950 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 56 | 0x4eb950 | (register, 0x40a0, 8) = ptradd((unique, 0x1000010f, 8), (const, 0xb, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000010f, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4eb954 | (register, 0x108, 1) = int_equal((ram, 0xa97538, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97538, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x4eb958 | if ((register, 0x108, 1)) goto (ram, 0x4eba60, 1) |  | (ram, 0x4eba60, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4eb960 | if ((ram, 0xa976ec, 1)) goto (ram, 0x4eb978, 1) |  | (ram, 0x4eb978, 1), (ram, 0xa976ec, 1) | inferred |
| 60 | 0x4eb96c | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 61 | 0x4eb96c | (register, 0x40a0, 8) = ptradd((unique, 0x10000117, 8), (const, 0xc, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000117, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4eb970 | (register, 0x108, 1) = int_equal((ram, 0xa97540, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97540, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x4eb974 | if ((register, 0x108, 1)) goto (ram, 0x4eba6c, 1) |  | (ram, 0x4eba6c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x4eb97c | if ((ram, 0xa976ed, 1)) goto (ram, 0x4eb994, 1) |  | (ram, 0x4eb994, 1), (ram, 0xa976ed, 1) | inferred |
| 65 | 0x4eb988 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 66 | 0x4eb988 | (register, 0x40a0, 8) = ptradd((unique, 0x1000011f, 8), (const, 0xd, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000011f, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4eb98c | (register, 0x108, 1) = int_equal((ram, 0xa97548, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97548, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x4eb990 | if ((register, 0x108, 1)) goto (ram, 0x4eba78, 1) |  | (ram, 0x4eba78, 1), (register, 0x108, 1) | inferred |
| 69 | 0x4eb998 | if ((ram, 0xa976ee, 1)) goto (ram, 0x4eb9b0, 1) |  | (ram, 0x4eb9b0, 1), (ram, 0xa976ee, 1) | inferred |
| 70 | 0x4eb9a4 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 71 | 0x4eb9a4 | (register, 0x40a0, 8) = ptradd((unique, 0x10000127, 8), (const, 0xe, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000127, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4eb9a8 | (register, 0x108, 1) = int_equal((ram, 0xa97550, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97550, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x4eb9ac | if ((register, 0x108, 1)) goto (ram, 0x4eba84, 1) |  | (ram, 0x4eba84, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4eb9b4 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976ef, 1)) | (unique, 0x31500, 1) | (ram, 0xa976ef, 1) | inferred |
| 75 | 0x4eb9b4 | if ((unique, 0x31500, 1)) goto (ram, 0x4ebb2c, 1) |  | (ram, 0x4ebb2c, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x4eb9c0 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 77 | 0x4eb9c0 | (register, 0x40a0, 8) = ptradd((unique, 0x1000012f, 8), (const, 0xf, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000012f, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 78 | 0x4eb9c4 | (register, 0x108, 1) = int_notequal((ram, 0xa97558, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97558, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x4eb9c8 | if ((register, 0x108, 1)) goto (ram, 0x4ebb2c, 1) |  | (ram, 0x4ebb2c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x4eb9cc | (unique, 0x23700, 8) = ptradd((unique, 0x100001c7, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c7, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 81 | 0x4eb9cc | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 82 | 0x4eb9d0 | (register, 0x4048, 8) = copy((const, 0xf, 8)) | (register, 0x4048, 8) | (const, 0xf, 8) | inferred |
| 83 | 0x4eb9d4 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 84 | 0x4eb9d4 | (unique, 0x10000424, 8) = copy((ram, 0xa97558, 8)) | (unique, 0x10000424, 8) | (ram, 0xa97558, 8) | inferred |
| 85 | 0x4eb9dc | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 86 | 0x4eb9e0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x4eb9e4 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 88 | 0x4eb9e4 | (unique, 0x1000041c, 8) = copy((ram, 0xa974e0, 8)) | (unique, 0x1000041c, 8) | (ram, 0xa974e0, 8) | inferred |
| 89 | 0x4eb9e8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 90 | 0x4eb9e8 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 91 | 0x4eb9ec | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 92 | 0x4eb9f0 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 93 | 0x4eb9f0 | (unique, 0x10000414, 8) = copy((ram, 0xa974e8, 8)) | (unique, 0x10000414, 8) | (ram, 0xa974e8, 8) | inferred |
| 94 | 0x4eb9f4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000015f, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015f, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 95 | 0x4eb9f4 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 96 | 0x4eb9f8 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 97 | 0x4eb9fc | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 98 | 0x4eb9fc | (unique, 0x1000040c, 8) = copy((ram, 0xa974f0, 8)) | (unique, 0x1000040c, 8) | (ram, 0xa974f0, 8) | inferred |
| 99 | 0x4eba00 | (unique, 0x23700, 8) = ptradd((unique, 0x10000167, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000167, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 100 | 0x4eba00 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 101 | 0x4eba04 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 102 | 0x4eba08 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 103 | 0x4eba08 | (unique, 0x10000404, 8) = copy((ram, 0xa974f8, 8)) | (unique, 0x10000404, 8) | (ram, 0xa974f8, 8) | inferred |
| 104 | 0x4eba0c | (unique, 0x23700, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 105 | 0x4eba0c | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 106 | 0x4eba10 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 107 | 0x4eba14 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 108 | 0x4eba14 | (unique, 0x100003fc, 8) = copy((ram, 0xa97500, 8)) | (unique, 0x100003fc, 8) | (ram, 0xa97500, 8) | inferred |
| 109 | 0x4eba18 | (unique, 0x23700, 8) = ptradd((unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 110 | 0x4eba18 | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 111 | 0x4eba1c | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 112 | 0x4eba20 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 113 | 0x4eba20 | (unique, 0x100003f4, 8) = copy((ram, 0xa97508, 8)) | (unique, 0x100003f4, 8) | (ram, 0xa97508, 8) | inferred |
| 114 | 0x4eba24 | (unique, 0x23700, 8) = ptradd((unique, 0x1000017f, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017f, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 115 | 0x4eba24 | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 116 | 0x4eba28 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 117 | 0x4eba2c | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 118 | 0x4eba2c | (unique, 0x100003ec, 8) = copy((ram, 0xa97510, 8)) | (unique, 0x100003ec, 8) | (ram, 0xa97510, 8) | inferred |
| 119 | 0x4eba30 | (unique, 0x23700, 8) = ptradd((unique, 0x10000187, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000187, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 120 | 0x4eba30 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 121 | 0x4eba34 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 122 | 0x4eba38 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 123 | 0x4eba38 | (unique, 0x100003e4, 8) = copy((ram, 0xa97518, 8)) | (unique, 0x100003e4, 8) | (ram, 0xa97518, 8) | inferred |
| 124 | 0x4eba3c | (unique, 0x23700, 8) = ptradd((unique, 0x1000018f, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 125 | 0x4eba3c | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 126 | 0x4eba40 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 127 | 0x4eba44 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 128 | 0x4eba44 | (unique, 0x100003dc, 8) = copy((ram, 0xa97520, 8)) | (unique, 0x100003dc, 8) | (ram, 0xa97520, 8) | inferred |
| 129 | 0x4eba48 | (unique, 0x23700, 8) = ptradd((unique, 0x10000197, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000197, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 130 | 0x4eba48 | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 131 | 0x4eba4c | (register, 0x4048, 8) = copy((const, 0x9, 8)) | (register, 0x4048, 8) | (const, 0x9, 8) | inferred |
| 132 | 0x4eba50 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 133 | 0x4eba50 | (unique, 0x100003d4, 8) = copy((ram, 0xa97528, 8)) | (unique, 0x100003d4, 8) | (ram, 0xa97528, 8) | inferred |
| 134 | 0x4eba54 | (unique, 0x23700, 8) = ptradd((unique, 0x1000019f, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019f, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 135 | 0x4eba54 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 136 | 0x4eba58 | (register, 0x4048, 8) = copy((const, 0xa, 8)) | (register, 0x4048, 8) | (const, 0xa, 8) | inferred |
| 137 | 0x4eba5c | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 138 | 0x4eba5c | (unique, 0x100003cc, 8) = copy((ram, 0xa97530, 8)) | (unique, 0x100003cc, 8) | (ram, 0xa97530, 8) | inferred |
| 139 | 0x4eba60 | (unique, 0x23700, 8) = ptradd((unique, 0x100001a7, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a7, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 140 | 0x4eba60 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 141 | 0x4eba64 | (register, 0x4048, 8) = copy((const, 0xb, 8)) | (register, 0x4048, 8) | (const, 0xb, 8) | inferred |
| 142 | 0x4eba68 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 143 | 0x4eba68 | (unique, 0x100003c4, 8) = copy((ram, 0xa97538, 8)) | (unique, 0x100003c4, 8) | (ram, 0xa97538, 8) | inferred |
| 144 | 0x4eba6c | (unique, 0x23700, 8) = ptradd((unique, 0x100001af, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001af, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 145 | 0x4eba6c | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 146 | 0x4eba70 | (register, 0x4048, 8) = copy((const, 0xc, 8)) | (register, 0x4048, 8) | (const, 0xc, 8) | inferred |
| 147 | 0x4eba74 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 148 | 0x4eba74 | (unique, 0x100003bc, 8) = copy((ram, 0xa97540, 8)) | (unique, 0x100003bc, 8) | (ram, 0xa97540, 8) | inferred |
| 149 | 0x4eba78 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b7, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 150 | 0x4eba78 | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 151 | 0x4eba7c | (register, 0x4048, 8) = copy((const, 0xd, 8)) | (register, 0x4048, 8) | (const, 0xd, 8) | inferred |
| 152 | 0x4eba80 | branch((ram, 0x4eba8c, 1)) |  | (ram, 0x4eba8c, 1) | inferred |
| 153 | 0x4eba80 | (unique, 0x100003b4, 8) = copy((ram, 0xa97548, 8)) | (unique, 0x100003b4, 8) | (ram, 0xa97548, 8) | inferred |
| 154 | 0x4eba84 | (unique, 0x23700, 8) = ptradd((unique, 0x100001bf, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bf, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 155 | 0x4eba84 | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 156 | 0x4eba88 | (register, 0x4048, 8) = copy((const, 0xe, 8)) | (register, 0x4048, 8) | (const, 0xe, 8) | inferred |
| 157 | 0x4eba88 | (unique, 0x100003ac, 8) = copy((ram, 0xa97550, 8)) | (unique, 0x100003ac, 8) | (ram, 0xa97550, 8) | inferred |
| 158 | 0x4eba8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x4eba8c | (register, 0x4040, 8) = phi((unique, 0x10000424, 8), (unique, 0x100003ac, 8), (unique, 0x100003b4, 8), (unique, 0x100003bc, 8), (unique, 0x100003c4, 8), (unique, 0x100003cc, 8), (unique, 0x100003d4, 8), (unique, 0x100003dc, 8), (unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (unique, 0x100003f4, 8), (unique, 0x100003fc, 8), (unique, 0x10000404, 8), (unique, 0x1000040c, 8), (unique, 0x10000414, 8), (unique, 0x1000041c, 8)) | (register, 0x4040, 8) | (unique, 0x10000424, 8), (unique, 0x100003ac, 8), (unique, 0x100003... | inferred |
| 160 | 0x4eba8c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 161 | 0x4eba8c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 162 | 0x4eba8c | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 163 | 0x4eba8c | (unique, 0x1000028f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4eba8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028f, 8), (const, 0x64, 8) | inferred |
| 165 | 0x4ebaa8 | (unique, 0x24300, 4) = int_and((unique, 0x1000042c, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x1000042c, 4), (const, 0xfffffffb, 4) | inferred |
| 166 | 0x4ebaa8 | (unique, 0x1000042c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000042c, 4) | (unique, 0x48f00, 4) | inferred |
| 167 | 0x4ebaac | *((unique, 0xc000, 8)) = (unique, 0x10000430, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000430, 4) | exact |
| 168 | 0x4ebaac | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x180, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x180, 4) | inferred |
| 169 | 0x4ebaac | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x180, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x180, 4) | inferred |
| 170 | 0x4ebaac | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x180, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x180, 4) | inferred |
| 171 | 0x4ebaac | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x180, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x180, 4) | inferred |
| 172 | 0x4ebaac | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x180, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x180, 4) | inferred |
| 173 | 0x4ebaac | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x180, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x180, 4) | inferred |
| 174 | 0x4ebaac | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x180, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x180, 4) | inferred |
| 175 | 0x4ebaac | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x180, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x180, 4) | inferred |
| 176 | 0x4ebaac | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x180, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x180, 4) | inferred |
| 177 | 0x4ebaac | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x180, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x180, 4) | inferred |
| 178 | 0x4ebaac | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x180, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x180, 4) | inferred |
| 179 | 0x4ebaac | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x180, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x180, 4) | inferred |
| 180 | 0x4ebaac | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x180, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x180, 4) | inferred |
| 181 | 0x4ebaac | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x180, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x180, 4) | inferred |
| 182 | 0x4ebaac | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x180, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x180, 4) | inferred |
| 183 | 0x4ebaac | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x180, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x180, 4) | inferred |
| 184 | 0x4ebaac | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x180, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x180, 4) | inferred |
| 185 | 0x4ebaac | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x180, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x180, 4) | inferred |
| 186 | 0x4ebaac | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x180, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x180, 4) | inferred |
| 187 | 0x4ebaac | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x180, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x180, 4) | inferred |
| 188 | 0x4ebaac | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x180, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x180, 4) | inferred |
| 189 | 0x4ebaac | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x180, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x180, 4) | inferred |
| 190 | 0x4ebaac | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x180, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x180, 4) | inferred |
| 191 | 0x4ebaac | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x180, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x180, 4) | inferred |
| 192 | 0x4ebaac | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x180, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x180, 4) | inferred |
| 193 | 0x4ebaac | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x180, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x180, 4) | inferred |
| 194 | 0x4ebaac | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x180, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x180, 4) | inferred |
| 195 | 0x4ebaac | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x180, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x180, 4) | inferred |
| 196 | 0x4ebaac | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x180, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x180, 4) | inferred |
| 197 | 0x4ebaac | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x180, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x180, 4) | inferred |
| 198 | 0x4ebaac | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x180, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x180, 4) | inferred |
| 199 | 0x4ebaac | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x180, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x180, 4) | inferred |
| 200 | 0x4ebaac | (unique, 0x100002a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4ebaac | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a7, 8), (const, 0x64, 8) | inferred |
| 202 | 0x4ebaac | (unique, 0x10000430, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000430, 4) | (unique, 0x24300, 4) | inferred |
| 203 | 0x4ebab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x4ebab0 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 205 | 0x4ebab0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 206 | 0x4ebab4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 207 | 0x4ebab4 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 208 | 0x4ebab4 | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 209 | 0x4ebab4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000147, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000147, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 210 | 0x4ebab8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 211 | 0x4ebac4 | (unique, 0x10000434, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000037c, 8), (const, 0x1, 8)) | (unique, 0x10000434, 8) | (register, 0x4040, 8), (unique, 0x1000037c, 8), (const, 0x1, 8) | inferred |
| 212 | 0x4ebac4 | (unique, 0x1000037c, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x1000037c, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 213 | 0x4ebac4 | (register, 0x4008, 8) = cast((unique, 0x10000434, 8)) | (register, 0x4008, 8) | (unique, 0x10000434, 8) | inferred |
| 214 | 0x4ebac8 | (ram, 0x4ebb78, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x4ebb78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 215 | 0x4ebac8 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x199, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x199, 4) | inferred |
| 216 | 0x4ebac8 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x199, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x199, 4) | inferred |
| 217 | 0x4ebac8 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x199, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x199, 4) | inferred |
| 218 | 0x4ebac8 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x199, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x199, 4) | inferred |
| 219 | 0x4ebac8 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x199, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x199, 4) | inferred |
| 220 | 0x4ebac8 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x199, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x199, 4) | inferred |
| 221 | 0x4ebac8 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x199, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x199, 4) | inferred |
| 222 | 0x4ebac8 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x199, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x199, 4) | inferred |
| 223 | 0x4ebac8 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x199, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x199, 4) | inferred |
| 224 | 0x4ebac8 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x199, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x199, 4) | inferred |
| 225 | 0x4ebac8 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x199, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x199, 4) | inferred |
| 226 | 0x4ebac8 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x199, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x199, 4) | inferred |
| 227 | 0x4ebac8 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x199, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x199, 4) | inferred |
| 228 | 0x4ebac8 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x199, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x199, 4) | inferred |
| 229 | 0x4ebac8 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x199, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x199, 4) | inferred |
| 230 | 0x4ebac8 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x199, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x199, 4) | inferred |
| 231 | 0x4ebac8 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x199, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x199, 4) | inferred |
| 232 | 0x4ebac8 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x199, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x199, 4) | inferred |
| 233 | 0x4ebac8 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x199, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x199, 4) | inferred |
| 234 | 0x4ebac8 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x199, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x199, 4) | inferred |
| 235 | 0x4ebac8 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x199, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x199, 4) | inferred |
| 236 | 0x4ebac8 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x199, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x199, 4) | inferred |
| 237 | 0x4ebac8 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x199, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x199, 4) | inferred |
| 238 | 0x4ebac8 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x199, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x199, 4) | inferred |
| 239 | 0x4ebac8 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x199, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x199, 4) | inferred |
| 240 | 0x4ebac8 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x199, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x199, 4) | inferred |
| 241 | 0x4ebac8 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x199, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x199, 4) | inferred |
| 242 | 0x4ebac8 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x199, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x199, 4) | inferred |
| 243 | 0x4ebac8 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x199, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x199, 4) | inferred |
| 244 | 0x4ebac8 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x199, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x199, 4) | inferred |
| 245 | 0x4ebac8 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x199, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x199, 4) | inferred |
| 246 | 0x4ebac8 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x199, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x199, 4) | inferred |
| 247 | 0x4ebacc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 248 | 0x4ebad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000039c, 8) | exact |
| 249 | 0x4ebad4 | (unique, 0x10000384, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4ebad4 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 251 | 0x4ebad4 | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 252 | 0x4ebad4 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4ebad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x4ebad8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 255 | 0x4ebadc | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x4ebadc | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x1a4, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x1a4, 4) | inferred |
| 257 | 0x4ebadc | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x1a4, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x1a4, 4) | inferred |
| 258 | 0x4ebadc | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x1a4, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x1a4, 4) | inferred |
| 259 | 0x4ebadc | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x1a4, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x1a4, 4) | inferred |
| 260 | 0x4ebadc | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x1a4, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x1a4, 4) | inferred |
| 261 | 0x4ebadc | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x1a4, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x1a4, 4) | inferred |
| 262 | 0x4ebadc | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x1a4, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x1a4, 4) | inferred |
| 263 | 0x4ebadc | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x1a4, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x1a4, 4) | inferred |
| 264 | 0x4ebadc | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x1a4, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x1a4, 4) | inferred |
| 265 | 0x4ebadc | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x1a4, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x1a4, 4) | inferred |
| 266 | 0x4ebadc | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x1a4, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x1a4, 4) | inferred |
| 267 | 0x4ebadc | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x1a4, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x1a4, 4) | inferred |
| 268 | 0x4ebadc | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x1a4, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x1a4, 4) | inferred |
| 269 | 0x4ebadc | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x1a4, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x1a4, 4) | inferred |
| 270 | 0x4ebadc | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x1a4, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x1a4, 4) | inferred |
| 271 | 0x4ebadc | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x1a4, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x1a4, 4) | inferred |
| 272 | 0x4ebadc | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1a4, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1a4, 4) | inferred |
| 273 | 0x4ebadc | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1a4, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1a4, 4) | inferred |
| 274 | 0x4ebadc | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1a4, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1a4, 4) | inferred |
| 275 | 0x4ebadc | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1a4, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1a4, 4) | inferred |
| 276 | 0x4ebadc | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1a4, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1a4, 4) | inferred |
| 277 | 0x4ebadc | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1a4, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1a4, 4) | inferred |
| 278 | 0x4ebadc | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1a4, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1a4, 4) | inferred |
| 279 | 0x4ebadc | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1a4, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1a4, 4) | inferred |
| 280 | 0x4ebadc | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1a4, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1a4, 4) | inferred |
| 281 | 0x4ebadc | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1a4, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1a4, 4) | inferred |
| 282 | 0x4ebadc | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1a4, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1a4, 4) | inferred |
| 283 | 0x4ebadc | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1a4, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1a4, 4) | inferred |
| 284 | 0x4ebadc | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1a4, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1a4, 4) | inferred |
| 285 | 0x4ebadc | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1a4, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1a4, 4) | inferred |
| 286 | 0x4ebadc | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1a4, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1a4, 4) | inferred |
| 287 | 0x4ebadc | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1a4, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1a4, 4) | inferred |
| 288 | 0x4ebae4 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 289 | 0x4ebae4 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x1aa, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x1aa, 4) | inferred |
| 290 | 0x4ebae4 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x1aa, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x1aa, 4) | inferred |
| 291 | 0x4ebae4 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x1aa, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x1aa, 4) | inferred |
| 292 | 0x4ebae4 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x1aa, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x1aa, 4) | inferred |
| 293 | 0x4ebae4 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x1aa, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x1aa, 4) | inferred |
| 294 | 0x4ebae4 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x1aa, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x1aa, 4) | inferred |
| 295 | 0x4ebae4 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x1aa, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x1aa, 4) | inferred |
| 296 | 0x4ebae4 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x1aa, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x1aa, 4) | inferred |
| 297 | 0x4ebae4 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x1aa, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x1aa, 4) | inferred |
| 298 | 0x4ebae4 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x1aa, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x1aa, 4) | inferred |
| 299 | 0x4ebae4 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x1aa, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x1aa, 4) | inferred |
| 300 | 0x4ebae4 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x1aa, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x1aa, 4) | inferred |
| 301 | 0x4ebae4 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x1aa, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x1aa, 4) | inferred |
| 302 | 0x4ebae4 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x1aa, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x1aa, 4) | inferred |
| 303 | 0x4ebae4 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x1aa, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x1aa, 4) | inferred |
| 304 | 0x4ebae4 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x1aa, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x1aa, 4) | inferred |
| 305 | 0x4ebae4 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1aa, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1aa, 4) | inferred |
| 306 | 0x4ebae4 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1aa, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1aa, 4) | inferred |
| 307 | 0x4ebae4 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1aa, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1aa, 4) | inferred |
| 308 | 0x4ebae4 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1aa, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1aa, 4) | inferred |
| 309 | 0x4ebae4 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1aa, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1aa, 4) | inferred |
| 310 | 0x4ebae4 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1aa, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1aa, 4) | inferred |
| 311 | 0x4ebae4 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1aa, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1aa, 4) | inferred |
| 312 | 0x4ebae4 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1aa, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1aa, 4) | inferred |
| 313 | 0x4ebae4 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1aa, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1aa, 4) | inferred |
| 314 | 0x4ebae4 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1aa, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1aa, 4) | inferred |
| 315 | 0x4ebae4 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1aa, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1aa, 4) | inferred |
| 316 | 0x4ebae4 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1aa, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1aa, 4) | inferred |
| 317 | 0x4ebae4 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1aa, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1aa, 4) | inferred |
| 318 | 0x4ebae4 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1aa, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1aa, 4) | inferred |
| 319 | 0x4ebae4 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1aa, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1aa, 4) | inferred |
| 320 | 0x4ebae4 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1aa, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1aa, 4) | inferred |
| 321 | 0x4ebae8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 322 | 0x4ebae8 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x1b1, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x1b1, 4) | inferred |
| 323 | 0x4ebae8 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x1b1, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x1b1, 4) | inferred |
| 324 | 0x4ebae8 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x1b1, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x1b1, 4) | inferred |
| 325 | 0x4ebae8 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x1b1, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x1b1, 4) | inferred |
| 326 | 0x4ebae8 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x1b1, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x1b1, 4) | inferred |
| 327 | 0x4ebae8 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x1b1, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x1b1, 4) | inferred |
| 328 | 0x4ebae8 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x1b1, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x1b1, 4) | inferred |
| 329 | 0x4ebae8 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x1b1, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x1b1, 4) | inferred |
| 330 | 0x4ebae8 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x1b1, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x1b1, 4) | inferred |
| 331 | 0x4ebae8 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x1b1, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x1b1, 4) | inferred |
| 332 | 0x4ebae8 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x1b1, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x1b1, 4) | inferred |
| 333 | 0x4ebae8 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x1b1, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x1b1, 4) | inferred |
| 334 | 0x4ebae8 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x1b1, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x1b1, 4) | inferred |
| 335 | 0x4ebae8 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x1b1, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x1b1, 4) | inferred |
| 336 | 0x4ebae8 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x1b1, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x1b1, 4) | inferred |
| 337 | 0x4ebae8 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x1b1, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x1b1, 4) | inferred |
| 338 | 0x4ebae8 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1b1, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1b1, 4) | inferred |
| 339 | 0x4ebae8 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1b1, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1b1, 4) | inferred |
| 340 | 0x4ebae8 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1b1, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1b1, 4) | inferred |
| 341 | 0x4ebae8 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1b1, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1b1, 4) | inferred |
| 342 | 0x4ebae8 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1b1, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1b1, 4) | inferred |
| 343 | 0x4ebae8 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1b1, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1b1, 4) | inferred |
| 344 | 0x4ebae8 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1b1, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1b1, 4) | inferred |
| 345 | 0x4ebae8 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1b1, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1b1, 4) | inferred |
| 346 | 0x4ebae8 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1b1, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1b1, 4) | inferred |
| 347 | 0x4ebae8 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1b1, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1b1, 4) | inferred |
| 348 | 0x4ebae8 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1b1, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1b1, 4) | inferred |
| 349 | 0x4ebae8 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1b1, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1b1, 4) | inferred |
| 350 | 0x4ebae8 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1b1, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1b1, 4) | inferred |
| 351 | 0x4ebae8 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1b1, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1b1, 4) | inferred |
| 352 | 0x4ebae8 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1b1, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1b1, 4) | inferred |
| 353 | 0x4ebae8 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1b1, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1b1, 4) | inferred |
| 354 | 0x4ebae8 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 355 | 0x4ebae8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 356 | 0x4ebaec | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 357 | 0x4ebaec | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x1b8, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x1b8, 4) | inferred |
| 358 | 0x4ebaec | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x1b8, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x1b8, 4) | inferred |
| 359 | 0x4ebaec | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x1b8, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x1b8, 4) | inferred |
| 360 | 0x4ebaec | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x1b8, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x1b8, 4) | inferred |
| 361 | 0x4ebaec | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x1b8, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x1b8, 4) | inferred |
| 362 | 0x4ebaec | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x1b8, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x1b8, 4) | inferred |
| 363 | 0x4ebaec | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x1b8, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x1b8, 4) | inferred |
| 364 | 0x4ebaec | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x1b8, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x1b8, 4) | inferred |
| 365 | 0x4ebaec | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x1b8, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x1b8, 4) | inferred |
| 366 | 0x4ebaec | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x1b8, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x1b8, 4) | inferred |
| 367 | 0x4ebaec | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x1b8, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x1b8, 4) | inferred |
| 368 | 0x4ebaec | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x1b8, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x1b8, 4) | inferred |
| 369 | 0x4ebaec | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x1b8, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x1b8, 4) | inferred |
| 370 | 0x4ebaec | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x1b8, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x1b8, 4) | inferred |
| 371 | 0x4ebaec | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x1b8, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x1b8, 4) | inferred |
| 372 | 0x4ebaec | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x1b8, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x1b8, 4) | inferred |
| 373 | 0x4ebaec | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1b8, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1b8, 4) | inferred |
| 374 | 0x4ebaec | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1b8, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1b8, 4) | inferred |
| 375 | 0x4ebaec | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1b8, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1b8, 4) | inferred |
| 376 | 0x4ebaec | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1b8, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1b8, 4) | inferred |
| 377 | 0x4ebaec | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1b8, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1b8, 4) | inferred |
| 378 | 0x4ebaec | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1b8, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1b8, 4) | inferred |
| 379 | 0x4ebaec | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1b8, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1b8, 4) | inferred |
| 380 | 0x4ebaec | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1b8, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1b8, 4) | inferred |
| 381 | 0x4ebaec | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1b8, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1b8, 4) | inferred |
| 382 | 0x4ebaec | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1b8, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1b8, 4) | inferred |
| 383 | 0x4ebaec | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1b8, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1b8, 4) | inferred |
| 384 | 0x4ebaec | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1b8, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1b8, 4) | inferred |
| 385 | 0x4ebaec | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1b8, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1b8, 4) | inferred |
| 386 | 0x4ebaec | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1b8, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1b8, 4) | inferred |
| 387 | 0x4ebaec | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1b8, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1b8, 4) | inferred |
| 388 | 0x4ebaec | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1b8, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1b8, 4) | inferred |
| 389 | 0x4ebaec | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 390 | 0x4ebaec | (unique, 0xe300, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014f, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 391 | 0x4ebaf0 | *((register, 0x40a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1) | exact |
| 392 | 0x4ebaf0 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x1bc, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x1bc, 4) | inferred |
| 393 | 0x4ebaf0 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x1bc, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x1bc, 4) | inferred |
| 394 | 0x4ebaf0 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x1bc, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x1bc, 4) | inferred |
| 395 | 0x4ebaf0 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x1bc, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x1bc, 4) | inferred |
| 396 | 0x4ebaf0 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x1bc, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x1bc, 4) | inferred |
| 397 | 0x4ebaf0 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x1bc, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x1bc, 4) | inferred |
| 398 | 0x4ebaf0 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x1bc, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x1bc, 4) | inferred |
| 399 | 0x4ebaf0 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x1bc, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x1bc, 4) | inferred |
| 400 | 0x4ebaf0 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x1bc, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x1bc, 4) | inferred |
| 401 | 0x4ebaf0 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x1bc, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x1bc, 4) | inferred |
| 402 | 0x4ebaf0 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x1bc, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x1bc, 4) | inferred |
| 403 | 0x4ebaf0 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x1bc, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x1bc, 4) | inferred |
| 404 | 0x4ebaf0 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x1bc, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x1bc, 4) | inferred |
| 405 | 0x4ebaf0 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x1bc, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x1bc, 4) | inferred |
| 406 | 0x4ebaf0 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x1bc, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x1bc, 4) | inferred |
| 407 | 0x4ebaf0 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x1bc, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x1bc, 4) | inferred |
| 408 | 0x4ebaf0 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1bc, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1bc, 4) | inferred |
| 409 | 0x4ebaf0 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1bc, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1bc, 4) | inferred |
| 410 | 0x4ebaf0 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1bc, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1bc, 4) | inferred |
| 411 | 0x4ebaf0 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1bc, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1bc, 4) | inferred |
| 412 | 0x4ebaf0 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1bc, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1bc, 4) | inferred |
| 413 | 0x4ebaf0 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1bc, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1bc, 4) | inferred |
| 414 | 0x4ebaf0 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1bc, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1bc, 4) | inferred |
| 415 | 0x4ebaf0 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1bc, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1bc, 4) | inferred |
| 416 | 0x4ebaf0 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1bc, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1bc, 4) | inferred |
| 417 | 0x4ebaf0 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1bc, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1bc, 4) | inferred |
| 418 | 0x4ebaf0 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1bc, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1bc, 4) | inferred |
| 419 | 0x4ebaf0 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1bc, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1bc, 4) | inferred |
| 420 | 0x4ebaf0 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1bc, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1bc, 4) | inferred |
| 421 | 0x4ebaf0 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1bc, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1bc, 4) | inferred |
| 422 | 0x4ebaf0 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1bc, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1bc, 4) | inferred |
| 423 | 0x4ebaf0 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1bc, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1bc, 4) | inferred |
| 424 | 0x4ebaf4 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 425 | 0x4ebaf4 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x1bf, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x1bf, 4) | inferred |
| 426 | 0x4ebaf4 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x1bf, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x1bf, 4) | inferred |
| 427 | 0x4ebaf4 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x1bf, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x1bf, 4) | inferred |
| 428 | 0x4ebaf4 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x1bf, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x1bf, 4) | inferred |
| 429 | 0x4ebaf4 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x1bf, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x1bf, 4) | inferred |
| 430 | 0x4ebaf4 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x1bf, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x1bf, 4) | inferred |
| 431 | 0x4ebaf4 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x1bf, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x1bf, 4) | inferred |
| 432 | 0x4ebaf4 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x1bf, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x1bf, 4) | inferred |
| 433 | 0x4ebaf4 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x1bf, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x1bf, 4) | inferred |
| 434 | 0x4ebaf4 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x1bf, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x1bf, 4) | inferred |
| 435 | 0x4ebaf4 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x1bf, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x1bf, 4) | inferred |
| 436 | 0x4ebaf4 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x1bf, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x1bf, 4) | inferred |
| 437 | 0x4ebaf4 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x1bf, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x1bf, 4) | inferred |
| 438 | 0x4ebaf4 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x1bf, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x1bf, 4) | inferred |
| 439 | 0x4ebaf4 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x1bf, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x1bf, 4) | inferred |
| 440 | 0x4ebaf4 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x1bf, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x1bf, 4) | inferred |
| 441 | 0x4ebaf4 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1bf, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1bf, 4) | inferred |
| 442 | 0x4ebaf4 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1bf, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1bf, 4) | inferred |
| 443 | 0x4ebaf4 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1bf, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1bf, 4) | inferred |
| 444 | 0x4ebaf4 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1bf, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1bf, 4) | inferred |
| 445 | 0x4ebaf4 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1bf, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1bf, 4) | inferred |
| 446 | 0x4ebaf4 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1bf, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1bf, 4) | inferred |
| 447 | 0x4ebaf4 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1bf, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1bf, 4) | inferred |
| 448 | 0x4ebaf4 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1bf, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1bf, 4) | inferred |
| 449 | 0x4ebaf4 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1bf, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1bf, 4) | inferred |
| 450 | 0x4ebaf4 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1bf, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1bf, 4) | inferred |
| 451 | 0x4ebaf4 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1bf, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1bf, 4) | inferred |
| 452 | 0x4ebaf4 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1bf, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1bf, 4) | inferred |
| 453 | 0x4ebaf4 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1bf, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1bf, 4) | inferred |
| 454 | 0x4ebaf4 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1bf, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1bf, 4) | inferred |
| 455 | 0x4ebaf4 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1bf, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1bf, 4) | inferred |
| 456 | 0x4ebaf4 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1bf, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1bf, 4) | inferred |
| 457 | 0x4ebaf4 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 458 | 0x4ebaf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002df, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002df, 8), (const, 0xa0, 8) | inferred |
| 459 | 0x4ebb04 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 460 | 0x4ebb04 | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0xa97730, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0xa97730, 8) | inferred |
| 461 | 0x4ebb04 | (unique, 0xe300, 8) = ptradd((unique, 0x100001cf, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cf, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 462 | 0x4ebb04 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 463 | 0x4ebb04 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 464 | 0x4ebb04 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 465 | 0x4ebb04 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 466 | 0x4ebb18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 467 | 0x4ebb18 | (unique, 0x100001f7, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x100001f7, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 468 | 0x4ebb18 | (unique, 0x1000031f, 8) = ptradd((unique, 0x100001f7, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100001f7, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 469 | 0x4ebb18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031f, 8), (const, 0x14, 8) | inferred |
| 470 | 0x4ebb1c | (unique, 0x78c00, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 471 | 0x4ebb24 | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 472 | 0x4ebb24 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x1da, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x1da, 4) | inferred |
| 473 | 0x4ebb24 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x1da, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x1da, 4) | inferred |
| 474 | 0x4ebb24 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x1da, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x1da, 4) | inferred |
| 475 | 0x4ebb24 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x1da, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x1da, 4) | inferred |
| 476 | 0x4ebb24 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x1da, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x1da, 4) | inferred |
| 477 | 0x4ebb24 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x1da, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x1da, 4) | inferred |
| 478 | 0x4ebb24 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x1da, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x1da, 4) | inferred |
| 479 | 0x4ebb24 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x1da, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x1da, 4) | inferred |
| 480 | 0x4ebb24 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x1da, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x1da, 4) | inferred |
| 481 | 0x4ebb24 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x1da, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x1da, 4) | inferred |
| 482 | 0x4ebb24 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x1da, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x1da, 4) | inferred |
| 483 | 0x4ebb24 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x1da, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x1da, 4) | inferred |
| 484 | 0x4ebb24 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x1da, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x1da, 4) | inferred |
| 485 | 0x4ebb24 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x1da, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x1da, 4) | inferred |
| 486 | 0x4ebb24 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x1da, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x1da, 4) | inferred |
| 487 | 0x4ebb24 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x1da, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x1da, 4) | inferred |
| 488 | 0x4ebb24 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1da, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1da, 4) | inferred |
| 489 | 0x4ebb24 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1da, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1da, 4) | inferred |
| 490 | 0x4ebb24 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1da, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1da, 4) | inferred |
| 491 | 0x4ebb24 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1da, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1da, 4) | inferred |
| 492 | 0x4ebb24 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1da, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1da, 4) | inferred |
| 493 | 0x4ebb24 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1da, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1da, 4) | inferred |
| 494 | 0x4ebb24 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1da, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1da, 4) | inferred |
| 495 | 0x4ebb24 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1da, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1da, 4) | inferred |
| 496 | 0x4ebb24 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1da, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1da, 4) | inferred |
| 497 | 0x4ebb24 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1da, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1da, 4) | inferred |
| 498 | 0x4ebb24 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1da, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1da, 4) | inferred |
| 499 | 0x4ebb24 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1da, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1da, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb7e8\n0x4eb810"]
    BB1["Block 1\n0x4eb814\n0x4eb824"]
    BB2["Block 2\n0x4eb828\n0x4eb82c"]
    BB3["Block 3\n0x4eb830\n0x4eb840"]
    BB4["Block 4\n0x4eb9e8\n0x4eb9f0"]
    BB5["Block 5\n0x4eb844\n0x4eb848"]
    BB6["Block 6\n0x4eb84c\n0x4eb85c"]
    BB7["Block 7\n0x4eb9f4\n0x4eb9fc"]
    BB8["Block 8\n0x4eb860\n0x4eb864"]
    BB9["Block 9\n0x4eb868\n0x4eb878"]
    BB10["Block 10\n0x4eba00\n0x4eba08"]
    BB11["Block 11\n0x4eb87c\n0x4eb880"]
    BB12["Block 12\n0x4eb884\n0x4eb894"]
    BB13["Block 13\n0x4eba0c\n0x4eba14"]
    BB14["Block 14\n0x4eb898\n0x4eb89c"]
    BB15["Block 15\n0x4eb8a0\n0x4eb8b0"]
    BB16["Block 16\n0x4eba18\n0x4eba20"]
    BB17["Block 17\n0x4eb8b4\n0x4eb8b8"]
    BB18["Block 18\n0x4eb8bc\n0x4eb8cc"]
    BB19["Block 19\n0x4eba24\n0x4eba2c"]
    BB20["Block 20\n0x4eb8d0\n0x4eb8d4"]
    BB21["Block 21\n0x4eb8d8\n0x4eb8e8"]
    BB22["Block 22\n0x4eba30\n0x4eba38"]
    BB23["Block 23\n0x4eb8ec\n0x4eb8f0"]
    BB24["Block 24\n0x4eb8f4\n0x4eb904"]
    BB25["Block 25\n0x4eba3c\n0x4eba44"]
    BB26["Block 26\n0x4eb908\n0x4eb90c"]
    BB27["Block 27\n0x4eb910\n0x4eb920"]
    BB28["Block 28\n0x4eba48\n0x4eba50"]
    BB29["Block 29\n0x4eb924\n0x4eb928"]
    BB30["Block 30\n0x4eb92c\n0x4eb93c"]
    BB31["Block 31\n0x4eba54\n0x4eba5c"]
    BB32["Block 32\n0x4eb940\n0x4eb944"]
    BB33["Block 33\n0x4eb948\n0x4eb958"]
    BB34["Block 34\n0x4eba60\n0x4eba68"]
    BB35["Block 35\n0x4eb95c\n0x4eb960"]
    BB36["Block 36\n0x4eb964\n0x4eb974"]
    BB37["Block 37\n0x4eba6c\n0x4eba74"]
    BB38["Block 38\n0x4eb978\n0x4eb97c"]
    BB39["Block 39\n0x4eb980\n0x4eb990"]
    BB40["Block 40\n0x4eba78\n0x4eba80"]
    BB41["Block 41\n0x4eb994\n0x4eb998"]
    BB42["Block 42\n0x4eb99c\n0x4eb9ac"]
    BB43["Block 43\n0x4eba84\n0x4eba88"]
    BB44["Block 44\n0x4eb9b0\n0x4eb9b4"]
    BB45["Block 45\n0x4ebb2c\n0x4ebb40"]
    BB46["Block 46\n0x4eb9b8\n0x4eb9c8"]
    BB47["Block 47\n0x4ebb2c\n0x4ebb40"]
    BB48["Block 48\n0x4eb9cc\n0x4eb9d4"]
    BB49["Block 49\n0x4eb9d8\n0x4eb9e4"]
    BB50["Block 50\n0x4eba8c\n0x4ebb28"]
    BB51["Block 51\n0x4ebb44\n0x4ebb74"]
    BB52["Block 52\n0x4ebb2c\n0x4ebb40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB49
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB50
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB50
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB50
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB50
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB50
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB50
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB50
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB50
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB50
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB50
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB50
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB50
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB50
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB50
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB52
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB52
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb7e8 | 0x4eb810 | 0 | 2 |
| 1 | 0x4eb814 | 0x4eb824 | 1 | 2 |
| 2 | 0x4eb828 | 0x4eb82c | 2 | 2 |
| 3 | 0x4eb830 | 0x4eb840 | 1 | 2 |
| 4 | 0x4eb9e8 | 0x4eb9f0 | 1 | 1 |
| 5 | 0x4eb844 | 0x4eb848 | 2 | 2 |
| 6 | 0x4eb84c | 0x4eb85c | 1 | 2 |
| 7 | 0x4eb9f4 | 0x4eb9fc | 1 | 1 |
| 8 | 0x4eb860 | 0x4eb864 | 2 | 2 |
| 9 | 0x4eb868 | 0x4eb878 | 1 | 2 |
| 10 | 0x4eba00 | 0x4eba08 | 1 | 1 |
| 11 | 0x4eb87c | 0x4eb880 | 2 | 2 |
| 12 | 0x4eb884 | 0x4eb894 | 1 | 2 |
| 13 | 0x4eba0c | 0x4eba14 | 1 | 1 |
| 14 | 0x4eb898 | 0x4eb89c | 2 | 2 |
| 15 | 0x4eb8a0 | 0x4eb8b0 | 1 | 2 |
| 16 | 0x4eba18 | 0x4eba20 | 1 | 1 |
| 17 | 0x4eb8b4 | 0x4eb8b8 | 2 | 2 |
| 18 | 0x4eb8bc | 0x4eb8cc | 1 | 2 |
| 19 | 0x4eba24 | 0x4eba2c | 1 | 1 |
| 20 | 0x4eb8d0 | 0x4eb8d4 | 2 | 2 |
| 21 | 0x4eb8d8 | 0x4eb8e8 | 1 | 2 |
| 22 | 0x4eba30 | 0x4eba38 | 1 | 1 |
| 23 | 0x4eb8ec | 0x4eb8f0 | 2 | 2 |
| 24 | 0x4eb8f4 | 0x4eb904 | 1 | 2 |
| 25 | 0x4eba3c | 0x4eba44 | 1 | 1 |
| 26 | 0x4eb908 | 0x4eb90c | 2 | 2 |
| 27 | 0x4eb910 | 0x4eb920 | 1 | 2 |
| 28 | 0x4eba48 | 0x4eba50 | 1 | 1 |
| 29 | 0x4eb924 | 0x4eb928 | 2 | 2 |
| 30 | 0x4eb92c | 0x4eb93c | 1 | 2 |
| 31 | 0x4eba54 | 0x4eba5c | 1 | 1 |
| 32 | 0x4eb940 | 0x4eb944 | 2 | 2 |
| 33 | 0x4eb948 | 0x4eb958 | 1 | 2 |
| 34 | 0x4eba60 | 0x4eba68 | 1 | 1 |
| 35 | 0x4eb95c | 0x4eb960 | 2 | 2 |
| 36 | 0x4eb964 | 0x4eb974 | 1 | 2 |
| 37 | 0x4eba6c | 0x4eba74 | 1 | 1 |
| 38 | 0x4eb978 | 0x4eb97c | 2 | 2 |
| 39 | 0x4eb980 | 0x4eb990 | 1 | 2 |
| 40 | 0x4eba78 | 0x4eba80 | 1 | 1 |
| 41 | 0x4eb994 | 0x4eb998 | 2 | 2 |
| 42 | 0x4eb99c | 0x4eb9ac | 1 | 2 |
| 43 | 0x4eba84 | 0x4eba88 | 1 | 1 |
| 44 | 0x4eb9b0 | 0x4eb9b4 | 2 | 2 |
| 45 | 0x4ebb2c | 0x4ebb40 | 1 | 0 |
| 46 | 0x4eb9b8 | 0x4eb9c8 | 1 | 2 |
| 47 | 0x4ebb2c | 0x4ebb40 | 1 | 0 |
| 48 | 0x4eb9cc | 0x4eb9d4 | 1 | 1 |
| 49 | 0x4eb9d8 | 0x4eb9e4 | 1 | 1 |
| 50 | 0x4eba8c | 0x4ebb28 | 16 | 2 |
| 51 | 0x4ebb44 | 0x4ebb74 | 1 | 0 |
| 52 | 0x4ebb2c | 0x4ebb40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb7e8\n0x4eb813"]
    BB1["Block 1\n0x4eb814\n0x4eb827"]
    BB2["Block 2\n0x4eb828\n0x4eb82f"]
    BB3["Block 3\n0x4eb830\n0x4eb843"]
    BB4["Block 4\n0x4eb844\n0x4eb84b"]
    BB5["Block 5\n0x4eb84c\n0x4eb85f"]
    BB6["Block 6\n0x4eb860\n0x4eb867"]
    BB7["Block 7\n0x4eb868\n0x4eb87b"]
    BB8["Block 8\n0x4eb87c\n0x4eb883"]
    BB9["Block 9\n0x4eb884\n0x4eb897"]
    BB10["Block 10\n0x4eb898\n0x4eb89f"]
    BB11["Block 11\n0x4eb8a0\n0x4eb8b3"]
    BB12["Block 12\n0x4eb8b4\n0x4eb8bb"]
    BB13["Block 13\n0x4eb8bc\n0x4eb8cf"]
    BB14["Block 14\n0x4eb8d0\n0x4eb8d7"]
    BB15["Block 15\n0x4eb8d8\n0x4eb8eb"]
    BB16["Block 16\n0x4eb8ec\n0x4eb8f3"]
    BB17["Block 17\n0x4eb8f4\n0x4eb907"]
    BB18["Block 18\n0x4eb908\n0x4eb90f"]
    BB19["Block 19\n0x4eb910\n0x4eb923"]
    BB20["Block 20\n0x4eb924\n0x4eb92b"]
    BB21["Block 21\n0x4eb92c\n0x4eb93f"]
    BB22["Block 22\n0x4eb940\n0x4eb947"]
    BB23["Block 23\n0x4eb948\n0x4eb95b"]
    BB24["Block 24\n0x4eb95c\n0x4eb963"]
    BB25["Block 25\n0x4eb964\n0x4eb977"]
    BB26["Block 26\n0x4eb978\n0x4eb97f"]
    BB27["Block 27\n0x4eb980\n0x4eb993"]
    BB28["Block 28\n0x4eb994\n0x4eb99b"]
    BB29["Block 29\n0x4eb99c\n0x4eb9af"]
    BB30["Block 30\n0x4eb9b0\n0x4eb9b7"]
    BB31["Block 31\n0x4eb9b8\n0x4eb9cb"]
    BB32["Block 32\n0x4eb9cc\n0x4eb9d7"]
    BB33["Block 33\n0x4eb9d8\n0x4eb9e7"]
    BB34["Block 34\n0x4eb9e8\n0x4eb9f3"]
    BB35["Block 35\n0x4eb9f4\n0x4eb9ff"]
    BB36["Block 36\n0x4eba00\n0x4eba0b"]
    BB37["Block 37\n0x4eba0c\n0x4eba17"]
    BB38["Block 38\n0x4eba18\n0x4eba23"]
    BB39["Block 39\n0x4eba24\n0x4eba2f"]
    BB40["Block 40\n0x4eba30\n0x4eba3b"]
    BB41["Block 41\n0x4eba3c\n0x4eba47"]
    BB42["Block 42\n0x4eba48\n0x4eba53"]
    BB43["Block 43\n0x4eba54\n0x4eba5f"]
    BB44["Block 44\n0x4eba60\n0x4eba6b"]
    BB45["Block 45\n0x4eba6c\n0x4eba77"]
    BB46["Block 46\n0x4eba78\n0x4eba83"]
    BB47["Block 47\n0x4eba84\n0x4eba8b"]
    BB48["Block 48\n0x4eba8c\n0x4ebb2b"]
    BB49["Block 49\n0x4ebb2c\n0x4ebb43"]
    BB50["Block 50\n0x4ebb44\n0x4ebb77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB35
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB36
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB37
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB38
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB39
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB40
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB41
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB42
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB43
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB44
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB45
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB46
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB47
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB49
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB49
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB48
    BB33 -->|"UNCONDITIONAL JUMP"| BB48
    BB34 -->|"UNCONDITIONAL JUMP"| BB48
    BB35 -->|"UNCONDITIONAL JUMP"| BB48
    BB36 -->|"UNCONDITIONAL JUMP"| BB48
    BB37 -->|"UNCONDITIONAL JUMP"| BB48
    BB38 -->|"UNCONDITIONAL JUMP"| BB48
    BB39 -->|"UNCONDITIONAL JUMP"| BB48
    BB40 -->|"UNCONDITIONAL JUMP"| BB48
    BB41 -->|"UNCONDITIONAL JUMP"| BB48
    BB42 -->|"UNCONDITIONAL JUMP"| BB48
    BB43 -->|"UNCONDITIONAL JUMP"| BB48
    BB44 -->|"UNCONDITIONAL JUMP"| BB48
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4eb7e8 | 0x4eb813 | 11 |
| 1 | 0x4eb814 | 0x4eb827 | 5 |
| 2 | 0x4eb828 | 0x4eb82f | 2 |
| 3 | 0x4eb830 | 0x4eb843 | 5 |
| 4 | 0x4eb844 | 0x4eb84b | 2 |
| 5 | 0x4eb84c | 0x4eb85f | 5 |
| 6 | 0x4eb860 | 0x4eb867 | 2 |
| 7 | 0x4eb868 | 0x4eb87b | 5 |
| 8 | 0x4eb87c | 0x4eb883 | 2 |
| 9 | 0x4eb884 | 0x4eb897 | 5 |
| 10 | 0x4eb898 | 0x4eb89f | 2 |
| 11 | 0x4eb8a0 | 0x4eb8b3 | 5 |
| 12 | 0x4eb8b4 | 0x4eb8bb | 2 |
| 13 | 0x4eb8bc | 0x4eb8cf | 5 |
| 14 | 0x4eb8d0 | 0x4eb8d7 | 2 |
| 15 | 0x4eb8d8 | 0x4eb8eb | 5 |
| 16 | 0x4eb8ec | 0x4eb8f3 | 2 |
| 17 | 0x4eb8f4 | 0x4eb907 | 5 |
| 18 | 0x4eb908 | 0x4eb90f | 2 |
| 19 | 0x4eb910 | 0x4eb923 | 5 |
| 20 | 0x4eb924 | 0x4eb92b | 2 |
| 21 | 0x4eb92c | 0x4eb93f | 5 |
| 22 | 0x4eb940 | 0x4eb947 | 2 |
| 23 | 0x4eb948 | 0x4eb95b | 5 |
| 24 | 0x4eb95c | 0x4eb963 | 2 |
| 25 | 0x4eb964 | 0x4eb977 | 5 |
| 26 | 0x4eb978 | 0x4eb97f | 2 |
| 27 | 0x4eb980 | 0x4eb993 | 5 |
| 28 | 0x4eb994 | 0x4eb99b | 2 |
| 29 | 0x4eb99c | 0x4eb9af | 5 |
| 30 | 0x4eb9b0 | 0x4eb9b7 | 2 |
| 31 | 0x4eb9b8 | 0x4eb9cb | 5 |
| 32 | 0x4eb9cc | 0x4eb9d7 | 3 |
| 33 | 0x4eb9d8 | 0x4eb9e7 | 4 |
| 34 | 0x4eb9e8 | 0x4eb9f3 | 3 |
| 35 | 0x4eb9f4 | 0x4eb9ff | 3 |
| 36 | 0x4eba00 | 0x4eba0b | 3 |
| 37 | 0x4eba0c | 0x4eba17 | 3 |
| 38 | 0x4eba18 | 0x4eba23 | 3 |
| 39 | 0x4eba24 | 0x4eba2f | 3 |
| 40 | 0x4eba30 | 0x4eba3b | 3 |
| 41 | 0x4eba3c | 0x4eba47 | 3 |
| 42 | 0x4eba48 | 0x4eba53 | 3 |
| 43 | 0x4eba54 | 0x4eba5f | 3 |
| 44 | 0x4eba60 | 0x4eba6b | 3 |
| 45 | 0x4eba6c | 0x4eba77 | 3 |
| 46 | 0x4eba78 | 0x4eba83 | 3 |
| 47 | 0x4eba84 | 0x4eba8b | 2 |
| 48 | 0x4eba8c | 0x4ebb2b | 40 |
| 49 | 0x4ebb2c | 0x4ebb43 | 6 |
| 50 | 0x4ebb44 | 0x4ebb77 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 46 |
| 46 | 48 |
| 1 | 49 |
| 0 | 50 |
| 50 | 51 |
| 0 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4ebb78, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkipToEndAndStopPlaybackRecordedCar["SkipToEndAndStopPlaybackRecordedCar"]
    SkipToEndAndStopPlaybackRecordedCar_caller["SkipToEndAndStopPlaybackRecordedCar"]
    SkipToEndAndStopPlaybackRecordedCar_caller --> SkipToEndAndStopPlaybackRecordedCar
    RestoreInfoForCar_callee["RestoreInfoForCar"]
    SkipToEndAndStopPlaybackRecordedCar -->|"call"| RestoreInfoForCar_callee
    None_callee[""]
    SkipToEndAndStopPlaybackRecordedCar --->|"indirect"| None_callee
    Free_callee["Free"]
    SkipToEndAndStopPlaybackRecordedCar -->|"call"| Free_callee
    RemoveModel_callee["RemoveModel"]
    SkipToEndAndStopPlaybackRecordedCar -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkipToEndAndStopPlaybackRecordedCar` | `CVehicleRecording` | `0x32d8f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreInfoForCar` | `CVehicleRecording` | `0x4ebb78` | `0x4ebac8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ebadc` | Yes | No |  |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4ebb50` | No | Yes | Free |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4ebb74` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d28` | — | — | DATA | No | Yes |
| `0x32d8fc` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872728` | — | — | INDIRECTION | No | Yes |
| `0x8b7e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | WRITE | Yes | Yes |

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

