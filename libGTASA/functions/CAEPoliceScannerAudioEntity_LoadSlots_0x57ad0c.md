# Function: `LoadSlots`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::LoadSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57ad0c` |
| **Signature** | `void LoadSlots(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x57ad0c` .. `0x57ae33` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1595
DWARF DIE: 8d7791
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57ad0c
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void LoadSlots(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: LoadSound @ 0x322b20 | CAEAudioHardware
 * CALLEE: IsSoundLoaded @ 0x32ff90 | CAEAudioHardware
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: long | long
 * TYPE: UInt16 * | UInt16
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEPoliceScannerAudioEntity.cpp:1595
   DWARF DIE: 8d7791
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPoliceScannerAudioEntity::LoadSlots(void)

{
  UInt16 *pUVar1;
  bool bVar2;
  Bool8 BVar3;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: Bool8 bAllLoaded@[???]
                       Unresolved local var: Int16 i@[???] */
  if (s_pCurrentSlots != (tScannerSlot *)0x0) {
    lVar4 = 0;
    lVar5 = 2;
    bVar2 = true;
    do {
      if (s_SlotState[lVar4] == 2) {
        pUVar1 = (UInt16 *)((long)&s_pCurrentSlots->BankID + lVar5);
        BVar3 = CAEAudioHardware::IsSoundLoaded
                          (&AEAudioHardware,pUVar1[-1],*pUVar1,(short)lVar4 + 0x21);
        if (BVar3 == '\0') {
LAB_0057adec:
          bVar2 = false;
        }
        else {
          s_SlotState[lVar4] = 3;
        }
      }
      else if (s_SlotState[lVar4] == 0) {
        if ((*(short *)((long)s_pCurrentSlots + lVar5 + -2) < 0) ||
           (*(short *)((long)&s_pCurrentSlots->BankID + lVar5) < 0)) {
          s_SlotState[lVar4] = 1;
        }
        else {
          bVar2 = CStreaming::IsVeryBusy();
          if (bVar2) goto LAB_0057adec;
          pUVar1 = (UInt16 *)((long)&s_pCurrentSlots->BankID + lVar5);
          CAEAudioHardware::LoadSound(&AEAudioHardware,pUVar1[-1],*pUVar1,(short)lVar4 + 0x21);
          bVar2 = false;
          s_SlotState[lVar4] = 2;
        }
      }
      lVar4 = lVar4 + 1;
      lVar5 = lVar5 + 4;
    } while (lVar4 != 5);
    if (bVar2) {
      s_nScannerPlaybackState = 4;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57ad34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcab9d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x57ad34` | **CBRANCH** | `` | `(ram, 0x57ae18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57ad48` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x57ad58` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 4 | `0x57ad5c` | **COPY** | `(unique, 0x1000002f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x57ad60` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x57ad60` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x57ad60` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x57ad60` | **MULTIEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002f, 1), (unique, 0x1000002a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x57ad60` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x57ad60` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x57ad60` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xcab9c8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x57ad60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000053, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x57ad64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 14 | `0x57ad68` | **CBRANCH** | `` | `(ram, 0x57adb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x57ad68` | **SUBPIECE** | `(unique, 0x10000038, 2)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x57ad6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4c700, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x57ad6c` | **CBRANCH** | `` | `(ram, 0x57adf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x57ad78` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (unique, 0x1000007b, 8)` | Integer addition |
| 19 | `0x57ad78` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 20 | `0x57ad78` | **INT_ADD** | `(unique, 0x1000007b, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 21 | `0x57ad78` | **CAST** | `(unique, 0x100000eb, 8)` | `(ram, 0xcab9d8, 8)` | Type cast without changing bit representation |
| 22 | `0x57ad78` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 23 | `0x57ad7c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 24 | `0x57ad7c` | **CBRANCH** | `` | `(ram, 0x57ade4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x57ad80` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x57ad80` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(ram, 0xcab9d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x57ad80` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (register, 0x40d0, 8)` | Integer addition |
| 28 | `0x57ad80` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 29 | `0x57ad80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 30 | `0x57ad84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4c700, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 31 | `0x57ad84` | **CBRANCH** | `` | `(ram, 0x57ade4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x57ad88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 33 | `0x57ad88` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x57ad88` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x57ad8c` | **CBRANCH** | `` | `(ram, 0x57adec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x57ad94` | **INT_ADD** | `(register, 0x4018, 2)` | `(unique, 0x10000038, 2), (const, 0x21, 2)` | Integer addition |
| 37 | `0x57ad9c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(ram, 0xcab9d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x57ad9c` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (register, 0x40d0, 8)` | Integer addition |
| 39 | `0x57ad9c` | **CAST** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 40 | `0x57ad9c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 41 | `0x57ada0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 42 | `0x57ada4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 43 | `0x57ada4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x57ada8` | **CALL** | `` | `(ram, 0x322b20, 8), (unique, 0x10000043, 8), (unique, 0x4d600, 2), (u...` | Direct function call |
| 45 | `0x57ada8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x57ada8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x57ada8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x57adac` | **COPY** | `(unique, 0x1000002d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x57adb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 2)` | Store value to memory address |
| 50 | `0x57adb0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x57adb0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x57adb0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xcab9c8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x57adb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005b, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x57adb4` | **BRANCH** | `` | `(ram, 0x57adf0, 1)` | Unconditional jump to target address |
| 55 | `0x57adbc` | **INT_ADD** | `(register, 0x4018, 2)` | `(unique, 0x10000038, 2), (const, 0x21, 2)` | Integer addition |
| 56 | `0x57adc4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(ram, 0xcab9d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x57adc4` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (register, 0x40d0, 8)` | Integer addition |
| 58 | `0x57adc4` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 59 | `0x57adc4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 60 | `0x57adc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 61 | `0x57adcc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 62 | `0x57adcc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x57add0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff90, 8), (unique, 0x1000004b, 8), (unique, 0x4d600, 2), (u...` | Direct function call |
| 64 | `0x57add0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x57add0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x57add0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x57add8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x57add8` | **CBRANCH** | `` | `(ram, 0x57adec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x57addc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 2)` | Store value to memory address |
| 70 | `0x57addc` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x57addc` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x57addc` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xcab9c8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x57addc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000063, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x57ade0` | **BRANCH** | `` | `(ram, 0x57adf0, 1)` | Unconditional jump to target address |
| 75 | `0x57ade4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2)` | Store value to memory address |
| 76 | `0x57ade4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x57ade4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x57ade4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xcab9c8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x57ade4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006b, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x57ade8` | **BRANCH** | `` | `(ram, 0x57adf0, 1)` | Unconditional jump to target address |
| 81 | `0x57adec` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x57adec` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x57adec` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x57adf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x57adf0` | **MULTIEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x1000002e, 1), (unique, 0x1000002d, 1), (unique, 0x1000002c...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x57adf0` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x57adf0` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x57adf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5, 8)` | Integer inequality comparison (!=) |
| 89 | `0x57adf8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer addition |
| 90 | `0x57adfc` | **CBRANCH** | `` | `(ram, 0x57ad60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x57ae04` | **CBRANCH** | `` | `(ram, 0x57ae18, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 92 | `0x57ae14` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 93 | `0x57ae18` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x57ae18` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x57ae30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x57ae30` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 97 | `0x57ae30` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x1000002a, 1) | ? | — | 178 | 577 | 399 |
| bVar2 | (unique, 0x1000002c, 1) | ? | — | 573 | 575 | 2 |
| bVar2 | (unique, 0x1000002d, 1) | ? | — | 573 | 576 | 3 |
| bVar2 | (unique, 0x1000002e, 1) | ? | — | 573 | 577 | 4 |
| bVar2 | (unique, 0x1000002f, 1) | ? | — | 577 | 578 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 109 | 114 | 5 |
| BVar3 | (register, 0x4000, 1) | ? | — | 254 | 257 | 3 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 152 | 530 | 378 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 152 | 714 | 562 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 53 | 530 | 477 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 169 | 539 | 370 |
| lVar5 | (register, 0x40d0, 8) | ? | — | 169 | 711 | 542 |
| lVar5 | (register, 0x40d0, 8) | ? | — | 59 | 539 | 480 |
| pUVar1 | (unique, 0x24100, 8) | ? | — | 248 | 716 | 468 |
| pUVar1 | (unique, 0x24100, 8) | ? | — | 133 | 722 | 589 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x1000002a, 1) | 0x57adf0 | MULTIEQUAL@0x57ad60, CBRANCH@0x57ae04 |
| bVar2 | (unique, 0x1000002e, 1) | 0x57ad60 | MULTIEQUAL@0x57adf0, MULTIEQUAL@0x57adf0, MULTIEQUAL@0x57adf0 |
| lVar4 | (register, 0x40a8, 8) | 0x57ad60 | PTRADD@0x57ad60, SUBPIECE@0x57ad68, PTRADD@0x57addc, PTRADD@0x57ade4, PTRADD@0x57adb0, ... |
| lVar5 | (register, 0x40d0, 8) | 0x57ad60 | INT_ADD@0x57adc4, INT_ADD@0x57ad78, INT_ADD@0x57ad80, INT_ADD@0x57ad9c, INT_ADD@0x57adf8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 45

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57ad0c | — |
| block_1 | BlockNode | B1 | 0x57ad38 | — |
| block_2 | BlockNode | B2 | 0x57ad60 | — |
| block_3 | BlockNode | B3 | 0x57adb8 | — |
| block_4 | BlockNode | B4 | 0x57addc | — |
| block_5 | BlockNode | B5 | 0x57ad6c | — |
| block_6 | BlockNode | B6 | 0x57ad70 | — |
| block_7 | BlockNode | B7 | 0x57ad80 | — |
| block_8 | BlockNode | B8 | 0x57ade4 | — |
| block_9 | BlockNode | B9 | 0x57ad88 | — |
| block_10 | BlockNode | B10 | 0x57adec | — |
| block_11 | BlockNode | B11 | 0x57ad90 | — |
| block_12 | BlockNode | B12 | 0x57adf0 | — |
| block_13 | BlockNode | B13 | 0x57ae00 | — |
| block_14 | BlockNode | B14 | 0x57ae08 | — |
| block_15 | BlockNode | B15 | 0x57ae18 | — |
| stmt_0 | StmtNode | assignment | 0x57ad34 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xcab9d8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x57ad34 | 1 |
| expr_3 | ExprNode | None (ram, 0x57ae18, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57ad48 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57ad58 | 3 |
| expr_7 | ExprNode | (register, 0x40d0, 8) (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57ad5c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002f, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | load | 0x57ad60 | 5 |
| expr_11 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57ad60 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57ad60 | 7 |
| expr_15 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57ad60 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002f, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x57ad60 | 9 |
| expr_19 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x57ad60 | 10 |
| expr_21 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x57ad60 | 11 |
| expr_23 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xcab9c8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x57ad60 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000053, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x57ad64 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (const, 0x2, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x57ad68 | 14 |
| expr_29 | ExprNode | None (ram, 0x57adb8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x57ad68 | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 2) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57ad6c | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4c700, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x57ad6c | 17 |
| expr_35 | ExprNode | None (ram, 0x57adf0, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x57ad78 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_38 | StmtNode | load | 0x57ad78 | 19 |
| expr_39 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57ad78 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007b, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57ad78 | 21 |
| expr_43 | ExprNode | (unique, 0x100000eb, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57ad78 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57ad7c | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x57ad7c | 24 |
| expr_49 | ExprNode | None (ram, 0x57ade4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x57ad80 | 25 |
| expr_51 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57ad80 | 26 |
| expr_53 | ExprNode | (unique, 0x10000083, 8) (ram, 0xcab9d8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57ad80 | 27 |
| expr_55 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (register, 0x40d0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x57ad80 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000083, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x57ad80 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000103, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57ad84 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4c700, 2), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x57ad84 | 31 |
| expr_63 | ExprNode | None (ram, 0x57ade4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | call | 0x57ad88 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57ad88 | 33 |
| expr_67 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57ad88 | 34 |
| expr_69 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x57ad8c | 35 |
| expr_71 | ExprNode | None (ram, 0x57adec, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x57ad94 | 36 |
| expr_73 | ExprNode | (register, 0x4018, 2) (unique, 0x10000038, 2), (const, 0x21, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x57ad9c | 37 |
| expr_75 | ExprNode | (unique, 0x10000093, 8) (ram, 0xcab9d8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x57ad9c | 38 |
| expr_77 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (register, 0x40d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57ad9c | 39 |
| expr_79 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000093, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57ad9c | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000113, 8) | — | — |
| stmt_82 | StmtNode | load | 0x57ada0 | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | load | 0x57ada4 | 42 |
| expr_85 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57ada4 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_88 | StmtNode | call | 0x57ada8 | 44 |
| expr_89 | ExprNode | None (ram, 0x322b20, 8), (unique, 0x10000043, 8), (unique, 0x4d600, 2), (uniq... | — | — |
| stmt_90 | StmtNode | assignment | 0x57ada8 | 45 |
| expr_91 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57ada8 | 46 |
| expr_93 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x8b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57ada8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x57adac | 48 |
| expr_97 | ExprNode | (unique, 0x1000002d, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x57adb0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x57adb0 | 50 |
| expr_101 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x93, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x57adb0 | 51 |
| expr_103 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x93, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x57adb0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xcab9c8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x57adb0 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005b, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | branch | 0x57adb4 | 54 |
| expr_109 | ExprNode | None (ram, 0x57adf0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x57adbc | 55 |
| expr_111 | ExprNode | (register, 0x4018, 2) (unique, 0x10000038, 2), (const, 0x21, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x57adc4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b3, 8) (ram, 0xcab9d8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x57adc4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (register, 0x40d0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57adc4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x57adc4 | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_120 | StmtNode | load | 0x57adc8 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | load | 0x57adcc | 61 |
| expr_123 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x57adcc | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_126 | StmtNode | call | 0x57add0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (ram, 0x32ff90, 8), (unique, 0x1000004b, 8), (unique, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x57add0 | 64 |
| expr_129 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0xfe, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57add0 | 65 |
| expr_131 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0xfe, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57add0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x57add8 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x57add8 | 68 |
| expr_137 | ExprNode | None (ram, 0x57adec, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | store | 0x57addc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x57addc | 70 |
| expr_141 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x108, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x57addc | 71 |
| expr_143 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x108, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x57addc | 72 |
| expr_145 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xcab9c8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x57addc | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000063, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | branch | 0x57ade0 | 74 |
| expr_149 | ExprNode | None (ram, 0x57adf0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x57ade4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x57ade4 | 76 |
| expr_153 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0xe4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x57ade4 | 77 |
| expr_155 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0xe4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x57ade4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xcab9c8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x57ade4 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006b, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | branch | 0x57ade8 | 80 |
| expr_161 | ExprNode | None (ram, 0x57adf0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x57adec | 81 |
| expr_163 | ExprNode | (unique, 0x1000002c, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x57adec | 82 |
| expr_165 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x57adec | 83 |
| expr_167 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x57adf0 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x57adf0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x1000002e, 1), (unique, 0x1000002d, 1), (un... | — | — |
| stmt_172 | StmtNode | assignment | 0x57adf0 | 86 |
| expr_173 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)... | — | — |
| stmt_174 | StmtNode | assignment | 0x57adf0 | 87 |
| expr_175 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)... | — | — |
| stmt_176 | StmtNode | assignment | 0x57adf4 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x57adf8 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x57adfc | 90 |
| expr_181 | ExprNode | None (ram, 0x57ad60, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x57ae04 | 91 |
| expr_183 | ExprNode | None (ram, 0x57ae18, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x57ae14 | 92 |
| expr_185 | ExprNode | (ram, 0xcab996, 2) (const, 0x4, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x57ae18 | 93 |
| expr_187 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x57ae18 | 94 |
| expr_189 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_190 | StmtNode | return | 0x57ae30 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x57ae30 | 96 |
| expr_193 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x57ae30 | 97 |
| expr_195 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57ad34 | (unique, 0x31600, 1) = int_notequal((ram, 0xcab9d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcab9d8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x57ad34 | if ((unique, 0x31600, 1)) goto (ram, 0x57ae18, 1) |  | (ram, 0x57ae18, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x57ad48 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x57ad58 | (register, 0x40d0, 8) = copy((const, 0x2, 8)) | (register, 0x40d0, 8) | (const, 0x2, 8) | inferred |
| 4 | 0x57ad5c | (unique, 0x1000002f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002f, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x57ad60 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x57ad60 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x57ad60 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x57ad60 | (unique, 0x1000002e, 1) = phi((unique, 0x1000002f, 1), (unique, 0x1000002a, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002f, 1), (unique, 0x1000002a, 1) | inferred |
| 9 | 0x57ad60 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 10 | 0x57ad60 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 11 | 0x57ad60 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xcab9c8, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xcab9c8, 8) | inferred |
| 12 | 0x57ad60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000053, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000053, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 13 | 0x57ad64 | (register, 0x108, 1) = int_equal((unique, 0x4c700, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0x2, 2) | inferred |
| 14 | 0x57ad68 | if ((register, 0x108, 1)) goto (ram, 0x57adb8, 1) |  | (ram, 0x57adb8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x57ad68 | (unique, 0x10000038, 2) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000038, 2) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 16 | 0x57ad6c | (unique, 0x31300, 1) = int_equal((unique, 0x4c700, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4c700, 2), (const, 0x0, 2) | inferred |
| 17 | 0x57ad6c | if ((unique, 0x31300, 1)) goto (ram, 0x57adf0, 1) |  | (ram, 0x57adf0, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x57ad78 | (unique, 0x100000f3, 8) = (unique, 0x100000eb, 8) + (unique, 0x1000007b, 8) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (unique, 0x1000007b, 8) | exact |
| 19 | 0x57ad78 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 20 | 0x57ad78 | (unique, 0x1000007b, 8) = (register, 0x40d0, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000007b, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 21 | 0x57ad78 | (unique, 0x100000eb, 8) = cast((ram, 0xcab9d8, 8)) | (unique, 0x100000eb, 8) | (ram, 0xcab9d8, 8) | inferred |
| 22 | 0x57ad78 | (unique, 0xcb00, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f3, 8) | inferred |
| 23 | 0x57ad7c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 24 | 0x57ad7c | if ((unique, 0x30c00, 1)) goto (ram, 0x57ade4, 1) |  | (ram, 0x57ade4, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x57ad80 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x57ad80 | (unique, 0x10000083, 8) = ptrsub((ram, 0xcab9d8, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (ram, 0xcab9d8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x57ad80 | (unique, 0x10000103, 8) = (unique, 0x100000fb, 8) + (register, 0x40d0, 8) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (register, 0x40d0, 8) | exact |
| 28 | 0x57ad80 | (unique, 0x100000fb, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000083, 8) | inferred |
| 29 | 0x57ad80 | (unique, 0xe300, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xe300, 8) | (unique, 0x10000103, 8) | inferred |
| 30 | 0x57ad84 | (unique, 0x30c00, 1) = int_sless((unique, 0x4c700, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4c700, 2), (const, 0x0, 2) | inferred |
| 31 | 0x57ad84 | if ((unique, 0x30c00, 1)) goto (ram, 0x57ade4, 1) |  | (ram, 0x57ade4, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x57ad88 | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 33 | 0x57ad88 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x6d, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x6d, 4) | inferred |
| 34 | 0x57ad88 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x6d, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x6d, 4) | inferred |
| 35 | 0x57ad8c | if ((register, 0x4000, 1)) goto (ram, 0x57adec, 1) |  | (ram, 0x57adec, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x57ad94 | (register, 0x4018, 2) = (unique, 0x10000038, 2) + (const, 0x21, 2) | (register, 0x4018, 2) | (unique, 0x10000038, 2), (const, 0x21, 2) | exact |
| 37 | 0x57ad9c | (unique, 0x10000093, 8) = ptrsub((ram, 0xcab9d8, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (ram, 0xcab9d8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x57ad9c | (unique, 0x10000113, 8) = (unique, 0x1000010b, 8) + (register, 0x40d0, 8) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (register, 0x40d0, 8) | exact |
| 39 | 0x57ad9c | (unique, 0x1000010b, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000093, 8) | inferred |
| 40 | 0x57ad9c | (unique, 0x24100, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x24100, 8) | (unique, 0x10000113, 8) | inferred |
| 41 | 0x57ada0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 42 | 0x57ada4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 43 | 0x57ada4 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 44 | 0x57ada8 | (ram, 0x322b20, 8)((unique, 0x10000043, 8), (unique, 0x4d600, 2), (unique, 0x4a500, 2), (register, 0x4018, 2)) |  | (ram, 0x322b20, 8), (unique, 0x10000043, 8), (unique, 0x4d600, 2), ... | inferred |
| 45 | 0x57ada8 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x8b, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x8b, 4) | inferred |
| 46 | 0x57ada8 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x8b, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x8b, 4) | inferred |
| 47 | 0x57ada8 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 48 | 0x57adac | (unique, 0x1000002d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002d, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x57adb0 | *((unique, 0xe300, 8)) = (const, 0x2, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 2) | exact |
| 50 | 0x57adb0 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x93, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x93, 4) | inferred |
| 51 | 0x57adb0 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x93, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x93, 4) | inferred |
| 52 | 0x57adb0 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xcab9c8, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xcab9c8, 8) | inferred |
| 53 | 0x57adb0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005b, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005b, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 54 | 0x57adb4 | branch((ram, 0x57adf0, 1)) |  | (ram, 0x57adf0, 1) | inferred |
| 55 | 0x57adbc | (register, 0x4018, 2) = (unique, 0x10000038, 2) + (const, 0x21, 2) | (register, 0x4018, 2) | (unique, 0x10000038, 2), (const, 0x21, 2) | exact |
| 56 | 0x57adc4 | (unique, 0x100000b3, 8) = ptrsub((ram, 0xcab9d8, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (ram, 0xcab9d8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x57adc4 | (unique, 0x100000e3, 8) = (unique, 0x100000db, 8) + (register, 0x40d0, 8) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (register, 0x40d0, 8) | exact |
| 58 | 0x57adc4 | (unique, 0x100000db, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000b3, 8) | inferred |
| 59 | 0x57adc4 | (unique, 0x24100, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e3, 8) | inferred |
| 60 | 0x57adc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 61 | 0x57adcc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 62 | 0x57adcc | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 63 | 0x57add0 | (register, 0x4000, 1) = (ram, 0x32ff90, 8)((unique, 0x1000004b, 8), (unique, 0x4d600, 2), (unique, 0x4a500, 2), (register, 0x4018, 2)) | (register, 0x4000, 1) | (ram, 0x32ff90, 8), (unique, 0x1000004b, 8), (unique, 0x4d600, 2), ... | inferred |
| 64 | 0x57add0 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xfe, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xfe, 4) | inferred |
| 65 | 0x57add0 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xfe, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xfe, 4) | inferred |
| 66 | 0x57add0 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 67 | 0x57add8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 68 | 0x57add8 | if ((unique, 0x31500, 1)) goto (ram, 0x57adec, 1) |  | (ram, 0x57adec, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x57addc | *((unique, 0xe300, 8)) = (const, 0x3, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 2) | exact |
| 70 | 0x57addc | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x108, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x108, 4) | inferred |
| 71 | 0x57addc | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x108, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x108, 4) | inferred |
| 72 | 0x57addc | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xcab9c8, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xcab9c8, 8) | inferred |
| 73 | 0x57addc | (unique, 0xe300, 8) = ptradd((unique, 0x10000063, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000063, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 74 | 0x57ade0 | branch((ram, 0x57adf0, 1)) |  | (ram, 0x57adf0, 1) | inferred |
| 75 | 0x57ade4 | *((unique, 0xe300, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2) | exact |
| 76 | 0x57ade4 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xe4, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xe4, 4) | inferred |
| 77 | 0x57ade4 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xe4, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xe4, 4) | inferred |
| 78 | 0x57ade4 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xcab9c8, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xcab9c8, 8) | inferred |
| 79 | 0x57ade4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006b, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006b, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 80 | 0x57ade8 | branch((ram, 0x57adf0, 1)) |  | (ram, 0x57adf0, 1) | inferred |
| 81 | 0x57adec | (unique, 0x1000002c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002c, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x57adec | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 83 | 0x57adec | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 84 | 0x57adf0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 85 | 0x57adf0 | (unique, 0x1000002a, 1) = phi((unique, 0x1000002e, 1), (unique, 0x1000002d, 1), (unique, 0x1000002c, 1), (unique, 0x1000002e, 1), (unique, 0x1000002e, 1)) | (unique, 0x1000002a, 1) | (unique, 0x1000002e, 1), (unique, 0x1000002d, 1), (unique, 0x100000... | inferred |
| 86 | 0x57adf0 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0... | inferred |
| 87 | 0x57adf0 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0... | inferred |
| 88 | 0x57adf4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5, 8) | inferred |
| 89 | 0x57adf8 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | exact |
| 90 | 0x57adfc | if ((register, 0x108, 1)) goto (ram, 0x57ad60, 1) |  | (ram, 0x57ad60, 1), (register, 0x108, 1) | inferred |
| 91 | 0x57ae04 | if ((unique, 0x1000002a, 1)) goto (ram, 0x57ae18, 1) |  | (ram, 0x57ae18, 1), (unique, 0x1000002a, 1) | inferred |
| 92 | 0x57ae14 | (ram, 0xcab996, 2) = copy((const, 0x4, 2)) | (ram, 0xcab996, 2) | (const, 0x4, 2) | inferred |
| 93 | 0x57ae18 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 94 | 0x57ae18 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 95 | 0x57ae30 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x57ae30 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 97 | 0x57ae30 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x57ad0c\n0x57ad34"]
    BB1["Block 1\n0x57ad38\n0x57ad5c"]
    BB2["Block 2\n0x57ad60\n0x57ad68"]
    BB3["Block 3\n0x57adb8\n0x57add8"]
    BB4["Block 4\n0x57addc\n0x57ade0"]
    BB5["Block 5\n0x57ad6c\n0x57ad6c"]
    BB6["Block 6\n0x57ad70\n0x57ad7c"]
    BB7["Block 7\n0x57ad80\n0x57ad84"]
    BB8["Block 8\n0x57ade4\n0x57ade8"]
    BB9["Block 9\n0x57ad88\n0x57ad8c"]
    BB10["Block 10\n0x57adec\n0x57adec"]
    BB11["Block 11\n0x57ad90\n0x57adb4"]
    BB12["Block 12\n0x57adf0\n0x57adfc"]
    BB13["Block 13\n0x57ae00\n0x57ae04"]
    BB14["Block 14\n0x57ae08\n0x57ae14"]
    BB15["Block 15\n0x57ae18\n0x57ae30"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57ad0c | 0x57ad34 | 0 | 2 |
| 1 | 0x57ad38 | 0x57ad5c | 1 | 1 |
| 2 | 0x57ad60 | 0x57ad68 | 2 | 2 |
| 3 | 0x57adb8 | 0x57add8 | 1 | 2 |
| 4 | 0x57addc | 0x57ade0 | 1 | 1 |
| 5 | 0x57ad6c | 0x57ad6c | 1 | 2 |
| 6 | 0x57ad70 | 0x57ad7c | 1 | 2 |
| 7 | 0x57ad80 | 0x57ad84 | 1 | 2 |
| 8 | 0x57ade4 | 0x57ade8 | 2 | 1 |
| 9 | 0x57ad88 | 0x57ad8c | 1 | 2 |
| 10 | 0x57adec | 0x57adec | 2 | 1 |
| 11 | 0x57ad90 | 0x57adb4 | 1 | 1 |
| 12 | 0x57adf0 | 0x57adfc | 5 | 2 |
| 13 | 0x57ae00 | 0x57ae04 | 1 | 2 |
| 14 | 0x57ae08 | 0x57ae14 | 1 | 1 |
| 15 | 0x57ae18 | 0x57ae30 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x57ad0c\n0x57ad37"]
    BB1["Block 1\n0x57ad38\n0x57ad5f"]
    BB2["Block 2\n0x57ad60\n0x57ad6b"]
    BB3["Block 3\n0x57ad6c\n0x57ad6f"]
    BB4["Block 4\n0x57ad70\n0x57ad7f"]
    BB5["Block 5\n0x57ad80\n0x57ad87"]
    BB6["Block 6\n0x57ad88\n0x57ad8f"]
    BB7["Block 7\n0x57ad90\n0x57adb7"]
    BB8["Block 8\n0x57adb8\n0x57addb"]
    BB9["Block 9\n0x57addc\n0x57ade3"]
    BB10["Block 10\n0x57ade4\n0x57adeb"]
    BB11["Block 11\n0x57adec\n0x57adef"]
    BB12["Block 12\n0x57adf0\n0x57adff"]
    BB13["Block 13\n0x57ae00\n0x57ae07"]
    BB14["Block 14\n0x57ae08\n0x57ae17"]
    BB15["Block 15\n0x57ae18\n0x57ae33"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57ad0c | 0x57ad37 | 11 |
| 1 | 0x57ad38 | 0x57ad5f | 10 |
| 2 | 0x57ad60 | 0x57ad6b | 3 |
| 3 | 0x57ad6c | 0x57ad6f | 1 |
| 4 | 0x57ad70 | 0x57ad7f | 4 |
| 5 | 0x57ad80 | 0x57ad87 | 2 |
| 6 | 0x57ad88 | 0x57ad8f | 2 |
| 7 | 0x57ad90 | 0x57adb7 | 10 |
| 8 | 0x57adb8 | 0x57addb | 9 |
| 9 | 0x57addc | 0x57ade3 | 2 |
| 10 | 0x57ade4 | 0x57adeb | 2 |
| 11 | 0x57adec | 0x57adef | 1 |
| 12 | 0x57adf0 | 0x57adff | 4 |
| 13 | 0x57ae00 | 0x57ae07 | 2 |
| 14 | 0x57ae08 | 0x57ae17 | 4 |
| 15 | 0x57ae18 | 0x57ae33 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 2 | 10 |
| 9 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x322b20, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32ff90, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSlots["LoadSlots"]
    Service_caller["Service"]
    Service_caller --> LoadSlots
    IsVeryBusy_callee["IsVeryBusy"]
    LoadSlots -->|"call"| IsVeryBusy_callee
    LoadSound_callee["LoadSound"]
    LoadSlots -->|"call"| LoadSound_callee
    IsSoundLoaded_callee["IsSoundLoaded"]
    LoadSlots -->|"call"| IsSoundLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEPoliceScannerAudioEntity` | `0x57a974` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x57ad88` | No | Yes | IsVeryBusy |
| `LoadSound` | `CAEAudioHardware` | `0x322b20` | `0x57ada8` | No | Yes | LoadSound |
| `IsSoundLoaded` | `CAEAudioHardware` | `0x32ff90` | `0x57add0` | No | Yes | IsSoundLoaded |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8769f8` | — | — | INDIRECTION | No | Yes |
| `0x8c8488` | — | — | DATA | No | Yes |
| `0x57ad08` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAEPoliceScannerAudioEntity::LoadSlots | CAEPoliceScannerAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPoliceScannerAudioEntity`

```mermaid
classDiagram
    class CAEPoliceScannerAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CAEPoliceScannerAudioEntity()
        Reset()
        StopScanner()
        DisableScanner()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6e0`
