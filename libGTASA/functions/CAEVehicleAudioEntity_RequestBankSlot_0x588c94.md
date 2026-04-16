# Function: `RequestBankSlot`

> **Qualified Name:** `CAEVehicleAudioEntity::RequestBankSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588c94` |
| **Signature** | `Int16 RequestBankSlot(Int16 BankId)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 275 |
| **Body Range** | `0x588c94` .. `0x5890df` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:1158
DWARF DIE: 91340e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x588c94
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: Int16 RequestBankSlot(Int16 BankId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsInBankSlot @ 0x31b9e0 | CAESoundManager
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: Int16 * | Int16
 * TYPE: short | short
 * TYPE: int | int
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:1158
   DWARF DIE: 91340e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 CAEVehicleAudioEntity::RequestBankSlot(Int16 BankId)

{
  uint uVar1;
  short BankSlotID;
  Int16 *pIVar2;
  Int16 IVar3;
  long lVar4;
  int iVar5;
  short sVar6;
  Int16 IVar7;
  uint uVar8;
  
                    /* Unresolved local var: Int16 FreeSlot@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: Int16 Slot@[???] */
  pIVar2 = &s_DummyEngineSlots[0].NumberOfUsers;
  if (s_DummyEngineSlots[0].BankId == BankId) {
    IVar7 = 7;
    IVar3 = s_DummyEngineSlots[0].NumberOfUsers;
LAB_00588dec:
    *pIVar2 = IVar3 + 1;
    return IVar7;
  }
  pIVar2 = &s_DummyEngineSlots[1].NumberOfUsers;
  if (s_DummyEngineSlots[1].BankId == BankId) {
    IVar7 = 8;
    IVar3 = s_DummyEngineSlots[1].NumberOfUsers;
    goto LAB_00588dec;
  }
  pIVar2 = &s_DummyEngineSlots[2].NumberOfUsers;
  if (s_DummyEngineSlots[2].BankId == BankId) {
    IVar7 = 9;
    IVar3 = s_DummyEngineSlots[2].NumberOfUsers;
    goto LAB_00588dec;
  }
  pIVar2 = &s_DummyEngineSlots[3].NumberOfUsers;
  if (s_DummyEngineSlots[3].BankId == BankId) {
    IVar7 = 10;
    IVar3 = s_DummyEngineSlots[3].NumberOfUsers;
    goto LAB_00588dec;
  }
  pIVar2 = &s_DummyEngineSlots[4].NumberOfUsers;
  if (s_DummyEngineSlots[4].BankId == BankId) {
    IVar7 = 0xb;
    IVar3 = s_DummyEngineSlots[4].NumberOfUsers;
    goto LAB_00588dec;
  }
  pIVar2 = &s_DummyEngineSlots[5].NumberOfUsers;
  if (s_DummyEngineSlots[5].BankId == BankId) {
    IVar7 = 0xc;
    IVar3 = s_DummyEngineSlots[5].NumberOfUsers;
    goto LAB_00588dec;
  }
  pIVar2 = &s_DummyEngineSlots[6].NumberOfUsers;
  if (s_DummyEngineSlots[6].BankId == BankId) {
    IVar7 = 0xd;
    IVar3 = s_DummyEngineSlots[6].NumberOfUsers;
    goto LAB_00588dec;
  }
  pIVar2 = &s_DummyEngineSlots[7].NumberOfUsers;
  if (s_DummyEngineSlots[7].BankId == BankId) {
    IVar7 = 0xe;
    IVar3 = s_DummyEngineSlots[7].NumberOfUsers;
    goto LAB_00588dec;
  }
  pIVar2 = &s_DummyEngineSlots[8].NumberOfUsers;
  if (s_DummyEngineSlots[8].BankId == BankId) {
    IVar7 = 0xf;
    IVar3 = s_DummyEngineSlots[8].NumberOfUsers;
    goto LAB_00588dec;
  }
  pIVar2 = &s_DummyEngineSlots[9].NumberOfUsers;
  if (s_DummyEngineSlots[9].BankId == BankId) {
    IVar7 = 0x10;
    IVar3 = s_DummyEngineSlots[9].NumberOfUsers;
    goto LAB_00588dec;
  }
  uVar8 = -(uint)(0 < s_DummyEngineSlots[0].NumberOfUsers);
  if (s_DummyEngineSlots[1].NumberOfUsers < 1) {
    uVar8 = 1;
  }
  uVar1 = 2;
  if (0 < s_DummyEngineSlots[2].NumberOfUsers) {
    uVar1 = uVar8;
  }
  uVar8 = 3;
  if (0 < s_DummyEngineSlots[3].NumberOfUsers) {
    uVar8 = uVar1;
  }
  uVar1 = 4;
  if (0 < s_DummyEngineSlots[4].NumberOfUsers) {
    uVar1 = uVar8;
  }
  uVar8 = 5;
  if (0 < s_DummyEngineSlots[5].NumberOfUsers) {
    uVar8 = uVar1;
  }
  uVar1 = 6;
  if (0 < s_DummyEngineSlots[6].NumberOfUsers) {
    uVar1 = uVar8;
  }
  uVar8 = 7;
  if (0 < s_DummyEngineSlots[7].NumberOfUsers) {
    uVar8 = uVar1;
  }
  uVar1 = 8;
  if (0 < s_DummyEngineSlots[8].NumberOfUsers) {
    uVar1 = uVar8;
  }
  uVar8 = 9;
  if (0 < s_DummyEngineSlots[9].NumberOfUsers) {
    uVar8 = uVar1;
  }
  if ((~uVar8 & 0xffff) == 0) {
    return -1;
  }
  uVar1 = (int)s_NextDummyEngineSlot +
          (((int)s_NextDummyEngineSlot / 10 + ((int)s_NextDummyEngineSlot >> 0x1f)) -
          (int)((long)s_NextDummyEngineSlot * 0x66666667 >> 0x3f)) * -10;
  pIVar2 = &s_DummyEngineSlots[(short)uVar1].NumberOfUsers;
  sVar6 = *pIVar2;
  if (0 < sVar6) {
    uVar1 = (s_NextDummyEngineSlot + 1) % 10;
    pIVar2 = &s_DummyEngineSlots[(short)uVar1].NumberOfUsers;
    sVar6 = *pIVar2;
    if (0 < sVar6) {
      iVar5 = (int)s_NextDummyEngineSlot;
      uVar1 = (iVar5 + 2) % 10;
      pIVar2 = &s_DummyEngineSlots[(short)uVar1].NumberOfUsers;
      sVar6 = *pIVar2;
      if (0 < sVar6) {
        uVar1 = (iVar5 + 3) % 10;
        pIVar2 = &s_DummyEngineSlots[(short)uVar1].NumberOfUsers;
        sVar6 = *pIVar2;
        if (0 < sVar6) {
          uVar1 = (iVar5 + 4) % 10;
          pIVar2 = &s_DummyEngineSlots[(short)uVar1].NumberOfUsers;
          sVar6 = *pIVar2;
          if (0 < sVar6) {
            uVar1 = (iVar5 + 5) % 10;
            pIVar2 = &s_DummyEngineSlots[(short)uVar1].NumberOfUsers;
            sVar6 = *pIVar2;
            if (0 < sVar6) {
              iVar5 = (int)s_NextDummyEngineSlot;
              uVar1 = (iVar5 + 6) % 10;
              pIVar2 = &s_DummyEngineSlots[(short)uVar1].NumberOfUsers;
              sVar6 = *pIVar2;
              if (0 < sVar6) {
                uVar1 = (iVar5 + 7) % 10;
                pIVar2 = &s_DummyEngineSlots[(short)uVar1].NumberOfUsers;
                sVar6 = *pIVar2;
                if (0 < sVar6) {
                  uVar1 = (iVar5 + 8) % 10;
                  pIVar2 = &s_DummyEngineSlots[(short)uVar1].NumberOfUsers;
                  sVar6 = *pIVar2;
                  if (0 < sVar6) {
                    uVar1 = (iVar5 + 9) % 10;
                    pIVar2 = &s_DummyEngineSlots[(short)uVar1].NumberOfUsers;
                    sVar6 = *pIVar2;
                    if (0 < sVar6) goto LAB_0058909c;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar8 = uVar1;
  lVar4 = (long)(int)(uVar8 + 1) * 0x66666667;
  *pIVar2 = sVar6 + 1;
  s_NextDummyEngineSlot =
       (short)(uVar8 + 1) + ((short)(uint)((ulong)lVar4 >> 0x22) - (short)(lVar4 >> 0x3f)) * -10;
LAB_0058909c:
  sVar6 = (short)uVar8;
  BankSlotID = sVar6 + 7;
  CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,BankSlotID,'\x01');
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,BankId,BankSlotID);
  s_DummyEngineSlots[sVar6].NumberOfUsers = 1;
  s_DummyEngineSlots[sVar6].BankId = BankId;
  return BankSlotID;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588cbc` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x588cbc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000034a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x588cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb63f0, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 3 | `0x588cc4` | **CBRANCH** | `` | `(ram, 0x588cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x588cc8` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 5 | `0x588ccc` | **BRANCH** | `` | `(ram, 0x588dec, 1)` | Unconditional jump to target address |
