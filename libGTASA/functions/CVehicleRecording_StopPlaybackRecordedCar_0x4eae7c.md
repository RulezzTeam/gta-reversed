# Function: `StopPlaybackRecordedCar`

> **Qualified Name:** `CVehicleRecording::StopPlaybackRecordedCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eae7c` |
| **Signature** | `void StopPlaybackRecordedCar(CVehicle * pCar)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 221 |
| **Body Range** | `0x4eae7c` .. `0x4eb1ef` |

## Function Metadata

**Comment:**

record.cpp:456
DWARF DIE: 5c9b3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4eae7c
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void StopPlaybackRecordedCar(CVehicle * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVehicle * * | CVehicle
 * TYPE: long | long
 * TYPE: bool * | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:456
   DWARF DIE: 5c9b3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::StopPlaybackRecordedCar(CVehicle *pCar)

{
  UInt8 UVar1;
  int iVar2;
  CVehicle *pCVar3;
  CVehicle **ppCVar4;
  bool *pbVar5;
  long lVar6;
  
                    /* Unresolved local var: Int32 C@[???] */
  if ((bPlaybackGoingOn[0]) && (ppCVar4 = pVehicleForPlayback, pVehicleForPlayback[0] == pCar)) {
    pbVar5 = bPlaybackGoingOn;
    lVar6 = 0;
    pCVar3 = pVehicleForPlayback[0];
  }
  else if ((bPlaybackGoingOn[1]) &&
          (ppCVar4 = pVehicleForPlayback + 1, pVehicleForPlayback[1] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 1;
    lVar6 = 1;
    pCVar3 = pVehicleForPlayback[1];
  }
  else if ((bPlaybackGoingOn[2]) &&
          (ppCVar4 = pVehicleForPlayback + 2, pVehicleForPlayback[2] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 2;
    lVar6 = 2;
    pCVar3 = pVehicleForPlayback[2];
  }
  else if ((bPlaybackGoingOn[3]) &&
          (ppCVar4 = pVehicleForPlayback + 3, pVehicleForPlayback[3] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 3;
    lVar6 = 3;
    pCVar3 = pVehicleForPlayback[3];
  }
  else if ((bPlaybackGoingOn[4]) &&
          (ppCVar4 = pVehicleForPlayback + 4, pVehicleForPlayback[4] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 4;
    lVar6 = 4;
    pCVar3 = pVehicleForPlayback[4];
  }
  else if ((bPlaybackGoingOn[5]) &&
          (ppCVar4 = pVehicleForPlayback + 5, pVehicleForPlayback[5] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 5;
    lVar6 = 5;
    pCVar3 = pVehicleForPlayback[5];
  }
  else if ((bPlaybackGoingOn[6]) &&
          (ppCVar4 = pVehicleForPlayback + 6, pVehicleForPlayback[6] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 6;
    lVar6 = 6;
    pCVar3 = pVehicleForPlayback[6];
  }
  else if ((bPlaybackGoingOn[7]) &&
          (ppCVar4 = pVehicleForPlayback + 7, pVehicleForPlayback[7] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 7;
    lVar6 = 7;
    pCVar3 = pVehicleForPlayback[7];
  }
  else if ((bPlaybackGoingOn[8]) &&
          (ppCVar4 = pVehicleForPlayback + 8, pVehicleForPlayback[8] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 8;
    lVar6 = 8;
    pCVar3 = pVehicleForPlayback[8];
  }
  else if ((bPlaybackGoingOn[9]) &&
          (ppCVar4 = pVehicleForPlayback + 9, pVehicleForPlayback[9] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 9;
    lVar6 = 9;
    pCVar3 = pVehicleForPlayback[9];
  }
  else if ((bPlaybackGoingOn[10]) &&
          (ppCVar4 = pVehicleForPlayback + 10, pVehicleForPlayback[10] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 10;
    lVar6 = 10;
    pCVar3 = pVehicleForPlayback[10];
  }
  else if ((bPlaybackGoingOn[0xb]) &&
          (ppCVar4 = pVehicleForPlayback + 0xb, pVehicleForPlayback[0xb] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 0xb;
    lVar6 = 0xb;
    pCVar3 = pVehicleForPlayback[0xb];
  }
  else if ((bPlaybackGoingOn[0xc]) &&
          (ppCVar4 = pVehicleForPlayback + 0xc, pVehicleForPlayback[0xc] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 0xc;
    lVar6 = 0xc;
    pCVar3 = pVehicleForPlayback[0xc];
  }
  else if ((bPlaybackGoingOn[0xd]) &&
          (ppCVar4 = pVehicleForPlayback + 0xd, pVehicleForPlayback[0xd] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 0xd;
    lVar6 = 0xd;
    pCVar3 = pVehicleForPlayback[0xd];
  }
  else if ((bPlaybackGoingOn[0xe]) &&
          (ppCVar4 = pVehicleForPlayback + 0xe, pVehicleForPlayback[0xe] == pCar)) {
    pbVar5 = bPlaybackGoingOn + 0xe;
    lVar6 = 0xe;
    pCVar3 = pVehicleForPlayback[0xe];
  }
  else {
    if (!bPlaybackGoingOn[0xf]) {
      return;
    }
    ppCVar4 = pVehicleForPlayback + 0xf;
    if (pVehicleForPlayback[0xf] != pCar) {
      return;
    }
    pbVar5 = bPlaybackGoingOn + 0xf;
    lVar6 = 0xf;
                    /* Begin: inline void StopPlaybackWithIndex(Int32 C) */
    pCVar3 = pVehicleForPlayback[0xf];
  }
  if (pCar != (CVehicle *)0x0) {
    (pCar->AutoPilot).RecordingNumber = -1;
    (pCVar3->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(pCVar3->super_CPhysical).m_nPhysicalFlags & 0xfffffffb);
  }
  pPlaybackBuffer[lVar6] = (UInt8 *)0x0;
  iVar2 = PlayBackStreamingIndex[lVar6];
  *ppCVar4 = (CVehicle *)0x0;
  *pbVar5 = false;
  UVar1 = StreamingArray[iVar2].NumTimesUsed;
  PlaybackBufferSize[lVar6] = 0;
  UVar1 = UVar1 + 0xff;
  StreamingArray[iVar2].NumTimesUsed = UVar1;
  if (UVar1 != '\0') {
    return;
  }
  CMemoryMgr::Free(StreamingArray[iVar2].pRecordingData);
  StreamingArray[iVar2].pRecordingData = (UInt8 *)0x0;
  CStreaming::RemoveModel(iVar2 + 0x649b);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eae94` | **CBRANCH** | `` | `(ram, 0x4eaeac, 1), (ram, 0xa976e0, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4eae9c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4eaea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974e0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3 | `0x4eaea8` | **CBRANCH** | `` | `(ram, 0x4eb060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4eaeb0` | **CBRANCH** | `` | `(ram, 0x4eaec8, 1), (ram, 0xa976e1, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4eaebc` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4eaebc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4eaec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974e8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 8 | `0x4eaec4` | **CBRANCH** | `` | `(ram, 0x4eb110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4eaecc` | **CBRANCH** | `` | `(ram, 0x4eaee4, 1), (ram, 0xa976e2, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4eaed8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4eaed8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000ad, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4eaedc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974f0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x4eaee0` | **CBRANCH** | `` | `(ram, 0x4eb120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4eaee8` | **CBRANCH** | `` | `(ram, 0x4eaf00, 1), (ram, 0xa976e3, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4eaef4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4eaef4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000b5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4eaef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974f8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 18 | `0x4eaefc` | **CBRANCH** | `` | `(ram, 0x4eb130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4eaf04` | **CBRANCH** | `` | `(ram, 0x4eaf1c, 1), (ram, 0xa976e4, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4eaf10` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4eaf10` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000bd, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4eaf14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97500, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 23 | `0x4eaf18` | **CBRANCH** | `` | `(ram, 0x4eb140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4eaf20` | **CBRANCH** | `` | `(ram, 0x4eaf38, 1), (ram, 0xa976e5, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4eaf2c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4eaf2c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000c5, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4eaf30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97508, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 28 | `0x4eaf34` | **CBRANCH** | `` | `(ram, 0x4eb150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4eaf3c` | **CBRANCH** | `` | `(ram, 0x4eaf54, 1), (ram, 0xa976e6, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4eaf48` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4eaf48` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4eaf4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97510, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 33 | `0x4eaf50` | **CBRANCH** | `` | `(ram, 0x4eb160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4eaf58` | **CBRANCH** | `` | `(ram, 0x4eaf70, 1), (ram, 0xa976e7, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4eaf64` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4eaf64` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4eaf68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97518, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 38 | `0x4eaf6c` | **CBRANCH** | `` | `(ram, 0x4eb170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4eaf74` | **CBRANCH** | `` | `(ram, 0x4eaf8c, 1), (ram, 0xa976e8, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4eaf80` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4eaf80` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000dd, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4eaf84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97520, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 43 | `0x4eaf88` | **CBRANCH** | `` | `(ram, 0x4eb180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4eaf90` | **CBRANCH** | `` | `(ram, 0x4eafa8, 1), (ram, 0xa976e9, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4eaf9c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4eaf9c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000e5, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4eafa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97528, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 48 | `0x4eafa4` | **CBRANCH** | `` | `(ram, 0x4eb190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4eafac` | **CBRANCH** | `` | `(ram, 0x4eafc4, 1), (ram, 0xa976ea, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4eafb8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4eafb8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000ed, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4eafbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97530, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 53 | `0x4eafc0` | **CBRANCH** | `` | `(ram, 0x4eb1a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4eafc8` | **CBRANCH** | `` | `(ram, 0x4eafe0, 1), (ram, 0xa976eb, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4eafd4` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4eafd4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000f5, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4eafd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97538, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 58 | `0x4eafdc` | **CBRANCH** | `` | `(ram, 0x4eb1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4eafe4` | **CBRANCH** | `` | `(ram, 0x4eaffc, 1), (ram, 0xa976ec, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4eaff0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4eaff0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000fd, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4eaff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97540, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 63 | `0x4eaff8` | **CBRANCH** | `` | `(ram, 0x4eb1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4eb000` | **CBRANCH** | `` | `(ram, 0x4eb018, 1), (ram, 0xa976ed, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4eb00c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4eb00c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000105, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4eb010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97548, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 68 | `0x4eb014` | **CBRANCH** | `` | `(ram, 0x4eb1d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4eb01c` | **CBRANCH** | `` | `(ram, 0x4eb034, 1), (ram, 0xa976ee, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4eb028` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4eb028` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000010d, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4eb02c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97550, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 73 | `0x4eb030` | **CBRANCH** | `` | `(ram, 0x4eb1e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4eb038` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xa976ef, 1)` | Boolean NOT (logical negation) |
| 75 | `0x4eb038` | **CBRANCH** | `` | `(ram, 0x4eb0dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4eb044` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4eb044` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000115, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4eb048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97558, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 79 | `0x4eb04c` | **CBRANCH** | `` | `(ram, 0x4eb0dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4eb050` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019d, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4eb050` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4eb054` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 83 | `0x4eb058` | **COPY** | `(unique, 0x1000057c, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 84 | `0x4eb064` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4eb068` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x4eb06c` | **COPY** | `(unique, 0x100005bc, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 87 | `0x4eb074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 88 | `0x4eb074` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4eb074` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4eb074` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4eb074` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4eb074` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4eb074` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4eb074` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4eb074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000265, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4eb078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x4eb078` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4eb078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000275, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4eb07c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100005c4, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 126 | `0x4eb07c` | **CAST** | `(unique, 0x100005c4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 127 | `0x4eb080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005c8, 4)` | Store value to memory address |
| 128 | `0x4eb080` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4eb080` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4eb080` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4eb080` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4eb080` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4eb080` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4eb080` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4eb080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000285, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4eb080` | **CAST** | `(unique, 0x100005c8, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 163 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (ram, 0xa974e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (ram, 0xa974e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (ram, 0xa974f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (ram, 0xa974f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (ram, 0xa97500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (ram, 0xa97508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (ram, 0xa97510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (ram, 0xa97518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (ram, 0xa97520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (ram, 0xa97528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (ram, 0xa97530, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (ram, 0xa97538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (ram, 0xa97540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (ram, 0xa97548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (ram, 0xa97550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (ram, 0xa97558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (ram, 0xa976e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (ram, 0xa976e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (ram, 0xa976e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (ram, 0xa976e3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (ram, 0xa976e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (ram, 0xa976e5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (ram, 0xa976e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (ram, 0xa976e7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (ram, 0xa976e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (ram, 0xa976e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (ram, 0xa976ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (ram, 0xa976eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (ram, 0xa976ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (ram, 0xa976ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (ram, 0xa976ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4eb084` | **MULTIEQUAL** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (ram, 0xa976ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4eb098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 196 | `0x4eb098` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4eb098` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4eb098` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4eb098` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4eb098` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4eb098` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4eb098` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4eb098` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011d, 8), (unique, 0x10000528, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4eb0a4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 231 | `0x4eb0a4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(const, 0x0, 8), (const, 0xa97730, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4eb0a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a5, 8), (unique, 0x10000528, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x4eb0a4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 234 | `0x4eb0a4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 235 | `0x4eb0a4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 236 | `0x4eb0a4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 237 | `0x4eb0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 8)` | Store value to memory address |
| 238 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4eb0b4` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4eb0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 1)` | Store value to memory address |
| 271 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4eb0b8` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4eb0c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 304 | `0x4eb0c4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4eb0c4` | **PTRADD** | `(unique, 0x100002cd, 8)` | `(unique, 0x100001cd, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4eb0c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4eb0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 308 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4eb0c8` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4eb0c8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4eb0c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000125, 8), (unique, 0x10000528, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x4eb0cc` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 343 | `0x4eb0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 344 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4eb0d4` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4eb0d4` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4eb0d4` | **PTRADD** | `(unique, 0x100002dd, 8)` | `(unique, 0x100001dd, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x4eb0d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4eb0d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 380 | `0x4eb0d8` | **CBRANCH** | `` | `(ram, 0x4eb0e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 381 | `0x4eb0dc` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 382 | `0x4eb0dc` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 383 | `0x4eb0dc` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 384 | `0x4eb0dc` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 385 | `0x4eb0dc` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 386 | `0x4eb0dc` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 387 | `0x4eb0dc` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 388 | `0x4eb0dc` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 389 | `0x4eb0dc` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 390 | `0x4eb0dc` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 391 | `0x4eb0dc` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 392 | `0x4eb0dc` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 393 | `0x4eb0dc` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 394 | `0x4eb0dc` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 395 | `0x4eb0dc` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 396 | `0x4eb0dc` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 397 | `0x4eb0dc` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 398 | `0x4eb0dc` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 399 | `0x4eb0dc` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 400 | `0x4eb0dc` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 401 | `0x4eb0dc` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 402 | `0x4eb0dc` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 403 | `0x4eb0dc` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 404 | `0x4eb0dc` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 405 | `0x4eb0dc` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 406 | `0x4eb0dc` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 407 | `0x4eb0dc` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 408 | `0x4eb0dc` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 409 | `0x4eb0dc` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 410 | `0x4eb0dc` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 411 | `0x4eb0dc` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 412 | `0x4eb0dc` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 413 | `0x4eb0e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 414 | `0x4eb0e4` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 415 | `0x4eb0e4` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 416 | `0x4eb0e4` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 417 | `0x4eb0e4` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 418 | `0x4eb0e4` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 419 | `0x4eb0e4` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 420 | `0x4eb0e4` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 421 | `0x4eb0e4` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 422 | `0x4eb0e4` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 423 | `0x4eb0e4` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 424 | `0x4eb0e4` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 425 | `0x4eb0e4` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 426 | `0x4eb0e4` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 427 | `0x4eb0e4` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 428 | `0x4eb0e4` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 429 | `0x4eb0e4` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 430 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 431 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 432 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 433 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 434 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 435 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 436 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 437 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 438 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 439 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 440 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 441 | `0x4eb0e4` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 442 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 443 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 444 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 445 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 446 | `0x4eb0e4` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 447 | `0x4eb0e4` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 448 | `0x4eb0e4` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 449 | `0x4eb0e4` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 450 | `0x4eb0e4` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 451 | `0x4eb0e4` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 452 | `0x4eb0e4` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 453 | `0x4eb0e4` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 454 | `0x4eb0e4` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 455 | `0x4eb0e4` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 456 | `0x4eb0e4` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 457 | `0x4eb0e4` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 458 | `0x4eb0e4` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 459 | `0x4eb0e4` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 460 | `0x4eb0e4` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 461 | `0x4eb0e4` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 462 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 463 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 464 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 465 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 466 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 467 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 468 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 469 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 470 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 471 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 472 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 473 | `0x4eb0e4` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 474 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 475 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 476 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 477 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 478 | `0x4eb0e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 479 | `0x4eb0e4` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 480 | `0x4eb0e4` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 481 | `0x4eb0e4` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 482 | `0x4eb0e4` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 483 | `0x4eb0e4` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 484 | `0x4eb0e4` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 485 | `0x4eb0e4` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 486 | `0x4eb0e4` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 487 | `0x4eb0e4` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 488 | `0x4eb0e4` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 489 | `0x4eb0e4` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 490 | `0x4eb0e4` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 491 | `0x4eb0e4` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 492 | `0x4eb0e4` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 493 | `0x4eb0e4` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 494 | `0x4eb0e4` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 495 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 496 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 497 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 498 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 499 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 500 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 501 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 502 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 503 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 504 | `0x4eb0e4` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 505 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 506 | `0x4eb0e4` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 507 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 508 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 509 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 510 | `0x4eb0e4` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 511 | `0x4eb0e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 512 | `0x4eb0f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x4eb0f0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4eb0f0` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100001ad, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x4eb0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4eb0f4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 517 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4eb0f4` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4eb0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 550 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4eb0f8` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4eb0f8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4eb0f8` | **PTRADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x100001bd, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x4eb0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4eb104` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4d100, 4), (const, 0x649b, 4)` | Integer addition |
| 586 | `0x4eb10c` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 587 | `0x4eb10c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 588 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4eb10c` | **COPY** | `(ram, 0xa974e0, 8)` | `(ram, 0xa974e0, 8)` | Direct copy/assignment of a value |
| 590 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4eb10c` | **COPY** | `(ram, 0xa974e8, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 592 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4eb10c` | **COPY** | `(ram, 0xa974f0, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 594 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4eb10c` | **COPY** | `(ram, 0xa974f8, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 596 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4eb10c` | **COPY** | `(ram, 0xa97500, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 598 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4eb10c` | **COPY** | `(ram, 0xa97508, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 600 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4eb10c` | **COPY** | `(ram, 0xa97510, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 602 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4eb10c` | **COPY** | `(ram, 0xa97518, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 604 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4eb10c` | **COPY** | `(ram, 0xa97520, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 606 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4eb10c` | **COPY** | `(ram, 0xa97528, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 608 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4eb10c` | **COPY** | `(ram, 0xa97530, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 610 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4eb10c` | **COPY** | `(ram, 0xa97538, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 612 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4eb10c` | **COPY** | `(ram, 0xa97540, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 614 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4eb10c` | **COPY** | `(ram, 0xa97548, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 616 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4eb10c` | **COPY** | `(ram, 0xa97550, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |
| 618 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4eb10c` | **COPY** | `(ram, 0xa97558, 8)` | `(ram, 0xa97558, 8)` | Direct copy/assignment of a value |
| 620 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4eb10c` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 622 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4eb10c` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 624 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4eb10c` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 626 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4eb10c` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 628 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4eb10c` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 630 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4eb10c` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 632 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4eb10c` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 634 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4eb10c` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 636 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4eb10c` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 638 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4eb10c` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 640 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4eb10c` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 642 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4eb10c` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 644 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4eb10c` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 646 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4eb10c` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 648 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4eb10c` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 650 | `0x4eb10c` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4eb10c` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 652 | `0x4eb110` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000012d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x4eb110` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x4eb114` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 655 | `0x4eb118` | **COPY** | `(unique, 0x100005a4, 8)` | `(ram, 0xa974e8, 8)` | Direct copy/assignment of a value |
| 656 | `0x4eb120` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x4eb120` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x4eb124` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 659 | `0x4eb128` | **COPY** | `(unique, 0x10000574, 8)` | `(ram, 0xa974f0, 8)` | Direct copy/assignment of a value |
| 660 | `0x4eb130` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000013d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x4eb130` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x4eb134` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 663 | `0x4eb138` | **COPY** | `(unique, 0x100005b4, 8)` | `(ram, 0xa974f8, 8)` | Direct copy/assignment of a value |
| 664 | `0x4eb140` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x4eb140` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4eb144` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 667 | `0x4eb148` | **COPY** | `(unique, 0x100005ac, 8)` | `(ram, 0xa97500, 8)` | Direct copy/assignment of a value |
| 668 | `0x4eb150` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000014d, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x4eb150` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4eb154` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 671 | `0x4eb158` | **COPY** | `(unique, 0x1000059c, 8)` | `(ram, 0xa97508, 8)` | Direct copy/assignment of a value |
| 672 | `0x4eb160` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000155, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x4eb160` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x4eb164` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 675 | `0x4eb168` | **COPY** | `(unique, 0x10000594, 8)` | `(ram, 0xa97510, 8)` | Direct copy/assignment of a value |
| 676 | `0x4eb170` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015d, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x4eb170` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x4eb174` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 679 | `0x4eb178` | **COPY** | `(unique, 0x1000058c, 8)` | `(ram, 0xa97518, 8)` | Direct copy/assignment of a value |
| 680 | `0x4eb180` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x4eb180` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4eb184` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 683 | `0x4eb188` | **COPY** | `(unique, 0x10000584, 8)` | `(ram, 0xa97520, 8)` | Direct copy/assignment of a value |
| 684 | `0x4eb190` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000016d, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x4eb190` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x4eb194` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 687 | `0x4eb198` | **COPY** | `(unique, 0x1000055c, 8)` | `(ram, 0xa97528, 8)` | Direct copy/assignment of a value |
| 688 | `0x4eb1a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000175, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x4eb1a0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x4eb1a4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 691 | `0x4eb1a8` | **COPY** | `(unique, 0x10000554, 8)` | `(ram, 0xa97530, 8)` | Direct copy/assignment of a value |
| 692 | `0x4eb1b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000017d, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x4eb1b0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x4eb1b4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 695 | `0x4eb1b8` | **COPY** | `(unique, 0x1000054c, 8)` | `(ram, 0xa97538, 8)` | Direct copy/assignment of a value |
| 696 | `0x4eb1c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000185, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x4eb1c0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x4eb1c4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 699 | `0x4eb1c8` | **INT_NOTEQUAL** | `(unique, 0x10000530, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 700 | `0x4eb1c8` | **CBRANCH** | `` | `(ram, 0x4eb070, 1), (unique, 0x10000530, 1)` | Conditional branch based on boolean condition |
| 701 | `0x4eb1c8` | **MULTIEQUAL** | `(unique, 0x10000518, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x4eb1c8` | **MULTIEQUAL** | `(unique, 0x10000520, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x4eb1c8` | **MULTIEQUAL** | `(unique, 0x10000528, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x4eb1c8` | **MULTIEQUAL** | `(unique, 0x10000531, 8)` | `(unique, 0x100005bc, 8), (unique, 0x10000544, 8), (unique, 0x1000054c...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x4eb1c8` | **COPY** | `(unique, 0x10000544, 8)` | `(ram, 0xa97540, 8)` | Direct copy/assignment of a value |
| 706 | `0x4eb1d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000018d, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x4eb1d0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x4eb1d4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 709 | `0x4eb1d8` | **COPY** | `(unique, 0x1000056c, 8)` | `(ram, 0xa97548, 8)` | Direct copy/assignment of a value |
| 710 | `0x4eb1e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000195, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x4eb1e0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x4eb1e4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 713 | `0x4eb1e8` | **COPY** | `(unique, 0x10000564, 8)` | `(ram, 0xa97550, 8)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x4d100, 4) | ? | — | 376 | 1827 | 1451 |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 395 | 1018 | 623 |
| UVar1 | (unique, 0x78c00, 1) | ? | — | 410 | 1018 | 608 |
| ppCVar4 | (unique, 0x10000518, 8) | ? | — | 387 | 1678 | 1291 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 29 | 1678 | 1649 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1543 | 1678 | 135 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1542 | 1678 | 136 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1541 | 1678 | 137 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1540 | 1678 | 138 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1545 | 1678 | 133 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1544 | 1678 | 134 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1533 | 1678 | 145 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1546 | 1678 | 132 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1539 | 1678 | 139 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1538 | 1678 | 140 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1537 | 1678 | 141 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1536 | 1678 | 142 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1532 | 1678 | 146 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1535 | 1678 | 143 |
| ppCVar4 | (register, 0x4040, 8) | ? | — | 1534 | 1678 | 144 |
| pCVar3 | (unique, 0x10000531, 8) | ? | — | 1549 | 1682 | 133 |
| pCVar3 | (unique, 0x10000544, 8) | ? | — | 1682 | 1828 | 146 |
| pCVar3 | (unique, 0x1000054c, 8) | ? | — | 1682 | 1829 | 147 |
| pCVar3 | (unique, 0x10000554, 8) | ? | — | 1682 | 1830 | 148 |
| pCVar3 | (unique, 0x1000055c, 8) | ? | — | 1682 | 1831 | 149 |
| pCVar3 | (unique, 0x10000564, 8) | ? | — | 1682 | 1832 | 150 |
| pCVar3 | (unique, 0x1000056c, 8) | ? | — | 1682 | 1833 | 151 |
| pCVar3 | (unique, 0x10000574, 8) | ? | — | 1682 | 1834 | 152 |
| pCVar3 | (unique, 0x1000057c, 8) | ? | — | 1682 | 1835 | 153 |
| pCVar3 | (unique, 0x10000584, 8) | ? | — | 1682 | 1836 | 154 |
| pCVar3 | (unique, 0x1000058c, 8) | ? | — | 1682 | 1837 | 155 |
| pCVar3 | (unique, 0x10000594, 8) | ? | — | 1682 | 1838 | 156 |
| pCVar3 | (unique, 0x1000059c, 8) | ? | — | 1682 | 1839 | 157 |
| pCVar3 | (unique, 0x100005a4, 8) | ? | — | 1682 | 1840 | 158 |
| pCVar3 | (unique, 0x100005ac, 8) | ? | — | 1682 | 1841 | 159 |
| pCVar3 | (unique, 0x100005b4, 8) | ? | — | 1682 | 1842 | 160 |
| pCVar3 | (unique, 0x100005bc, 8) | ? | — | 1682 | 1843 | 161 |
| pCar | (register, 0x4000, 8) | ? | — | 36 | 1547 | 1511 |
| lVar6 | (unique, 0x10000528, 8) | ? | — | 1553 | 1680 | 127 |
| lVar6 | (register, 0x4058, 8) | ? | — | 643 | 1680 | 1037 |
| lVar6 | (register, 0x4058, 8) | ? | — | 509 | 1680 | 1171 |
| lVar6 | (register, 0x4058, 8) | ? | — | 520 | 1680 | 1160 |
| lVar6 | (register, 0x4058, 8) | ? | — | 531 | 1680 | 1149 |
| lVar6 | (register, 0x4058, 8) | ? | — | 542 | 1680 | 1138 |
| lVar6 | (register, 0x4058, 8) | ? | — | 485 | 1680 | 1195 |
| lVar6 | (register, 0x4058, 8) | ? | — | 496 | 1680 | 1184 |
| lVar6 | (register, 0x4058, 8) | ? | — | 625 | 1680 | 1055 |
| lVar6 | (register, 0x4058, 8) | ? | — | 352 | 1680 | 1328 |
| lVar6 | (register, 0x4058, 8) | ? | — | 553 | 1680 | 1127 |
| lVar6 | (register, 0x4058, 8) | ? | — | 566 | 1680 | 1114 |
| lVar6 | (register, 0x4058, 8) | ? | — | 579 | 1680 | 1101 |
| lVar6 | (register, 0x4058, 8) | ? | — | 590 | 1680 | 1090 |
| lVar6 | (register, 0x4058, 8) | ? | — | 636 | 1680 | 1044 |
| lVar6 | (register, 0x4058, 8) | ? | — | 601 | 1680 | 1079 |
| lVar6 | (register, 0x4058, 8) | ? | — | 614 | 1680 | 1066 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 503 | 1679 | 1176 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 516 | 1679 | 1163 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 527 | 1679 | 1152 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 538 | 1679 | 1141 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 479 | 1679 | 1200 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 492 | 1679 | 1187 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 621 | 1679 | 1058 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 346 | 1679 | 1333 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 549 | 1679 | 1130 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 560 | 1679 | 1119 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 573 | 1679 | 1106 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 586 | 1679 | 1093 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 632 | 1679 | 1047 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 597 | 1679 | 1082 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 608 | 1679 | 1071 |
| pbVar5 | (unique, 0x10000520, 8) | ? | — | 391 | 1679 | 1288 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 642 | 1679 | 1037 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar4 | (unique, 0x10000518, 8) | 0x4eb1c8 | STORE@0x4eb0b4 |
| pCVar3 | (unique, 0x10000531, 8) | 0x4eb1c8 | PTRSUB@0x4eb078, PTRSUB@0x4eb080 |
| lVar6 | (unique, 0x10000528, 8) | 0x4eb1c8 | PTRADD@0x4eb098, PTRADD@0x4eb0a4, PTRADD@0x4eb0c8 |
| pbVar5 | (unique, 0x10000520, 8) | 0x4eb1c8 | STORE@0x4eb0b8 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 168

## Decompiler AST

Nodes: 1484 | Edges: 1483

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4eae7c | — |
| block_1 | BlockNode | B1 | 0x4eae98 | — |
| block_2 | BlockNode | B2 | 0x4eaeac | — |
| block_3 | BlockNode | B3 | 0x4eaeb4 | — |
| block_4 | BlockNode | B4 | 0x4eaec8 | — |
| block_5 | BlockNode | B5 | 0x4eaed0 | — |
| block_6 | BlockNode | B6 | 0x4eaee4 | — |
| block_7 | BlockNode | B7 | 0x4eaeec | — |
| block_8 | BlockNode | B8 | 0x4eaf00 | — |
| block_9 | BlockNode | B9 | 0x4eaf08 | — |
| block_10 | BlockNode | B10 | 0x4eaf1c | — |
| block_11 | BlockNode | B11 | 0x4eaf24 | — |
| block_12 | BlockNode | B12 | 0x4eaf38 | — |
| block_13 | BlockNode | B13 | 0x4eaf40 | — |
| block_14 | BlockNode | B14 | 0x4eaf54 | — |
| block_15 | BlockNode | B15 | 0x4eaf5c | — |
| block_16 | BlockNode | B16 | 0x4eaf70 | — |
| block_17 | BlockNode | B17 | 0x4eaf78 | — |
| block_18 | BlockNode | B18 | 0x4eaf8c | — |
| block_19 | BlockNode | B19 | 0x4eaf94 | — |
| block_20 | BlockNode | B20 | 0x4eafa8 | — |
| block_21 | BlockNode | B21 | 0x4eafb0 | — |
| block_22 | BlockNode | B22 | 0x4eafc4 | — |
| block_23 | BlockNode | B23 | 0x4eafcc | — |
| block_24 | BlockNode | B24 | 0x4eafe0 | — |
| block_25 | BlockNode | B25 | 0x4eafe8 | — |
| block_26 | BlockNode | B26 | 0x4eaffc | — |
| block_27 | BlockNode | B27 | 0x4eb004 | — |
| block_28 | BlockNode | B28 | 0x4eb018 | — |
| block_29 | BlockNode | B29 | 0x4eb020 | — |
| block_30 | BlockNode | B30 | 0x4eb034 | — |
| block_31 | BlockNode | B31 | 0x4eb0dc | — |
| block_32 | BlockNode | B32 | 0x4eb03c | — |
| block_33 | BlockNode | B33 | 0x4eb0dc | — |
| block_34 | BlockNode | B34 | 0x4eb050 | — |
| block_35 | BlockNode | B35 | 0x4eb1e0 | — |
| block_36 | BlockNode | B36 | 0x4eb1d0 | — |
| block_37 | BlockNode | B37 | 0x4eb1c0 | — |
| block_38 | BlockNode | B38 | 0x4eb1b0 | — |
| block_39 | BlockNode | B39 | 0x4eb1a0 | — |
| block_40 | BlockNode | B40 | 0x4eb190 | — |
| block_41 | BlockNode | B41 | 0x4eb180 | — |
| block_42 | BlockNode | B42 | 0x4eb170 | — |
| block_43 | BlockNode | B43 | 0x4eb160 | — |
| block_44 | BlockNode | B44 | 0x4eb150 | — |
| block_45 | BlockNode | B45 | 0x4eb140 | — |
| block_46 | BlockNode | B46 | 0x4eb130 | — |
| block_47 | BlockNode | B47 | 0x4eb120 | — |
| block_48 | BlockNode | B48 | 0x4eb110 | — |
| block_49 | BlockNode | B49 | 0x4eb060 | — |
| block_50 | BlockNode | B50 | 0x4eb1c8 | — |
| block_51 | BlockNode | B51 | 0x4eb070 | — |
| block_52 | BlockNode | B52 | 0x4eb084 | — |
| block_53 | BlockNode | B53 | 0x4eb0e8 | — |
| block_54 | BlockNode | B54 | 0x4eb0dc | — |
| stmt_0 | StmtNode | branch | 0x4eae94 | 0 |
| expr_1 | ExprNode | None (ram, 0x4eaeac, 1), (ram, 0xa976e0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4eae9c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4eaea4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa974e0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4eaea8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4eb060, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4eaeb0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4eaec8, 1), (ram, 0xa976e1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4eaebc | 5 |
| expr_11 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eaebc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4eaec0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xa974e8, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4eaec4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4eb110, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4eaecc | 9 |
| expr_19 | ExprNode | None (ram, 0x4eaee4, 1), (ram, 0xa976e2, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4eaed8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4eaed8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ad, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4eaedc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xa974f0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4eaee0 | 13 |
| expr_27 | ExprNode | None (ram, 0x4eb120, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x4eaee8 | 14 |
| expr_29 | ExprNode | None (ram, 0x4eaf00, 1), (ram, 0xa976e3, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4eaef4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eaef4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b5, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4eaef8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xa974f8, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4eaefc | 18 |
| expr_37 | ExprNode | None (ram, 0x4eb130, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4eaf04 | 19 |
| expr_39 | ExprNode | None (ram, 0x4eaf1c, 1), (ram, 0xa976e4, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4eaf10 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4eaf10 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x100000bd, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4eaf14 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xa97500, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4eaf18 | 23 |
| expr_47 | ExprNode | None (ram, 0x4eb140, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4eaf20 | 24 |
| expr_49 | ExprNode | None (ram, 0x4eaf38, 1), (ram, 0xa976e5, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4eaf2c | 25 |
| expr_51 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4eaf2c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c5, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4eaf30 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0xa97508, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4eaf34 | 28 |
| expr_57 | ExprNode | None (ram, 0x4eb150, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4eaf3c | 29 |
| expr_59 | ExprNode | None (ram, 0x4eaf54, 1), (ram, 0xa976e6, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4eaf48 | 30 |
| expr_61 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4eaf48 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4eaf4c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (ram, 0xa97510, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4eaf50 | 33 |
| expr_67 | ExprNode | None (ram, 0x4eb160, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4eaf58 | 34 |
| expr_69 | ExprNode | None (ram, 0x4eaf70, 1), (ram, 0xa976e7, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4eaf64 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4eaf64 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4eaf68 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (ram, 0xa97518, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4eaf6c | 38 |
| expr_77 | ExprNode | None (ram, 0x4eb170, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4eaf74 | 39 |
| expr_79 | ExprNode | None (ram, 0x4eaf8c, 1), (ram, 0xa976e8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4eaf80 | 40 |
| expr_81 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4eaf80 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x100000dd, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4eaf84 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (ram, 0xa97520, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4eaf88 | 43 |
| expr_87 | ExprNode | None (ram, 0x4eb180, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4eaf90 | 44 |
| expr_89 | ExprNode | None (ram, 0x4eafa8, 1), (ram, 0xa976e9, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4eaf9c | 45 |
| expr_91 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4eaf9c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e5, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4eafa0 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (ram, 0xa97528, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4eafa4 | 48 |
| expr_97 | ExprNode | None (ram, 0x4eb190, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x4eafac | 49 |
| expr_99 | ExprNode | None (ram, 0x4eafc4, 1), (ram, 0xa976ea, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4eafb8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4eafb8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ed, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4eafbc | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (ram, 0xa97530, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4eafc0 | 53 |
| expr_107 | ExprNode | None (ram, 0x4eb1a0, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x4eafc8 | 54 |
| expr_109 | ExprNode | None (ram, 0x4eafe0, 1), (ram, 0xa976eb, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4eafd4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4eafd4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f5, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4eafd8 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (ram, 0xa97538, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x4eafdc | 58 |
| expr_117 | ExprNode | None (ram, 0x4eb1b0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x4eafe4 | 59 |
| expr_119 | ExprNode | None (ram, 0x4eaffc, 1), (ram, 0xa976ec, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4eaff0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4eaff0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x100000fd, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4eaff4 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (ram, 0xa97540, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x4eaff8 | 63 |
| expr_127 | ExprNode | None (ram, 0x4eb1c0, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x4eb000 | 64 |
| expr_129 | ExprNode | None (ram, 0x4eb018, 1), (ram, 0xa976ed, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4eb00c | 65 |
| expr_131 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4eb00c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x10000105, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4eb010 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (ram, 0xa97548, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4eb014 | 68 |
| expr_137 | ExprNode | None (ram, 0x4eb1d0, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x4eb01c | 69 |
| expr_139 | ExprNode | None (ram, 0x4eb034, 1), (ram, 0xa976ee, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4eb028 | 70 |
| expr_141 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4eb028 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010d, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4eb02c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (ram, 0xa97550, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x4eb030 | 73 |
| expr_147 | ExprNode | None (ram, 0x4eb1e0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4eb038 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (ram, 0xa976ef, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x4eb038 | 75 |
| expr_151 | ExprNode | None (ram, 0x4eb0dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4eb044 | 76 |
| expr_153 | ExprNode | (unique, 0x10000115, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4eb044 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x10000115, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4eb048 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (ram, 0xa97558, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x4eb04c | 79 |
| expr_159 | ExprNode | None (ram, 0x4eb0dc, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4eb050 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019d, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4eb050 | 81 |
| expr_163 | ExprNode | (unique, 0x1000019d, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4eb054 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 8) (const, 0xf, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4eb058 | 83 |
| expr_167 | ExprNode | (unique, 0x1000057c, 8) (ram, 0xa97558, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4eb064 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4eb068 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4eb06c | 86 |
| expr_173 | ExprNode | (unique, 0x100005bc, 8) (ram, 0xa974e0, 8) | — | — |
| stmt_174 | StmtNode | store | 0x4eb074 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4eb074 | 88 |
| expr_177 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8), (const, 0x1d4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4eb074 | 89 |
| expr_179 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8), (const, 0x1d4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4eb074 | 90 |
| expr_181 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8), (const, 0x1d4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4eb074 | 91 |
| expr_183 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8), (const, 0x1d4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4eb074 | 92 |
| expr_185 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8), (const, 0x1d4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4eb074 | 93 |
| expr_187 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8), (const, 0x1d4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4eb074 | 94 |
| expr_189 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8), (const, 0x1d4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4eb074 | 95 |
| expr_191 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8), (const, 0x1d4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4eb074 | 96 |
| expr_193 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8), (const, 0x1d4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4eb074 | 97 |
| expr_195 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8), (const, 0x1d4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4eb074 | 98 |
| expr_197 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8), (const, 0x1d4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4eb074 | 99 |
| expr_199 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8), (const, 0x1d4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4eb074 | 100 |
| expr_201 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8), (const, 0x1d4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4eb074 | 101 |
| expr_203 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8), (const, 0x1d4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4eb074 | 102 |
| expr_205 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8), (const, 0x1d4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4eb074 | 103 |
| expr_207 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8), (const, 0x1d4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4eb074 | 104 |
| expr_209 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (const, 0x1d4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4eb074 | 105 |
| expr_211 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (const, 0x1d4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4eb074 | 106 |
| expr_213 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (const, 0x1d4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4eb074 | 107 |
| expr_215 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (const, 0x1d4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4eb074 | 108 |
| expr_217 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (const, 0x1d4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4eb074 | 109 |
| expr_219 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (const, 0x1d4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4eb074 | 110 |
| expr_221 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (const, 0x1d4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4eb074 | 111 |
| expr_223 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (const, 0x1d4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4eb074 | 112 |
| expr_225 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (const, 0x1d4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4eb074 | 113 |
| expr_227 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (const, 0x1d4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4eb074 | 114 |
| expr_229 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (const, 0x1d4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4eb074 | 115 |
| expr_231 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (const, 0x1d4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4eb074 | 116 |
| expr_233 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (const, 0x1d4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4eb074 | 117 |
| expr_235 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (const, 0x1d4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4eb074 | 118 |
| expr_237 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (const, 0x1d4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4eb074 | 119 |
| expr_239 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (const, 0x1d4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4eb074 | 120 |
| expr_241 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4eb074 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000265, 8), (const, 0xa0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4eb078 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4eb078 | 123 |
| expr_247 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000531, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4eb078 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000275, 8), (const, 0x64, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4eb07c | 125 |
| expr_251 | ExprNode | (unique, 0x24300, 4) (unique, 0x100005c4, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4eb07c | 126 |
| expr_253 | ExprNode | (unique, 0x100005c4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | store | 0x4eb080 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005c8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4eb080 | 128 |
| expr_257 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8), (const, 0x1db, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4eb080 | 129 |
| expr_259 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8), (const, 0x1db, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4eb080 | 130 |
| expr_261 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8), (const, 0x1db, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4eb080 | 131 |
| expr_263 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8), (const, 0x1db, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4eb080 | 132 |
| expr_265 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8), (const, 0x1db, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4eb080 | 133 |
| expr_267 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8), (const, 0x1db, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4eb080 | 134 |
| expr_269 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8), (const, 0x1db, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4eb080 | 135 |
| expr_271 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8), (const, 0x1db, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4eb080 | 136 |
| expr_273 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8), (const, 0x1db, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4eb080 | 137 |
| expr_275 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8), (const, 0x1db, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4eb080 | 138 |
| expr_277 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8), (const, 0x1db, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4eb080 | 139 |
| expr_279 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8), (const, 0x1db, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4eb080 | 140 |
| expr_281 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8), (const, 0x1db, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4eb080 | 141 |
| expr_283 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8), (const, 0x1db, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4eb080 | 142 |
| expr_285 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8), (const, 0x1db, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4eb080 | 143 |
| expr_287 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8), (const, 0x1db, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4eb080 | 144 |
| expr_289 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (const, 0x1db, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4eb080 | 145 |
| expr_291 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (const, 0x1db, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4eb080 | 146 |
| expr_293 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (const, 0x1db, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4eb080 | 147 |
| expr_295 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (const, 0x1db, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4eb080 | 148 |
| expr_297 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (const, 0x1db, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4eb080 | 149 |
| expr_299 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (const, 0x1db, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4eb080 | 150 |
| expr_301 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (const, 0x1db, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4eb080 | 151 |
| expr_303 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (const, 0x1db, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4eb080 | 152 |
| expr_305 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (const, 0x1db, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4eb080 | 153 |
| expr_307 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (const, 0x1db, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4eb080 | 154 |
| expr_309 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (const, 0x1db, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4eb080 | 155 |
| expr_311 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (const, 0x1db, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4eb080 | 156 |
| expr_313 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (const, 0x1db, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4eb080 | 157 |
| expr_315 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (const, 0x1db, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4eb080 | 158 |
| expr_317 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (const, 0x1db, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4eb080 | 159 |
| expr_319 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (const, 0x1db, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4eb080 | 160 |
| expr_321 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000531, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4eb080 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000285, 8), (const, 0x64, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4eb080 | 162 |
| expr_325 | ExprNode | (unique, 0x100005c8, 4) (unique, 0x24300, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4eb084 | 163 |
| expr_327 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8), (ram, 0xa974e0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4eb084 | 164 |
| expr_329 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8), (ram, 0xa974e8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4eb084 | 165 |
| expr_331 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8), (ram, 0xa974f0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4eb084 | 166 |
| expr_333 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8), (ram, 0xa974f8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4eb084 | 167 |
| expr_335 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8), (ram, 0xa97500, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4eb084 | 168 |
| expr_337 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8), (ram, 0xa97508, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4eb084 | 169 |
| expr_339 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8), (ram, 0xa97510, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4eb084 | 170 |
| expr_341 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8), (ram, 0xa97518, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4eb084 | 171 |
| expr_343 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8), (ram, 0xa97520, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4eb084 | 172 |
| expr_345 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8), (ram, 0xa97528, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4eb084 | 173 |
| expr_347 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8), (ram, 0xa97530, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4eb084 | 174 |
| expr_349 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8), (ram, 0xa97538, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4eb084 | 175 |
| expr_351 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8), (ram, 0xa97540, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4eb084 | 176 |
| expr_353 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8), (ram, 0xa97548, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4eb084 | 177 |
| expr_355 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8), (ram, 0xa97550, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4eb084 | 178 |
| expr_357 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8), (ram, 0xa97558, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4eb084 | 179 |
| expr_359 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (ram, 0xa976e0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4eb084 | 180 |
| expr_361 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (ram, 0xa976e1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4eb084 | 181 |
| expr_363 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (ram, 0xa976e2, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x4eb084 | 182 |
| expr_365 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (ram, 0xa976e3, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4eb084 | 183 |
| expr_367 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (ram, 0xa976e4, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x4eb084 | 184 |
| expr_369 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (ram, 0xa976e5, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4eb084 | 185 |
| expr_371 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (ram, 0xa976e6, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4eb084 | 186 |
| expr_373 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (ram, 0xa976e7, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4eb084 | 187 |
| expr_375 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (ram, 0xa976e8, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4eb084 | 188 |
| expr_377 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (ram, 0xa976e9, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4eb084 | 189 |
| expr_379 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (ram, 0xa976ea, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4eb084 | 190 |
| expr_381 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (ram, 0xa976eb, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4eb084 | 191 |
| expr_383 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (ram, 0xa976ec, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4eb084 | 192 |
| expr_385 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (ram, 0xa976ed, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4eb084 | 193 |
| expr_387 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (ram, 0xa976ee, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4eb084 | 194 |
| expr_389 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (ram, 0xa976ef, 1) | — | — |
| stmt_390 | StmtNode | store | 0x4eb098 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4eb098 | 196 |
| expr_393 | ExprNode | (ram, 0xa974e0, 8) (ram, 0xa974e0, 8), (const, 0x171, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4eb098 | 197 |
| expr_395 | ExprNode | (ram, 0xa974e8, 8) (ram, 0xa974e8, 8), (const, 0x171, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4eb098 | 198 |
| expr_397 | ExprNode | (ram, 0xa974f0, 8) (ram, 0xa974f0, 8), (const, 0x171, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4eb098 | 199 |
| expr_399 | ExprNode | (ram, 0xa974f8, 8) (ram, 0xa974f8, 8), (const, 0x171, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4eb098 | 200 |
| expr_401 | ExprNode | (ram, 0xa97500, 8) (ram, 0xa97500, 8), (const, 0x171, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4eb098 | 201 |
| expr_403 | ExprNode | (ram, 0xa97508, 8) (ram, 0xa97508, 8), (const, 0x171, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4eb098 | 202 |
| expr_405 | ExprNode | (ram, 0xa97510, 8) (ram, 0xa97510, 8), (const, 0x171, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4eb098 | 203 |
| expr_407 | ExprNode | (ram, 0xa97518, 8) (ram, 0xa97518, 8), (const, 0x171, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4eb098 | 204 |
| expr_409 | ExprNode | (ram, 0xa97520, 8) (ram, 0xa97520, 8), (const, 0x171, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4eb098 | 205 |
| expr_411 | ExprNode | (ram, 0xa97528, 8) (ram, 0xa97528, 8), (const, 0x171, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4eb098 | 206 |
| expr_413 | ExprNode | (ram, 0xa97530, 8) (ram, 0xa97530, 8), (const, 0x171, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4eb098 | 207 |
| expr_415 | ExprNode | (ram, 0xa97538, 8) (ram, 0xa97538, 8), (const, 0x171, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4eb098 | 208 |
| expr_417 | ExprNode | (ram, 0xa97540, 8) (ram, 0xa97540, 8), (const, 0x171, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4eb098 | 209 |
| expr_419 | ExprNode | (ram, 0xa97548, 8) (ram, 0xa97548, 8), (const, 0x171, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4eb098 | 210 |
| expr_421 | ExprNode | (ram, 0xa97550, 8) (ram, 0xa97550, 8), (const, 0x171, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4eb098 | 211 |
| expr_423 | ExprNode | (ram, 0xa97558, 8) (ram, 0xa97558, 8), (const, 0x171, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4eb098 | 212 |
| expr_425 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (const, 0x171, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4eb098 | 213 |
| expr_427 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (const, 0x171, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4eb098 | 214 |
| expr_429 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (const, 0x171, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4eb098 | 215 |
| expr_431 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (const, 0x171, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4eb098 | 216 |
| expr_433 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (const, 0x171, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4eb098 | 217 |
| expr_435 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (const, 0x171, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4eb098 | 218 |
| expr_437 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (const, 0x171, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4eb098 | 219 |
| expr_439 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (const, 0x171, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4eb098 | 220 |
| expr_441 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (const, 0x171, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4eb098 | 221 |
| expr_443 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (const, 0x171, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eae94 | if ((ram, 0xa976e0, 1)) goto (ram, 0x4eaeac, 1) |  | (ram, 0x4eaeac, 1), (ram, 0xa976e0, 1) | inferred |
| 1 | 0x4eae9c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 2 | 0x4eaea4 | (register, 0x108, 1) = int_equal((ram, 0xa974e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974e0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4eaea8 | if ((register, 0x108, 1)) goto (ram, 0x4eb060, 1) |  | (ram, 0x4eb060, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4eaeb0 | if ((ram, 0xa976e1, 1)) goto (ram, 0x4eaec8, 1) |  | (ram, 0x4eaec8, 1), (ram, 0xa976e1, 1) | inferred |
| 5 | 0x4eaebc | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 6 | 0x4eaebc | (register, 0x4040, 8) = ptradd((unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4eaec0 | (register, 0x108, 1) = int_equal((ram, 0xa974e8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974e8, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x4eaec4 | if ((register, 0x108, 1)) goto (ram, 0x4eb110, 1) |  | (ram, 0x4eb110, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4eaecc | if ((ram, 0xa976e2, 1)) goto (ram, 0x4eaee4, 1) |  | (ram, 0x4eaee4, 1), (ram, 0xa976e2, 1) | inferred |
| 10 | 0x4eaed8 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 11 | 0x4eaed8 | (register, 0x4040, 8) = ptradd((unique, 0x100000ad, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000ad, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4eaedc | (register, 0x108, 1) = int_equal((ram, 0xa974f0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974f0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x4eaee0 | if ((register, 0x108, 1)) goto (ram, 0x4eb120, 1) |  | (ram, 0x4eb120, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4eaee8 | if ((ram, 0xa976e3, 1)) goto (ram, 0x4eaf00, 1) |  | (ram, 0x4eaf00, 1), (ram, 0xa976e3, 1) | inferred |
| 15 | 0x4eaef4 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 16 | 0x4eaef4 | (register, 0x4040, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000b5, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4eaef8 | (register, 0x108, 1) = int_equal((ram, 0xa974f8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa974f8, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x4eaefc | if ((register, 0x108, 1)) goto (ram, 0x4eb130, 1) |  | (ram, 0x4eb130, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4eaf04 | if ((ram, 0xa976e4, 1)) goto (ram, 0x4eaf1c, 1) |  | (ram, 0x4eaf1c, 1), (ram, 0xa976e4, 1) | inferred |
| 20 | 0x4eaf10 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 21 | 0x4eaf10 | (register, 0x4040, 8) = ptradd((unique, 0x100000bd, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000bd, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4eaf14 | (register, 0x108, 1) = int_equal((ram, 0xa97500, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97500, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4eaf18 | if ((register, 0x108, 1)) goto (ram, 0x4eb140, 1) |  | (ram, 0x4eb140, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4eaf20 | if ((ram, 0xa976e5, 1)) goto (ram, 0x4eaf38, 1) |  | (ram, 0x4eaf38, 1), (ram, 0xa976e5, 1) | inferred |
| 25 | 0x4eaf2c | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 26 | 0x4eaf2c | (register, 0x4040, 8) = ptradd((unique, 0x100000c5, 8), (const, 0x5, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000c5, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4eaf30 | (register, 0x108, 1) = int_equal((ram, 0xa97508, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97508, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x4eaf34 | if ((register, 0x108, 1)) goto (ram, 0x4eb150, 1) |  | (ram, 0x4eb150, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4eaf3c | if ((ram, 0xa976e6, 1)) goto (ram, 0x4eaf54, 1) |  | (ram, 0x4eaf54, 1), (ram, 0xa976e6, 1) | inferred |
| 30 | 0x4eaf48 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 31 | 0x4eaf48 | (register, 0x4040, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4eaf4c | (register, 0x108, 1) = int_equal((ram, 0xa97510, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97510, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x4eaf50 | if ((register, 0x108, 1)) goto (ram, 0x4eb160, 1) |  | (ram, 0x4eb160, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4eaf58 | if ((ram, 0xa976e7, 1)) goto (ram, 0x4eaf70, 1) |  | (ram, 0x4eaf70, 1), (ram, 0xa976e7, 1) | inferred |
| 35 | 0x4eaf64 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 36 | 0x4eaf64 | (register, 0x4040, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4eaf68 | (register, 0x108, 1) = int_equal((ram, 0xa97518, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97518, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x4eaf6c | if ((register, 0x108, 1)) goto (ram, 0x4eb170, 1) |  | (ram, 0x4eb170, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4eaf74 | if ((ram, 0xa976e8, 1)) goto (ram, 0x4eaf8c, 1) |  | (ram, 0x4eaf8c, 1), (ram, 0xa976e8, 1) | inferred |
| 40 | 0x4eaf80 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 41 | 0x4eaf80 | (register, 0x4040, 8) = ptradd((unique, 0x100000dd, 8), (const, 0x8, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000dd, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4eaf84 | (register, 0x108, 1) = int_equal((ram, 0xa97520, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97520, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x4eaf88 | if ((register, 0x108, 1)) goto (ram, 0x4eb180, 1) |  | (ram, 0x4eb180, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4eaf90 | if ((ram, 0xa976e9, 1)) goto (ram, 0x4eafa8, 1) |  | (ram, 0x4eafa8, 1), (ram, 0xa976e9, 1) | inferred |
| 45 | 0x4eaf9c | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 46 | 0x4eaf9c | (register, 0x4040, 8) = ptradd((unique, 0x100000e5, 8), (const, 0x9, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000e5, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4eafa0 | (register, 0x108, 1) = int_equal((ram, 0xa97528, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97528, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x4eafa4 | if ((register, 0x108, 1)) goto (ram, 0x4eb190, 1) |  | (ram, 0x4eb190, 1), (register, 0x108, 1) | inferred |
| 49 | 0x4eafac | if ((ram, 0xa976ea, 1)) goto (ram, 0x4eafc4, 1) |  | (ram, 0x4eafc4, 1), (ram, 0xa976ea, 1) | inferred |
| 50 | 0x4eafb8 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 51 | 0x4eafb8 | (register, 0x4040, 8) = ptradd((unique, 0x100000ed, 8), (const, 0xa, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000ed, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4eafbc | (register, 0x108, 1) = int_equal((ram, 0xa97530, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97530, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x4eafc0 | if ((register, 0x108, 1)) goto (ram, 0x4eb1a0, 1) |  | (ram, 0x4eb1a0, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4eafc8 | if ((ram, 0xa976eb, 1)) goto (ram, 0x4eafe0, 1) |  | (ram, 0x4eafe0, 1), (ram, 0xa976eb, 1) | inferred |
| 55 | 0x4eafd4 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 56 | 0x4eafd4 | (register, 0x4040, 8) = ptradd((unique, 0x100000f5, 8), (const, 0xb, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000f5, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4eafd8 | (register, 0x108, 1) = int_equal((ram, 0xa97538, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97538, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x4eafdc | if ((register, 0x108, 1)) goto (ram, 0x4eb1b0, 1) |  | (ram, 0x4eb1b0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4eafe4 | if ((ram, 0xa976ec, 1)) goto (ram, 0x4eaffc, 1) |  | (ram, 0x4eaffc, 1), (ram, 0xa976ec, 1) | inferred |
| 60 | 0x4eaff0 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 61 | 0x4eaff0 | (register, 0x4040, 8) = ptradd((unique, 0x100000fd, 8), (const, 0xc, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100000fd, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4eaff4 | (register, 0x108, 1) = int_equal((ram, 0xa97540, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97540, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x4eaff8 | if ((register, 0x108, 1)) goto (ram, 0x4eb1c0, 1) |  | (ram, 0x4eb1c0, 1), (register, 0x108, 1) | inferred |
| 64 | 0x4eb000 | if ((ram, 0xa976ed, 1)) goto (ram, 0x4eb018, 1) |  | (ram, 0x4eb018, 1), (ram, 0xa976ed, 1) | inferred |
| 65 | 0x4eb00c | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 66 | 0x4eb00c | (register, 0x4040, 8) = ptradd((unique, 0x10000105, 8), (const, 0xd, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000105, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4eb010 | (register, 0x108, 1) = int_equal((ram, 0xa97548, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97548, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x4eb014 | if ((register, 0x108, 1)) goto (ram, 0x4eb1d0, 1) |  | (ram, 0x4eb1d0, 1), (register, 0x108, 1) | inferred |
| 69 | 0x4eb01c | if ((ram, 0xa976ee, 1)) goto (ram, 0x4eb034, 1) |  | (ram, 0x4eb034, 1), (ram, 0xa976ee, 1) | inferred |
| 70 | 0x4eb028 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 71 | 0x4eb028 | (register, 0x4040, 8) = ptradd((unique, 0x1000010d, 8), (const, 0xe, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000010d, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4eb02c | (register, 0x108, 1) = int_equal((ram, 0xa97550, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97550, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x4eb030 | if ((register, 0x108, 1)) goto (ram, 0x4eb1e0, 1) |  | (ram, 0x4eb1e0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4eb038 | (unique, 0x31500, 1) = bool_negate((ram, 0xa976ef, 1)) | (unique, 0x31500, 1) | (ram, 0xa976ef, 1) | inferred |
| 75 | 0x4eb038 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb0dc, 1) |  | (ram, 0x4eb0dc, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x4eb044 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 77 | 0x4eb044 | (register, 0x4040, 8) = ptradd((unique, 0x10000115, 8), (const, 0xf, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000115, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 78 | 0x4eb048 | (register, 0x108, 1) = int_notequal((ram, 0xa97558, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa97558, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x4eb04c | if ((register, 0x108, 1)) goto (ram, 0x4eb0dc, 1) |  | (ram, 0x4eb0dc, 1), (register, 0x108, 1) | inferred |
| 80 | 0x4eb050 | (unique, 0x23700, 8) = ptradd((unique, 0x1000019d, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019d, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 81 | 0x4eb050 | (unique, 0x1000019d, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x1000019d, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 82 | 0x4eb054 | (register, 0x4058, 8) = copy((const, 0xf, 8)) | (register, 0x4058, 8) | (const, 0xf, 8) | inferred |
| 83 | 0x4eb058 | (unique, 0x1000057c, 8) = copy((ram, 0xa97558, 8)) | (unique, 0x1000057c, 8) | (ram, 0xa97558, 8) | inferred |
| 84 | 0x4eb064 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 85 | 0x4eb068 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x4eb06c | (unique, 0x100005bc, 8) = copy((ram, 0xa974e0, 8)) | (unique, 0x100005bc, 8) | (ram, 0xa974e0, 8) | inferred |
| 87 | 0x4eb074 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 88 | 0x4eb074 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x1d4, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x1d4, 4) | inferred |
| 89 | 0x4eb074 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x1d4, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x1d4, 4) | inferred |
| 90 | 0x4eb074 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x1d4, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x1d4, 4) | inferred |
| 91 | 0x4eb074 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x1d4, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x1d4, 4) | inferred |
| 92 | 0x4eb074 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x1d4, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x1d4, 4) | inferred |
| 93 | 0x4eb074 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x1d4, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x1d4, 4) | inferred |
| 94 | 0x4eb074 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x1d4, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x1d4, 4) | inferred |
| 95 | 0x4eb074 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x1d4, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x1d4, 4) | inferred |
| 96 | 0x4eb074 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x1d4, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x1d4, 4) | inferred |
| 97 | 0x4eb074 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x1d4, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x1d4, 4) | inferred |
| 98 | 0x4eb074 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x1d4, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x1d4, 4) | inferred |
| 99 | 0x4eb074 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x1d4, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x1d4, 4) | inferred |
| 100 | 0x4eb074 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x1d4, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x1d4, 4) | inferred |
| 101 | 0x4eb074 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x1d4, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x1d4, 4) | inferred |
| 102 | 0x4eb074 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x1d4, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x1d4, 4) | inferred |
| 103 | 0x4eb074 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x1d4, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x1d4, 4) | inferred |
| 104 | 0x4eb074 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1d4, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1d4, 4) | inferred |
| 105 | 0x4eb074 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1d4, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1d4, 4) | inferred |
| 106 | 0x4eb074 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1d4, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1d4, 4) | inferred |
| 107 | 0x4eb074 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1d4, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1d4, 4) | inferred |
| 108 | 0x4eb074 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1d4, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1d4, 4) | inferred |
| 109 | 0x4eb074 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1d4, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1d4, 4) | inferred |
| 110 | 0x4eb074 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1d4, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1d4, 4) | inferred |
| 111 | 0x4eb074 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1d4, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1d4, 4) | inferred |
| 112 | 0x4eb074 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1d4, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1d4, 4) | inferred |
| 113 | 0x4eb074 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1d4, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1d4, 4) | inferred |
| 114 | 0x4eb074 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1d4, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1d4, 4) | inferred |
| 115 | 0x4eb074 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1d4, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1d4, 4) | inferred |
| 116 | 0x4eb074 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1d4, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1d4, 4) | inferred |
| 117 | 0x4eb074 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1d4, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1d4, 4) | inferred |
| 118 | 0x4eb074 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1d4, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1d4, 4) | inferred |
| 119 | 0x4eb074 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1d4, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1d4, 4) | inferred |
| 120 | 0x4eb074 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 121 | 0x4eb074 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000265, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000265, 8), (const, 0xa0, 8) | inferred |
| 122 | 0x4eb078 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x4eb078 | (unique, 0x10000275, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4eb078 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000275, 8), (const, 0x64, 8) | inferred |
| 125 | 0x4eb07c | (unique, 0x24300, 4) = int_and((unique, 0x100005c4, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x100005c4, 4), (const, 0xfffffffb, 4) | inferred |
| 126 | 0x4eb07c | (unique, 0x100005c4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005c4, 4) | (unique, 0x48f00, 4) | inferred |
| 127 | 0x4eb080 | *((unique, 0xc000, 8)) = (unique, 0x100005c8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005c8, 4) | exact |
| 128 | 0x4eb080 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x1db, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x1db, 4) | inferred |
| 129 | 0x4eb080 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x1db, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x1db, 4) | inferred |
| 130 | 0x4eb080 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x1db, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x1db, 4) | inferred |
| 131 | 0x4eb080 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x1db, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x1db, 4) | inferred |
| 132 | 0x4eb080 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x1db, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x1db, 4) | inferred |
| 133 | 0x4eb080 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x1db, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x1db, 4) | inferred |
| 134 | 0x4eb080 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x1db, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x1db, 4) | inferred |
| 135 | 0x4eb080 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x1db, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x1db, 4) | inferred |
| 136 | 0x4eb080 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x1db, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x1db, 4) | inferred |
| 137 | 0x4eb080 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x1db, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x1db, 4) | inferred |
| 138 | 0x4eb080 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x1db, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x1db, 4) | inferred |
| 139 | 0x4eb080 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x1db, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x1db, 4) | inferred |
| 140 | 0x4eb080 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x1db, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x1db, 4) | inferred |
| 141 | 0x4eb080 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x1db, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x1db, 4) | inferred |
| 142 | 0x4eb080 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x1db, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x1db, 4) | inferred |
| 143 | 0x4eb080 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x1db, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x1db, 4) | inferred |
| 144 | 0x4eb080 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1db, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1db, 4) | inferred |
| 145 | 0x4eb080 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1db, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1db, 4) | inferred |
| 146 | 0x4eb080 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1db, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1db, 4) | inferred |
| 147 | 0x4eb080 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1db, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1db, 4) | inferred |
| 148 | 0x4eb080 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1db, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1db, 4) | inferred |
| 149 | 0x4eb080 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1db, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1db, 4) | inferred |
| 150 | 0x4eb080 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1db, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1db, 4) | inferred |
| 151 | 0x4eb080 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1db, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1db, 4) | inferred |
| 152 | 0x4eb080 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1db, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1db, 4) | inferred |
| 153 | 0x4eb080 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1db, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1db, 4) | inferred |
| 154 | 0x4eb080 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1db, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1db, 4) | inferred |
| 155 | 0x4eb080 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1db, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1db, 4) | inferred |
| 156 | 0x4eb080 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1db, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1db, 4) | inferred |
| 157 | 0x4eb080 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1db, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1db, 4) | inferred |
| 158 | 0x4eb080 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1db, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1db, 4) | inferred |
| 159 | 0x4eb080 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1db, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1db, 4) | inferred |
| 160 | 0x4eb080 | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4eb080 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000285, 8), (const, 0x64, 8) | inferred |
| 162 | 0x4eb080 | (unique, 0x100005c8, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100005c8, 4) | (unique, 0x24300, 4) | inferred |
| 163 | 0x4eb084 | (ram, 0xa974e0, 8) = phi((ram, 0xa974e0, 8), (ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (ram, 0xa974e0, 8) | inferred |
| 164 | 0x4eb084 | (ram, 0xa974e8, 8) = phi((ram, 0xa974e8, 8), (ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (ram, 0xa974e8, 8) | inferred |
| 165 | 0x4eb084 | (ram, 0xa974f0, 8) = phi((ram, 0xa974f0, 8), (ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (ram, 0xa974f0, 8) | inferred |
| 166 | 0x4eb084 | (ram, 0xa974f8, 8) = phi((ram, 0xa974f8, 8), (ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (ram, 0xa974f8, 8) | inferred |
| 167 | 0x4eb084 | (ram, 0xa97500, 8) = phi((ram, 0xa97500, 8), (ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (ram, 0xa97500, 8) | inferred |
| 168 | 0x4eb084 | (ram, 0xa97508, 8) = phi((ram, 0xa97508, 8), (ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (ram, 0xa97508, 8) | inferred |
| 169 | 0x4eb084 | (ram, 0xa97510, 8) = phi((ram, 0xa97510, 8), (ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (ram, 0xa97510, 8) | inferred |
| 170 | 0x4eb084 | (ram, 0xa97518, 8) = phi((ram, 0xa97518, 8), (ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (ram, 0xa97518, 8) | inferred |
| 171 | 0x4eb084 | (ram, 0xa97520, 8) = phi((ram, 0xa97520, 8), (ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (ram, 0xa97520, 8) | inferred |
| 172 | 0x4eb084 | (ram, 0xa97528, 8) = phi((ram, 0xa97528, 8), (ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (ram, 0xa97528, 8) | inferred |
| 173 | 0x4eb084 | (ram, 0xa97530, 8) = phi((ram, 0xa97530, 8), (ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (ram, 0xa97530, 8) | inferred |
| 174 | 0x4eb084 | (ram, 0xa97538, 8) = phi((ram, 0xa97538, 8), (ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (ram, 0xa97538, 8) | inferred |
| 175 | 0x4eb084 | (ram, 0xa97540, 8) = phi((ram, 0xa97540, 8), (ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (ram, 0xa97540, 8) | inferred |
| 176 | 0x4eb084 | (ram, 0xa97548, 8) = phi((ram, 0xa97548, 8), (ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (ram, 0xa97548, 8) | inferred |
| 177 | 0x4eb084 | (ram, 0xa97550, 8) = phi((ram, 0xa97550, 8), (ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (ram, 0xa97550, 8) | inferred |
| 178 | 0x4eb084 | (ram, 0xa97558, 8) = phi((ram, 0xa97558, 8), (ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (ram, 0xa97558, 8) | inferred |
| 179 | 0x4eb084 | (ram, 0xa976e0, 1) = phi((ram, 0xa976e0, 1), (ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (ram, 0xa976e0, 1) | inferred |
| 180 | 0x4eb084 | (ram, 0xa976e1, 1) = phi((ram, 0xa976e1, 1), (ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (ram, 0xa976e1, 1) | inferred |
| 181 | 0x4eb084 | (ram, 0xa976e2, 1) = phi((ram, 0xa976e2, 1), (ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (ram, 0xa976e2, 1) | inferred |
| 182 | 0x4eb084 | (ram, 0xa976e3, 1) = phi((ram, 0xa976e3, 1), (ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (ram, 0xa976e3, 1) | inferred |
| 183 | 0x4eb084 | (ram, 0xa976e4, 1) = phi((ram, 0xa976e4, 1), (ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (ram, 0xa976e4, 1) | inferred |
| 184 | 0x4eb084 | (ram, 0xa976e5, 1) = phi((ram, 0xa976e5, 1), (ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (ram, 0xa976e5, 1) | inferred |
| 185 | 0x4eb084 | (ram, 0xa976e6, 1) = phi((ram, 0xa976e6, 1), (ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (ram, 0xa976e6, 1) | inferred |
| 186 | 0x4eb084 | (ram, 0xa976e7, 1) = phi((ram, 0xa976e7, 1), (ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (ram, 0xa976e7, 1) | inferred |
| 187 | 0x4eb084 | (ram, 0xa976e8, 1) = phi((ram, 0xa976e8, 1), (ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (ram, 0xa976e8, 1) | inferred |
| 188 | 0x4eb084 | (ram, 0xa976e9, 1) = phi((ram, 0xa976e9, 1), (ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (ram, 0xa976e9, 1) | inferred |
| 189 | 0x4eb084 | (ram, 0xa976ea, 1) = phi((ram, 0xa976ea, 1), (ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (ram, 0xa976ea, 1) | inferred |
| 190 | 0x4eb084 | (ram, 0xa976eb, 1) = phi((ram, 0xa976eb, 1), (ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (ram, 0xa976eb, 1) | inferred |
| 191 | 0x4eb084 | (ram, 0xa976ec, 1) = phi((ram, 0xa976ec, 1), (ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (ram, 0xa976ec, 1) | inferred |
| 192 | 0x4eb084 | (ram, 0xa976ed, 1) = phi((ram, 0xa976ed, 1), (ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (ram, 0xa976ed, 1) | inferred |
| 193 | 0x4eb084 | (ram, 0xa976ee, 1) = phi((ram, 0xa976ee, 1), (ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (ram, 0xa976ee, 1) | inferred |
| 194 | 0x4eb084 | (ram, 0xa976ef, 1) = phi((ram, 0xa976ef, 1), (ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (ram, 0xa976ef, 1) | inferred |
| 195 | 0x4eb098 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 196 | 0x4eb098 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x171, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x171, 4) | inferred |
| 197 | 0x4eb098 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x171, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x171, 4) | inferred |
| 198 | 0x4eb098 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x171, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x171, 4) | inferred |
| 199 | 0x4eb098 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x171, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x171, 4) | inferred |
| 200 | 0x4eb098 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x171, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x171, 4) | inferred |
| 201 | 0x4eb098 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x171, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x171, 4) | inferred |
| 202 | 0x4eb098 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x171, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x171, 4) | inferred |
| 203 | 0x4eb098 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x171, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x171, 4) | inferred |
| 204 | 0x4eb098 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x171, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x171, 4) | inferred |
| 205 | 0x4eb098 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x171, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x171, 4) | inferred |
| 206 | 0x4eb098 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x171, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x171, 4) | inferred |
| 207 | 0x4eb098 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x171, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x171, 4) | inferred |
| 208 | 0x4eb098 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x171, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x171, 4) | inferred |
| 209 | 0x4eb098 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x171, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x171, 4) | inferred |
| 210 | 0x4eb098 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x171, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x171, 4) | inferred |
| 211 | 0x4eb098 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x171, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x171, 4) | inferred |
| 212 | 0x4eb098 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x171, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x171, 4) | inferred |
| 213 | 0x4eb098 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x171, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x171, 4) | inferred |
| 214 | 0x4eb098 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x171, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x171, 4) | inferred |
| 215 | 0x4eb098 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x171, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x171, 4) | inferred |
| 216 | 0x4eb098 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x171, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x171, 4) | inferred |
| 217 | 0x4eb098 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x171, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x171, 4) | inferred |
| 218 | 0x4eb098 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x171, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x171, 4) | inferred |
| 219 | 0x4eb098 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x171, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x171, 4) | inferred |
| 220 | 0x4eb098 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x171, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x171, 4) | inferred |
| 221 | 0x4eb098 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x171, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x171, 4) | inferred |
| 222 | 0x4eb098 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x171, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x171, 4) | inferred |
| 223 | 0x4eb098 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x171, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x171, 4) | inferred |
| 224 | 0x4eb098 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x171, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x171, 4) | inferred |
| 225 | 0x4eb098 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x171, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x171, 4) | inferred |
| 226 | 0x4eb098 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x171, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x171, 4) | inferred |
| 227 | 0x4eb098 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x171, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x171, 4) | inferred |
| 228 | 0x4eb098 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 229 | 0x4eb098 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011d, 8), (unique, 0x10000528, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011d, 8), (unique, 0x10000528, 8), (const, 0x8, 8) | inferred |
| 230 | 0x4eb0a4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 231 | 0x4eb0a4 | (unique, 0x100001a5, 8) = ptrsub((const, 0x0, 8), (const, 0xa97730, 8)) | (unique, 0x100001a5, 8) | (const, 0x0, 8), (const, 0xa97730, 8) | inferred |
| 232 | 0x4eb0a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a5, 8), (unique, 0x10000528, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a5, 8), (unique, 0x10000528, 8), (const, 0x4, 8) | inferred |
| 233 | 0x4eb0a4 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 234 | 0x4eb0a4 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 235 | 0x4eb0a4 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 236 | 0x4eb0a4 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 237 | 0x4eb0b4 | *((unique, 0x10000518, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 8) | exact |
| 238 | 0x4eb0b4 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x183, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x183, 4) | inferred |
| 239 | 0x4eb0b4 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x183, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x183, 4) | inferred |
| 240 | 0x4eb0b4 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x183, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x183, 4) | inferred |
| 241 | 0x4eb0b4 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x183, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x183, 4) | inferred |
| 242 | 0x4eb0b4 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x183, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x183, 4) | inferred |
| 243 | 0x4eb0b4 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x183, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x183, 4) | inferred |
| 244 | 0x4eb0b4 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x183, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x183, 4) | inferred |
| 245 | 0x4eb0b4 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x183, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x183, 4) | inferred |
| 246 | 0x4eb0b4 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x183, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x183, 4) | inferred |
| 247 | 0x4eb0b4 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x183, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x183, 4) | inferred |
| 248 | 0x4eb0b4 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x183, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x183, 4) | inferred |
| 249 | 0x4eb0b4 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x183, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x183, 4) | inferred |
| 250 | 0x4eb0b4 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x183, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x183, 4) | inferred |
| 251 | 0x4eb0b4 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x183, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x183, 4) | inferred |
| 252 | 0x4eb0b4 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x183, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x183, 4) | inferred |
| 253 | 0x4eb0b4 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x183, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x183, 4) | inferred |
| 254 | 0x4eb0b4 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x183, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x183, 4) | inferred |
| 255 | 0x4eb0b4 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x183, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x183, 4) | inferred |
| 256 | 0x4eb0b4 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x183, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x183, 4) | inferred |
| 257 | 0x4eb0b4 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x183, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x183, 4) | inferred |
| 258 | 0x4eb0b4 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x183, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x183, 4) | inferred |
| 259 | 0x4eb0b4 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x183, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x183, 4) | inferred |
| 260 | 0x4eb0b4 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x183, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x183, 4) | inferred |
| 261 | 0x4eb0b4 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x183, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x183, 4) | inferred |
| 262 | 0x4eb0b4 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x183, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x183, 4) | inferred |
| 263 | 0x4eb0b4 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x183, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x183, 4) | inferred |
| 264 | 0x4eb0b4 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x183, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x183, 4) | inferred |
| 265 | 0x4eb0b4 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x183, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x183, 4) | inferred |
| 266 | 0x4eb0b4 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x183, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x183, 4) | inferred |
| 267 | 0x4eb0b4 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x183, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x183, 4) | inferred |
| 268 | 0x4eb0b4 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x183, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x183, 4) | inferred |
| 269 | 0x4eb0b4 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x183, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x183, 4) | inferred |
| 270 | 0x4eb0b8 | *((unique, 0x10000520, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 1) | exact |
| 271 | 0x4eb0b8 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x187, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x187, 4) | inferred |
| 272 | 0x4eb0b8 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x187, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x187, 4) | inferred |
| 273 | 0x4eb0b8 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x187, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x187, 4) | inferred |
| 274 | 0x4eb0b8 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x187, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x187, 4) | inferred |
| 275 | 0x4eb0b8 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x187, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x187, 4) | inferred |
| 276 | 0x4eb0b8 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x187, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x187, 4) | inferred |
| 277 | 0x4eb0b8 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x187, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x187, 4) | inferred |
| 278 | 0x4eb0b8 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x187, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x187, 4) | inferred |
| 279 | 0x4eb0b8 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x187, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x187, 4) | inferred |
| 280 | 0x4eb0b8 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x187, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x187, 4) | inferred |
| 281 | 0x4eb0b8 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x187, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x187, 4) | inferred |
| 282 | 0x4eb0b8 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x187, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x187, 4) | inferred |
| 283 | 0x4eb0b8 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x187, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x187, 4) | inferred |
| 284 | 0x4eb0b8 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x187, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x187, 4) | inferred |
| 285 | 0x4eb0b8 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x187, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x187, 4) | inferred |
| 286 | 0x4eb0b8 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x187, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x187, 4) | inferred |
| 287 | 0x4eb0b8 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x187, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x187, 4) | inferred |
| 288 | 0x4eb0b8 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x187, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x187, 4) | inferred |
| 289 | 0x4eb0b8 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x187, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x187, 4) | inferred |
| 290 | 0x4eb0b8 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x187, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x187, 4) | inferred |
| 291 | 0x4eb0b8 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x187, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x187, 4) | inferred |
| 292 | 0x4eb0b8 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x187, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x187, 4) | inferred |
| 293 | 0x4eb0b8 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x187, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x187, 4) | inferred |
| 294 | 0x4eb0b8 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x187, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x187, 4) | inferred |
| 295 | 0x4eb0b8 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x187, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x187, 4) | inferred |
| 296 | 0x4eb0b8 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x187, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x187, 4) | inferred |
| 297 | 0x4eb0b8 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x187, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x187, 4) | inferred |
| 298 | 0x4eb0b8 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x187, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x187, 4) | inferred |
| 299 | 0x4eb0b8 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x187, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x187, 4) | inferred |
| 300 | 0x4eb0b8 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x187, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x187, 4) | inferred |
| 301 | 0x4eb0b8 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x187, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x187, 4) | inferred |
| 302 | 0x4eb0b8 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x187, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x187, 4) | inferred |
| 303 | 0x4eb0c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 304 | 0x4eb0c4 | (unique, 0x100001cd, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x100001cd, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 305 | 0x4eb0c4 | (unique, 0x100002cd, 8) = ptradd((unique, 0x100001cd, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100001cd, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 306 | 0x4eb0c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cd, 8), (const, 0x14, 8) | inferred |
| 307 | 0x4eb0c8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 308 | 0x4eb0c8 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x193, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x193, 4) | inferred |
| 309 | 0x4eb0c8 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x193, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x193, 4) | inferred |
| 310 | 0x4eb0c8 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x193, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x193, 4) | inferred |
| 311 | 0x4eb0c8 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x193, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x193, 4) | inferred |
| 312 | 0x4eb0c8 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x193, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x193, 4) | inferred |
| 313 | 0x4eb0c8 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x193, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x193, 4) | inferred |
| 314 | 0x4eb0c8 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x193, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x193, 4) | inferred |
| 315 | 0x4eb0c8 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x193, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x193, 4) | inferred |
| 316 | 0x4eb0c8 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x193, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x193, 4) | inferred |
| 317 | 0x4eb0c8 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x193, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x193, 4) | inferred |
| 318 | 0x4eb0c8 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x193, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x193, 4) | inferred |
| 319 | 0x4eb0c8 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x193, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x193, 4) | inferred |
| 320 | 0x4eb0c8 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x193, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x193, 4) | inferred |
| 321 | 0x4eb0c8 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x193, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x193, 4) | inferred |
| 322 | 0x4eb0c8 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x193, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x193, 4) | inferred |
| 323 | 0x4eb0c8 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x193, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x193, 4) | inferred |
| 324 | 0x4eb0c8 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x193, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x193, 4) | inferred |
| 325 | 0x4eb0c8 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x193, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x193, 4) | inferred |
| 326 | 0x4eb0c8 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x193, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x193, 4) | inferred |
| 327 | 0x4eb0c8 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x193, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x193, 4) | inferred |
| 328 | 0x4eb0c8 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x193, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x193, 4) | inferred |
| 329 | 0x4eb0c8 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x193, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x193, 4) | inferred |
| 330 | 0x4eb0c8 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x193, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x193, 4) | inferred |
| 331 | 0x4eb0c8 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x193, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x193, 4) | inferred |
| 332 | 0x4eb0c8 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x193, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x193, 4) | inferred |
| 333 | 0x4eb0c8 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x193, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x193, 4) | inferred |
| 334 | 0x4eb0c8 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x193, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x193, 4) | inferred |
| 335 | 0x4eb0c8 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x193, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x193, 4) | inferred |
| 336 | 0x4eb0c8 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x193, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x193, 4) | inferred |
| 337 | 0x4eb0c8 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x193, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x193, 4) | inferred |
| 338 | 0x4eb0c8 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x193, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x193, 4) | inferred |
| 339 | 0x4eb0c8 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x193, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x193, 4) | inferred |
| 340 | 0x4eb0c8 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 341 | 0x4eb0c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000125, 8), (unique, 0x10000528, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000125, 8), (unique, 0x10000528, 8), (const, 0x4, 8) | inferred |
| 342 | 0x4eb0cc | (unique, 0x78c00, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 343 | 0x4eb0d4 | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 344 | 0x4eb0d4 | (ram, 0xa974e0, 8) = indirect((ram, 0xa974e0, 8), (const, 0x19a, 4)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8), (const, 0x19a, 4) | inferred |
| 345 | 0x4eb0d4 | (ram, 0xa974e8, 8) = indirect((ram, 0xa974e8, 8), (const, 0x19a, 4)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8), (const, 0x19a, 4) | inferred |
| 346 | 0x4eb0d4 | (ram, 0xa974f0, 8) = indirect((ram, 0xa974f0, 8), (const, 0x19a, 4)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8), (const, 0x19a, 4) | inferred |
| 347 | 0x4eb0d4 | (ram, 0xa974f8, 8) = indirect((ram, 0xa974f8, 8), (const, 0x19a, 4)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8), (const, 0x19a, 4) | inferred |
| 348 | 0x4eb0d4 | (ram, 0xa97500, 8) = indirect((ram, 0xa97500, 8), (const, 0x19a, 4)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8), (const, 0x19a, 4) | inferred |
| 349 | 0x4eb0d4 | (ram, 0xa97508, 8) = indirect((ram, 0xa97508, 8), (const, 0x19a, 4)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8), (const, 0x19a, 4) | inferred |
| 350 | 0x4eb0d4 | (ram, 0xa97510, 8) = indirect((ram, 0xa97510, 8), (const, 0x19a, 4)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8), (const, 0x19a, 4) | inferred |
| 351 | 0x4eb0d4 | (ram, 0xa97518, 8) = indirect((ram, 0xa97518, 8), (const, 0x19a, 4)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8), (const, 0x19a, 4) | inferred |
| 352 | 0x4eb0d4 | (ram, 0xa97520, 8) = indirect((ram, 0xa97520, 8), (const, 0x19a, 4)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8), (const, 0x19a, 4) | inferred |
| 353 | 0x4eb0d4 | (ram, 0xa97528, 8) = indirect((ram, 0xa97528, 8), (const, 0x19a, 4)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8), (const, 0x19a, 4) | inferred |
| 354 | 0x4eb0d4 | (ram, 0xa97530, 8) = indirect((ram, 0xa97530, 8), (const, 0x19a, 4)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8), (const, 0x19a, 4) | inferred |
| 355 | 0x4eb0d4 | (ram, 0xa97538, 8) = indirect((ram, 0xa97538, 8), (const, 0x19a, 4)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8), (const, 0x19a, 4) | inferred |
| 356 | 0x4eb0d4 | (ram, 0xa97540, 8) = indirect((ram, 0xa97540, 8), (const, 0x19a, 4)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8), (const, 0x19a, 4) | inferred |
| 357 | 0x4eb0d4 | (ram, 0xa97548, 8) = indirect((ram, 0xa97548, 8), (const, 0x19a, 4)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8), (const, 0x19a, 4) | inferred |
| 358 | 0x4eb0d4 | (ram, 0xa97550, 8) = indirect((ram, 0xa97550, 8), (const, 0x19a, 4)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8), (const, 0x19a, 4) | inferred |
| 359 | 0x4eb0d4 | (ram, 0xa97558, 8) = indirect((ram, 0xa97558, 8), (const, 0x19a, 4)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8), (const, 0x19a, 4) | inferred |
| 360 | 0x4eb0d4 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x19a, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x19a, 4) | inferred |
| 361 | 0x4eb0d4 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x19a, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x19a, 4) | inferred |
| 362 | 0x4eb0d4 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x19a, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x19a, 4) | inferred |
| 363 | 0x4eb0d4 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x19a, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x19a, 4) | inferred |
| 364 | 0x4eb0d4 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x19a, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x19a, 4) | inferred |
| 365 | 0x4eb0d4 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x19a, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x19a, 4) | inferred |
| 366 | 0x4eb0d4 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x19a, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x19a, 4) | inferred |
| 367 | 0x4eb0d4 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x19a, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x19a, 4) | inferred |
| 368 | 0x4eb0d4 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x19a, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x19a, 4) | inferred |
| 369 | 0x4eb0d4 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x19a, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x19a, 4) | inferred |
| 370 | 0x4eb0d4 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x19a, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x19a, 4) | inferred |
| 371 | 0x4eb0d4 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x19a, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x19a, 4) | inferred |
| 372 | 0x4eb0d4 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x19a, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x19a, 4) | inferred |
| 373 | 0x4eb0d4 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x19a, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x19a, 4) | inferred |
| 374 | 0x4eb0d4 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x19a, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x19a, 4) | inferred |
| 375 | 0x4eb0d4 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x19a, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x19a, 4) | inferred |
| 376 | 0x4eb0d4 | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 377 | 0x4eb0d4 | (unique, 0x100002dd, 8) = ptradd((unique, 0x100001dd, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100001dd, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 378 | 0x4eb0d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dd, 8), (const, 0x14, 8) | inferred |
| 379 | 0x4eb0d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x78c00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x78c00, 1), (const, 0x0, 1) | inferred |
| 380 | 0x4eb0d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb0e8, 1) |  | (ram, 0x4eb0e8, 1), (unique, 0x31500, 1) | inferred |
| 381 | 0x4eb0dc | (ram, 0xa974e0, 8) = copy((ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8) | inferred |
| 382 | 0x4eb0dc | (ram, 0xa974e8, 8) = copy((ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8) | inferred |
| 383 | 0x4eb0dc | (ram, 0xa974f0, 8) = copy((ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8) | inferred |
| 384 | 0x4eb0dc | (ram, 0xa974f8, 8) = copy((ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8) | inferred |
| 385 | 0x4eb0dc | (ram, 0xa97500, 8) = copy((ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8) | inferred |
| 386 | 0x4eb0dc | (ram, 0xa97508, 8) = copy((ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8) | inferred |
| 387 | 0x4eb0dc | (ram, 0xa97510, 8) = copy((ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8) | inferred |
| 388 | 0x4eb0dc | (ram, 0xa97518, 8) = copy((ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8) | inferred |
| 389 | 0x4eb0dc | (ram, 0xa97520, 8) = copy((ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8) | inferred |
| 390 | 0x4eb0dc | (ram, 0xa97528, 8) = copy((ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8) | inferred |
| 391 | 0x4eb0dc | (ram, 0xa97530, 8) = copy((ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8) | inferred |
| 392 | 0x4eb0dc | (ram, 0xa97538, 8) = copy((ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8) | inferred |
| 393 | 0x4eb0dc | (ram, 0xa97540, 8) = copy((ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8) | inferred |
| 394 | 0x4eb0dc | (ram, 0xa97548, 8) = copy((ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8) | inferred |
| 395 | 0x4eb0dc | (ram, 0xa97550, 8) = copy((ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8) | inferred |
| 396 | 0x4eb0dc | (ram, 0xa97558, 8) = copy((ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8) | inferred |
| 397 | 0x4eb0dc | (ram, 0xa976e0, 1) = copy((ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1) | inferred |
| 398 | 0x4eb0dc | (ram, 0xa976e1, 1) = copy((ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1) | inferred |
| 399 | 0x4eb0dc | (ram, 0xa976e2, 1) = copy((ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1) | inferred |
| 400 | 0x4eb0dc | (ram, 0xa976e3, 1) = copy((ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1) | inferred |
| 401 | 0x4eb0dc | (ram, 0xa976e4, 1) = copy((ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1) | inferred |
| 402 | 0x4eb0dc | (ram, 0xa976e5, 1) = copy((ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1) | inferred |
| 403 | 0x4eb0dc | (ram, 0xa976e6, 1) = copy((ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1) | inferred |
| 404 | 0x4eb0dc | (ram, 0xa976e7, 1) = copy((ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1) | inferred |
| 405 | 0x4eb0dc | (ram, 0xa976e8, 1) = copy((ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1) | inferred |
| 406 | 0x4eb0dc | (ram, 0xa976e9, 1) = copy((ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1) | inferred |
| 407 | 0x4eb0dc | (ram, 0xa976ea, 1) = copy((ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1) | inferred |
| 408 | 0x4eb0dc | (ram, 0xa976eb, 1) = copy((ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1) | inferred |
| 409 | 0x4eb0dc | (ram, 0xa976ec, 1) = copy((ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1) | inferred |
| 410 | 0x4eb0dc | (ram, 0xa976ed, 1) = copy((ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1) | inferred |
| 411 | 0x4eb0dc | (ram, 0xa976ee, 1) = copy((ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1) | inferred |
| 412 | 0x4eb0dc | (ram, 0xa976ef, 1) = copy((ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1) | inferred |
| 413 | 0x4eb0e4 | return  |  | (const, 0x0, 8) | inferred |
| 414 | 0x4eb0e4 | (ram, 0xa974e0, 8) = copy((ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8) | inferred |
| 415 | 0x4eb0e4 | (ram, 0xa974e8, 8) = copy((ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8) | inferred |
| 416 | 0x4eb0e4 | (ram, 0xa974f0, 8) = copy((ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8) | inferred |
| 417 | 0x4eb0e4 | (ram, 0xa974f8, 8) = copy((ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8) | inferred |
| 418 | 0x4eb0e4 | (ram, 0xa97500, 8) = copy((ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8) | inferred |
| 419 | 0x4eb0e4 | (ram, 0xa97508, 8) = copy((ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8) | inferred |
| 420 | 0x4eb0e4 | (ram, 0xa97510, 8) = copy((ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8) | inferred |
| 421 | 0x4eb0e4 | (ram, 0xa97518, 8) = copy((ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8) | inferred |
| 422 | 0x4eb0e4 | (ram, 0xa97520, 8) = copy((ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8) | inferred |
| 423 | 0x4eb0e4 | (ram, 0xa97528, 8) = copy((ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8) | inferred |
| 424 | 0x4eb0e4 | (ram, 0xa97530, 8) = copy((ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8) | inferred |
| 425 | 0x4eb0e4 | (ram, 0xa97538, 8) = copy((ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8) | inferred |
| 426 | 0x4eb0e4 | (ram, 0xa97540, 8) = copy((ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8) | inferred |
| 427 | 0x4eb0e4 | (ram, 0xa97548, 8) = copy((ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8) | inferred |
| 428 | 0x4eb0e4 | (ram, 0xa97550, 8) = copy((ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8) | inferred |
| 429 | 0x4eb0e4 | (ram, 0xa97558, 8) = copy((ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8) | inferred |
| 430 | 0x4eb0e4 | (ram, 0xa976e0, 1) = copy((ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1) | inferred |
| 431 | 0x4eb0e4 | (ram, 0xa976e1, 1) = copy((ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1) | inferred |
| 432 | 0x4eb0e4 | (ram, 0xa976e2, 1) = copy((ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1) | inferred |
| 433 | 0x4eb0e4 | (ram, 0xa976e3, 1) = copy((ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1) | inferred |
| 434 | 0x4eb0e4 | (ram, 0xa976e4, 1) = copy((ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1) | inferred |
| 435 | 0x4eb0e4 | (ram, 0xa976e5, 1) = copy((ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1) | inferred |
| 436 | 0x4eb0e4 | (ram, 0xa976e6, 1) = copy((ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1) | inferred |
| 437 | 0x4eb0e4 | (ram, 0xa976e7, 1) = copy((ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1) | inferred |
| 438 | 0x4eb0e4 | (ram, 0xa976e8, 1) = copy((ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1) | inferred |
| 439 | 0x4eb0e4 | (ram, 0xa976e9, 1) = copy((ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1) | inferred |
| 440 | 0x4eb0e4 | (ram, 0xa976ea, 1) = copy((ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1) | inferred |
| 441 | 0x4eb0e4 | (ram, 0xa976eb, 1) = copy((ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1) | inferred |
| 442 | 0x4eb0e4 | (ram, 0xa976ec, 1) = copy((ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1) | inferred |
| 443 | 0x4eb0e4 | (ram, 0xa976ed, 1) = copy((ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1) | inferred |
| 444 | 0x4eb0e4 | (ram, 0xa976ee, 1) = copy((ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1) | inferred |
| 445 | 0x4eb0e4 | (ram, 0xa976ef, 1) = copy((ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1) | inferred |
| 446 | 0x4eb0e4 | (ram, 0xa974e0, 8) = copy((ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8) | inferred |
| 447 | 0x4eb0e4 | (ram, 0xa974e8, 8) = copy((ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8) | inferred |
| 448 | 0x4eb0e4 | (ram, 0xa974f0, 8) = copy((ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8) | inferred |
| 449 | 0x4eb0e4 | (ram, 0xa974f8, 8) = copy((ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8) | inferred |
| 450 | 0x4eb0e4 | (ram, 0xa97500, 8) = copy((ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8) | inferred |
| 451 | 0x4eb0e4 | (ram, 0xa97508, 8) = copy((ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8) | inferred |
| 452 | 0x4eb0e4 | (ram, 0xa97510, 8) = copy((ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8) | inferred |
| 453 | 0x4eb0e4 | (ram, 0xa97518, 8) = copy((ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8) | inferred |
| 454 | 0x4eb0e4 | (ram, 0xa97520, 8) = copy((ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8) | inferred |
| 455 | 0x4eb0e4 | (ram, 0xa97528, 8) = copy((ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8) | inferred |
| 456 | 0x4eb0e4 | (ram, 0xa97530, 8) = copy((ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8) | inferred |
| 457 | 0x4eb0e4 | (ram, 0xa97538, 8) = copy((ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8) | inferred |
| 458 | 0x4eb0e4 | (ram, 0xa97540, 8) = copy((ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8) | inferred |
| 459 | 0x4eb0e4 | (ram, 0xa97548, 8) = copy((ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8) | inferred |
| 460 | 0x4eb0e4 | (ram, 0xa97550, 8) = copy((ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8) | inferred |
| 461 | 0x4eb0e4 | (ram, 0xa97558, 8) = copy((ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8) | inferred |
| 462 | 0x4eb0e4 | (ram, 0xa976e0, 1) = copy((ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1) | inferred |
| 463 | 0x4eb0e4 | (ram, 0xa976e1, 1) = copy((ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1) | inferred |
| 464 | 0x4eb0e4 | (ram, 0xa976e2, 1) = copy((ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1) | inferred |
| 465 | 0x4eb0e4 | (ram, 0xa976e3, 1) = copy((ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1) | inferred |
| 466 | 0x4eb0e4 | (ram, 0xa976e4, 1) = copy((ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1) | inferred |
| 467 | 0x4eb0e4 | (ram, 0xa976e5, 1) = copy((ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1) | inferred |
| 468 | 0x4eb0e4 | (ram, 0xa976e6, 1) = copy((ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1) | inferred |
| 469 | 0x4eb0e4 | (ram, 0xa976e7, 1) = copy((ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1) | inferred |
| 470 | 0x4eb0e4 | (ram, 0xa976e8, 1) = copy((ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1) | inferred |
| 471 | 0x4eb0e4 | (ram, 0xa976e9, 1) = copy((ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1) | inferred |
| 472 | 0x4eb0e4 | (ram, 0xa976ea, 1) = copy((ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1) | inferred |
| 473 | 0x4eb0e4 | (ram, 0xa976eb, 1) = copy((ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1) | inferred |
| 474 | 0x4eb0e4 | (ram, 0xa976ec, 1) = copy((ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1) | inferred |
| 475 | 0x4eb0e4 | (ram, 0xa976ed, 1) = copy((ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1) | inferred |
| 476 | 0x4eb0e4 | (ram, 0xa976ee, 1) = copy((ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1) | inferred |
| 477 | 0x4eb0e4 | (ram, 0xa976ef, 1) = copy((ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1) | inferred |
| 478 | 0x4eb0e4 | return  |  | (const, 0x0, 8) | inferred |
| 479 | 0x4eb0e4 | (ram, 0xa974e0, 8) = copy((ram, 0xa974e0, 8)) | (ram, 0xa974e0, 8) | (ram, 0xa974e0, 8) | inferred |
| 480 | 0x4eb0e4 | (ram, 0xa974e8, 8) = copy((ram, 0xa974e8, 8)) | (ram, 0xa974e8, 8) | (ram, 0xa974e8, 8) | inferred |
| 481 | 0x4eb0e4 | (ram, 0xa974f0, 8) = copy((ram, 0xa974f0, 8)) | (ram, 0xa974f0, 8) | (ram, 0xa974f0, 8) | inferred |
| 482 | 0x4eb0e4 | (ram, 0xa974f8, 8) = copy((ram, 0xa974f8, 8)) | (ram, 0xa974f8, 8) | (ram, 0xa974f8, 8) | inferred |
| 483 | 0x4eb0e4 | (ram, 0xa97500, 8) = copy((ram, 0xa97500, 8)) | (ram, 0xa97500, 8) | (ram, 0xa97500, 8) | inferred |
| 484 | 0x4eb0e4 | (ram, 0xa97508, 8) = copy((ram, 0xa97508, 8)) | (ram, 0xa97508, 8) | (ram, 0xa97508, 8) | inferred |
| 485 | 0x4eb0e4 | (ram, 0xa97510, 8) = copy((ram, 0xa97510, 8)) | (ram, 0xa97510, 8) | (ram, 0xa97510, 8) | inferred |
| 486 | 0x4eb0e4 | (ram, 0xa97518, 8) = copy((ram, 0xa97518, 8)) | (ram, 0xa97518, 8) | (ram, 0xa97518, 8) | inferred |
| 487 | 0x4eb0e4 | (ram, 0xa97520, 8) = copy((ram, 0xa97520, 8)) | (ram, 0xa97520, 8) | (ram, 0xa97520, 8) | inferred |
| 488 | 0x4eb0e4 | (ram, 0xa97528, 8) = copy((ram, 0xa97528, 8)) | (ram, 0xa97528, 8) | (ram, 0xa97528, 8) | inferred |
| 489 | 0x4eb0e4 | (ram, 0xa97530, 8) = copy((ram, 0xa97530, 8)) | (ram, 0xa97530, 8) | (ram, 0xa97530, 8) | inferred |
| 490 | 0x4eb0e4 | (ram, 0xa97538, 8) = copy((ram, 0xa97538, 8)) | (ram, 0xa97538, 8) | (ram, 0xa97538, 8) | inferred |
| 491 | 0x4eb0e4 | (ram, 0xa97540, 8) = copy((ram, 0xa97540, 8)) | (ram, 0xa97540, 8) | (ram, 0xa97540, 8) | inferred |
| 492 | 0x4eb0e4 | (ram, 0xa97548, 8) = copy((ram, 0xa97548, 8)) | (ram, 0xa97548, 8) | (ram, 0xa97548, 8) | inferred |
| 493 | 0x4eb0e4 | (ram, 0xa97550, 8) = copy((ram, 0xa97550, 8)) | (ram, 0xa97550, 8) | (ram, 0xa97550, 8) | inferred |
| 494 | 0x4eb0e4 | (ram, 0xa97558, 8) = copy((ram, 0xa97558, 8)) | (ram, 0xa97558, 8) | (ram, 0xa97558, 8) | inferred |
| 495 | 0x4eb0e4 | (ram, 0xa976e0, 1) = copy((ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1) | inferred |
| 496 | 0x4eb0e4 | (ram, 0xa976e1, 1) = copy((ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1) | inferred |
| 497 | 0x4eb0e4 | (ram, 0xa976e2, 1) = copy((ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1) | inferred |
| 498 | 0x4eb0e4 | (ram, 0xa976e3, 1) = copy((ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1) | inferred |
| 499 | 0x4eb0e4 | (ram, 0xa976e4, 1) = copy((ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x4eae7c\n0x4eae94"]
    BB1["Block 1\n0x4eae98\n0x4eaea8"]
    BB2["Block 2\n0x4eaeac\n0x4eaeb0"]
    BB3["Block 3\n0x4eaeb4\n0x4eaec4"]
    BB4["Block 4\n0x4eaec8\n0x4eaecc"]
    BB5["Block 5\n0x4eaed0\n0x4eaee0"]
    BB6["Block 6\n0x4eaee4\n0x4eaee8"]
    BB7["Block 7\n0x4eaeec\n0x4eaefc"]
    BB8["Block 8\n0x4eaf00\n0x4eaf04"]
    BB9["Block 9\n0x4eaf08\n0x4eaf18"]
    BB10["Block 10\n0x4eaf1c\n0x4eaf20"]
    BB11["Block 11\n0x4eaf24\n0x4eaf34"]
    BB12["Block 12\n0x4eaf38\n0x4eaf3c"]
    BB13["Block 13\n0x4eaf40\n0x4eaf50"]
    BB14["Block 14\n0x4eaf54\n0x4eaf58"]
    BB15["Block 15\n0x4eaf5c\n0x4eaf6c"]
    BB16["Block 16\n0x4eaf70\n0x4eaf74"]
    BB17["Block 17\n0x4eaf78\n0x4eaf88"]
    BB18["Block 18\n0x4eaf8c\n0x4eaf90"]
    BB19["Block 19\n0x4eaf94\n0x4eafa4"]
    BB20["Block 20\n0x4eafa8\n0x4eafac"]
    BB21["Block 21\n0x4eafb0\n0x4eafc0"]
    BB22["Block 22\n0x4eafc4\n0x4eafc8"]
    BB23["Block 23\n0x4eafcc\n0x4eafdc"]
    BB24["Block 24\n0x4eafe0\n0x4eafe4"]
    BB25["Block 25\n0x4eafe8\n0x4eaff8"]
    BB26["Block 26\n0x4eaffc\n0x4eb000"]
    BB27["Block 27\n0x4eb004\n0x4eb014"]
    BB28["Block 28\n0x4eb018\n0x4eb01c"]
    BB29["Block 29\n0x4eb020\n0x4eb030"]
    BB30["Block 30\n0x4eb034\n0x4eb038"]
    BB31["Block 31\n0x4eb0dc\n0x4eb0e4"]
    BB32["Block 32\n0x4eb03c\n0x4eb04c"]
    BB33["Block 33\n0x4eb0dc\n0x4eb0e4"]
    BB34["Block 34\n0x4eb050\n0x4eb058"]
    BB35["Block 35\n0x4eb1e0\n0x4eb1e8"]
    BB36["Block 36\n0x4eb1d0\n0x4eb1d8"]
    BB37["Block 37\n0x4eb1c0\n0x4eb1c8"]
    BB38["Block 38\n0x4eb1b0\n0x4eb1b8"]
    BB39["Block 39\n0x4eb1a0\n0x4eb1a8"]
    BB40["Block 40\n0x4eb190\n0x4eb198"]
    BB41["Block 41\n0x4eb180\n0x4eb188"]
    BB42["Block 42\n0x4eb170\n0x4eb178"]
    BB43["Block 43\n0x4eb160\n0x4eb168"]
    BB44["Block 44\n0x4eb150\n0x4eb158"]
    BB45["Block 45\n0x4eb140\n0x4eb148"]
    BB46["Block 46\n0x4eb130\n0x4eb138"]
    BB47["Block 47\n0x4eb120\n0x4eb128"]
    BB48["Block 48\n0x4eb110\n0x4eb118"]
    BB49["Block 49\n0x4eb060\n0x4eb06c"]
    BB50["Block 50\n0x4eb1c8\n0x4eb1c8"]
    BB51["Block 51\n0x4eb070\n0x4eb080"]
    BB52["Block 52\n0x4eb084\n0x4eb0d8"]
    BB53["Block 53\n0x4eb0e8\n0x4eb10c"]
    BB54["Block 54\n0x4eb0dc\n0x4eb0e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB49
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB48
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB47
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB46
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB45
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB44
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB43
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB42
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB41
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB40
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB39
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB38
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB37
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB36
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB54
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB54
    BB34 -->|"fallthrough"| BB50
    BB35 -->|"fallthrough"| BB50
    BB36 -->|"fallthrough"| BB50
    BB37 -->|"fallthrough"| BB50
    BB38 -->|"fallthrough"| BB50
    BB39 -->|"fallthrough"| BB50
    BB40 -->|"fallthrough"| BB50
    BB41 -->|"fallthrough"| BB50
    BB42 -->|"fallthrough"| BB50
    BB43 -->|"fallthrough"| BB50
    BB44 -->|"fallthrough"| BB50
    BB45 -->|"fallthrough"| BB50
    BB46 -->|"fallthrough"| BB50
    BB47 -->|"fallthrough"| BB50
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eae7c | 0x4eae94 | 0 | 2 |
| 1 | 0x4eae98 | 0x4eaea8 | 1 | 2 |
| 2 | 0x4eaeac | 0x4eaeb0 | 2 | 2 |
| 3 | 0x4eaeb4 | 0x4eaec4 | 1 | 2 |
| 4 | 0x4eaec8 | 0x4eaecc | 2 | 2 |
| 5 | 0x4eaed0 | 0x4eaee0 | 1 | 2 |
| 6 | 0x4eaee4 | 0x4eaee8 | 2 | 2 |
| 7 | 0x4eaeec | 0x4eaefc | 1 | 2 |
| 8 | 0x4eaf00 | 0x4eaf04 | 2 | 2 |
| 9 | 0x4eaf08 | 0x4eaf18 | 1 | 2 |
| 10 | 0x4eaf1c | 0x4eaf20 | 2 | 2 |
| 11 | 0x4eaf24 | 0x4eaf34 | 1 | 2 |
| 12 | 0x4eaf38 | 0x4eaf3c | 2 | 2 |
| 13 | 0x4eaf40 | 0x4eaf50 | 1 | 2 |
| 14 | 0x4eaf54 | 0x4eaf58 | 2 | 2 |
| 15 | 0x4eaf5c | 0x4eaf6c | 1 | 2 |
| 16 | 0x4eaf70 | 0x4eaf74 | 2 | 2 |
| 17 | 0x4eaf78 | 0x4eaf88 | 1 | 2 |
| 18 | 0x4eaf8c | 0x4eaf90 | 2 | 2 |
| 19 | 0x4eaf94 | 0x4eafa4 | 1 | 2 |
| 20 | 0x4eafa8 | 0x4eafac | 2 | 2 |
| 21 | 0x4eafb0 | 0x4eafc0 | 1 | 2 |
| 22 | 0x4eafc4 | 0x4eafc8 | 2 | 2 |
| 23 | 0x4eafcc | 0x4eafdc | 1 | 2 |
| 24 | 0x4eafe0 | 0x4eafe4 | 2 | 2 |
| 25 | 0x4eafe8 | 0x4eaff8 | 1 | 2 |
| 26 | 0x4eaffc | 0x4eb000 | 2 | 2 |
| 27 | 0x4eb004 | 0x4eb014 | 1 | 2 |
| 28 | 0x4eb018 | 0x4eb01c | 2 | 2 |
| 29 | 0x4eb020 | 0x4eb030 | 1 | 2 |
| 30 | 0x4eb034 | 0x4eb038 | 2 | 2 |
| 31 | 0x4eb0dc | 0x4eb0e4 | 1 | 0 |
| 32 | 0x4eb03c | 0x4eb04c | 1 | 2 |
| 33 | 0x4eb0dc | 0x4eb0e4 | 1 | 0 |
| 34 | 0x4eb050 | 0x4eb058 | 1 | 1 |
| 35 | 0x4eb1e0 | 0x4eb1e8 | 1 | 1 |
| 36 | 0x4eb1d0 | 0x4eb1d8 | 1 | 1 |
| 37 | 0x4eb1c0 | 0x4eb1c8 | 1 | 1 |
| 38 | 0x4eb1b0 | 0x4eb1b8 | 1 | 1 |
| 39 | 0x4eb1a0 | 0x4eb1a8 | 1 | 1 |
| 40 | 0x4eb190 | 0x4eb198 | 1 | 1 |
| 41 | 0x4eb180 | 0x4eb188 | 1 | 1 |
| 42 | 0x4eb170 | 0x4eb178 | 1 | 1 |
| 43 | 0x4eb160 | 0x4eb168 | 1 | 1 |
| 44 | 0x4eb150 | 0x4eb158 | 1 | 1 |
| 45 | 0x4eb140 | 0x4eb148 | 1 | 1 |
| 46 | 0x4eb130 | 0x4eb138 | 1 | 1 |
| 47 | 0x4eb120 | 0x4eb128 | 1 | 1 |
| 48 | 0x4eb110 | 0x4eb118 | 1 | 1 |
| 49 | 0x4eb060 | 0x4eb06c | 1 | 1 |
| 50 | 0x4eb1c8 | 0x4eb1c8 | 16 | 2 |
| 51 | 0x4eb070 | 0x4eb080 | 1 | 1 |
| 52 | 0x4eb084 | 0x4eb0d8 | 2 | 2 |
| 53 | 0x4eb0e8 | 0x4eb10c | 1 | 0 |
| 54 | 0x4eb0dc | 0x4eb0e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 67 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x4eae7c\n0x4eae97"]
    BB1["Block 1\n0x4eae98\n0x4eaeab"]
    BB2["Block 2\n0x4eaeac\n0x4eaeb3"]
    BB3["Block 3\n0x4eaeb4\n0x4eaec7"]
    BB4["Block 4\n0x4eaec8\n0x4eaecf"]
    BB5["Block 5\n0x4eaed0\n0x4eaee3"]
    BB6["Block 6\n0x4eaee4\n0x4eaeeb"]
    BB7["Block 7\n0x4eaeec\n0x4eaeff"]
    BB8["Block 8\n0x4eaf00\n0x4eaf07"]
    BB9["Block 9\n0x4eaf08\n0x4eaf1b"]
    BB10["Block 10\n0x4eaf1c\n0x4eaf23"]
    BB11["Block 11\n0x4eaf24\n0x4eaf37"]
    BB12["Block 12\n0x4eaf38\n0x4eaf3f"]
    BB13["Block 13\n0x4eaf40\n0x4eaf53"]
    BB14["Block 14\n0x4eaf54\n0x4eaf5b"]
    BB15["Block 15\n0x4eaf5c\n0x4eaf6f"]
    BB16["Block 16\n0x4eaf70\n0x4eaf77"]
    BB17["Block 17\n0x4eaf78\n0x4eaf8b"]
    BB18["Block 18\n0x4eaf8c\n0x4eaf93"]
    BB19["Block 19\n0x4eaf94\n0x4eafa7"]
    BB20["Block 20\n0x4eafa8\n0x4eafaf"]
    BB21["Block 21\n0x4eafb0\n0x4eafc3"]
    BB22["Block 22\n0x4eafc4\n0x4eafcb"]
    BB23["Block 23\n0x4eafcc\n0x4eafdf"]
    BB24["Block 24\n0x4eafe0\n0x4eafe7"]
    BB25["Block 25\n0x4eafe8\n0x4eaffb"]
    BB26["Block 26\n0x4eaffc\n0x4eb003"]
    BB27["Block 27\n0x4eb004\n0x4eb017"]
    BB28["Block 28\n0x4eb018\n0x4eb01f"]
    BB29["Block 29\n0x4eb020\n0x4eb033"]
    BB30["Block 30\n0x4eb034\n0x4eb03b"]
    BB31["Block 31\n0x4eb03c\n0x4eb04f"]
    BB32["Block 32\n0x4eb050\n0x4eb05b"]
    BB33["Block 33\n0x4eb05c\n0x4eb05f"]
    BB34["Block 34\n0x4eb060\n0x4eb06f"]
    BB35["Block 35\n0x4eb070\n0x4eb083"]
    BB36["Block 36\n0x4eb084\n0x4eb0db"]
    BB37["Block 37\n0x4eb0dc\n0x4eb0e7"]
    BB38["Block 38\n0x4eb0e8\n0x4eb10f"]
    BB39["Block 39\n0x4eb110\n0x4eb11b"]
    BB40["Block 40\n0x4eb11c\n0x4eb11f"]
    BB41["Block 41\n0x4eb120\n0x4eb12b"]
    BB42["Block 42\n0x4eb12c\n0x4eb12f"]
    BB43["Block 43\n0x4eb130\n0x4eb13b"]
    BB44["Block 44\n0x4eb13c\n0x4eb13f"]
    BB45["Block 45\n0x4eb140\n0x4eb14b"]
    BB46["Block 46\n0x4eb14c\n0x4eb14f"]
    BB47["Block 47\n0x4eb150\n0x4eb15b"]
    BB48["Block 48\n0x4eb15c\n0x4eb15f"]
    BB49["Block 49\n0x4eb160\n0x4eb16b"]
    BB50["Block 50\n0x4eb16c\n0x4eb16f"]
    BB51["Block 51\n0x4eb170\n0x4eb17b"]
    BB52["Block 52\n0x4eb17c\n0x4eb17f"]
    BB53["Block 53\n0x4eb180\n0x4eb18b"]
    BB54["Block 54\n0x4eb18c\n0x4eb18f"]
    BB55["Block 55\n0x4eb190\n0x4eb19b"]
    BB56["Block 56\n0x4eb19c\n0x4eb19f"]
    BB57["Block 57\n0x4eb1a0\n0x4eb1ab"]
    BB58["Block 58\n0x4eb1ac\n0x4eb1af"]
    BB59["Block 59\n0x4eb1b0\n0x4eb1bb"]
    BB60["Block 60\n0x4eb1bc\n0x4eb1bf"]
    BB61["Block 61\n0x4eb1c0\n0x4eb1cb"]
    BB62["Block 62\n0x4eb1cc\n0x4eb1cf"]
    BB63["Block 63\n0x4eb1d0\n0x4eb1db"]
    BB64["Block 64\n0x4eb1dc\n0x4eb1df"]
    BB65["Block 65\n0x4eb1e0\n0x4eb1eb"]
    BB66["Block 66\n0x4eb1ec\n0x4eb1ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB39
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB41
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB43
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB45
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB47
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB49
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB51
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB53
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB55
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB57
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB59
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB61
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB63
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB65
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB39 -->|"CONDITIONAL JUMP"| BB35
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB36
    BB41 -->|"CONDITIONAL JUMP"| BB35
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB36
    BB43 -->|"CONDITIONAL JUMP"| BB35
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB36
    BB45 -->|"CONDITIONAL JUMP"| BB35
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB36
    BB47 -->|"CONDITIONAL JUMP"| BB35
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB36
    BB49 -->|"CONDITIONAL JUMP"| BB35
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB36
    BB51 -->|"CONDITIONAL JUMP"| BB35
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB36
    BB53 -->|"CONDITIONAL JUMP"| BB35
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB36
    BB55 -->|"CONDITIONAL JUMP"| BB35
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB36
    BB57 -->|"CONDITIONAL JUMP"| BB35
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB36
    BB59 -->|"CONDITIONAL JUMP"| BB35
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB36
    BB61 -->|"CONDITIONAL JUMP"| BB35
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB36
    BB63 -->|"CONDITIONAL JUMP"| BB35
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB36
    BB65 -->|"CONDITIONAL JUMP"| BB35
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4eae7c | 0x4eae97 | 7 |
| 1 | 0x4eae98 | 0x4eaeab | 5 |
| 2 | 0x4eaeac | 0x4eaeb3 | 2 |
| 3 | 0x4eaeb4 | 0x4eaec7 | 5 |
| 4 | 0x4eaec8 | 0x4eaecf | 2 |
| 5 | 0x4eaed0 | 0x4eaee3 | 5 |
| 6 | 0x4eaee4 | 0x4eaeeb | 2 |
| 7 | 0x4eaeec | 0x4eaeff | 5 |
| 8 | 0x4eaf00 | 0x4eaf07 | 2 |
| 9 | 0x4eaf08 | 0x4eaf1b | 5 |
| 10 | 0x4eaf1c | 0x4eaf23 | 2 |
| 11 | 0x4eaf24 | 0x4eaf37 | 5 |
| 12 | 0x4eaf38 | 0x4eaf3f | 2 |
| 13 | 0x4eaf40 | 0x4eaf53 | 5 |
| 14 | 0x4eaf54 | 0x4eaf5b | 2 |
| 15 | 0x4eaf5c | 0x4eaf6f | 5 |
| 16 | 0x4eaf70 | 0x4eaf77 | 2 |
| 17 | 0x4eaf78 | 0x4eaf8b | 5 |
| 18 | 0x4eaf8c | 0x4eaf93 | 2 |
| 19 | 0x4eaf94 | 0x4eafa7 | 5 |
| 20 | 0x4eafa8 | 0x4eafaf | 2 |
| 21 | 0x4eafb0 | 0x4eafc3 | 5 |
| 22 | 0x4eafc4 | 0x4eafcb | 2 |
| 23 | 0x4eafcc | 0x4eafdf | 5 |
| 24 | 0x4eafe0 | 0x4eafe7 | 2 |
| 25 | 0x4eafe8 | 0x4eaffb | 5 |
| 26 | 0x4eaffc | 0x4eb003 | 2 |
| 27 | 0x4eb004 | 0x4eb017 | 5 |
| 28 | 0x4eb018 | 0x4eb01f | 2 |
| 29 | 0x4eb020 | 0x4eb033 | 5 |
| 30 | 0x4eb034 | 0x4eb03b | 2 |
| 31 | 0x4eb03c | 0x4eb04f | 5 |
| 32 | 0x4eb050 | 0x4eb05b | 3 |
| 33 | 0x4eb05c | 0x4eb05f | 1 |
| 34 | 0x4eb060 | 0x4eb06f | 4 |
| 35 | 0x4eb070 | 0x4eb083 | 5 |
| 36 | 0x4eb084 | 0x4eb0db | 22 |
| 37 | 0x4eb0dc | 0x4eb0e7 | 3 |
| 38 | 0x4eb0e8 | 0x4eb10f | 10 |
| 39 | 0x4eb110 | 0x4eb11b | 3 |
| 40 | 0x4eb11c | 0x4eb11f | 1 |
| 41 | 0x4eb120 | 0x4eb12b | 3 |
| 42 | 0x4eb12c | 0x4eb12f | 1 |
| 43 | 0x4eb130 | 0x4eb13b | 3 |
| 44 | 0x4eb13c | 0x4eb13f | 1 |
| 45 | 0x4eb140 | 0x4eb14b | 3 |
| 46 | 0x4eb14c | 0x4eb14f | 1 |
| 47 | 0x4eb150 | 0x4eb15b | 3 |
| 48 | 0x4eb15c | 0x4eb15f | 1 |
| 49 | 0x4eb160 | 0x4eb16b | 3 |
| 50 | 0x4eb16c | 0x4eb16f | 1 |
| 51 | 0x4eb170 | 0x4eb17b | 3 |
| 52 | 0x4eb17c | 0x4eb17f | 1 |
| 53 | 0x4eb180 | 0x4eb18b | 3 |
| 54 | 0x4eb18c | 0x4eb18f | 1 |
| 55 | 0x4eb190 | 0x4eb19b | 3 |
| 56 | 0x4eb19c | 0x4eb19f | 1 |
| 57 | 0x4eb1a0 | 0x4eb1ab | 3 |
| 58 | 0x4eb1ac | 0x4eb1af | 1 |
| 59 | 0x4eb1b0 | 0x4eb1bb | 3 |
| 60 | 0x4eb1bc | 0x4eb1bf | 1 |
| 61 | 0x4eb1c0 | 0x4eb1cb | 3 |
| 62 | 0x4eb1cc | 0x4eb1cf | 1 |
| 63 | 0x4eb1d0 | 0x4eb1db | 3 |
| 64 | 0x4eb1dc | 0x4eb1df | 1 |
| 65 | 0x4eb1e0 | 0x4eb1eb | 3 |
| 66 | 0x4eb1ec | 0x4eb1ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 32 |
| 32 | 34 |
| 29 | 35 |
| 27 | 36 |
| 25 | 37 |
| 23 | 38 |
| 21 | 39 |
| 19 | 40 |
| 17 | 41 |
| 15 | 42 |
| 13 | 43 |
| 11 | 44 |
| 9 | 45 |
| 7 | 46 |
| 5 | 47 |
| 3 | 48 |
| 1 | 49 |
| 0 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 0 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000518, 8) |
| global_write | addr: (unique, 0x10000520, 8) |
| global_write | addr: (unique, 0xe300, 8) |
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
    StopPlaybackRecordedCar["StopPlaybackRecordedCar"]
    StopPlaybackRecordedCar_caller["StopPlaybackRecordedCar"]
    StopPlaybackRecordedCar_caller --> StopPlaybackRecordedCar
    SaveOrRetrieveDataForThisFrame_caller["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame_caller --> StopPlaybackRecordedCar
    Free_callee["Free"]
    StopPlaybackRecordedCar -->|"call"| Free_callee
    RemoveModel_callee["RemoveModel"]
    StopPlaybackRecordedCar -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopPlaybackRecordedCar` | `CVehicleRecording` | `0x32b9e0` |
| `SaveOrRetrieveDataForThisFrame` | `CVehicleRecording` | `0x4ebd14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4eb0f4` | No | Yes | Free |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4eb10c` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946da0` | — | — | DATA | No | Yes |
| `0x32b9ec` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x8726e8` | — | — | INDIRECTION | No | Yes |
| `0x8b7d48` | — | — | DATA | No | Yes |
| `0x4ebf48` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | WRITE | Yes | Yes |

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