| 6 | `0x588ccc` | **COPY** | `(unique, 0x10000614, 2)` | `(ram, 0xcb63f2, 2)` | Direct copy/assignment of a value |
| 7 | `0x588cd4` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x588cd4` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x10000362, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x588cd4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100003b2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x588cdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb63f4, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 11 | `0x588ce0` | **CBRANCH** | `` | `(ram, 0x588cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x588ce4` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 13 | `0x588cec` | **BRANCH** | `` | `(ram, 0x588dec, 1)` | Unconditional jump to target address |
| 14 | `0x588cec` | **COPY** | `(unique, 0x10000602, 2)` | `(ram, 0xcb63f6, 2)` | Direct copy/assignment of a value |
| 15 | `0x588cf4` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x588cf4` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000036a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x588cf4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100003c2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x588cfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb63f8, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 19 | `0x588d00` | **CBRANCH** | `` | `(ram, 0x588d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x588d04` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 21 | `0x588d0c` | **BRANCH** | `` | `(ram, 0x588dec, 1)` | Unconditional jump to target address |
| 22 | `0x588d0c` | **COPY** | `(unique, 0x10000604, 2)` | `(ram, 0xcb63fa, 2)` | Direct copy/assignment of a value |
| 23 | `0x588d14` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x588d14` | **PTRADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000372, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x588d14` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100003d2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x588d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb63fc, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 27 | `0x588d20` | **CBRANCH** | `` | `(ram, 0x588d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x588d24` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 29 | `0x588d2c` | **BRANCH** | `` | `(ram, 0x588dec, 1)` | Unconditional jump to target address |
| 30 | `0x588d2c` | **COPY** | `(unique, 0x10000606, 2)` | `(ram, 0xcb63fe, 2)` | Direct copy/assignment of a value |
| 31 | `0x588d34` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x588d34` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000037a, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x588d34` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100003e2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x588d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb6400, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 35 | `0x588d40` | **CBRANCH** | `` | `(ram, 0x588d50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x588d44` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xb, 2)` | Direct copy/assignment of a value |
| 37 | `0x588d4c` | **BRANCH** | `` | `(ram, 0x588dec, 1)` | Unconditional jump to target address |
| 38 | `0x588d4c` | **COPY** | `(unique, 0x10000608, 2)` | `(ram, 0xcb6402, 2)` | Direct copy/assignment of a value |
| 39 | `0x588d54` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x588d54` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000382, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x588d54` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100003f2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x588d5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb6404, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 43 | `0x588d60` | **CBRANCH** | `` | `(ram, 0x588d70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x588d64` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xc, 2)` | Direct copy/assignment of a value |
| 45 | `0x588d6c` | **BRANCH** | `` | `(ram, 0x588dec, 1)` | Unconditional jump to target address |
| 46 | `0x588d6c` | **COPY** | `(unique, 0x1000060a, 2)` | `(ram, 0xcb6406, 2)` | Direct copy/assignment of a value |
| 47 | `0x588d74` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x588d74` | **PTRADD** | `(unique, 0x10000402, 8)` | `(unique, 0x1000038a, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x588d74` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000402, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x588d7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb6408, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 51 | `0x588d80` | **CBRANCH** | `` | `(ram, 0x588d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x588d84` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xd, 2)` | Direct copy/assignment of a value |
| 53 | `0x588d8c` | **BRANCH** | `` | `(ram, 0x588dec, 1)` | Unconditional jump to target address |
| 54 | `0x588d8c` | **COPY** | `(unique, 0x1000060c, 2)` | `(ram, 0xcb640a, 2)` | Direct copy/assignment of a value |
| 55 | `0x588d94` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x588d94` | **PTRADD** | `(unique, 0x10000412, 8)` | `(unique, 0x10000392, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x588d94` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000412, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x588d9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb640c, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 59 | `0x588da0` | **CBRANCH** | `` | `(ram, 0x588db0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x588da4` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xe, 2)` | Direct copy/assignment of a value |
| 61 | `0x588dac` | **BRANCH** | `` | `(ram, 0x588dec, 1)` | Unconditional jump to target address |
| 62 | `0x588dac` | **COPY** | `(unique, 0x1000060e, 2)` | `(ram, 0xcb640e, 2)` | Direct copy/assignment of a value |
| 63 | `0x588db4` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x588db4` | **PTRADD** | `(unique, 0x10000422, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x588db4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000422, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x588dbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb6410, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 67 | `0x588dc0` | **CBRANCH** | `` | `(ram, 0x588dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x588dc4` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| 69 | `0x588dcc` | **BRANCH** | `` | `(ram, 0x588dec, 1)` | Unconditional jump to target address |
| 70 | `0x588dcc` | **COPY** | `(unique, 0x10000610, 2)` | `(ram, 0xcb6412, 2)` | Direct copy/assignment of a value |
| 71 | `0x588dd4` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x588dd4` | **PTRADD** | `(unique, 0x10000432, 8)` | `(unique, 0x100003a2, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x588dd4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000432, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x588ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb6414, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 75 | `0x588de0` | **CBRANCH** | `` | `(ram, 0x588e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x588de4` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x10, 2)` | Direct copy/assignment of a value |
| 77 | `0x588de8` | **COPY** | `(unique, 0x10000612, 2)` | `(ram, 0xcb6416, 2)` | Direct copy/assignment of a value |
| 78 | `0x588dec` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 79 | `0x588dec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x588dec` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x10000614, 2), (unique, 0x10000602, 2), (unique, 0x10000604...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x588dec` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x588df0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 83 | `0x588df0` | **INDIRECT** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x588df0` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x588df0` | **INDIRECT** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x588df0` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x588df0` | **INDIRECT** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x588df0` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x588df0` | **INDIRECT** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x588df0` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x588df0` | **INDIRECT** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x588df0` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x588df0` | **INDIRECT** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x588df0` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x588df0` | **INDIRECT** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x588df0` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x588df0` | **INDIRECT** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x588df0` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x588df0` | **INDIRECT** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x588df0` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x588df0` | **INDIRECT** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x588df0` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x588df0` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x588df4` | **COPY** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2)` | Direct copy/assignment of a value |
| 105 | `0x588df4` | **COPY** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2)` | Direct copy/assignment of a value |
| 106 | `0x588df4` | **COPY** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2)` | Direct copy/assignment of a value |
| 107 | `0x588df4` | **COPY** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2)` | Direct copy/assignment of a value |
| 108 | `0x588df4` | **COPY** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2)` | Direct copy/assignment of a value |
| 109 | `0x588df4` | **COPY** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2)` | Direct copy/assignment of a value |
| 110 | `0x588df4` | **COPY** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2)` | Direct copy/assignment of a value |
| 111 | `0x588df4` | **COPY** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2)` | Direct copy/assignment of a value |
| 112 | `0x588df4` | **COPY** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2)` | Direct copy/assignment of a value |
| 113 | `0x588df4` | **COPY** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2)` | Direct copy/assignment of a value |
| 114 | `0x588df4` | **COPY** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2)` | Direct copy/assignment of a value |
| 115 | `0x588df4` | **COPY** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2)` | Direct copy/assignment of a value |
| 116 | `0x588df4` | **COPY** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2)` | Direct copy/assignment of a value |
| 117 | `0x588df4` | **COPY** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2)` | Direct copy/assignment of a value |
| 118 | `0x588df4` | **COPY** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2)` | Direct copy/assignment of a value |
| 119 | `0x588df4` | **COPY** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2)` | Direct copy/assignment of a value |
| 120 | `0x588df4` | **COPY** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2)` | Direct copy/assignment of a value |
| 121 | `0x588df4` | **COPY** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2)` | Direct copy/assignment of a value |
| 122 | `0x588df4` | **COPY** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2)` | Direct copy/assignment of a value |
| 123 | `0x588df4` | **COPY** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2)` | Direct copy/assignment of a value |
| 124 | `0x588df4` | **COPY** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2)` | Direct copy/assignment of a value |
| 125 | `0x588e08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 126 | `0x588e08` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 127 | `0x588e08` | **COPY** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2)` | Direct copy/assignment of a value |
| 128 | `0x588e08` | **COPY** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2)` | Direct copy/assignment of a value |
| 129 | `0x588e08` | **COPY** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2)` | Direct copy/assignment of a value |
| 130 | `0x588e08` | **COPY** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2)` | Direct copy/assignment of a value |
| 131 | `0x588e08` | **COPY** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2)` | Direct copy/assignment of a value |
| 132 | `0x588e08` | **COPY** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2)` | Direct copy/assignment of a value |
| 133 | `0x588e08` | **COPY** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2)` | Direct copy/assignment of a value |
| 134 | `0x588e08` | **COPY** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2)` | Direct copy/assignment of a value |
| 135 | `0x588e08` | **COPY** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2)` | Direct copy/assignment of a value |
| 136 | `0x588e08` | **COPY** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2)` | Direct copy/assignment of a value |
| 137 | `0x588e08` | **COPY** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2)` | Direct copy/assignment of a value |
| 138 | `0x588e08` | **COPY** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2)` | Direct copy/assignment of a value |
| 139 | `0x588e08` | **COPY** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2)` | Direct copy/assignment of a value |
| 140 | `0x588e08` | **COPY** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2)` | Direct copy/assignment of a value |
| 141 | `0x588e08` | **COPY** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2)` | Direct copy/assignment of a value |
| 142 | `0x588e08` | **COPY** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2)` | Direct copy/assignment of a value |
| 143 | `0x588e08` | **COPY** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2)` | Direct copy/assignment of a value |
| 144 | `0x588e08` | **COPY** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2)` | Direct copy/assignment of a value |
| 145 | `0x588e08` | **COPY** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2)` | Direct copy/assignment of a value |
| 146 | `0x588e08` | **COPY** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2)` | Direct copy/assignment of a value |
| 147 | `0x588e08` | **COPY** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2)` | Direct copy/assignment of a value |
| 148 | `0x588e08` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 149 | `0x588e08` | **COPY** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2)` | Direct copy/assignment of a value |
| 150 | `0x588e08` | **COPY** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2)` | Direct copy/assignment of a value |
| 151 | `0x588e08` | **COPY** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2)` | Direct copy/assignment of a value |
| 152 | `0x588e08` | **COPY** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2)` | Direct copy/assignment of a value |
| 153 | `0x588e08` | **COPY** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2)` | Direct copy/assignment of a value |
| 154 | `0x588e08` | **COPY** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2)` | Direct copy/assignment of a value |
| 155 | `0x588e08` | **COPY** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2)` | Direct copy/assignment of a value |
| 156 | `0x588e08` | **COPY** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2)` | Direct copy/assignment of a value |
| 157 | `0x588e08` | **COPY** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2)` | Direct copy/assignment of a value |
| 158 | `0x588e08` | **COPY** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2)` | Direct copy/assignment of a value |
| 159 | `0x588e08` | **COPY** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2)` | Direct copy/assignment of a value |
| 160 | `0x588e08` | **COPY** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2)` | Direct copy/assignment of a value |
| 161 | `0x588e08` | **COPY** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2)` | Direct copy/assignment of a value |
| 162 | `0x588e08` | **COPY** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2)` | Direct copy/assignment of a value |
| 163 | `0x588e08` | **COPY** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2)` | Direct copy/assignment of a value |
| 164 | `0x588e08` | **COPY** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2)` | Direct copy/assignment of a value |
| 165 | `0x588e08` | **COPY** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2)` | Direct copy/assignment of a value |
| 166 | `0x588e08` | **COPY** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2)` | Direct copy/assignment of a value |
| 167 | `0x588e08` | **COPY** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2)` | Direct copy/assignment of a value |
| 168 | `0x588e08` | **COPY** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2)` | Direct copy/assignment of a value |
| 169 | `0x588e08` | **COPY** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2)` | Direct copy/assignment of a value |
| 170 | `0x588e08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 171 | `0x588e08` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4008, 2)` | Direct copy/assignment of a value |
| 172 | `0x588e08` | **COPY** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2)` | Direct copy/assignment of a value |
| 173 | `0x588e08` | **COPY** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2)` | Direct copy/assignment of a value |
| 174 | `0x588e08` | **COPY** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2)` | Direct copy/assignment of a value |
| 175 | `0x588e08` | **COPY** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2)` | Direct copy/assignment of a value |
| 176 | `0x588e08` | **COPY** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2)` | Direct copy/assignment of a value |
| 177 | `0x588e08` | **COPY** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2)` | Direct copy/assignment of a value |
| 178 | `0x588e08` | **COPY** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2)` | Direct copy/assignment of a value |
| 179 | `0x588e08` | **COPY** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2)` | Direct copy/assignment of a value |
| 180 | `0x588e08` | **COPY** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2)` | Direct copy/assignment of a value |
| 181 | `0x588e08` | **COPY** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2)` | Direct copy/assignment of a value |
| 182 | `0x588e08` | **COPY** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2)` | Direct copy/assignment of a value |
| 183 | `0x588e08` | **COPY** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2)` | Direct copy/assignment of a value |
| 184 | `0x588e08` | **COPY** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2)` | Direct copy/assignment of a value |
| 185 | `0x588e08` | **COPY** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2)` | Direct copy/assignment of a value |
| 186 | `0x588e08` | **COPY** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2)` | Direct copy/assignment of a value |
| 187 | `0x588e08` | **COPY** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2)` | Direct copy/assignment of a value |
| 188 | `0x588e08` | **COPY** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2)` | Direct copy/assignment of a value |
| 189 | `0x588e08` | **COPY** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2)` | Direct copy/assignment of a value |
| 190 | `0x588e08` | **COPY** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2)` | Direct copy/assignment of a value |
| 191 | `0x588e08` | **COPY** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2)` | Direct copy/assignment of a value |
| 192 | `0x588e08` | **COPY** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2)` | Direct copy/assignment of a value |
| 193 | `0x588e08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 194 | `0x588e10` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 195 | `0x588e10` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0x588e10` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 197 | `0x588e1c` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(ram, 0xcb63f6, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 198 | `0x588e1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x588e1c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 200 | `0x588e1c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3be00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x588e24` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 202 | `0x588e28` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (ram, 0xcb63fa, 2)` | Signed integer less-than (<) |
| 203 | `0x588e28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x588e28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005ce, 4), (unique, 0x100005d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x588e28` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 206 | `0x588e28` | **COPY** | `(unique, 0x100005ce, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 207 | `0x588e28` | **COPY** | `(unique, 0x100005d2, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 208 | `0x588e34` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (ram, 0xcb63fe, 2)` | Signed integer less-than (<) |
| 209 | `0x588e34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x588e34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005c6, 4), (unique, 0x100005ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x588e34` | **COPY** | `(unique, 0x100005c6, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 212 | `0x588e34` | **COPY** | `(unique, 0x100005ca, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 213 | `0x588e40` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (ram, 0xcb6402, 2)` | Signed integer less-than (<) |
| 214 | `0x588e40` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x588e40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005be, 4), (unique, 0x100005c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x588e40` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 217 | `0x588e40` | **COPY** | `(unique, 0x100005be, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 218 | `0x588e40` | **COPY** | `(unique, 0x100005c2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 219 | `0x588e48` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 220 | `0x588e4c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (ram, 0xcb6406, 2)` | Signed integer less-than (<) |
| 221 | `0x588e4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x588e4c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005b6, 4), (unique, 0x100005ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x588e4c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 224 | `0x588e4c` | **COPY** | `(unique, 0x100005b6, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 225 | `0x588e4c` | **COPY** | `(unique, 0x100005ba, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 226 | `0x588e54` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 227 | `0x588e58` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (ram, 0xcb640a, 2)` | Signed integer less-than (<) |
| 228 | `0x588e58` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x588e58` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005ae, 4), (unique, 0x100005b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x588e58` | **COPY** | `(unique, 0x100005ae, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 231 | `0x588e58` | **COPY** | `(unique, 0x100005b2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 232 | `0x588e64` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (ram, 0xcb640e, 2)` | Signed integer less-than (<) |
| 233 | `0x588e64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x588e64` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005a6, 4), (unique, 0x100005aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x588e64` | **COPY** | `(unique, 0x100005a6, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 236 | `0x588e64` | **COPY** | `(unique, 0x100005aa, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 237 | `0x588e6c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (ram, 0xcb6412, 2)` | Signed integer less-than (<) |
| 238 | `0x588e6c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 239 | `0x588e6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000059e, 4), (unique, 0x100005a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x588e6c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 241 | `0x588e6c` | **COPY** | `(unique, 0x1000059e, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 242 | `0x588e6c` | **COPY** | `(unique, 0x100005a2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 243 | `0x588e78` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (ram, 0xcb6416, 2)` | Signed integer less-than (<) |
| 244 | `0x588e78` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x588e78` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000596, 4), (unique, 0x1000059a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x588e78` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 247 | `0x588e78` | **COPY** | `(unique, 0x10000596, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 248 | `0x588e78` | **COPY** | `(unique, 0x1000059a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 249 | `0x588e7c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x3b200, 4)` | Bitwise NOT (one's complement) |
| 250 | `0x588e80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 251 | `0x588e84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 252 | `0x588e84` | **CBRANCH** | `` | `(ram, 0x58906c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x588e98` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xcb6420, 2)` | Sign-extend integer to a larger bit-width |
| 254 | `0x588e9c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 255 | `0x588ea8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x1000006a, 4)` | Integer subtraction |
| 256 | `0x588ea8` | **INT_ADD** | `(register, 0x4050, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001a4, 4)` | Integer addition |
| 257 | `0x588ea8` | **SUBPIECE** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000056e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x588ea8` | **INT_SEXT** | `(unique, 0x1000019c, 4)` | `(ram, 0xcb6420, 2)` | Sign-extend integer to a larger bit-width |
| 259 | `0x588ea8` | **INT_SDIV** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0xa, 4)` | Signed integer division |
| 260 | `0x588ea8` | **INT_SRIGHT** | `(unique, 0x100001a4, 4)` | `(unique, 0x1000019c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 261 | `0x588ea8` | **INT_SRIGHT** | `(unique, 0x1000056e, 8)` | `(register, 0x4050, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 262 | `0x588eb0` | **INT_ADD** | `(unique, 0x55700, 4)` | `(register, 0x4058, 4), (unique, 0x1000006e, 4)` | Integer addition |
| 263 | `0x588eb0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xcb6420, 2)` | Sign-extend integer to a larger bit-width |
| 264 | `0x588eb0` | **INT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x23d00, 4), (const, 0xfffffff6, 4)` | Integer multiplication |
| 265 | `0x588eb4` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 266 | `0x588eb4` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x588eb8` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 268 | `0x588eb8` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x588eb8` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x100002aa, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x588eb8` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100004a2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x588ec0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bf00, 2)` | Signed integer less-than (<) |
| 272 | `0x588ec0` | **CBRANCH** | `` | `(ram, 0x589064, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 273 | `0x588ec0` | **COPY** | `(unique, 0x100005d6, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 274 | `0x588ec4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 275 | `0x588ed8` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 276 | `0x588edc` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 277 | `0x588edc` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x588ee0` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 279 | `0x588ee0` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x588ee0` | **PTRADD** | `(unique, 0x100004b2, 8)` | `(unique, 0x100002ba, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x588ee0` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100004b2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x588ee8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 2), (unique, 0x4bf00, 2)` | Signed integer less-than (<) |
| 283 | `0x588ee8` | **CBRANCH** | `` | `(ram, 0x589064, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x588ee8` | **COPY** | `(unique, 0x100005da, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 285 | `0x588ef0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Integer addition |
| 286 | `0x588ef0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xcb6420, 2)` | Sign-extend integer to a larger bit-width |
| 287 | `0x588f0c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 288 | `0x588f10` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 289 | `0x588f10` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x588f14` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 291 | `0x588f14` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x588f14` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(unique, 0x100002ca, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x588f14` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100004c2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x588f1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bf00, 2)` | Signed integer less-than (<) |
| 295 | `0x588f1c` | **CBRANCH** | `` | `(ram, 0x589074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 296 | `0x588f1c` | **COPY** | `(unique, 0x100005ea, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 297 | `0x588f20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Integer addition |
| 298 | `0x588f34` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 299 | `0x588f38` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 300 | `0x588f38` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x588f3c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 302 | `0x588f3c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x588f3c` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(unique, 0x100002da, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x588f3c` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100004d2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x588f44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bf00, 2)` | Signed integer less-than (<) |
| 306 | `0x588f44` | **CBRANCH** | `` | `(ram, 0x589064, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 307 | `0x588f44` | **COPY** | `(unique, 0x100005de, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 308 | `0x588f4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x4, 4)` | Integer addition |
| 309 | `0x588f68` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 310 | `0x588f6c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 311 | `0x588f6c` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 312 | `0x588f70` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 313 | `0x588f70` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x588f70` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x100002ea, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x588f70` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100004e2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x588f78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bf00, 2)` | Signed integer less-than (<) |
| 317 | `0x588f78` | **CBRANCH** | `` | `(ram, 0x589074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 318 | `0x588f78` | **COPY** | `(unique, 0x100005ee, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 319 | `0x588f7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x5, 4)` | Integer addition |
| 320 | `0x588f90` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 321 | `0x588f94` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 322 | `0x588f94` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x588f98` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 324 | `0x588f98` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x588f98` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x100002fa, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x588f98` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100004f2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x588fa0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bf00, 2)` | Signed integer less-than (<) |
| 328 | `0x588fa0` | **CBRANCH** | `` | `(ram, 0x589064, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 329 | `0x588fa0` | **COPY** | `(unique, 0x100005e2, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 330 | `0x588fa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x6, 4)` | Integer addition |
| 331 | `0x588fa8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xcb6420, 2)` | Sign-extend integer to a larger bit-width |
| 332 | `0x588fc4` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 333 | `0x588fc8` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 334 | `0x588fc8` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x588fcc` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 336 | `0x588fcc` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x588fcc` | **PTRADD** | `(unique, 0x10000502, 8)` | `(unique, 0x1000030a, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x588fcc` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x10000502, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x588fd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bf00, 2)` | Signed integer less-than (<) |
| 340 | `0x588fd4` | **CBRANCH** | `` | `(ram, 0x589074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 341 | `0x588fd4` | **COPY** | `(unique, 0x100005f2, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 342 | `0x588fd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x7, 4)` | Integer addition |
| 343 | `0x588fec` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 344 | `0x588ff0` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 345 | `0x588ff0` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x588ff4` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 347 | `0x588ff4` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x588ff4` | **PTRADD** | `(unique, 0x10000512, 8)` | `(unique, 0x1000031a, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x588ff4` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x10000512, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x588ffc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bf00, 2)` | Signed integer less-than (<) |
| 351 | `0x588ffc` | **CBRANCH** | `` | `(ram, 0x589064, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 352 | `0x588ffc` | **COPY** | `(unique, 0x100005e6, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 353 | `0x589004` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x8, 4)` | Integer addition |
| 354 | `0x589020` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 355 | `0x589024` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 356 | `0x589024` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x589028` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 358 | `0x589028` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x589028` | **PTRADD** | `(unique, 0x10000522, 8)` | `(unique, 0x1000032a, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x589028` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x10000522, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x589030` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bf00, 2)` | Signed integer less-than (<) |
| 362 | `0x589030` | **CBRANCH** | `` | `(ram, 0x589074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 363 | `0x589030` | **COPY** | `(unique, 0x100005f6, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 364 | `0x589034` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x9, 4)` | Integer addition |
| 365 | `0x589048` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 366 | `0x58904c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 367 | `0x58904c` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x589050` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 369 | `0x589050` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x589050` | **PTRADD** | `(unique, 0x10000532, 8)` | `(unique, 0x1000033a, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x589050` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x10000532, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x589058` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 2), (unique, 0x4bf00, 2)` | Signed integer less-than (<) |
| 373 | `0x589058` | **CBRANCH** | `` | `(ram, 0x58909c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 374 | `0x589058` | **COPY** | `(unique, 0x100005fa, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 375 | `0x589078` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 2), (const, 0x1, 2)` | Integer addition |
| 376 | `0x589078` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x589078` | **MULTIEQUAL** | `(unique, 0x100005fe, 4)` | `(unique, 0x100005d6, 4), (unique, 0x100005da, 4), (unique, 0x100005de...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x589078` | **MULTIEQUAL** | `(register, 0x4068, 2)` | `(unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x589078` | **COPY** | `(register, 0x40b0, 4)` | `(unique, 0x100005fe, 4)` | Direct copy/assignment of a value |
| 380 | `0x58907c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 381 | `0x589080` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x10000616, 4)` | Sign-extend integer to a larger bit-width |
| 382 | `0x589080` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x70200, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 383 | `0x589080` | **CAST** | `(unique, 0x10000616, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 384 | `0x589084` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 385 | `0x589084` | **INDIRECT** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x589084` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x589084` | **INDIRECT** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x589084` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x589084` | **INDIRECT** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x589084` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x589084` | **INDIRECT** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x589084` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x589084` | **INDIRECT** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x589084` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x589084` | **INDIRECT** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x589084` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x589084` | **INDIRECT** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x589084` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x589084` | **INDIRECT** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x589084` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x589084` | **INDIRECT** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x589084` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x589084` | **INDIRECT** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x589084` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x589090` | **INT_SUB** | `(unique, 0x1000018e, 2)` | `(unique, 0x10000192, 2), (unique, 0x10000196, 2)` | Integer subtraction |
| 406 | `0x589090` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000576, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x589090` | **INT_RIGHT** | `(unique, 0x10000576, 8)` | `(unique, 0x1000061a, 8), (const, 0x22, 4)` | Unsigned (logical) right bit shift |
| 408 | `0x589090` | **CAST** | `(unique, 0x1000061a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 409 | `0x589094` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000018a, 2), (unique, 0x1000018c, 2)` | Integer addition |
| 410 | `0x589094` | **INT_MULT** | `(unique, 0x1000018c, 2)` | `(unique, 0x1000018e, 2), (const, 0xfff6, 2)` | Integer multiplication |
| 411 | `0x589098` | **SUBPIECE** | `(unique, 0x1000018a, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x589098` | **SUBPIECE** | `(unique, 0x10000192, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 413 | `0x589098` | **SUBPIECE** | `(unique, 0x10000196, 2)` | `(unique, 0x1000057e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x589098` | **INT_SRIGHT** | `(unique, 0x1000057e, 8)` | `(register, 0x4048, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 415 | `0x58909c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x3b200, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2), (ram, 0xcb63f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2), (ram, 0xcb63f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2), (ram, 0xcb63f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2), (ram, 0xcb63fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2), (ram, 0xcb6400, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2), (ram, 0xcb6404, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2), (ram, 0xcb6408, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2), (ram, 0xcb640c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2), (ram, 0xcb6410, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2), (ram, 0xcb6414, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x58909c` | **MULTIEQUAL** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5890a8` | **INT_ADD** | `(register, 0x4008, 2)` | `(unique, 0x1000028e, 2), (const, 0x7, 2)` | Integer addition |
| 438 | `0x5890b8` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000029a, 8), (register, 0x4008, 2), (...` | Direct function call |
| 439 | `0x5890b8` | **SUBPIECE** | `(unique, 0x1000028e, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5890b8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5890b8` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5890cc` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000292, 8), (register, 0x4000, 2), (...` | Direct function call |
| 463 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5890cc` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5890cc` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5890d0` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5890d0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100002a2, 8), (unique, 0x10000586, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x5890d0` | **INT_SEXT** | `(unique, 0x10000586, 8)` | `(unique, 0x1000028e, 2)` | Sign-extend integer to a larger bit-width |
| 488 | `0x5890d0` | **INT_SEXT** | `(unique, 0x1000058e, 8)` | `(unique, 0x1000028e, 2)` | Sign-extend integer to a larger bit-width |
| 489 | `0x5890d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 490 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5890d4` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5890d4` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x5890d4` | **PTRADD** | `(unique, 0x10000542, 8)` | `(unique, 0x10000352, 8), (unique, 0x1000058e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x5890d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000542, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5890d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (register, 0x4000, 2)` | Store value to memory address |
| 515 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb63f0, 2)` | `(ram, 0xcb63f0, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb63f4, 2)` | `(ram, 0xcb63f4, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb63f8, 2)` | `(ram, 0xcb63f8, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb63fc, 2)` | `(ram, 0xcb63fc, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb6400, 2)` | `(ram, 0xcb6400, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb6404, 2)` | `(ram, 0xcb6404, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb6408, 2)` | `(ram, 0xcb6408, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb640c, 2)` | `(ram, 0xcb640c, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb6410, 2)` | `(ram, 0xcb6410, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb6414, 2)` | `(ram, 0xcb6414, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5890d8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5890d8` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SDIV | Signed integer division |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| LOAD | Load value from memory address |
| INT_SREM | Signed integer remainder / modulo |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1217 | 2543 | 1326 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1215 | 2539 | 1324 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1213 | 2535 | 1322 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1211 | 2531 | 1320 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 519 | 2546 | 2027 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 567 | 2547 | 1980 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 621 | 2551 | 1930 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 669 | 2548 | 1879 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 722 | 2552 | 1830 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 770 | 2549 | 1779 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 823 | 2553 | 1730 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 871 | 2550 | 1679 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 924 | 2554 | 1630 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 972 | 2555 | 1583 |
| uVar1 | (unique, 0x1000059e, 4) | ? | — | 1211 | 2532 | 1321 |
| uVar1 | (unique, 0x100005a2, 4) | ? | — | 1211 | 2533 | 1322 |
| uVar1 | (unique, 0x100005ae, 4) | ? | — | 1213 | 2536 | 1323 |
| uVar1 | (unique, 0x100005b2, 4) | ? | — | 1213 | 2537 | 1324 |
| uVar1 | (unique, 0x100005be, 4) | ? | — | 1215 | 2540 | 1325 |
| uVar1 | (unique, 0x100005c2, 4) | ? | — | 1215 | 2541 | 1326 |
| uVar1 | (unique, 0x100005ce, 4) | ? | — | 1217 | 2544 | 1327 |
| uVar1 | (unique, 0x100005d2, 4) | ? | — | 1217 | 2545 | 1328 |
| uVar1 | (unique, 0x100005d6, 4) | ? | — | 1806 | 2546 | 740 |
| uVar1 | (unique, 0x100005da, 4) | ? | — | 1806 | 2547 | 741 |
| uVar1 | (unique, 0x100005de, 4) | ? | — | 1806 | 2548 | 742 |
| uVar1 | (unique, 0x100005e2, 4) | ? | — | 1806 | 2549 | 743 |
| uVar1 | (unique, 0x100005e6, 4) | ? | — | 1806 | 2550 | 744 |
| uVar1 | (unique, 0x100005ea, 4) | ? | — | 1806 | 2551 | 745 |
| uVar1 | (unique, 0x100005ee, 4) | ? | — | 1806 | 2552 | 746 |
| uVar1 | (unique, 0x100005f2, 4) | ? | — | 1806 | 2553 | 747 |
| uVar1 | (unique, 0x100005f6, 4) | ? | — | 1806 | 2554 | 748 |
| uVar1 | (unique, 0x100005fa, 4) | ? | — | 1806 | 2555 | 749 |
| uVar1 | (unique, 0x100005fe, 4) | ? | — | 1806 | 2556 | 750 |
| lVar4 | (register, 0x4048, 8) | ? | — | 1018 | 2568 | 1550 |
| IVar3 | (unique, 0x10000602, 2) | ? | — | 1973 | 2557 | 584 |
| IVar3 | (unique, 0x10000604, 2) | ? | — | 1973 | 2558 | 585 |
| IVar3 | (unique, 0x10000606, 2) | ? | — | 1973 | 2559 | 586 |
| IVar3 | (unique, 0x10000608, 2) | ? | — | 1973 | 2560 | 587 |
| IVar3 | (unique, 0x1000060a, 2) | ? | — | 1973 | 2561 | 588 |
| IVar3 | (unique, 0x1000060c, 2) | ? | — | 1973 | 2562 | 589 |
| IVar3 | (unique, 0x1000060e, 2) | ? | — | 1973 | 2563 | 590 |
| IVar3 | (unique, 0x10000610, 2) | ? | — | 1973 | 2564 | 591 |
| IVar3 | (unique, 0x10000612, 2) | ? | — | 1973 | 2565 | 592 |
| IVar3 | (unique, 0x10000614, 2) | ? | — | 1973 | 2566 | 593 |
| IVar3 | (register, 0x4048, 2) | ? | — | 61 | 1973 | 1912 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 67 | 1371 | 1304 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 1371 | 2361 | 990 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 1371 | 2363 | 992 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 1371 | 2365 | 994 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 1371 | 2367 | 996 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 1371 | 2369 | 998 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 1371 | 2371 | 1000 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 1371 | 2373 | 1002 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 1371 | 2375 | 1004 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 1371 | 2377 | 1006 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 1371 | 2379 | 1008 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 1021 | 1496 | 475 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 533 | 2393 | 1860 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 581 | 2395 | 1814 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 683 | 2399 | 1716 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 784 | 2403 | 1619 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 885 | 2407 | 1522 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 635 | 2397 | 1762 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 736 | 2401 | 1665 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 837 | 2405 | 1568 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 938 | 2409 | 1471 |
| pIVar2 | (register, 0x4060, 8) | ? | — | 986 | 2411 | 1425 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 1045 | 2482 | 1437 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1216 | 2541 | 1325 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1214 | 2537 | 1323 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1212 | 2533 | 1321 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 491 | 1805 | 1314 |
| uVar8 | (unique, 0x3be00, 4) | ? | — | 339 | 1221 | 882 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 1221 | 2545 | 1324 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 356 | 1221 | 865 |
| uVar8 | (unique, 0x10000596, 4) | ? | — | 1209 | 2530 | 1321 |
| uVar8 | (unique, 0x1000059a, 4) | ? | — | 1209 | 2531 | 1322 |
| uVar8 | (unique, 0x100005a6, 4) | ? | — | 1212 | 2534 | 1322 |
| uVar8 | (unique, 0x100005aa, 4) | ? | — | 1212 | 2535 | 1323 |
| uVar8 | (unique, 0x100005b6, 4) | ? | — | 1214 | 2538 | 1324 |
| uVar8 | (unique, 0x100005ba, 4) | ? | — | 1214 | 2539 | 1325 |
| uVar8 | (unique, 0x100005c6, 4) | ? | — | 1216 | 2542 | 1326 |
| uVar8 | (unique, 0x100005ca, 4) | ? | — | 1216 | 2543 | 1327 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 1805 | 2124 | 319 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 1012 | 2556 | 1544 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 1335 | 2136 | 801 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 2126 | 2136 | 10 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 2127 | 2136 | 9 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 2128 | 2136 | 8 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 2129 | 2136 | 7 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 2130 | 2136 | 6 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 2131 | 2136 | 5 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 2132 | 2136 | 4 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 2133 | 2136 | 3 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 2134 | 2136 | 2 |
| IVar7 | (register, 0x40a0, 2) | ? | — | 2135 | 2136 | 1 |
| BankId | (register, 0x4000, 2) | ? | — | 47 | 1077 | 1030 |
| sVar6 | (unique, 0x4bf00, 2) | ? | — | 533 | 1954 | 1421 |
| sVar6 | (unique, 0x4bf00, 2) | ? | — | 581 | 1954 | 1373 |
| sVar6 | (unique, 0x4bf00, 2) | ? | — | 683 | 1954 | 1271 |
| sVar6 | (unique, 0x4bf00, 2) | ? | — | 784 | 1954 | 1170 |
| sVar6 | (unique, 0x4bf00, 2) | ? | — | 885 | 1954 | 1069 |
| sVar6 | (unique, 0x4bf00, 2) | ? | — | 635 | 1954 | 1319 |
| sVar6 | (unique, 0x4bf00, 2) | ? | — | 736 | 1954 | 1218 |
| sVar6 | (unique, 0x4bf00, 2) | ? | — | 837 | 1954 | 1117 |
| sVar6 | (unique, 0x4bf00, 2) | ? | — | 938 | 1954 | 1016 |
| sVar6 | (unique, 0x4bf00, 2) | ? | — | 986 | 1954 | 968 |
| sVar6 | (unique, 0x1000028e, 2) | ? | — | 1045 | 2529 | 1484 |
| sVar6 | (register, 0x4068, 2) | ? | — | 1005 | 1954 | 949 |
| iVar5 | (register, 0x4058, 4) | ? | — | 600 | 1429 | 829 |
| iVar5 | (register, 0x4058, 4) | ? | — | 802 | 1441 | 639 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankId | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BankId | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x588e28 | COPY@0x588e34 |
| uVar1 | (unique, 0x3b200, 4) | 0x588e40 | COPY@0x588e4c |
| uVar1 | (unique, 0x3b200, 4) | 0x588e58 | COPY@0x588e64 |
| uVar1 | (unique, 0x3b200, 4) | 0x588e6c | COPY@0x588e78 |
| uVar1 | (unique, 0x100005fe, 4) | 0x589078 | COPY@0x589078 |
| IVar3 | (register, 0x4048, 2) | 0x588dec | INT_ADD@0x588dec |
| pIVar2 | (register, 0x4040, 8) | 0x588dec | STORE@0x588df0 |
| pIVar2 | (register, 0x4060, 8) | 0x589078 | STORE@0x589084 |
| uVar8 | (unique, 0x3b200, 4) | 0x588e34 | COPY@0x588e40 |
| uVar8 | (unique, 0x3b200, 4) | 0x588e4c | COPY@0x588e58 |
| uVar8 | (unique, 0x3b200, 4) | 0x588e64 | COPY@0x588e6c |
| uVar8 | (unique, 0x3b200, 4) | 0x588e78 | INT_NEGATE@0x588e7c, MULTIEQUAL@0x58909c |
| uVar8 | (unique, 0x3c500, 4) | 0x588e1c | COPY@0x588e28 |
| uVar8 | (register, 0x40b0, 4) | 0x58909c | SUBPIECE@0x5890b8 |
| IVar7 | (register, 0x40a0, 2) | 0x588dec | COPY@0x588e08 |
| sVar6 | (register, 0x4068, 2) | 0x589078 | INT_ADD@0x589078 |

### SSA Def-Use Graph

Nodes: 111 | Edges: 275

## Decompiler AST

Nodes: 1128 | Edges: 1127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x588c94 | — |
| block_1 | BlockNode | B1 | 0x588cd0 | — |
| block_2 | BlockNode | B2 | 0x588cf0 | — |
| block_3 | BlockNode | B3 | 0x588d10 | — |
| block_4 | BlockNode | B4 | 0x588d30 | — |
| block_5 | BlockNode | B5 | 0x588d50 | — |
| block_6 | BlockNode | B6 | 0x588d70 | — |
| block_7 | BlockNode | B7 | 0x588d90 | — |
| block_8 | BlockNode | B8 | 0x588db0 | — |
| block_9 | BlockNode | B9 | 0x588dd0 | — |
| block_10 | BlockNode | B10 | 0x588e0c | — |
| block_11 | BlockNode | B11 | 0x588e1c | — |
| block_12 | BlockNode | B12 | 0x588e1c | — |
| block_13 | BlockNode | B13 | 0x588e28 | — |
| block_14 | BlockNode | B14 | 0x588e28 | — |
| block_15 | BlockNode | B15 | 0x588e34 | — |
| block_16 | BlockNode | B16 | 0x588e34 | — |
| block_17 | BlockNode | B17 | 0x588e40 | — |
| block_18 | BlockNode | B18 | 0x588e40 | — |
| block_19 | BlockNode | B19 | 0x588e4c | — |
| block_20 | BlockNode | B20 | 0x588e4c | — |
| block_21 | BlockNode | B21 | 0x588e58 | — |
| block_22 | BlockNode | B22 | 0x588e58 | — |
| block_23 | BlockNode | B23 | 0x588e64 | — |
| block_24 | BlockNode | B24 | 0x588e64 | — |
| block_25 | BlockNode | B25 | 0x588e6c | — |
| block_26 | BlockNode | B26 | 0x588e6c | — |
| block_27 | BlockNode | B27 | 0x588e78 | — |
| block_28 | BlockNode | B28 | 0x588e78 | — |
| block_29 | BlockNode | B29 | 0x588df4 | — |
| block_30 | BlockNode | B30 | 0x588e88 | — |
| block_31 | BlockNode | B31 | 0x588ec4 | — |
| block_32 | BlockNode | B32 | 0x588eec | — |
| block_33 | BlockNode | B33 | 0x588f20 | — |
| block_34 | BlockNode | B34 | 0x588f48 | — |
| block_35 | BlockNode | B35 | 0x588f7c | — |
| block_36 | BlockNode | B36 | 0x588fa4 | — |
| block_37 | BlockNode | B37 | 0x588fd8 | — |
| block_38 | BlockNode | B38 | 0x589000 | — |
| block_39 | BlockNode | B39 | 0x589034 | — |
| block_40 | BlockNode | B40 | 0x589078 | — |
| block_41 | BlockNode | B41 | 0x588df4 | — |
| block_42 | BlockNode | B42 | 0x588de4 | — |
| block_43 | BlockNode | B43 | 0x588dc4 | — |
| block_44 | BlockNode | B44 | 0x588da4 | — |
| block_45 | BlockNode | B45 | 0x588d84 | — |
| block_46 | BlockNode | B46 | 0x588d64 | — |
| block_47 | BlockNode | B47 | 0x588d44 | — |
| block_48 | BlockNode | B48 | 0x588d24 | — |
| block_49 | BlockNode | B49 | 0x588d04 | — |
| block_50 | BlockNode | B50 | 0x588ce4 | — |
| block_51 | BlockNode | B51 | 0x588cc8 | — |
| block_52 | BlockNode | B52 | 0x588dec | — |
| stmt_0 | StmtNode | assignment | 0x588cbc | 0 |
| expr_1 | ExprNode | (unique, 0x1000034a, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x588cbc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x1000034a, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x588cc0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xcb63f0, 2), (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x588cc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x588cd0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x588cc8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 2) (const, 0x7, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x588ccc | 5 |
| expr_11 | ExprNode | None (ram, 0x588dec, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x588ccc | 6 |
| expr_13 | ExprNode | (unique, 0x10000614, 2) (ram, 0xcb63f2, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x588cd4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000362, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x588cd4 | 8 |
| expr_17 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x10000362, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_18 | StmtNode | assignment | 0x588cd4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x100003b2, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x588cdc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xcb63f4, 2), (register, 0x4000, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x588ce0 | 11 |
| expr_23 | ExprNode | None (ram, 0x588cf0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x588ce4 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 2) (const, 0x8, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x588cec | 13 |
| expr_27 | ExprNode | None (ram, 0x588dec, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x588cec | 14 |
| expr_29 | ExprNode | (unique, 0x10000602, 2) (ram, 0xcb63f6, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x588cf4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000036a, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x588cf4 | 16 |
| expr_33 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x1000036a, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_34 | StmtNode | assignment | 0x588cf4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x100003c2, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x588cfc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xcb63f8, 2), (register, 0x4000, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x588d00 | 19 |
| expr_39 | ExprNode | None (ram, 0x588d10, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x588d04 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 2) (const, 0x9, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x588d0c | 21 |
| expr_43 | ExprNode | None (ram, 0x588dec, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x588d0c | 22 |
| expr_45 | ExprNode | (unique, 0x10000604, 2) (ram, 0xcb63fa, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x588d14 | 23 |
| expr_47 | ExprNode | (unique, 0x10000372, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x588d14 | 24 |
| expr_49 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000372, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_50 | StmtNode | assignment | 0x588d14 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x100003d2, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x588d1c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xcb63fc, 2), (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x588d20 | 27 |
| expr_55 | ExprNode | None (ram, 0x588d30, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x588d24 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 2) (const, 0xa, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x588d2c | 29 |
| expr_59 | ExprNode | None (ram, 0x588dec, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x588d2c | 30 |
| expr_61 | ExprNode | (unique, 0x10000606, 2) (ram, 0xcb63fe, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x588d34 | 31 |
| expr_63 | ExprNode | (unique, 0x1000037a, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x588d34 | 32 |
| expr_65 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000037a, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_66 | StmtNode | assignment | 0x588d34 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x100003e2, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x588d3c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xcb6400, 2), (register, 0x4000, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x588d40 | 35 |
| expr_71 | ExprNode | None (ram, 0x588d50, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x588d44 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 2) (const, 0xb, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x588d4c | 37 |
| expr_75 | ExprNode | None (ram, 0x588dec, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x588d4c | 38 |
| expr_77 | ExprNode | (unique, 0x10000608, 2) (ram, 0xcb6402, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x588d54 | 39 |
| expr_79 | ExprNode | (unique, 0x10000382, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x588d54 | 40 |
| expr_81 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x10000382, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_82 | StmtNode | assignment | 0x588d54 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x100003f2, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x588d5c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (ram, 0xcb6404, 2), (register, 0x4000, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x588d60 | 43 |
| expr_87 | ExprNode | None (ram, 0x588d70, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x588d64 | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 2) (const, 0xc, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x588d6c | 45 |
| expr_91 | ExprNode | None (ram, 0x588dec, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x588d6c | 46 |
| expr_93 | ExprNode | (unique, 0x1000060a, 2) (ram, 0xcb6406, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x588d74 | 47 |
| expr_95 | ExprNode | (unique, 0x1000038a, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x588d74 | 48 |
| expr_97 | ExprNode | (unique, 0x10000402, 8) (unique, 0x1000038a, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_98 | StmtNode | assignment | 0x588d74 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x10000402, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x588d7c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (ram, 0xcb6408, 2), (register, 0x4000, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x588d80 | 51 |
| expr_103 | ExprNode | None (ram, 0x588d90, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x588d84 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 2) (const, 0xd, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x588d8c | 53 |
| expr_107 | ExprNode | None (ram, 0x588dec, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x588d8c | 54 |
| expr_109 | ExprNode | (unique, 0x1000060c, 2) (ram, 0xcb640a, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x588d94 | 55 |
| expr_111 | ExprNode | (unique, 0x10000392, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x588d94 | 56 |
| expr_113 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000392, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_114 | StmtNode | assignment | 0x588d94 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x10000412, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x588d9c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (ram, 0xcb640c, 2), (register, 0x4000, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x588da0 | 59 |
| expr_119 | ExprNode | None (ram, 0x588db0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x588da4 | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 2) (const, 0xe, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x588dac | 61 |
| expr_123 | ExprNode | None (ram, 0x588dec, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x588dac | 62 |
| expr_125 | ExprNode | (unique, 0x1000060e, 2) (ram, 0xcb640e, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x588db4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000039a, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x588db4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000039a, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_130 | StmtNode | assignment | 0x588db4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x10000422, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x588dbc | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (ram, 0xcb6410, 2), (register, 0x4000, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x588dc0 | 67 |
| expr_135 | ExprNode | None (ram, 0x588dd0, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x588dc4 | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 2) (const, 0xf, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x588dcc | 69 |
| expr_139 | ExprNode | None (ram, 0x588dec, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x588dcc | 70 |
| expr_141 | ExprNode | (unique, 0x10000610, 2) (ram, 0xcb6412, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x588dd4 | 71 |
| expr_143 | ExprNode | (unique, 0x100003a2, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x588dd4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000432, 8) (unique, 0x100003a2, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_146 | StmtNode | assignment | 0x588dd4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x10000432, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x588ddc | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (ram, 0xcb6414, 2), (register, 0x4000, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x588de0 | 75 |
| expr_151 | ExprNode | None (ram, 0x588e0c, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x588de4 | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 2) (const, 0x10, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x588de8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000612, 2) (ram, 0xcb6416, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x588dec | 78 |
| expr_157 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x588dec | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x588dec | 80 |
| expr_161 | ExprNode | (register, 0x4048, 2) (unique, 0x10000614, 2), (unique, 0x10000602, 2), (uniq... | — | — |
| stmt_162 | StmtNode | assignment | 0x588dec | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (register, 0x40a0, 2), (register... | — | — |
| stmt_164 | StmtNode | store | 0x588df0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x588df0 | 83 |
| expr_167 | ExprNode | (ram, 0xcb63f0, 2) (ram, 0xcb63f0, 2), (const, 0x43, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x588df0 | 84 |
| expr_169 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x43, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x588df0 | 85 |
| expr_171 | ExprNode | (ram, 0xcb63f4, 2) (ram, 0xcb63f4, 2), (const, 0x43, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x588df0 | 86 |
| expr_173 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x43, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x588df0 | 87 |
| expr_175 | ExprNode | (ram, 0xcb63f8, 2) (ram, 0xcb63f8, 2), (const, 0x43, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x588df0 | 88 |
| expr_177 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x43, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x588df0 | 89 |
| expr_179 | ExprNode | (ram, 0xcb63fc, 2) (ram, 0xcb63fc, 2), (const, 0x43, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x588df0 | 90 |
| expr_181 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x43, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x588df0 | 91 |
| expr_183 | ExprNode | (ram, 0xcb6400, 2) (ram, 0xcb6400, 2), (const, 0x43, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x588df0 | 92 |
| expr_185 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x43, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x588df0 | 93 |
| expr_187 | ExprNode | (ram, 0xcb6404, 2) (ram, 0xcb6404, 2), (const, 0x43, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x588df0 | 94 |
| expr_189 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x43, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x588df0 | 95 |
| expr_191 | ExprNode | (ram, 0xcb6408, 2) (ram, 0xcb6408, 2), (const, 0x43, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x588df0 | 96 |
| expr_193 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x43, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x588df0 | 97 |
| expr_195 | ExprNode | (ram, 0xcb640c, 2) (ram, 0xcb640c, 2), (const, 0x43, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x588df0 | 98 |
| expr_197 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x43, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x588df0 | 99 |
| expr_199 | ExprNode | (ram, 0xcb6410, 2) (ram, 0xcb6410, 2), (const, 0x43, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x588df0 | 100 |
| expr_201 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (const, 0x43, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x588df0 | 101 |
| expr_203 | ExprNode | (ram, 0xcb6414, 2) (ram, 0xcb6414, 2), (const, 0x43, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x588df0 | 102 |
| expr_205 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (const, 0x43, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x588df0 | 103 |
| expr_207 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2), (const, 0x43, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x588df4 | 104 |
| expr_209 | ExprNode | (ram, 0xcb63f0, 2) (ram, 0xcb63f0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x588df4 | 105 |
| expr_211 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x588df4 | 106 |
| expr_213 | ExprNode | (ram, 0xcb63f4, 2) (ram, 0xcb63f4, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x588df4 | 107 |
| expr_215 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x588df4 | 108 |
| expr_217 | ExprNode | (ram, 0xcb63f8, 2) (ram, 0xcb63f8, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x588df4 | 109 |
| expr_219 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x588df4 | 110 |
| expr_221 | ExprNode | (ram, 0xcb63fc, 2) (ram, 0xcb63fc, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x588df4 | 111 |
| expr_223 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x588df4 | 112 |
| expr_225 | ExprNode | (ram, 0xcb6400, 2) (ram, 0xcb6400, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x588df4 | 113 |
| expr_227 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x588df4 | 114 |
| expr_229 | ExprNode | (ram, 0xcb6404, 2) (ram, 0xcb6404, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x588df4 | 115 |
| expr_231 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x588df4 | 116 |
| expr_233 | ExprNode | (ram, 0xcb6408, 2) (ram, 0xcb6408, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x588df4 | 117 |
| expr_235 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x588df4 | 118 |
| expr_237 | ExprNode | (ram, 0xcb640c, 2) (ram, 0xcb640c, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x588df4 | 119 |
| expr_239 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x588df4 | 120 |
| expr_241 | ExprNode | (ram, 0xcb6410, 2) (ram, 0xcb6410, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x588df4 | 121 |
| expr_243 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x588df4 | 122 |
| expr_245 | ExprNode | (ram, 0xcb6414, 2) (ram, 0xcb6414, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x588df4 | 123 |
| expr_247 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x588df4 | 124 |
| expr_249 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2) | — | — |
| stmt_250 | StmtNode | return | 0x588e08 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x588e08 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 2) (register, 0x40a0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x588e08 | 127 |
| expr_255 | ExprNode | (ram, 0xcb63f0, 2) (ram, 0xcb63f0, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x588e08 | 128 |
| expr_257 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x588e08 | 129 |
| expr_259 | ExprNode | (ram, 0xcb63f4, 2) (ram, 0xcb63f4, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x588e08 | 130 |
| expr_261 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x588e08 | 131 |
| expr_263 | ExprNode | (ram, 0xcb63f8, 2) (ram, 0xcb63f8, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x588e08 | 132 |
| expr_265 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x588e08 | 133 |
| expr_267 | ExprNode | (ram, 0xcb63fc, 2) (ram, 0xcb63fc, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x588e08 | 134 |
| expr_269 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x588e08 | 135 |
| expr_271 | ExprNode | (ram, 0xcb6400, 2) (ram, 0xcb6400, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x588e08 | 136 |
| expr_273 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x588e08 | 137 |
| expr_275 | ExprNode | (ram, 0xcb6404, 2) (ram, 0xcb6404, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x588e08 | 138 |
| expr_277 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x588e08 | 139 |
| expr_279 | ExprNode | (ram, 0xcb6408, 2) (ram, 0xcb6408, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x588e08 | 140 |
| expr_281 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x588e08 | 141 |
| expr_283 | ExprNode | (ram, 0xcb640c, 2) (ram, 0xcb640c, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x588e08 | 142 |
| expr_285 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x588e08 | 143 |
| expr_287 | ExprNode | (ram, 0xcb6410, 2) (ram, 0xcb6410, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x588e08 | 144 |
| expr_289 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x588e08 | 145 |
| expr_291 | ExprNode | (ram, 0xcb6414, 2) (ram, 0xcb6414, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x588e08 | 146 |
| expr_293 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x588e08 | 147 |
| expr_295 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x588e08 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x588e08 | 149 |
| expr_299 | ExprNode | (ram, 0xcb63f0, 2) (ram, 0xcb63f0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x588e08 | 150 |
| expr_301 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x588e08 | 151 |
| expr_303 | ExprNode | (ram, 0xcb63f4, 2) (ram, 0xcb63f4, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x588e08 | 152 |
| expr_305 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x588e08 | 153 |
| expr_307 | ExprNode | (ram, 0xcb63f8, 2) (ram, 0xcb63f8, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x588e08 | 154 |
| expr_309 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x588e08 | 155 |
| expr_311 | ExprNode | (ram, 0xcb63fc, 2) (ram, 0xcb63fc, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x588e08 | 156 |
| expr_313 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x588e08 | 157 |
| expr_315 | ExprNode | (ram, 0xcb6400, 2) (ram, 0xcb6400, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x588e08 | 158 |
| expr_317 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x588e08 | 159 |
| expr_319 | ExprNode | (ram, 0xcb6404, 2) (ram, 0xcb6404, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x588e08 | 160 |
| expr_321 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x588e08 | 161 |
| expr_323 | ExprNode | (ram, 0xcb6408, 2) (ram, 0xcb6408, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x588e08 | 162 |
| expr_325 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x588e08 | 163 |
| expr_327 | ExprNode | (ram, 0xcb640c, 2) (ram, 0xcb640c, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x588e08 | 164 |
| expr_329 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x588e08 | 165 |
| expr_331 | ExprNode | (ram, 0xcb6410, 2) (ram, 0xcb6410, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x588e08 | 166 |
| expr_333 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x588e08 | 167 |
| expr_335 | ExprNode | (ram, 0xcb6414, 2) (ram, 0xcb6414, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x588e08 | 168 |
| expr_337 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x588e08 | 169 |
| expr_339 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2) | — | — |
| stmt_340 | StmtNode | return | 0x588e08 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x588e08 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 2) (register, 0x4008, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x588e08 | 172 |
| expr_345 | ExprNode | (ram, 0xcb63f0, 2) (ram, 0xcb63f0, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x588e08 | 173 |
| expr_347 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x588e08 | 174 |
| expr_349 | ExprNode | (ram, 0xcb63f4, 2) (ram, 0xcb63f4, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x588e08 | 175 |
| expr_351 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x588e08 | 176 |
| expr_353 | ExprNode | (ram, 0xcb63f8, 2) (ram, 0xcb63f8, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x588e08 | 177 |
| expr_355 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x588e08 | 178 |
| expr_357 | ExprNode | (ram, 0xcb63fc, 2) (ram, 0xcb63fc, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x588e08 | 179 |
| expr_359 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x588e08 | 180 |
| expr_361 | ExprNode | (ram, 0xcb6400, 2) (ram, 0xcb6400, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x588e08 | 181 |
| expr_363 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x588e08 | 182 |
| expr_365 | ExprNode | (ram, 0xcb6404, 2) (ram, 0xcb6404, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x588e08 | 183 |
| expr_367 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x588e08 | 184 |
| expr_369 | ExprNode | (ram, 0xcb6408, 2) (ram, 0xcb6408, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x588e08 | 185 |
| expr_371 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x588e08 | 186 |
| expr_373 | ExprNode | (ram, 0xcb640c, 2) (ram, 0xcb640c, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x588e08 | 187 |
| expr_375 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x588e08 | 188 |
| expr_377 | ExprNode | (ram, 0xcb6410, 2) (ram, 0xcb6410, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x588e08 | 189 |
| expr_379 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x588e08 | 190 |
| expr_381 | ExprNode | (ram, 0xcb6414, 2) (ram, 0xcb6414, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x588e08 | 191 |
| expr_383 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x588e08 | 192 |
| expr_385 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2) | — | — |
| stmt_386 | StmtNode | return | 0x588e08 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x588e10 | 194 |
| expr_389 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 2), (ram, 0xcb63f2, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x588e10 | 195 |
| expr_391 | ExprNode | (unique, 0x3bb00, 4) (unique, 0x5a00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x588e10 | 196 |
| expr_393 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x588e1c | 197 |
| expr_395 | ExprNode | (unique, 0x3b00, 1) (ram, 0xcb63f6, 2), (const, 0x1, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x588e1c | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x588e1c | 199 |
| expr_399 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x588e1c | 200 |
| expr_401 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3be00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x588e24 | 201 |
| expr_403 | ExprNode | (register, 0x4050, 4) (const, 0x3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x588e28 | 202 |
| expr_405 | ExprNode | (unique, 0x3d00, 1) (const, 0x0, 2), (ram, 0xcb63fa, 2) | — | — |
| stmt_406 | StmtNode | branch | 0x588e28 | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x588e28 | 204 |
| expr_409 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005ce, 4), (unique, 0x100005d2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x588e28 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x588e28 | 206 |
| expr_413 | ExprNode | (unique, 0x100005ce, 4) (register, 0x4048, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x588e28 | 207 |
| expr_415 | ExprNode | (unique, 0x100005d2, 4) (unique, 0x3c500, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x588e34 | 208 |
| expr_417 | ExprNode | (unique, 0x3d00, 1) (const, 0x0, 2), (ram, 0xcb63fe, 2) | — | — |
| stmt_418 | StmtNode | branch | 0x588e34 | 209 |
| expr_419 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x588e34 | 210 |
| expr_421 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005c6, 4), (unique, 0x100005ca, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x588e34 | 211 |
| expr_423 | ExprNode | (unique, 0x100005c6, 4) (register, 0x4050, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x588e34 | 212 |
| expr_425 | ExprNode | (unique, 0x100005ca, 4) (unique, 0x3b200, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x588e40 | 213 |
| expr_427 | ExprNode | (unique, 0x3d00, 1) (const, 0x0, 2), (ram, 0xcb6402, 2) | — | — |
| stmt_428 | StmtNode | branch | 0x588e40 | 214 |
| expr_429 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x588e40 | 215 |
| expr_431 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005be, 4), (unique, 0x100005c2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x588e40 | 216 |
| expr_433 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x588e40 | 217 |
| expr_435 | ExprNode | (unique, 0x100005be, 4) (register, 0x4048, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x588e40 | 218 |
| expr_437 | ExprNode | (unique, 0x100005c2, 4) (unique, 0x3b200, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x588e48 | 219 |
| expr_439 | ExprNode | (register, 0x4050, 4) (const, 0x6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x588e4c | 220 |
| expr_441 | ExprNode | (unique, 0x3d00, 1) (const, 0x0, 2), (ram, 0xcb6406, 2) | — | — |
| stmt_442 | StmtNode | branch | 0x588e4c | 221 |
| expr_443 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x588e4c | 222 |
| expr_445 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005b6, 4), (unique, 0x100005ba, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x588cbc | (unique, 0x1000034a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000034a, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 1 | 0x588cbc | (register, 0x4040, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x1000034a, 8), (const, 0x2, 8) | inferred |
| 2 | 0x588cc0 | (register, 0x108, 1) = int_equal((ram, 0xcb63f0, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0xcb63f0, 2), (register, 0x4000, 2) | inferred |
| 3 | 0x588cc4 | if ((register, 0x108, 1)) goto (ram, 0x588cd0, 1) |  | (ram, 0x588cd0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x588cc8 | (register, 0x40a0, 2) = copy((const, 0x7, 2)) | (register, 0x40a0, 2) | (const, 0x7, 2) | inferred |
| 5 | 0x588ccc | branch((ram, 0x588dec, 1)) |  | (ram, 0x588dec, 1) | inferred |
| 6 | 0x588ccc | (unique, 0x10000614, 2) = copy((ram, 0xcb63f2, 2)) | (unique, 0x10000614, 2) | (ram, 0xcb63f2, 2) | inferred |
| 7 | 0x588cd4 | (unique, 0x10000362, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000362, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 8 | 0x588cd4 | (unique, 0x100003b2, 8) = ptradd((unique, 0x10000362, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100003b2, 8) | (unique, 0x10000362, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 9 | 0x588cd4 | (register, 0x4040, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100003b2, 8), (const, 0x2, 8) | inferred |
| 10 | 0x588cdc | (register, 0x108, 1) = int_equal((ram, 0xcb63f4, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0xcb63f4, 2), (register, 0x4000, 2) | inferred |
| 11 | 0x588ce0 | if ((register, 0x108, 1)) goto (ram, 0x588cf0, 1) |  | (ram, 0x588cf0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x588ce4 | (register, 0x40a0, 2) = copy((const, 0x8, 2)) | (register, 0x40a0, 2) | (const, 0x8, 2) | inferred |
| 13 | 0x588cec | branch((ram, 0x588dec, 1)) |  | (ram, 0x588dec, 1) | inferred |
| 14 | 0x588cec | (unique, 0x10000602, 2) = copy((ram, 0xcb63f6, 2)) | (unique, 0x10000602, 2) | (ram, 0xcb63f6, 2) | inferred |
| 15 | 0x588cf4 | (unique, 0x1000036a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000036a, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 16 | 0x588cf4 | (unique, 0x100003c2, 8) = ptradd((unique, 0x1000036a, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000036a, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 17 | 0x588cf4 | (register, 0x4040, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100003c2, 8), (const, 0x2, 8) | inferred |
| 18 | 0x588cfc | (register, 0x108, 1) = int_equal((ram, 0xcb63f8, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0xcb63f8, 2), (register, 0x4000, 2) | inferred |
| 19 | 0x588d00 | if ((register, 0x108, 1)) goto (ram, 0x588d10, 1) |  | (ram, 0x588d10, 1), (register, 0x108, 1) | inferred |
| 20 | 0x588d04 | (register, 0x40a0, 2) = copy((const, 0x9, 2)) | (register, 0x40a0, 2) | (const, 0x9, 2) | inferred |
| 21 | 0x588d0c | branch((ram, 0x588dec, 1)) |  | (ram, 0x588dec, 1) | inferred |
| 22 | 0x588d0c | (unique, 0x10000604, 2) = copy((ram, 0xcb63fa, 2)) | (unique, 0x10000604, 2) | (ram, 0xcb63fa, 2) | inferred |
| 23 | 0x588d14 | (unique, 0x10000372, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000372, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 24 | 0x588d14 | (unique, 0x100003d2, 8) = ptradd((unique, 0x10000372, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000372, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 25 | 0x588d14 | (register, 0x4040, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100003d2, 8), (const, 0x2, 8) | inferred |
| 26 | 0x588d1c | (register, 0x108, 1) = int_equal((ram, 0xcb63fc, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0xcb63fc, 2), (register, 0x4000, 2) | inferred |
| 27 | 0x588d20 | if ((register, 0x108, 1)) goto (ram, 0x588d30, 1) |  | (ram, 0x588d30, 1), (register, 0x108, 1) | inferred |
| 28 | 0x588d24 | (register, 0x40a0, 2) = copy((const, 0xa, 2)) | (register, 0x40a0, 2) | (const, 0xa, 2) | inferred |
| 29 | 0x588d2c | branch((ram, 0x588dec, 1)) |  | (ram, 0x588dec, 1) | inferred |
| 30 | 0x588d2c | (unique, 0x10000606, 2) = copy((ram, 0xcb63fe, 2)) | (unique, 0x10000606, 2) | (ram, 0xcb63fe, 2) | inferred |
| 31 | 0x588d34 | (unique, 0x1000037a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000037a, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 32 | 0x588d34 | (unique, 0x100003e2, 8) = ptradd((unique, 0x1000037a, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000037a, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 33 | 0x588d34 | (register, 0x4040, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100003e2, 8), (const, 0x2, 8) | inferred |
| 34 | 0x588d3c | (register, 0x108, 1) = int_equal((ram, 0xcb6400, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0xcb6400, 2), (register, 0x4000, 2) | inferred |
| 35 | 0x588d40 | if ((register, 0x108, 1)) goto (ram, 0x588d50, 1) |  | (ram, 0x588d50, 1), (register, 0x108, 1) | inferred |
| 36 | 0x588d44 | (register, 0x40a0, 2) = copy((const, 0xb, 2)) | (register, 0x40a0, 2) | (const, 0xb, 2) | inferred |
| 37 | 0x588d4c | branch((ram, 0x588dec, 1)) |  | (ram, 0x588dec, 1) | inferred |
| 38 | 0x588d4c | (unique, 0x10000608, 2) = copy((ram, 0xcb6402, 2)) | (unique, 0x10000608, 2) | (ram, 0xcb6402, 2) | inferred |
| 39 | 0x588d54 | (unique, 0x10000382, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000382, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 40 | 0x588d54 | (unique, 0x100003f2, 8) = ptradd((unique, 0x10000382, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000382, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 41 | 0x588d54 | (register, 0x4040, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100003f2, 8), (const, 0x2, 8) | inferred |
| 42 | 0x588d5c | (register, 0x108, 1) = int_equal((ram, 0xcb6404, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0xcb6404, 2), (register, 0x4000, 2) | inferred |
| 43 | 0x588d60 | if ((register, 0x108, 1)) goto (ram, 0x588d70, 1) |  | (ram, 0x588d70, 1), (register, 0x108, 1) | inferred |
| 44 | 0x588d64 | (register, 0x40a0, 2) = copy((const, 0xc, 2)) | (register, 0x40a0, 2) | (const, 0xc, 2) | inferred |
| 45 | 0x588d6c | branch((ram, 0x588dec, 1)) |  | (ram, 0x588dec, 1) | inferred |
| 46 | 0x588d6c | (unique, 0x1000060a, 2) = copy((ram, 0xcb6406, 2)) | (unique, 0x1000060a, 2) | (ram, 0xcb6406, 2) | inferred |
| 47 | 0x588d74 | (unique, 0x1000038a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000038a, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 48 | 0x588d74 | (unique, 0x10000402, 8) = ptradd((unique, 0x1000038a, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000402, 8) | (unique, 0x1000038a, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 49 | 0x588d74 | (register, 0x4040, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000402, 8), (const, 0x2, 8) | inferred |
| 50 | 0x588d7c | (register, 0x108, 1) = int_equal((ram, 0xcb6408, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0xcb6408, 2), (register, 0x4000, 2) | inferred |
| 51 | 0x588d80 | if ((register, 0x108, 1)) goto (ram, 0x588d90, 1) |  | (ram, 0x588d90, 1), (register, 0x108, 1) | inferred |
| 52 | 0x588d84 | (register, 0x40a0, 2) = copy((const, 0xd, 2)) | (register, 0x40a0, 2) | (const, 0xd, 2) | inferred |
| 53 | 0x588d8c | branch((ram, 0x588dec, 1)) |  | (ram, 0x588dec, 1) | inferred |
| 54 | 0x588d8c | (unique, 0x1000060c, 2) = copy((ram, 0xcb640a, 2)) | (unique, 0x1000060c, 2) | (ram, 0xcb640a, 2) | inferred |
| 55 | 0x588d94 | (unique, 0x10000392, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000392, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 56 | 0x588d94 | (unique, 0x10000412, 8) = ptradd((unique, 0x10000392, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000392, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 57 | 0x588d94 | (register, 0x4040, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000412, 8), (const, 0x2, 8) | inferred |
| 58 | 0x588d9c | (register, 0x108, 1) = int_equal((ram, 0xcb640c, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0xcb640c, 2), (register, 0x4000, 2) | inferred |
| 59 | 0x588da0 | if ((register, 0x108, 1)) goto (ram, 0x588db0, 1) |  | (ram, 0x588db0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x588da4 | (register, 0x40a0, 2) = copy((const, 0xe, 2)) | (register, 0x40a0, 2) | (const, 0xe, 2) | inferred |
| 61 | 0x588dac | branch((ram, 0x588dec, 1)) |  | (ram, 0x588dec, 1) | inferred |
| 62 | 0x588dac | (unique, 0x1000060e, 2) = copy((ram, 0xcb640e, 2)) | (unique, 0x1000060e, 2) | (ram, 0xcb640e, 2) | inferred |
| 63 | 0x588db4 | (unique, 0x1000039a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000039a, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 64 | 0x588db4 | (unique, 0x10000422, 8) = ptradd((unique, 0x1000039a, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 65 | 0x588db4 | (register, 0x4040, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000422, 8), (const, 0x2, 8) | inferred |
| 66 | 0x588dbc | (register, 0x108, 1) = int_equal((ram, 0xcb6410, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0xcb6410, 2), (register, 0x4000, 2) | inferred |
| 67 | 0x588dc0 | if ((register, 0x108, 1)) goto (ram, 0x588dd0, 1) |  | (ram, 0x588dd0, 1), (register, 0x108, 1) | inferred |
| 68 | 0x588dc4 | (register, 0x40a0, 2) = copy((const, 0xf, 2)) | (register, 0x40a0, 2) | (const, 0xf, 2) | inferred |
| 69 | 0x588dcc | branch((ram, 0x588dec, 1)) |  | (ram, 0x588dec, 1) | inferred |
| 70 | 0x588dcc | (unique, 0x10000610, 2) = copy((ram, 0xcb6412, 2)) | (unique, 0x10000610, 2) | (ram, 0xcb6412, 2) | inferred |
| 71 | 0x588dd4 | (unique, 0x100003a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100003a2, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 72 | 0x588dd4 | (unique, 0x10000432, 8) = ptradd((unique, 0x100003a2, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x10000432, 8) | (unique, 0x100003a2, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 73 | 0x588dd4 | (register, 0x4040, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000432, 8), (const, 0x2, 8) | inferred |
| 74 | 0x588ddc | (register, 0x108, 1) = int_equal((ram, 0xcb6414, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0xcb6414, 2), (register, 0x4000, 2) | inferred |
| 75 | 0x588de0 | if ((register, 0x108, 1)) goto (ram, 0x588e0c, 1) |  | (ram, 0x588e0c, 1), (register, 0x108, 1) | inferred |
| 76 | 0x588de4 | (register, 0x40a0, 2) = copy((const, 0x10, 2)) | (register, 0x40a0, 2) | (const, 0x10, 2) | inferred |
| 77 | 0x588de8 | (unique, 0x10000612, 2) = copy((ram, 0xcb6416, 2)) | (unique, 0x10000612, 2) | (ram, 0xcb6416, 2) | inferred |
| 78 | 0x588dec | (unique, 0x74a00, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 79 | 0x588dec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 80 | 0x588dec | (register, 0x4048, 2) = phi((unique, 0x10000614, 2), (unique, 0x10000602, 2), (unique, 0x10000604, 2), (unique, 0x10000606, 2), (unique, 0x10000608, 2), (unique, 0x1000060a, 2), (unique, 0x1000060c, 2), (unique, 0x1000060e, 2), (unique, 0x10000610, 2), (unique, 0x10000612, 2)) | (register, 0x4048, 2) | (unique, 0x10000614, 2), (unique, 0x10000602, 2), (unique, 0x100006... | inferred |
| 81 | 0x588dec | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2)... | inferred |
| 82 | 0x588df0 | *((register, 0x4040, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2) | exact |
| 83 | 0x588df0 | (ram, 0xcb63f0, 2) = indirect((ram, 0xcb63f0, 2), (const, 0x43, 4)) | (ram, 0xcb63f0, 2) | (ram, 0xcb63f0, 2), (const, 0x43, 4) | inferred |
| 84 | 0x588df0 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x43, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x43, 4) | inferred |
| 85 | 0x588df0 | (ram, 0xcb63f4, 2) = indirect((ram, 0xcb63f4, 2), (const, 0x43, 4)) | (ram, 0xcb63f4, 2) | (ram, 0xcb63f4, 2), (const, 0x43, 4) | inferred |
| 86 | 0x588df0 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x43, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x43, 4) | inferred |
| 87 | 0x588df0 | (ram, 0xcb63f8, 2) = indirect((ram, 0xcb63f8, 2), (const, 0x43, 4)) | (ram, 0xcb63f8, 2) | (ram, 0xcb63f8, 2), (const, 0x43, 4) | inferred |
| 88 | 0x588df0 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x43, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x43, 4) | inferred |
| 89 | 0x588df0 | (ram, 0xcb63fc, 2) = indirect((ram, 0xcb63fc, 2), (const, 0x43, 4)) | (ram, 0xcb63fc, 2) | (ram, 0xcb63fc, 2), (const, 0x43, 4) | inferred |
| 90 | 0x588df0 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x43, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x43, 4) | inferred |
| 91 | 0x588df0 | (ram, 0xcb6400, 2) = indirect((ram, 0xcb6400, 2), (const, 0x43, 4)) | (ram, 0xcb6400, 2) | (ram, 0xcb6400, 2), (const, 0x43, 4) | inferred |
| 92 | 0x588df0 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x43, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x43, 4) | inferred |
| 93 | 0x588df0 | (ram, 0xcb6404, 2) = indirect((ram, 0xcb6404, 2), (const, 0x43, 4)) | (ram, 0xcb6404, 2) | (ram, 0xcb6404, 2), (const, 0x43, 4) | inferred |
| 94 | 0x588df0 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x43, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x43, 4) | inferred |
| 95 | 0x588df0 | (ram, 0xcb6408, 2) = indirect((ram, 0xcb6408, 2), (const, 0x43, 4)) | (ram, 0xcb6408, 2) | (ram, 0xcb6408, 2), (const, 0x43, 4) | inferred |
| 96 | 0x588df0 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x43, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x43, 4) | inferred |
| 97 | 0x588df0 | (ram, 0xcb640c, 2) = indirect((ram, 0xcb640c, 2), (const, 0x43, 4)) | (ram, 0xcb640c, 2) | (ram, 0xcb640c, 2), (const, 0x43, 4) | inferred |
| 98 | 0x588df0 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x43, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x43, 4) | inferred |
| 99 | 0x588df0 | (ram, 0xcb6410, 2) = indirect((ram, 0xcb6410, 2), (const, 0x43, 4)) | (ram, 0xcb6410, 2) | (ram, 0xcb6410, 2), (const, 0x43, 4) | inferred |
| 100 | 0x588df0 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x43, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x43, 4) | inferred |
| 101 | 0x588df0 | (ram, 0xcb6414, 2) = indirect((ram, 0xcb6414, 2), (const, 0x43, 4)) | (ram, 0xcb6414, 2) | (ram, 0xcb6414, 2), (const, 0x43, 4) | inferred |
| 102 | 0x588df0 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x43, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x43, 4) | inferred |
| 103 | 0x588df0 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x43, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x43, 4) | inferred |
| 104 | 0x588df4 | (ram, 0xcb63f0, 2) = copy((ram, 0xcb63f0, 2)) | (ram, 0xcb63f0, 2) | (ram, 0xcb63f0, 2) | inferred |
| 105 | 0x588df4 | (ram, 0xcb63f2, 2) = copy((ram, 0xcb63f2, 2)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2) | inferred |
| 106 | 0x588df4 | (ram, 0xcb63f4, 2) = copy((ram, 0xcb63f4, 2)) | (ram, 0xcb63f4, 2) | (ram, 0xcb63f4, 2) | inferred |
| 107 | 0x588df4 | (ram, 0xcb63f6, 2) = copy((ram, 0xcb63f6, 2)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2) | inferred |
| 108 | 0x588df4 | (ram, 0xcb63f8, 2) = copy((ram, 0xcb63f8, 2)) | (ram, 0xcb63f8, 2) | (ram, 0xcb63f8, 2) | inferred |
| 109 | 0x588df4 | (ram, 0xcb63fa, 2) = copy((ram, 0xcb63fa, 2)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2) | inferred |
| 110 | 0x588df4 | (ram, 0xcb63fc, 2) = copy((ram, 0xcb63fc, 2)) | (ram, 0xcb63fc, 2) | (ram, 0xcb63fc, 2) | inferred |
| 111 | 0x588df4 | (ram, 0xcb63fe, 2) = copy((ram, 0xcb63fe, 2)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2) | inferred |
| 112 | 0x588df4 | (ram, 0xcb6400, 2) = copy((ram, 0xcb6400, 2)) | (ram, 0xcb6400, 2) | (ram, 0xcb6400, 2) | inferred |
| 113 | 0x588df4 | (ram, 0xcb6402, 2) = copy((ram, 0xcb6402, 2)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2) | inferred |
| 114 | 0x588df4 | (ram, 0xcb6404, 2) = copy((ram, 0xcb6404, 2)) | (ram, 0xcb6404, 2) | (ram, 0xcb6404, 2) | inferred |
| 115 | 0x588df4 | (ram, 0xcb6406, 2) = copy((ram, 0xcb6406, 2)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2) | inferred |
| 116 | 0x588df4 | (ram, 0xcb6408, 2) = copy((ram, 0xcb6408, 2)) | (ram, 0xcb6408, 2) | (ram, 0xcb6408, 2) | inferred |
| 117 | 0x588df4 | (ram, 0xcb640a, 2) = copy((ram, 0xcb640a, 2)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2) | inferred |
| 118 | 0x588df4 | (ram, 0xcb640c, 2) = copy((ram, 0xcb640c, 2)) | (ram, 0xcb640c, 2) | (ram, 0xcb640c, 2) | inferred |
| 119 | 0x588df4 | (ram, 0xcb640e, 2) = copy((ram, 0xcb640e, 2)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2) | inferred |
| 120 | 0x588df4 | (ram, 0xcb6410, 2) = copy((ram, 0xcb6410, 2)) | (ram, 0xcb6410, 2) | (ram, 0xcb6410, 2) | inferred |
| 121 | 0x588df4 | (ram, 0xcb6412, 2) = copy((ram, 0xcb6412, 2)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2) | inferred |
| 122 | 0x588df4 | (ram, 0xcb6414, 2) = copy((ram, 0xcb6414, 2)) | (ram, 0xcb6414, 2) | (ram, 0xcb6414, 2) | inferred |
| 123 | 0x588df4 | (ram, 0xcb6416, 2) = copy((ram, 0xcb6416, 2)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2) | inferred |
| 124 | 0x588df4 | (ram, 0xcb6420, 2) = copy((ram, 0xcb6420, 2)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2) | inferred |
| 125 | 0x588e08 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 126 | 0x588e08 | (register, 0x4000, 2) = copy((register, 0x40a0, 2)) | (register, 0x4000, 2) | (register, 0x40a0, 2) | inferred |
| 127 | 0x588e08 | (ram, 0xcb63f0, 2) = copy((ram, 0xcb63f0, 2)) | (ram, 0xcb63f0, 2) | (ram, 0xcb63f0, 2) | inferred |
| 128 | 0x588e08 | (ram, 0xcb63f2, 2) = copy((ram, 0xcb63f2, 2)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2) | inferred |
| 129 | 0x588e08 | (ram, 0xcb63f4, 2) = copy((ram, 0xcb63f4, 2)) | (ram, 0xcb63f4, 2) | (ram, 0xcb63f4, 2) | inferred |
| 130 | 0x588e08 | (ram, 0xcb63f6, 2) = copy((ram, 0xcb63f6, 2)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2) | inferred |
| 131 | 0x588e08 | (ram, 0xcb63f8, 2) = copy((ram, 0xcb63f8, 2)) | (ram, 0xcb63f8, 2) | (ram, 0xcb63f8, 2) | inferred |
| 132 | 0x588e08 | (ram, 0xcb63fa, 2) = copy((ram, 0xcb63fa, 2)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2) | inferred |
| 133 | 0x588e08 | (ram, 0xcb63fc, 2) = copy((ram, 0xcb63fc, 2)) | (ram, 0xcb63fc, 2) | (ram, 0xcb63fc, 2) | inferred |
| 134 | 0x588e08 | (ram, 0xcb63fe, 2) = copy((ram, 0xcb63fe, 2)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2) | inferred |
| 135 | 0x588e08 | (ram, 0xcb6400, 2) = copy((ram, 0xcb6400, 2)) | (ram, 0xcb6400, 2) | (ram, 0xcb6400, 2) | inferred |
| 136 | 0x588e08 | (ram, 0xcb6402, 2) = copy((ram, 0xcb6402, 2)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2) | inferred |
| 137 | 0x588e08 | (ram, 0xcb6404, 2) = copy((ram, 0xcb6404, 2)) | (ram, 0xcb6404, 2) | (ram, 0xcb6404, 2) | inferred |
| 138 | 0x588e08 | (ram, 0xcb6406, 2) = copy((ram, 0xcb6406, 2)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2) | inferred |
| 139 | 0x588e08 | (ram, 0xcb6408, 2) = copy((ram, 0xcb6408, 2)) | (ram, 0xcb6408, 2) | (ram, 0xcb6408, 2) | inferred |
| 140 | 0x588e08 | (ram, 0xcb640a, 2) = copy((ram, 0xcb640a, 2)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2) | inferred |
| 141 | 0x588e08 | (ram, 0xcb640c, 2) = copy((ram, 0xcb640c, 2)) | (ram, 0xcb640c, 2) | (ram, 0xcb640c, 2) | inferred |
| 142 | 0x588e08 | (ram, 0xcb640e, 2) = copy((ram, 0xcb640e, 2)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2) | inferred |
| 143 | 0x588e08 | (ram, 0xcb6410, 2) = copy((ram, 0xcb6410, 2)) | (ram, 0xcb6410, 2) | (ram, 0xcb6410, 2) | inferred |
| 144 | 0x588e08 | (ram, 0xcb6412, 2) = copy((ram, 0xcb6412, 2)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2) | inferred |
| 145 | 0x588e08 | (ram, 0xcb6414, 2) = copy((ram, 0xcb6414, 2)) | (ram, 0xcb6414, 2) | (ram, 0xcb6414, 2) | inferred |
| 146 | 0x588e08 | (ram, 0xcb6416, 2) = copy((ram, 0xcb6416, 2)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2) | inferred |
| 147 | 0x588e08 | (ram, 0xcb6420, 2) = copy((ram, 0xcb6420, 2)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2) | inferred |
| 148 | 0x588e08 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 149 | 0x588e08 | (ram, 0xcb63f0, 2) = copy((ram, 0xcb63f0, 2)) | (ram, 0xcb63f0, 2) | (ram, 0xcb63f0, 2) | inferred |
| 150 | 0x588e08 | (ram, 0xcb63f2, 2) = copy((ram, 0xcb63f2, 2)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2) | inferred |
| 151 | 0x588e08 | (ram, 0xcb63f4, 2) = copy((ram, 0xcb63f4, 2)) | (ram, 0xcb63f4, 2) | (ram, 0xcb63f4, 2) | inferred |
| 152 | 0x588e08 | (ram, 0xcb63f6, 2) = copy((ram, 0xcb63f6, 2)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2) | inferred |
| 153 | 0x588e08 | (ram, 0xcb63f8, 2) = copy((ram, 0xcb63f8, 2)) | (ram, 0xcb63f8, 2) | (ram, 0xcb63f8, 2) | inferred |
| 154 | 0x588e08 | (ram, 0xcb63fa, 2) = copy((ram, 0xcb63fa, 2)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2) | inferred |
| 155 | 0x588e08 | (ram, 0xcb63fc, 2) = copy((ram, 0xcb63fc, 2)) | (ram, 0xcb63fc, 2) | (ram, 0xcb63fc, 2) | inferred |
| 156 | 0x588e08 | (ram, 0xcb63fe, 2) = copy((ram, 0xcb63fe, 2)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2) | inferred |
| 157 | 0x588e08 | (ram, 0xcb6400, 2) = copy((ram, 0xcb6400, 2)) | (ram, 0xcb6400, 2) | (ram, 0xcb6400, 2) | inferred |
| 158 | 0x588e08 | (ram, 0xcb6402, 2) = copy((ram, 0xcb6402, 2)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2) | inferred |
| 159 | 0x588e08 | (ram, 0xcb6404, 2) = copy((ram, 0xcb6404, 2)) | (ram, 0xcb6404, 2) | (ram, 0xcb6404, 2) | inferred |
| 160 | 0x588e08 | (ram, 0xcb6406, 2) = copy((ram, 0xcb6406, 2)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2) | inferred |
| 161 | 0x588e08 | (ram, 0xcb6408, 2) = copy((ram, 0xcb6408, 2)) | (ram, 0xcb6408, 2) | (ram, 0xcb6408, 2) | inferred |
| 162 | 0x588e08 | (ram, 0xcb640a, 2) = copy((ram, 0xcb640a, 2)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2) | inferred |
| 163 | 0x588e08 | (ram, 0xcb640c, 2) = copy((ram, 0xcb640c, 2)) | (ram, 0xcb640c, 2) | (ram, 0xcb640c, 2) | inferred |
| 164 | 0x588e08 | (ram, 0xcb640e, 2) = copy((ram, 0xcb640e, 2)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2) | inferred |
| 165 | 0x588e08 | (ram, 0xcb6410, 2) = copy((ram, 0xcb6410, 2)) | (ram, 0xcb6410, 2) | (ram, 0xcb6410, 2) | inferred |
| 166 | 0x588e08 | (ram, 0xcb6412, 2) = copy((ram, 0xcb6412, 2)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2) | inferred |
| 167 | 0x588e08 | (ram, 0xcb6414, 2) = copy((ram, 0xcb6414, 2)) | (ram, 0xcb6414, 2) | (ram, 0xcb6414, 2) | inferred |
| 168 | 0x588e08 | (ram, 0xcb6416, 2) = copy((ram, 0xcb6416, 2)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2) | inferred |
| 169 | 0x588e08 | (ram, 0xcb6420, 2) = copy((ram, 0xcb6420, 2)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2) | inferred |
| 170 | 0x588e08 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 171 | 0x588e08 | (register, 0x4000, 2) = copy((register, 0x4008, 2)) | (register, 0x4000, 2) | (register, 0x4008, 2) | inferred |
| 172 | 0x588e08 | (ram, 0xcb63f0, 2) = copy((ram, 0xcb63f0, 2)) | (ram, 0xcb63f0, 2) | (ram, 0xcb63f0, 2) | inferred |
| 173 | 0x588e08 | (ram, 0xcb63f2, 2) = copy((ram, 0xcb63f2, 2)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2) | inferred |
| 174 | 0x588e08 | (ram, 0xcb63f4, 2) = copy((ram, 0xcb63f4, 2)) | (ram, 0xcb63f4, 2) | (ram, 0xcb63f4, 2) | inferred |
| 175 | 0x588e08 | (ram, 0xcb63f6, 2) = copy((ram, 0xcb63f6, 2)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2) | inferred |
| 176 | 0x588e08 | (ram, 0xcb63f8, 2) = copy((ram, 0xcb63f8, 2)) | (ram, 0xcb63f8, 2) | (ram, 0xcb63f8, 2) | inferred |
| 177 | 0x588e08 | (ram, 0xcb63fa, 2) = copy((ram, 0xcb63fa, 2)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2) | inferred |
| 178 | 0x588e08 | (ram, 0xcb63fc, 2) = copy((ram, 0xcb63fc, 2)) | (ram, 0xcb63fc, 2) | (ram, 0xcb63fc, 2) | inferred |
| 179 | 0x588e08 | (ram, 0xcb63fe, 2) = copy((ram, 0xcb63fe, 2)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2) | inferred |
| 180 | 0x588e08 | (ram, 0xcb6400, 2) = copy((ram, 0xcb6400, 2)) | (ram, 0xcb6400, 2) | (ram, 0xcb6400, 2) | inferred |
| 181 | 0x588e08 | (ram, 0xcb6402, 2) = copy((ram, 0xcb6402, 2)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2) | inferred |
| 182 | 0x588e08 | (ram, 0xcb6404, 2) = copy((ram, 0xcb6404, 2)) | (ram, 0xcb6404, 2) | (ram, 0xcb6404, 2) | inferred |
| 183 | 0x588e08 | (ram, 0xcb6406, 2) = copy((ram, 0xcb6406, 2)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2) | inferred |
| 184 | 0x588e08 | (ram, 0xcb6408, 2) = copy((ram, 0xcb6408, 2)) | (ram, 0xcb6408, 2) | (ram, 0xcb6408, 2) | inferred |
| 185 | 0x588e08 | (ram, 0xcb640a, 2) = copy((ram, 0xcb640a, 2)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2) | inferred |
| 186 | 0x588e08 | (ram, 0xcb640c, 2) = copy((ram, 0xcb640c, 2)) | (ram, 0xcb640c, 2) | (ram, 0xcb640c, 2) | inferred |
| 187 | 0x588e08 | (ram, 0xcb640e, 2) = copy((ram, 0xcb640e, 2)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2) | inferred |
| 188 | 0x588e08 | (ram, 0xcb6410, 2) = copy((ram, 0xcb6410, 2)) | (ram, 0xcb6410, 2) | (ram, 0xcb6410, 2) | inferred |
| 189 | 0x588e08 | (ram, 0xcb6412, 2) = copy((ram, 0xcb6412, 2)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2) | inferred |
| 190 | 0x588e08 | (ram, 0xcb6414, 2) = copy((ram, 0xcb6414, 2)) | (ram, 0xcb6414, 2) | (ram, 0xcb6414, 2) | inferred |
| 191 | 0x588e08 | (ram, 0xcb6416, 2) = copy((ram, 0xcb6416, 2)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2) | inferred |
| 192 | 0x588e08 | (ram, 0xcb6420, 2) = copy((ram, 0xcb6420, 2)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2) | inferred |
| 193 | 0x588e08 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 194 | 0x588e10 | (unique, 0x5a00, 1) = int_sless((const, 0x0, 2), (ram, 0xcb63f2, 2)) | (unique, 0x5a00, 1) | (const, 0x0, 2), (ram, 0xcb63f2, 2) | inferred |
| 195 | 0x588e10 | (unique, 0x3bb00, 4) = int_zext((unique, 0x5a00, 1)) | (unique, 0x3bb00, 4) | (unique, 0x5a00, 1) | inferred |
| 196 | 0x588e10 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 197 | 0x588e1c | (unique, 0x3b00, 1) = int_sless((ram, 0xcb63f6, 2), (const, 0x1, 2)) | (unique, 0x3b00, 1) | (ram, 0xcb63f6, 2), (const, 0x1, 2) | inferred |
| 198 | 0x588e1c | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 199 | 0x588e1c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 200 | 0x588e1c | (unique, 0x3c500, 4) = phi((unique, 0x3be00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3be00, 4), (unique, 0x3c500, 4) | inferred |
| 201 | 0x588e24 | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 202 | 0x588e28 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 2), (ram, 0xcb63fa, 2)) | (unique, 0x3d00, 1) | (const, 0x0, 2), (ram, 0xcb63fa, 2) | inferred |
| 203 | 0x588e28 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 204 | 0x588e28 | (unique, 0x3b200, 4) = phi((unique, 0x100005ce, 4), (unique, 0x100005d2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005ce, 4), (unique, 0x100005d2, 4) | inferred |
| 205 | 0x588e28 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 206 | 0x588e28 | (unique, 0x100005ce, 4) = copy((register, 0x4048, 4)) | (unique, 0x100005ce, 4) | (register, 0x4048, 4) | inferred |
| 207 | 0x588e28 | (unique, 0x100005d2, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x100005d2, 4) | (unique, 0x3c500, 4) | inferred |
| 208 | 0x588e34 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 2), (ram, 0xcb63fe, 2)) | (unique, 0x3d00, 1) | (const, 0x0, 2), (ram, 0xcb63fe, 2) | inferred |
| 209 | 0x588e34 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 210 | 0x588e34 | (unique, 0x3b200, 4) = phi((unique, 0x100005c6, 4), (unique, 0x100005ca, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005c6, 4), (unique, 0x100005ca, 4) | inferred |
| 211 | 0x588e34 | (unique, 0x100005c6, 4) = copy((register, 0x4050, 4)) | (unique, 0x100005c6, 4) | (register, 0x4050, 4) | inferred |
| 212 | 0x588e34 | (unique, 0x100005ca, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005ca, 4) | (unique, 0x3b200, 4) | inferred |
| 213 | 0x588e40 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 2), (ram, 0xcb6402, 2)) | (unique, 0x3d00, 1) | (const, 0x0, 2), (ram, 0xcb6402, 2) | inferred |
| 214 | 0x588e40 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 215 | 0x588e40 | (unique, 0x3b200, 4) = phi((unique, 0x100005be, 4), (unique, 0x100005c2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005be, 4), (unique, 0x100005c2, 4) | inferred |
| 216 | 0x588e40 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 217 | 0x588e40 | (unique, 0x100005be, 4) = copy((register, 0x4048, 4)) | (unique, 0x100005be, 4) | (register, 0x4048, 4) | inferred |
| 218 | 0x588e40 | (unique, 0x100005c2, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005c2, 4) | (unique, 0x3b200, 4) | inferred |
| 219 | 0x588e48 | (register, 0x4050, 4) = copy((const, 0x6, 4)) | (register, 0x4050, 4) | (const, 0x6, 4) | inferred |
| 220 | 0x588e4c | (unique, 0x3d00, 1) = int_sless((const, 0x0, 2), (ram, 0xcb6406, 2)) | (unique, 0x3d00, 1) | (const, 0x0, 2), (ram, 0xcb6406, 2) | inferred |
| 221 | 0x588e4c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 222 | 0x588e4c | (unique, 0x3b200, 4) = phi((unique, 0x100005b6, 4), (unique, 0x100005ba, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005b6, 4), (unique, 0x100005ba, 4) | inferred |
| 223 | 0x588e4c | (register, 0x4058, 4) = copy((const, 0x5, 4)) | (register, 0x4058, 4) | (const, 0x5, 4) | inferred |
| 224 | 0x588e4c | (unique, 0x100005b6, 4) = copy((register, 0x4058, 4)) | (unique, 0x100005b6, 4) | (register, 0x4058, 4) | inferred |
| 225 | 0x588e4c | (unique, 0x100005ba, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005ba, 4) | (unique, 0x3b200, 4) | inferred |
| 226 | 0x588e54 | (register, 0x4060, 4) = copy((const, 0x7, 4)) | (register, 0x4060, 4) | (const, 0x7, 4) | inferred |
| 227 | 0x588e58 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 2), (ram, 0xcb640a, 2)) | (unique, 0x3d00, 1) | (const, 0x0, 2), (ram, 0xcb640a, 2) | inferred |
| 228 | 0x588e58 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 229 | 0x588e58 | (unique, 0x3b200, 4) = phi((unique, 0x100005ae, 4), (unique, 0x100005b2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005ae, 4), (unique, 0x100005b2, 4) | inferred |
| 230 | 0x588e58 | (unique, 0x100005ae, 4) = copy((register, 0x4050, 4)) | (unique, 0x100005ae, 4) | (register, 0x4050, 4) | inferred |
| 231 | 0x588e58 | (unique, 0x100005b2, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005b2, 4) | (unique, 0x3b200, 4) | inferred |
| 232 | 0x588e64 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 2), (ram, 0xcb640e, 2)) | (unique, 0x3d00, 1) | (const, 0x0, 2), (ram, 0xcb640e, 2) | inferred |
| 233 | 0x588e64 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 234 | 0x588e64 | (unique, 0x3b200, 4) = phi((unique, 0x100005a6, 4), (unique, 0x100005aa, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005a6, 4), (unique, 0x100005aa, 4) | inferred |
| 235 | 0x588e64 | (unique, 0x100005a6, 4) = copy((register, 0x4060, 4)) | (unique, 0x100005a6, 4) | (register, 0x4060, 4) | inferred |
| 236 | 0x588e64 | (unique, 0x100005aa, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005aa, 4) | (unique, 0x3b200, 4) | inferred |
| 237 | 0x588e6c | (unique, 0x3d00, 1) = int_sless((const, 0x0, 2), (ram, 0xcb6412, 2)) | (unique, 0x3d00, 1) | (const, 0x0, 2), (ram, 0xcb6412, 2) | inferred |
| 238 | 0x588e6c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 239 | 0x588e6c | (unique, 0x3b200, 4) = phi((unique, 0x1000059e, 4), (unique, 0x100005a2, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000059e, 4), (unique, 0x100005a2, 4) | inferred |
| 240 | 0x588e6c | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 241 | 0x588e6c | (unique, 0x1000059e, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000059e, 4) | (register, 0x4048, 4) | inferred |
| 242 | 0x588e6c | (unique, 0x100005a2, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005a2, 4) | (unique, 0x3b200, 4) | inferred |
| 243 | 0x588e78 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 2), (ram, 0xcb6416, 2)) | (unique, 0x3d00, 1) | (const, 0x0, 2), (ram, 0xcb6416, 2) | inferred |
| 244 | 0x588e78 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 245 | 0x588e78 | (unique, 0x3b200, 4) = phi((unique, 0x10000596, 4), (unique, 0x1000059a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000596, 4), (unique, 0x1000059a, 4) | inferred |
| 246 | 0x588e78 | (register, 0x4048, 4) = copy((const, 0x9, 4)) | (register, 0x4048, 4) | (const, 0x9, 4) | inferred |
| 247 | 0x588e78 | (unique, 0x10000596, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000596, 4) | (register, 0x4048, 4) | inferred |
| 248 | 0x588e78 | (unique, 0x1000059a, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000059a, 4) | (unique, 0x3b200, 4) | inferred |
| 249 | 0x588e7c | (unique, 0x56300, 4) = int_negate((unique, 0x3b200, 4)) | (unique, 0x56300, 4) | (unique, 0x3b200, 4) | inferred |
| 250 | 0x588e80 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 251 | 0x588e84 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 252 | 0x588e84 | if ((unique, 0x31500, 1)) goto (ram, 0x58906c, 1) |  | (ram, 0x58906c, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x588e98 | (register, 0x4058, 8) = int_sext((ram, 0xcb6420, 2)) | (register, 0x4058, 8) | (ram, 0xcb6420, 2) | inferred |
| 254 | 0x588e9c | (register, 0x4050, 8) = int_mult((register, 0x4058, 8), (const, 0x66666667, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0x66666667, 8) | inferred |
| 255 | 0x588ea8 | (unique, 0x23d00, 4) = (register, 0x4050, 4) - (unique, 0x1000006a, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x1000006a, 4) | exact |
| 256 | 0x588ea8 | (register, 0x4050, 4) = (unique, 0x100001a0, 4) + (unique, 0x100001a4, 4) | (register, 0x4050, 4) | (unique, 0x100001a0, 4), (unique, 0x100001a4, 4) | exact |
| 257 | 0x588ea8 | (unique, 0x1000006a, 4) = subpiece((unique, 0x1000056e, 8), (const, 0x0, 4)) | (unique, 0x1000006a, 4) | (unique, 0x1000056e, 8), (const, 0x0, 4) | inferred |
| 258 | 0x588ea8 | (unique, 0x1000019c, 4) = int_sext((ram, 0xcb6420, 2)) | (unique, 0x1000019c, 4) | (ram, 0xcb6420, 2) | inferred |
| 259 | 0x588ea8 | (unique, 0x100001a0, 4) = int_sdiv((unique, 0x1000019c, 4), (const, 0xa, 4)) | (unique, 0x100001a0, 4) | (unique, 0x1000019c, 4), (const, 0xa, 4) | inferred |
| 260 | 0x588ea8 | (unique, 0x100001a4, 4) = int_sright((unique, 0x1000019c, 4), (const, 0x1f, 4)) | (unique, 0x100001a4, 4) | (unique, 0x1000019c, 4), (const, 0x1f, 4) | inferred |
| 261 | 0x588ea8 | (unique, 0x1000056e, 8) = int_sright((register, 0x4050, 8), (const, 0x3f, 4)) | (unique, 0x1000056e, 8) | (register, 0x4050, 8), (const, 0x3f, 4) | inferred |
| 262 | 0x588eb0 | (unique, 0x55700, 4) = (register, 0x4058, 4) + (unique, 0x1000006e, 4) | (unique, 0x55700, 4) | (register, 0x4058, 4), (unique, 0x1000006e, 4) | exact |
| 263 | 0x588eb0 | (register, 0x4058, 4) = int_sext((ram, 0xcb6420, 2)) | (register, 0x4058, 4) | (ram, 0xcb6420, 2) | inferred |
| 264 | 0x588eb0 | (unique, 0x1000006e, 4) = int_mult((unique, 0x23d00, 4), (const, 0xfffffff6, 4)) | (unique, 0x1000006e, 4) | (unique, 0x23d00, 4), (const, 0xfffffff6, 4) | inferred |
| 265 | 0x588eb4 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 266 | 0x588eb4 | (unique, 0xb300, 2) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 267 | 0x588eb8 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 268 | 0x588eb8 | (unique, 0x100002aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100002aa, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 269 | 0x588eb8 | (unique, 0x100004a2, 8) = ptradd((unique, 0x100002aa, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100002aa, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 270 | 0x588eb8 | (register, 0x4060, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x100004a2, 8), (const, 0x2, 8) | inferred |
| 271 | 0x588ec0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bf00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bf00, 2) | inferred |
| 272 | 0x588ec0 | if ((unique, 0x2400, 1)) goto (ram, 0x589064, 1) |  | (ram, 0x589064, 1), (unique, 0x2400, 1) | inferred |
| 273 | 0x588ec0 | (unique, 0x100005d6, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100005d6, 4) | (unique, 0x55700, 4) | inferred |
| 274 | 0x588ec4 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 275 | 0x588ed8 | (unique, 0x55700, 4) = int_srem((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 276 | 0x588edc | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 277 | 0x588edc | (unique, 0xb300, 2) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 278 | 0x588ee0 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 279 | 0x588ee0 | (unique, 0x100002ba, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100002ba, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 280 | 0x588ee0 | (unique, 0x100004b2, 8) = ptradd((unique, 0x100002ba, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100002ba, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 281 | 0x588ee0 | (register, 0x4060, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x100004b2, 8), (const, 0x2, 8) | inferred |
| 282 | 0x588ee8 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 2), (unique, 0x4bf00, 2)) | (unique, 0x2b00, 1) | (const, 0x0, 2), (unique, 0x4bf00, 2) | inferred |
| 283 | 0x588ee8 | if ((unique, 0x2b00, 1)) goto (ram, 0x589064, 1) |  | (ram, 0x589064, 1), (unique, 0x2b00, 1) | inferred |
| 284 | 0x588ee8 | (unique, 0x100005da, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100005da, 4) | (unique, 0x55700, 4) | inferred |
| 285 | 0x588ef0 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x2, 4) | exact |
| 286 | 0x588ef0 | (register, 0x4058, 4) = int_sext((ram, 0xcb6420, 2)) | (register, 0x4058, 4) | (ram, 0xcb6420, 2) | inferred |
| 287 | 0x588f0c | (unique, 0x55700, 4) = int_srem((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 288 | 0x588f10 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 289 | 0x588f10 | (unique, 0xb300, 2) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 290 | 0x588f14 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 291 | 0x588f14 | (unique, 0x100002ca, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100002ca, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 292 | 0x588f14 | (unique, 0x100004c2, 8) = ptradd((unique, 0x100002ca, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100002ca, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 293 | 0x588f14 | (register, 0x4060, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x100004c2, 8), (const, 0x2, 8) | inferred |
| 294 | 0x588f1c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bf00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bf00, 2) | inferred |
| 295 | 0x588f1c | if ((unique, 0x2400, 1)) goto (ram, 0x589074, 1) |  | (ram, 0x589074, 1), (unique, 0x2400, 1) | inferred |
| 296 | 0x588f1c | (unique, 0x100005ea, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100005ea, 4) | (unique, 0x55700, 4) | inferred |
| 297 | 0x588f20 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x3, 4) | exact |
| 298 | 0x588f34 | (unique, 0x55700, 4) = int_srem((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 299 | 0x588f38 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 300 | 0x588f38 | (unique, 0xb300, 2) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 301 | 0x588f3c | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 302 | 0x588f3c | (unique, 0x100002da, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100002da, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 303 | 0x588f3c | (unique, 0x100004d2, 8) = ptradd((unique, 0x100002da, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100002da, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 304 | 0x588f3c | (register, 0x4060, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x100004d2, 8), (const, 0x2, 8) | inferred |
| 305 | 0x588f44 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bf00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bf00, 2) | inferred |
| 306 | 0x588f44 | if ((unique, 0x2400, 1)) goto (ram, 0x589064, 1) |  | (ram, 0x589064, 1), (unique, 0x2400, 1) | inferred |
| 307 | 0x588f44 | (unique, 0x100005de, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100005de, 4) | (unique, 0x55700, 4) | inferred |
| 308 | 0x588f4c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x4, 4) | exact |
| 309 | 0x588f68 | (unique, 0x55700, 4) = int_srem((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 310 | 0x588f6c | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 311 | 0x588f6c | (unique, 0xb300, 2) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 312 | 0x588f70 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 313 | 0x588f70 | (unique, 0x100002ea, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100002ea, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 314 | 0x588f70 | (unique, 0x100004e2, 8) = ptradd((unique, 0x100002ea, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100002ea, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 315 | 0x588f70 | (register, 0x4060, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x100004e2, 8), (const, 0x2, 8) | inferred |
| 316 | 0x588f78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bf00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bf00, 2) | inferred |
| 317 | 0x588f78 | if ((unique, 0x2400, 1)) goto (ram, 0x589074, 1) |  | (ram, 0x589074, 1), (unique, 0x2400, 1) | inferred |
| 318 | 0x588f78 | (unique, 0x100005ee, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100005ee, 4) | (unique, 0x55700, 4) | inferred |
| 319 | 0x588f7c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x5, 4) | exact |
| 320 | 0x588f90 | (unique, 0x55700, 4) = int_srem((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 321 | 0x588f94 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 322 | 0x588f94 | (unique, 0xb300, 2) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 323 | 0x588f98 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 324 | 0x588f98 | (unique, 0x100002fa, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100002fa, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 325 | 0x588f98 | (unique, 0x100004f2, 8) = ptradd((unique, 0x100002fa, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100002fa, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 326 | 0x588f98 | (register, 0x4060, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x100004f2, 8), (const, 0x2, 8) | inferred |
| 327 | 0x588fa0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bf00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bf00, 2) | inferred |
| 328 | 0x588fa0 | if ((unique, 0x2400, 1)) goto (ram, 0x589064, 1) |  | (ram, 0x589064, 1), (unique, 0x2400, 1) | inferred |
| 329 | 0x588fa0 | (unique, 0x100005e2, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100005e2, 4) | (unique, 0x55700, 4) | inferred |
| 330 | 0x588fa8 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x6, 4) | exact |
| 331 | 0x588fa8 | (register, 0x4058, 4) = int_sext((ram, 0xcb6420, 2)) | (register, 0x4058, 4) | (ram, 0xcb6420, 2) | inferred |
| 332 | 0x588fc4 | (unique, 0x55700, 4) = int_srem((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 333 | 0x588fc8 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 334 | 0x588fc8 | (unique, 0xb300, 2) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 335 | 0x588fcc | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 336 | 0x588fcc | (unique, 0x1000030a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000030a, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 337 | 0x588fcc | (unique, 0x10000502, 8) = ptradd((unique, 0x1000030a, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x10000502, 8) | (unique, 0x1000030a, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 338 | 0x588fcc | (register, 0x4060, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x10000502, 8), (const, 0x2, 8) | inferred |
| 339 | 0x588fd4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bf00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bf00, 2) | inferred |
| 340 | 0x588fd4 | if ((unique, 0x2400, 1)) goto (ram, 0x589074, 1) |  | (ram, 0x589074, 1), (unique, 0x2400, 1) | inferred |
| 341 | 0x588fd4 | (unique, 0x100005f2, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100005f2, 4) | (unique, 0x55700, 4) | inferred |
| 342 | 0x588fd8 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x7, 4) | exact |
| 343 | 0x588fec | (unique, 0x55700, 4) = int_srem((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 344 | 0x588ff0 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 345 | 0x588ff0 | (unique, 0xb300, 2) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 346 | 0x588ff4 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 347 | 0x588ff4 | (unique, 0x1000031a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000031a, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 348 | 0x588ff4 | (unique, 0x10000512, 8) = ptradd((unique, 0x1000031a, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x10000512, 8) | (unique, 0x1000031a, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 349 | 0x588ff4 | (register, 0x4060, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x10000512, 8), (const, 0x2, 8) | inferred |
| 350 | 0x588ffc | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bf00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bf00, 2) | inferred |
| 351 | 0x588ffc | if ((unique, 0x2400, 1)) goto (ram, 0x589064, 1) |  | (ram, 0x589064, 1), (unique, 0x2400, 1) | inferred |
| 352 | 0x588ffc | (unique, 0x100005e6, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100005e6, 4) | (unique, 0x55700, 4) | inferred |
| 353 | 0x589004 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x8, 4) | exact |
| 354 | 0x589020 | (unique, 0x55700, 4) = int_srem((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 355 | 0x589024 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 356 | 0x589024 | (unique, 0xb300, 2) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 357 | 0x589028 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 358 | 0x589028 | (unique, 0x1000032a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000032a, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 359 | 0x589028 | (unique, 0x10000522, 8) = ptradd((unique, 0x1000032a, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000032a, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 360 | 0x589028 | (register, 0x4060, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x10000522, 8), (const, 0x2, 8) | inferred |
| 361 | 0x589030 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bf00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bf00, 2) | inferred |
| 362 | 0x589030 | if ((unique, 0x2400, 1)) goto (ram, 0x589074, 1) |  | (ram, 0x589074, 1), (unique, 0x2400, 1) | inferred |
| 363 | 0x589030 | (unique, 0x100005f6, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100005f6, 4) | (unique, 0x55700, 4) | inferred |
| 364 | 0x589034 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x9, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x9, 4) | exact |
| 365 | 0x589048 | (unique, 0x55700, 4) = int_srem((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 366 | 0x58904c | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 367 | 0x58904c | (unique, 0xb300, 2) = subpiece((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 368 | 0x589050 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 369 | 0x589050 | (unique, 0x1000033a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000033a, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 370 | 0x589050 | (unique, 0x10000532, 8) = ptradd((unique, 0x1000033a, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000033a, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 371 | 0x589050 | (register, 0x4060, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x10000532, 8), (const, 0x2, 8) | inferred |
| 372 | 0x589058 | (unique, 0x2200, 1) = int_sless((const, 0x0, 2), (unique, 0x4bf00, 2)) | (unique, 0x2200, 1) | (const, 0x0, 2), (unique, 0x4bf00, 2) | inferred |
| 373 | 0x589058 | if ((unique, 0x2200, 1)) goto (ram, 0x58909c, 1) |  | (ram, 0x58909c, 1), (unique, 0x2200, 1) | inferred |
| 374 | 0x589058 | (unique, 0x100005fa, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100005fa, 4) | (unique, 0x55700, 4) | inferred |
| 375 | 0x589078 | (unique, 0x74a00, 2) = (register, 0x4068, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4068, 2), (const, 0x1, 2) | exact |
| 376 | 0x589078 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)... | inferred |
| 377 | 0x589078 | (unique, 0x100005fe, 4) = phi((unique, 0x100005d6, 4), (unique, 0x100005da, 4), (unique, 0x100005de, 4), (unique, 0x100005e2, 4), (unique, 0x100005e6, 4), (unique, 0x100005ea, 4), (unique, 0x100005ee, 4), (unique, 0x100005f2, 4), (unique, 0x100005f6, 4), (unique, 0x100005fa, 4)) | (unique, 0x100005fe, 4) | (unique, 0x100005d6, 4), (unique, 0x100005da, 4), (unique, 0x100005... | inferred |
| 378 | 0x589078 | (register, 0x4068, 2) = phi((unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (unique, 0x4bf00, 2)) | (register, 0x4068, 2) | (unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (unique, 0x4bf00, 2), (... | inferred |
| 379 | 0x589078 | (register, 0x40b0, 4) = copy((unique, 0x100005fe, 4)) | (register, 0x40b0, 4) | (unique, 0x100005fe, 4) | inferred |
| 380 | 0x58907c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 381 | 0x589080 | (unique, 0x70200, 8) = int_sext((unique, 0x10000616, 4)) | (unique, 0x70200, 8) | (unique, 0x10000616, 4) | inferred |
| 382 | 0x589080 | (register, 0x4048, 8) = int_mult((unique, 0x70200, 8), (const, 0x66666667, 8)) | (register, 0x4048, 8) | (unique, 0x70200, 8), (const, 0x66666667, 8) | inferred |
| 383 | 0x589080 | (unique, 0x10000616, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000616, 4) | (unique, 0x22f00, 4) | inferred |
| 384 | 0x589084 | *((register, 0x4060, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2) | exact |
| 385 | 0x589084 | (ram, 0xcb63f0, 2) = indirect((ram, 0xcb63f0, 2), (const, 0x3fd, 4)) | (ram, 0xcb63f0, 2) | (ram, 0xcb63f0, 2), (const, 0x3fd, 4) | inferred |
| 386 | 0x589084 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x3fd, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x3fd, 4) | inferred |
| 387 | 0x589084 | (ram, 0xcb63f4, 2) = indirect((ram, 0xcb63f4, 2), (const, 0x3fd, 4)) | (ram, 0xcb63f4, 2) | (ram, 0xcb63f4, 2), (const, 0x3fd, 4) | inferred |
| 388 | 0x589084 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x3fd, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x3fd, 4) | inferred |
| 389 | 0x589084 | (ram, 0xcb63f8, 2) = indirect((ram, 0xcb63f8, 2), (const, 0x3fd, 4)) | (ram, 0xcb63f8, 2) | (ram, 0xcb63f8, 2), (const, 0x3fd, 4) | inferred |
| 390 | 0x589084 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x3fd, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x3fd, 4) | inferred |
| 391 | 0x589084 | (ram, 0xcb63fc, 2) = indirect((ram, 0xcb63fc, 2), (const, 0x3fd, 4)) | (ram, 0xcb63fc, 2) | (ram, 0xcb63fc, 2), (const, 0x3fd, 4) | inferred |
| 392 | 0x589084 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x3fd, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x3fd, 4) | inferred |
| 393 | 0x589084 | (ram, 0xcb6400, 2) = indirect((ram, 0xcb6400, 2), (const, 0x3fd, 4)) | (ram, 0xcb6400, 2) | (ram, 0xcb6400, 2), (const, 0x3fd, 4) | inferred |
| 394 | 0x589084 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x3fd, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x3fd, 4) | inferred |
| 395 | 0x589084 | (ram, 0xcb6404, 2) = indirect((ram, 0xcb6404, 2), (const, 0x3fd, 4)) | (ram, 0xcb6404, 2) | (ram, 0xcb6404, 2), (const, 0x3fd, 4) | inferred |
| 396 | 0x589084 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x3fd, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x3fd, 4) | inferred |
| 397 | 0x589084 | (ram, 0xcb6408, 2) = indirect((ram, 0xcb6408, 2), (const, 0x3fd, 4)) | (ram, 0xcb6408, 2) | (ram, 0xcb6408, 2), (const, 0x3fd, 4) | inferred |
| 398 | 0x589084 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x3fd, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x3fd, 4) | inferred |
| 399 | 0x589084 | (ram, 0xcb640c, 2) = indirect((ram, 0xcb640c, 2), (const, 0x3fd, 4)) | (ram, 0xcb640c, 2) | (ram, 0xcb640c, 2), (const, 0x3fd, 4) | inferred |
| 400 | 0x589084 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x3fd, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x3fd, 4) | inferred |
| 401 | 0x589084 | (ram, 0xcb6410, 2) = indirect((ram, 0xcb6410, 2), (const, 0x3fd, 4)) | (ram, 0xcb6410, 2) | (ram, 0xcb6410, 2), (const, 0x3fd, 4) | inferred |
| 402 | 0x589084 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x3fd, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x3fd, 4) | inferred |
| 403 | 0x589084 | (ram, 0xcb6414, 2) = indirect((ram, 0xcb6414, 2), (const, 0x3fd, 4)) | (ram, 0xcb6414, 2) | (ram, 0xcb6414, 2), (const, 0x3fd, 4) | inferred |
| 404 | 0x589084 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x3fd, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x3fd, 4) | inferred |
| 405 | 0x589090 | (unique, 0x1000018e, 2) = (unique, 0x10000192, 2) - (unique, 0x10000196, 2) | (unique, 0x1000018e, 2) | (unique, 0x10000192, 2), (unique, 0x10000196, 2) | exact |
| 406 | 0x589090 | (register, 0x4048, 4) = subpiece((unique, 0x10000576, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000576, 8), (const, 0x0, 4) | inferred |
| 407 | 0x589090 | (unique, 0x10000576, 8) = int_right((unique, 0x1000061a, 8), (const, 0x22, 4)) | (unique, 0x10000576, 8) | (unique, 0x1000061a, 8), (const, 0x22, 4) | inferred |
| 408 | 0x589090 | (unique, 0x1000061a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000061a, 8) | (register, 0x4048, 8) | inferred |
| 409 | 0x589094 | (unique, 0x74a00, 2) = (unique, 0x1000018a, 2) + (unique, 0x1000018c, 2) | (unique, 0x74a00, 2) | (unique, 0x1000018a, 2), (unique, 0x1000018c, 2) | exact |
| 410 | 0x589094 | (unique, 0x1000018c, 2) = int_mult((unique, 0x1000018e, 2), (const, 0xfff6, 2)) | (unique, 0x1000018c, 2) | (unique, 0x1000018e, 2), (const, 0xfff6, 2) | inferred |
| 411 | 0x589098 | (unique, 0x1000018a, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x1000018a, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 412 | 0x589098 | (unique, 0x10000192, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000192, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 413 | 0x589098 | (unique, 0x10000196, 2) = subpiece((unique, 0x1000057e, 8), (const, 0x0, 4)) | (unique, 0x10000196, 2) | (unique, 0x1000057e, 8), (const, 0x0, 4) | inferred |
| 414 | 0x589098 | (unique, 0x1000057e, 8) = int_sright((register, 0x4048, 8), (const, 0x3f, 4)) | (unique, 0x1000057e, 8) | (register, 0x4048, 8), (const, 0x3f, 4) | inferred |
| 415 | 0x58909c | (register, 0x40b0, 4) = phi((unique, 0x3b200, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x3b200, 4), (register, 0x40b0, 4) | inferred |
| 416 | 0x58909c | (ram, 0xcb63f0, 2) = phi((ram, 0xcb63f0, 2), (ram, 0xcb63f0, 2)) | (ram, 0xcb63f0, 2) | (ram, 0xcb63f0, 2), (ram, 0xcb63f0, 2) | inferred |
| 417 | 0x58909c | (ram, 0xcb63f2, 2) = phi((ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2) | inferred |
| 418 | 0x58909c | (ram, 0xcb63f4, 2) = phi((ram, 0xcb63f4, 2), (ram, 0xcb63f4, 2)) | (ram, 0xcb63f4, 2) | (ram, 0xcb63f4, 2), (ram, 0xcb63f4, 2) | inferred |
| 419 | 0x58909c | (ram, 0xcb63f6, 2) = phi((ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2) | inferred |
| 420 | 0x58909c | (ram, 0xcb63f8, 2) = phi((ram, 0xcb63f8, 2), (ram, 0xcb63f8, 2)) | (ram, 0xcb63f8, 2) | (ram, 0xcb63f8, 2), (ram, 0xcb63f8, 2) | inferred |
| 421 | 0x58909c | (ram, 0xcb63fa, 2) = phi((ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2) | inferred |
| 422 | 0x58909c | (ram, 0xcb63fc, 2) = phi((ram, 0xcb63fc, 2), (ram, 0xcb63fc, 2)) | (ram, 0xcb63fc, 2) | (ram, 0xcb63fc, 2), (ram, 0xcb63fc, 2) | inferred |
| 423 | 0x58909c | (ram, 0xcb63fe, 2) = phi((ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2) | inferred |
| 424 | 0x58909c | (ram, 0xcb6400, 2) = phi((ram, 0xcb6400, 2), (ram, 0xcb6400, 2)) | (ram, 0xcb6400, 2) | (ram, 0xcb6400, 2), (ram, 0xcb6400, 2) | inferred |
| 425 | 0x58909c | (ram, 0xcb6402, 2) = phi((ram, 0xcb6402, 2), (ram, 0xcb6402, 2)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (ram, 0xcb6402, 2) | inferred |
| 426 | 0x58909c | (ram, 0xcb6404, 2) = phi((ram, 0xcb6404, 2), (ram, 0xcb6404, 2)) | (ram, 0xcb6404, 2) | (ram, 0xcb6404, 2), (ram, 0xcb6404, 2) | inferred |
| 427 | 0x58909c | (ram, 0xcb6406, 2) = phi((ram, 0xcb6406, 2), (ram, 0xcb6406, 2)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (ram, 0xcb6406, 2) | inferred |
| 428 | 0x58909c | (ram, 0xcb6408, 2) = phi((ram, 0xcb6408, 2), (ram, 0xcb6408, 2)) | (ram, 0xcb6408, 2) | (ram, 0xcb6408, 2), (ram, 0xcb6408, 2) | inferred |
| 429 | 0x58909c | (ram, 0xcb640a, 2) = phi((ram, 0xcb640a, 2), (ram, 0xcb640a, 2)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (ram, 0xcb640a, 2) | inferred |
| 430 | 0x58909c | (ram, 0xcb640c, 2) = phi((ram, 0xcb640c, 2), (ram, 0xcb640c, 2)) | (ram, 0xcb640c, 2) | (ram, 0xcb640c, 2), (ram, 0xcb640c, 2) | inferred |
| 431 | 0x58909c | (ram, 0xcb640e, 2) = phi((ram, 0xcb640e, 2), (ram, 0xcb640e, 2)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (ram, 0xcb640e, 2) | inferred |
| 432 | 0x58909c | (ram, 0xcb6410, 2) = phi((ram, 0xcb6410, 2), (ram, 0xcb6410, 2)) | (ram, 0xcb6410, 2) | (ram, 0xcb6410, 2), (ram, 0xcb6410, 2) | inferred |
| 433 | 0x58909c | (ram, 0xcb6412, 2) = phi((ram, 0xcb6412, 2), (ram, 0xcb6412, 2)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (ram, 0xcb6412, 2) | inferred |
| 434 | 0x58909c | (ram, 0xcb6414, 2) = phi((ram, 0xcb6414, 2), (ram, 0xcb6414, 2)) | (ram, 0xcb6414, 2) | (ram, 0xcb6414, 2), (ram, 0xcb6414, 2) | inferred |
| 435 | 0x58909c | (ram, 0xcb6416, 2) = phi((ram, 0xcb6416, 2), (ram, 0xcb6416, 2)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (ram, 0xcb6416, 2) | inferred |
| 436 | 0x58909c | (ram, 0xcb6420, 2) = phi((ram, 0xcb6420, 2), (unique, 0x74a00, 2)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (unique, 0x74a00, 2) | inferred |
| 437 | 0x5890a8 | (register, 0x4008, 2) = (unique, 0x1000028e, 2) + (const, 0x7, 2) | (register, 0x4008, 2) | (unique, 0x1000028e, 2), (const, 0x7, 2) | exact |
| 438 | 0x5890b8 | (ram, 0x31b9e0, 8)((unique, 0x1000029a, 8), (register, 0x4008, 2), (const, 0x1, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x1000029a, 8), (register, 0x4008, 2),... | inferred |
| 439 | 0x5890b8 | (unique, 0x1000028e, 2) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x1000028e, 2) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 440 | 0x5890b8 | (ram, 0xcb63f0, 2) = indirect((ram, 0xcb63f0, 2), (const, 0x41d, 4)) | (ram, 0xcb63f0, 2) | (ram, 0xcb63f0, 2), (const, 0x41d, 4) | inferred |
| 441 | 0x5890b8 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x41d, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x41d, 4) | inferred |
| 442 | 0x5890b8 | (ram, 0xcb63f4, 2) = indirect((ram, 0xcb63f4, 2), (const, 0x41d, 4)) | (ram, 0xcb63f4, 2) | (ram, 0xcb63f4, 2), (const, 0x41d, 4) | inferred |
| 443 | 0x5890b8 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x41d, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x41d, 4) | inferred |
| 444 | 0x5890b8 | (ram, 0xcb63f8, 2) = indirect((ram, 0xcb63f8, 2), (const, 0x41d, 4)) | (ram, 0xcb63f8, 2) | (ram, 0xcb63f8, 2), (const, 0x41d, 4) | inferred |
| 445 | 0x5890b8 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x41d, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x41d, 4) | inferred |
| 446 | 0x5890b8 | (ram, 0xcb63fc, 2) = indirect((ram, 0xcb63fc, 2), (const, 0x41d, 4)) | (ram, 0xcb63fc, 2) | (ram, 0xcb63fc, 2), (const, 0x41d, 4) | inferred |
| 447 | 0x5890b8 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x41d, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x41d, 4) | inferred |
| 448 | 0x5890b8 | (ram, 0xcb6400, 2) = indirect((ram, 0xcb6400, 2), (const, 0x41d, 4)) | (ram, 0xcb6400, 2) | (ram, 0xcb6400, 2), (const, 0x41d, 4) | inferred |
| 449 | 0x5890b8 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x41d, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x41d, 4) | inferred |
| 450 | 0x5890b8 | (ram, 0xcb6404, 2) = indirect((ram, 0xcb6404, 2), (const, 0x41d, 4)) | (ram, 0xcb6404, 2) | (ram, 0xcb6404, 2), (const, 0x41d, 4) | inferred |
| 451 | 0x5890b8 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x41d, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x41d, 4) | inferred |
| 452 | 0x5890b8 | (ram, 0xcb6408, 2) = indirect((ram, 0xcb6408, 2), (const, 0x41d, 4)) | (ram, 0xcb6408, 2) | (ram, 0xcb6408, 2), (const, 0x41d, 4) | inferred |
| 453 | 0x5890b8 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x41d, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x41d, 4) | inferred |
| 454 | 0x5890b8 | (ram, 0xcb640c, 2) = indirect((ram, 0xcb640c, 2), (const, 0x41d, 4)) | (ram, 0xcb640c, 2) | (ram, 0xcb640c, 2), (const, 0x41d, 4) | inferred |
| 455 | 0x5890b8 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x41d, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x41d, 4) | inferred |
| 456 | 0x5890b8 | (ram, 0xcb6410, 2) = indirect((ram, 0xcb6410, 2), (const, 0x41d, 4)) | (ram, 0xcb6410, 2) | (ram, 0xcb6410, 2), (const, 0x41d, 4) | inferred |
| 457 | 0x5890b8 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x41d, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x41d, 4) | inferred |
| 458 | 0x5890b8 | (ram, 0xcb6414, 2) = indirect((ram, 0xcb6414, 2), (const, 0x41d, 4)) | (ram, 0xcb6414, 2) | (ram, 0xcb6414, 2), (const, 0x41d, 4) | inferred |
| 459 | 0x5890b8 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x41d, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x41d, 4) | inferred |
| 460 | 0x5890b8 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x41d, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x41d, 4) | inferred |
| 461 | 0x5890b8 | (unique, 0x1000029a, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000029a, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 462 | 0x5890cc | (ram, 0x31a280, 8)((unique, 0x10000292, 8), (register, 0x4000, 2), (register, 0x4008, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000292, 8), (register, 0x4000, 2),... | inferred |
| 463 | 0x5890cc | (ram, 0xcb63f0, 2) = indirect((ram, 0xcb63f0, 2), (const, 0x424, 4)) | (ram, 0xcb63f0, 2) | (ram, 0xcb63f0, 2), (const, 0x424, 4) | inferred |
| 464 | 0x5890cc | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x424, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x424, 4) | inferred |
| 465 | 0x5890cc | (ram, 0xcb63f4, 2) = indirect((ram, 0xcb63f4, 2), (const, 0x424, 4)) | (ram, 0xcb63f4, 2) | (ram, 0xcb63f4, 2), (const, 0x424, 4) | inferred |
| 466 | 0x5890cc | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x424, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x424, 4) | inferred |
| 467 | 0x5890cc | (ram, 0xcb63f8, 2) = indirect((ram, 0xcb63f8, 2), (const, 0x424, 4)) | (ram, 0xcb63f8, 2) | (ram, 0xcb63f8, 2), (const, 0x424, 4) | inferred |
| 468 | 0x5890cc | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x424, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x424, 4) | inferred |
| 469 | 0x5890cc | (ram, 0xcb63fc, 2) = indirect((ram, 0xcb63fc, 2), (const, 0x424, 4)) | (ram, 0xcb63fc, 2) | (ram, 0xcb63fc, 2), (const, 0x424, 4) | inferred |
| 470 | 0x5890cc | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x424, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x424, 4) | inferred |
| 471 | 0x5890cc | (ram, 0xcb6400, 2) = indirect((ram, 0xcb6400, 2), (const, 0x424, 4)) | (ram, 0xcb6400, 2) | (ram, 0xcb6400, 2), (const, 0x424, 4) | inferred |
| 472 | 0x5890cc | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x424, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x424, 4) | inferred |
| 473 | 0x5890cc | (ram, 0xcb6404, 2) = indirect((ram, 0xcb6404, 2), (const, 0x424, 4)) | (ram, 0xcb6404, 2) | (ram, 0xcb6404, 2), (const, 0x424, 4) | inferred |
| 474 | 0x5890cc | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x424, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x424, 4) | inferred |
| 475 | 0x5890cc | (ram, 0xcb6408, 2) = indirect((ram, 0xcb6408, 2), (const, 0x424, 4)) | (ram, 0xcb6408, 2) | (ram, 0xcb6408, 2), (const, 0x424, 4) | inferred |
| 476 | 0x5890cc | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x424, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x424, 4) | inferred |
| 477 | 0x5890cc | (ram, 0xcb640c, 2) = indirect((ram, 0xcb640c, 2), (const, 0x424, 4)) | (ram, 0xcb640c, 2) | (ram, 0xcb640c, 2), (const, 0x424, 4) | inferred |
| 478 | 0x5890cc | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x424, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x424, 4) | inferred |
| 479 | 0x5890cc | (ram, 0xcb6410, 2) = indirect((ram, 0xcb6410, 2), (const, 0x424, 4)) | (ram, 0xcb6410, 2) | (ram, 0xcb6410, 2), (const, 0x424, 4) | inferred |
| 480 | 0x5890cc | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x424, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x424, 4) | inferred |
| 481 | 0x5890cc | (ram, 0xcb6414, 2) = indirect((ram, 0xcb6414, 2), (const, 0x424, 4)) | (ram, 0xcb6414, 2) | (ram, 0xcb6414, 2), (const, 0x424, 4) | inferred |
| 482 | 0x5890cc | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x424, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x424, 4) | inferred |
| 483 | 0x5890cc | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x424, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x424, 4) | inferred |
| 484 | 0x5890cc | (unique, 0x10000292, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000292, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 485 | 0x5890d0 | (unique, 0x100002a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100002a2, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 486 | 0x5890d0 | (unique, 0x22800, 8) = ptradd((unique, 0x100002a2, 8), (unique, 0x10000586, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x100002a2, 8), (unique, 0x10000586, 8), (const, 0x4, 8) | inferred |
| 487 | 0x5890d0 | (unique, 0x10000586, 8) = int_sext((unique, 0x1000028e, 2)) | (unique, 0x10000586, 8) | (unique, 0x1000028e, 2) | inferred |
| 488 | 0x5890d0 | (unique, 0x1000058e, 8) = int_sext((unique, 0x1000028e, 2)) | (unique, 0x1000058e, 8) | (unique, 0x1000028e, 2) | inferred |
| 489 | 0x5890d4 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 490 | 0x5890d4 | (ram, 0xcb63f0, 2) = indirect((ram, 0xcb63f0, 2), (const, 0x432, 4)) | (ram, 0xcb63f0, 2) | (ram, 0xcb63f0, 2), (const, 0x432, 4) | inferred |
| 491 | 0x5890d4 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x432, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x432, 4) | inferred |
| 492 | 0x5890d4 | (ram, 0xcb63f4, 2) = indirect((ram, 0xcb63f4, 2), (const, 0x432, 4)) | (ram, 0xcb63f4, 2) | (ram, 0xcb63f4, 2), (const, 0x432, 4) | inferred |
| 493 | 0x5890d4 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x432, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x432, 4) | inferred |
| 494 | 0x5890d4 | (ram, 0xcb63f8, 2) = indirect((ram, 0xcb63f8, 2), (const, 0x432, 4)) | (ram, 0xcb63f8, 2) | (ram, 0xcb63f8, 2), (const, 0x432, 4) | inferred |
| 495 | 0x5890d4 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x432, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x432, 4) | inferred |
| 496 | 0x5890d4 | (ram, 0xcb63fc, 2) = indirect((ram, 0xcb63fc, 2), (const, 0x432, 4)) | (ram, 0xcb63fc, 2) | (ram, 0xcb63fc, 2), (const, 0x432, 4) | inferred |
| 497 | 0x5890d4 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x432, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x432, 4) | inferred |
| 498 | 0x5890d4 | (ram, 0xcb6400, 2) = indirect((ram, 0xcb6400, 2), (const, 0x432, 4)) | (ram, 0xcb6400, 2) | (ram, 0xcb6400, 2), (const, 0x432, 4) | inferred |
| 499 | 0x5890d4 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x432, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x432, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x588c94\n0x588cc4"]
    BB1["Block 1\n0x588cd0\n0x588ce0"]
    BB2["Block 2\n0x588cf0\n0x588d00"]
    BB3["Block 3\n0x588d10\n0x588d20"]
    BB4["Block 4\n0x588d30\n0x588d40"]
    BB5["Block 5\n0x588d50\n0x588d60"]
    BB6["Block 6\n0x588d70\n0x588d80"]
    BB7["Block 7\n0x588d90\n0x588da0"]
    BB8["Block 8\n0x588db0\n0x588dc0"]
    BB9["Block 9\n0x588dd0\n0x588de0"]
    BB10["Block 10\n0x588e0c\n0x588e1c"]
    BB11["Block 11\n0x588e1c\n0x588e1c"]
    BB12["Block 12\n0x588e1c\n0x588e28"]
    BB13["Block 13\n0x588e28\n0x588e28"]
    BB14["Block 14\n0x588e28\n0x588e34"]
    BB15["Block 15\n0x588e34\n0x588e34"]
    BB16["Block 16\n0x588e34\n0x588e40"]
    BB17["Block 17\n0x588e40\n0x588e40"]
    BB18["Block 18\n0x588e40\n0x588e4c"]
    BB19["Block 19\n0x588e4c\n0x588e4c"]
    BB20["Block 20\n0x588e4c\n0x588e58"]
    BB21["Block 21\n0x588e58\n0x588e58"]
    BB22["Block 22\n0x588e58\n0x588e64"]
    BB23["Block 23\n0x588e64\n0x588e64"]
    BB24["Block 24\n0x588e64\n0x588e6c"]
    BB25["Block 25\n0x588e6c\n0x588e6c"]
    BB26["Block 26\n0x588e6c\n0x588e78"]
    BB27["Block 27\n0x588e78\n0x588e78"]
    BB28["Block 28\n0x588e78\n0x588e84"]
    BB29["Block 29\n0x588df4\n0x589070"]
    BB30["Block 30\n0x588e88\n0x588ec0"]
    BB31["Block 31\n0x588ec4\n0x588ee8"]
    BB32["Block 32\n0x588eec\n0x588f1c"]
    BB33["Block 33\n0x588f20\n0x588f44"]
    BB34["Block 34\n0x588f48\n0x588f78"]
    BB35["Block 35\n0x588f7c\n0x588fa0"]
    BB36["Block 36\n0x588fa4\n0x588fd4"]
    BB37["Block 37\n0x588fd8\n0x588ffc"]
    BB38["Block 38\n0x589000\n0x589030"]
    BB39["Block 39\n0x589034\n0x589058"]
    BB40["Block 40\n0x589078\n0x589098"]
    BB41["Block 41\n0x588df4\n0x5890dc"]
    BB42["Block 42\n0x588de4\n0x588de8"]
    BB43["Block 43\n0x588dc4\n0x588dcc"]
    BB44["Block 44\n0x588da4\n0x588dac"]
    BB45["Block 45\n0x588d84\n0x588d8c"]
    BB46["Block 46\n0x588d64\n0x588d6c"]
    BB47["Block 47\n0x588d44\n0x588d4c"]
    BB48["Block 48\n0x588d24\n0x588d2c"]
    BB49["Block 49\n0x588d04\n0x588d0c"]
    BB50["Block 50\n0x588ce4\n0x588cec"]
    BB51["Block 51\n0x588cc8\n0x588ccc"]
    BB52["Block 52\n0x588dec\n0x588e08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB51
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB50
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB49
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB48
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB47
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB46
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB45
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB44
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB43
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB42
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB41
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB42 -->|"fallthrough"| BB52
    BB43 -->|"fallthrough"| BB52
    BB44 -->|"fallthrough"| BB52
    BB45 -->|"fallthrough"| BB52
    BB46 -->|"fallthrough"| BB52
    BB47 -->|"fallthrough"| BB52
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"fallthrough"| BB52
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588c94 | 0x588cc4 | 0 | 2 |
| 1 | 0x588cd0 | 0x588ce0 | 1 | 2 |
| 2 | 0x588cf0 | 0x588d00 | 1 | 2 |
| 3 | 0x588d10 | 0x588d20 | 1 | 2 |
| 4 | 0x588d30 | 0x588d40 | 1 | 2 |
| 5 | 0x588d50 | 0x588d60 | 1 | 2 |
| 6 | 0x588d70 | 0x588d80 | 1 | 2 |
| 7 | 0x588d90 | 0x588da0 | 1 | 2 |
| 8 | 0x588db0 | 0x588dc0 | 1 | 2 |
| 9 | 0x588dd0 | 0x588de0 | 1 | 2 |
| 10 | 0x588e0c | 0x588e1c | 1 | 2 |
| 11 | 0x588e1c | 0x588e1c | 1 | 1 |
| 12 | 0x588e1c | 0x588e28 | 2 | 2 |
| 13 | 0x588e28 | 0x588e28 | 1 | 1 |
| 14 | 0x588e28 | 0x588e34 | 2 | 2 |
| 15 | 0x588e34 | 0x588e34 | 1 | 1 |
| 16 | 0x588e34 | 0x588e40 | 2 | 2 |
| 17 | 0x588e40 | 0x588e40 | 1 | 1 |
| 18 | 0x588e40 | 0x588e4c | 2 | 2 |
| 19 | 0x588e4c | 0x588e4c | 1 | 1 |
| 20 | 0x588e4c | 0x588e58 | 2 | 2 |
| 21 | 0x588e58 | 0x588e58 | 1 | 1 |
| 22 | 0x588e58 | 0x588e64 | 2 | 2 |
| 23 | 0x588e64 | 0x588e64 | 1 | 1 |
| 24 | 0x588e64 | 0x588e6c | 2 | 2 |
| 25 | 0x588e6c | 0x588e6c | 1 | 1 |
| 26 | 0x588e6c | 0x588e78 | 2 | 2 |
| 27 | 0x588e78 | 0x588e78 | 1 | 1 |
| 28 | 0x588e78 | 0x588e84 | 2 | 2 |
| 29 | 0x588df4 | 0x589070 | 1 | 0 |
| 30 | 0x588e88 | 0x588ec0 | 1 | 2 |
| 31 | 0x588ec4 | 0x588ee8 | 1 | 2 |
| 32 | 0x588eec | 0x588f1c | 1 | 2 |
| 33 | 0x588f20 | 0x588f44 | 1 | 2 |
| 34 | 0x588f48 | 0x588f78 | 1 | 2 |
| 35 | 0x588f7c | 0x588fa0 | 1 | 2 |
| 36 | 0x588fa4 | 0x588fd4 | 1 | 2 |
| 37 | 0x588fd8 | 0x588ffc | 1 | 2 |
| 38 | 0x589000 | 0x589030 | 1 | 2 |
| 39 | 0x589034 | 0x589058 | 1 | 2 |
| 40 | 0x589078 | 0x589098 | 10 | 1 |
| 41 | 0x588df4 | 0x5890dc | 2 | 0 |
| 42 | 0x588de4 | 0x588de8 | 1 | 1 |
| 43 | 0x588dc4 | 0x588dcc | 1 | 1 |
| 44 | 0x588da4 | 0x588dac | 1 | 1 |
| 45 | 0x588d84 | 0x588d8c | 1 | 1 |
| 46 | 0x588d64 | 0x588d6c | 1 | 1 |
| 47 | 0x588d44 | 0x588d4c | 1 | 1 |
| 48 | 0x588d24 | 0x588d2c | 1 | 1 |
| 49 | 0x588d04 | 0x588d0c | 1 | 1 |
| 50 | 0x588ce4 | 0x588cec | 1 | 1 |
| 51 | 0x588cc8 | 0x588ccc | 1 | 1 |
| 52 | 0x588dec | 0x588e08 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x588c94\n0x588cc7"]
    BB1["Block 1\n0x588cc8\n0x588ccf"]
    BB2["Block 2\n0x588cd0\n0x588ce3"]
    BB3["Block 3\n0x588ce4\n0x588cef"]
    BB4["Block 4\n0x588cf0\n0x588d03"]
    BB5["Block 5\n0x588d04\n0x588d0f"]
    BB6["Block 6\n0x588d10\n0x588d23"]
    BB7["Block 7\n0x588d24\n0x588d2f"]
    BB8["Block 8\n0x588d30\n0x588d43"]
    BB9["Block 9\n0x588d44\n0x588d4f"]
    BB10["Block 10\n0x588d50\n0x588d63"]
    BB11["Block 11\n0x588d64\n0x588d6f"]
    BB12["Block 12\n0x588d70\n0x588d83"]
    BB13["Block 13\n0x588d84\n0x588d8f"]
    BB14["Block 14\n0x588d90\n0x588da3"]
    BB15["Block 15\n0x588da4\n0x588daf"]
    BB16["Block 16\n0x588db0\n0x588dc3"]
    BB17["Block 17\n0x588dc4\n0x588dcf"]
    BB18["Block 18\n0x588dd0\n0x588de3"]
    BB19["Block 19\n0x588de4\n0x588deb"]
    BB20["Block 20\n0x588dec\n0x588df3"]
    BB21["Block 21\n0x588df4\n0x588e0b"]
    BB22["Block 22\n0x588e0c\n0x588e87"]
    BB23["Block 23\n0x588e88\n0x588ec3"]
    BB24["Block 24\n0x588ec4\n0x588eeb"]
    BB25["Block 25\n0x588eec\n0x588f1f"]
    BB26["Block 26\n0x588f20\n0x588f47"]
    BB27["Block 27\n0x588f48\n0x588f7b"]
    BB28["Block 28\n0x588f7c\n0x588fa3"]
    BB29["Block 29\n0x588fa4\n0x588fd7"]
    BB30["Block 30\n0x588fd8\n0x588fff"]
    BB31["Block 31\n0x589000\n0x589033"]
    BB32["Block 32\n0x589034\n0x58905b"]
    BB33["Block 33\n0x58905c\n0x589063"]
    BB34["Block 34\n0x589064\n0x58906b"]
    BB35["Block 35\n0x58906c\n0x589073"]
    BB36["Block 36\n0x589074\n0x589077"]
    BB37["Block 37\n0x589078\n0x58909b"]
    BB38["Block 38\n0x58909c\n0x5890df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB20
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB20
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB20
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB20
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"UNCONDITIONAL JUMP"| BB21
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x588c94 | 0x588cc7 | 13 |
| 1 | 0x588cc8 | 0x588ccf | 2 |
| 2 | 0x588cd0 | 0x588ce3 | 5 |
| 3 | 0x588ce4 | 0x588cef | 3 |
| 4 | 0x588cf0 | 0x588d03 | 5 |
| 5 | 0x588d04 | 0x588d0f | 3 |
| 6 | 0x588d10 | 0x588d23 | 5 |
| 7 | 0x588d24 | 0x588d2f | 3 |
| 8 | 0x588d30 | 0x588d43 | 5 |
| 9 | 0x588d44 | 0x588d4f | 3 |
| 10 | 0x588d50 | 0x588d63 | 5 |
| 11 | 0x588d64 | 0x588d6f | 3 |
| 12 | 0x588d70 | 0x588d83 | 5 |
| 13 | 0x588d84 | 0x588d8f | 3 |
| 14 | 0x588d90 | 0x588da3 | 5 |
| 15 | 0x588da4 | 0x588daf | 3 |
| 16 | 0x588db0 | 0x588dc3 | 5 |
| 17 | 0x588dc4 | 0x588dcf | 3 |
| 18 | 0x588dd0 | 0x588de3 | 5 |
| 19 | 0x588de4 | 0x588deb | 2 |
| 20 | 0x588dec | 0x588df3 | 2 |
| 21 | 0x588df4 | 0x588e0b | 6 |
| 22 | 0x588e0c | 0x588e87 | 31 |
| 23 | 0x588e88 | 0x588ec3 | 15 |
| 24 | 0x588ec4 | 0x588eeb | 10 |
| 25 | 0x588eec | 0x588f1f | 13 |
| 26 | 0x588f20 | 0x588f47 | 10 |
| 27 | 0x588f48 | 0x588f7b | 13 |
| 28 | 0x588f7c | 0x588fa3 | 10 |
| 29 | 0x588fa4 | 0x588fd7 | 13 |
| 30 | 0x588fd8 | 0x588fff | 10 |
| 31 | 0x589000 | 0x589033 | 13 |
| 32 | 0x589034 | 0x58905b | 10 |
| 33 | 0x58905c | 0x589063 | 2 |
| 34 | 0x589064 | 0x58906b | 2 |
| 35 | 0x58906c | 0x589073 | 2 |
| 36 | 0x589074 | 0x589077 | 1 |
| 37 | 0x589078 | 0x58909b | 9 |
| 38 | 0x58909c | 0x5890df | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 30 | 40 |
| 28 | 41 |
| 9 | 42 |
| 8 | 43 |
| 7 | 44 |
| 6 | 45 |
| 5 | 46 |
| 4 | 47 |
| 3 | 48 |
| 2 | 49 |
| 1 | 50 |
| 0 | 51 |
| 0 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BankId | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4060, 8) |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000552, 8) |

## Call Graph

```mermaid
flowchart LR
    RequestBankSlot["RequestBankSlot"]
    JustGotInVehicleAsDriver_caller["JustGotInVehicleAsDriver"]
    JustGotInVehicleAsDriver_caller --> RequestBankSlot
    ProcessDummyVehicleEngine_caller["ProcessDummyVehicleEngine"]
    ProcessDummyVehicleEngine_caller --> RequestBankSlot
    ProcessDummyTrainEngine_caller["ProcessDummyTrainEngine"]
    ProcessDummyTrainEngine_caller --> RequestBankSlot
    ProcessDummyRCPlane_caller["ProcessDummyRCPlane"]
    ProcessDummyRCPlane_caller --> RequestBankSlot
    ProcessBoatEngine_caller["ProcessBoatEngine"]
    ProcessBoatEngine_caller --> RequestBankSlot
    ProcessDummyBicycle_caller["ProcessDummyBicycle"]
    ProcessDummyBicycle_caller --> RequestBankSlot
    Initialise_caller["Initialise"]
    Initialise_caller --> RequestBankSlot
    ProcessDummyHovercraft_caller["ProcessDummyHovercraft"]
    ProcessDummyHovercraft_caller --> RequestBankSlot
    ProcessDummyGolfCart_caller["ProcessDummyGolfCart"]
    ProcessDummyGolfCart_caller --> RequestBankSlot
    ProcessDummyRCHeli_caller["ProcessDummyRCHeli"]
    ProcessDummyRCHeli_caller --> RequestBankSlot
    ProcessDummyRCCar_caller["ProcessDummyRCCar"]
    ProcessDummyRCCar_caller --> RequestBankSlot
    ProcessAIProp_caller["ProcessAIProp"]
    ProcessAIProp_caller --> RequestBankSlot
    DemandBankSlot_caller["DemandBankSlot"]
    DemandBankSlot_caller --> RequestBankSlot
    ProcessTrainTrackSound_caller["ProcessTrainTrackSound"]
    ProcessTrainTrackSound_caller --> RequestBankSlot
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    RequestBankSlot -->|"call"| CancelSoundsInBankSlot_callee
    LoadSoundBank_callee["LoadSoundBank"]
    RequestBankSlot -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JustGotInVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58a19c` |
| `ProcessDummyVehicleEngine` | `CAEVehicleAudioEntity` | `0x58e800` |
| `ProcessDummyTrainEngine` | `CAEVehicleAudioEntity` | `0x58bfcc` |
| `ProcessDummyRCPlane` | `CAEVehicleAudioEntity` | `0x59639c` |
| `ProcessBoatEngine` | `CAEVehicleAudioEntity` | `0x58b914` |
| `ProcessDummyBicycle` | `CAEVehicleAudioEntity` | `0x58eff8` |
| `Initialise` | `CAEVehicleAudioEntity` | `0x58928c` |
| `ProcessDummyHovercraft` | `CAEVehicleAudioEntity` | `0x5966f8` |
| `ProcessDummyGolfCart` | `CAEVehicleAudioEntity` | `0x596a38` |
| `ProcessDummyRCHeli` | `CAEVehicleAudioEntity` | `0x595e28` |
| `ProcessDummyRCCar` | `CAEVehicleAudioEntity` | `0x596188` |
| `ProcessAIProp` | `CAEVehicleAudioEntity` | `0x592a9c` |
| `DemandBankSlot` | `CAEVehicleAudioEntity` | `0x589154` |
| `ProcessTrainTrackSound` | `CAEVehicleAudioEntity` | `0x58be10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x5890b8` | No | Yes | CancelSoundsInBankSlot |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x5890cc` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877050` | — | — | INDIRECTION | No | Yes |
| `0x8c9d88` | — | — | DATA | No | Yes |
| `0x589164` | CAEVehicleAudioEntity::DemandBankSlot | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5961c0` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5962f4` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59673c` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59687c` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b944` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ba00` | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58be3c` | CAEVehicleAudioEntity::ProcessTrainTrackSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58beec` | CAEVehicleAudioEntity::ProcessTrainTrackSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c014` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c0c0` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e828` | CAEVehicleAudioEntity::ProcessDummyVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e8a4` | CAEVehicleAudioEntity::ProcessDummyVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f030` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f144` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592af0` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592c50` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595e60` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595f94` | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5963d8` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59650c` | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596a6c` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596bac` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589250` | CAEVehicleAudioEntity::DemandBankSlot | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589560` | CAEVehicleAudioEntity::Initialise | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a33c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a9dc` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a3ec` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aa60` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a70c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a960` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a558` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aa38` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEVehicleAudioEntity::RequestBankSlot | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
