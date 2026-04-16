# Function: `GetVehicleAudioSettings`

> **Qualified Name:** `CAEVehicleAudioEntity::GetVehicleAudioSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5895a4` |
| **Signature** | `tVehicleAudioSettings GetVehicleAudioSettings(tVehicleAudioSettings * __return_storage_ptr__, CAEVehicleAudioEntity * this, Int16 ModelId)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5895a4` .. `0x5895db` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4515
DWARF DIE: 9135f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: tVehicleAudioSettings GetVehicleAudioSettings(CAEVehicleAudioEntity * this, Int16 ModelId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5895a4
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: tVehicleAudioSettings GetVehicleAudioSettings(tVehicleAudioSettings * __return_storage_ptr__, CAEVehicleAudioEntity * this, Int16 ModelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AEVehicleAudioEntity.cpp:4515
   DWARF DIE: 9135f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: tVehicleAudioSettings GetVehicleAudioSettings(CAEVehicleAudioEntity *
   this, Int16 ModelId) */

void __thiscall
CAEVehicleAudioEntity::GetVehicleAudioSettings
          (tVehicleAudioSettings *__return_storage_ptr__,CAEVehicleAudioEntity *this,Int16 ModelId)

{
  float fVar1;
  float fVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  lVar3 = (long)ModelId;
  fVar1 = (gAudioFreeSpacePathLoss + lVar3 * 9 + 0x295)[0];
  fVar2 = (gAudioFreeSpacePathLoss + lVar3 * 9 + 0x295)[1];
  uVar4 = *(undefined8 *)(gAudioFreeSpacePathLoss + lVar3 * 9 + 0x293);
  uVar6 = *(undefined8 *)(gAudioFreeSpacePathLoss + lVar3 * 9 + 0x299);
  uVar5 = *(undefined8 *)(gAudioFreeSpacePathLoss + lVar3 * 9 + 0x297);
  __return_storage_ptr__->EngineVolumeOffset = gAudioFreeSpacePathLoss[lVar3 * 9 + 0x29b];
  __return_storage_ptr__->BassFactor = fVar1;
  __return_storage_ptr__->EnginePitch = fVar2;
  __return_storage_ptr__->VehicleAudioType = (char)uVar4;
  __return_storage_ptr__->field_0x1 = (char)((ulong)uVar4 >> 8);
  __return_storage_ptr__->PlayerBank = (short)((ulong)uVar4 >> 0x10);
  __return_storage_ptr__->DummyBank = (short)((ulong)uVar4 >> 0x20);
  __return_storage_ptr__->BassSetting = (char)((ulong)uVar4 >> 0x30);
  __return_storage_ptr__->field_0x7 = (char)((ulong)uVar4 >> 0x38);
  __return_storage_ptr__->DoorType = (char)uVar6;
  __return_storage_ptr__->EngineUpgrade = (char)((ulong)uVar6 >> 8);
  __return_storage_ptr__->RadioStation = (char)((ulong)uVar6 >> 0x10);
  __return_storage_ptr__->RadioType = (char)((ulong)uVar6 >> 0x18);
  __return_storage_ptr__->VehicleAudioTypeForName = (char)((ulong)uVar6 >> 0x20);
  *(int3 *)&__return_storage_ptr__->field_0x1d = (int3)((ulong)uVar6 >> 0x28);
  __return_storage_ptr__->HornType = (char)uVar5;
  *(int3 *)&__return_storage_ptr__->field_0x11 = (int3)((ulong)uVar5 >> 8);
  __return_storage_ptr__->HornPitch = (float)(int)((ulong)uVar5 >> 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5895a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5895c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5895c4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5895c4` | **INT_MULT** | `(unique, 0x100000b8, 8)` | `(register, 0x4048, 8), (const, 0x9, 8)` | Integer multiplication |
| 4 | `0x5895c4` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x29b, 8)` | Integer addition |
| 5 | `0x5895c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000060, 8), (unique, 0x100000c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5895c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 7 | `0x5895c8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5895c8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5895c8` | **INT_MULT** | `(unique, 0x100000d0, 8)` | `(register, 0x4048, 8), (const, 0x9, 8)` | Integer multiplication |
| 10 | `0x5895c8` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x293, 8)` | Integer addition |
| 11 | `0x5895c8` | **PTRADD** | `(unique, 0x1a6f00, 8)` | `(unique, 0x10000020, 8), (unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5895c8` | **INT_MULT** | `(unique, 0x100000e8, 8)` | `(register, 0x4048, 8), (const, 0x9, 8)` | Integer multiplication |
| 13 | `0x5895c8` | **INT_ADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x295, 8)` | Integer addition |
| 14 | `0x5895c8` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000030, 8), (unique, 0x100000f0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5895c8` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5895c8` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5895c8` | **LOAD** | `(unique, 0x10000140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 18 | `0x5895c8` | **LOAD** | `(unique, 0x10000144, 4)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 19 | `0x5895c8` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x1a6f00, 8)` | Type cast without changing bit representation |
| 20 | `0x5895cc` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 21 | `0x5895cc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 22 | `0x5895cc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5895cc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5895cc` | **INT_MULT** | `(unique, 0x10000100, 8)` | `(register, 0x4048, 8), (const, 0x9, 8)` | Integer multiplication |
| 25 | `0x5895cc` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x297, 8)` | Integer addition |
| 26 | `0x5895cc` | **PTRADD** | `(unique, 0x1a6f00, 8)` | `(unique, 0x10000040, 8), (unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5895cc` | **INT_MULT** | `(unique, 0x10000118, 8)` | `(register, 0x4048, 8), (const, 0x9, 8)` | Integer multiplication |
| 28 | `0x5895cc` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x299, 8)` | Integer addition |
| 29 | `0x5895cc` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000120, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5895cc` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 31 | `0x5895cc` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x1a6f00, 8)` | Type cast without changing bit representation |
| 32 | `0x5895d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 33 | `0x5895d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000140, 4)` | Store value to memory address |
| 35 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (register, 0x5000, 1)` | Store value to memory address |
| 36 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5028, 1)` | Store value to memory address |
| 37 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x5020, 1)` | Store value to memory address |
| 38 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000144, 4)` | Store value to memory address |
| 41 | `0x5895d4` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x5895d4` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x100001d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x5895d4` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x100001d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x5895d4` | **SUBPIECE** | `(register, 0x5004, 2)` | `(unique, 0x100001e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x5895d4` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x5895d4` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x5001, 1)` | Store value to memory address |
| 54 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (register, 0x5002, 2)` | Store value to memory address |
| 55 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (register, 0x5004, 2)` | Store value to memory address |
| 56 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (register, 0x5006, 1)` | Store value to memory address |
| 57 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (register, 0x5007, 1)` | Store value to memory address |
| 58 | `0x5895d4` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x5895d4` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x100001f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x5895d4` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x5895d4` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x5895d4` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10000210, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x5895d4` | **SUBPIECE** | `(register, 0x502d, 3)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5895d4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5895d4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4040, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5895d4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5895d4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (register, 0x5029, 1)` | Store value to memory address |
| 71 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x502a, 1)` | Store value to memory address |
| 72 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x502b, 1)` | Store value to memory address |
| 73 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x502c, 1)` | Store value to memory address |
| 74 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000298, 8), (register, 0x502d, 3)` | Store value to memory address |
| 75 | `0x5895d4` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x5895d4` | **SUBPIECE** | `(register, 0x5021, 3)` | `(unique, 0x10000220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x5895d4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000228, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x5895d4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5895d4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5895d4` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8), (register, 0x5021, 3)` | Store value to memory address |
| 82 | `0x5895d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x100002b8, 4)` | Store value to memory address |
| 83 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000248, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000250, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000258, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000260, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000268, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000270, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x10000200, 8)` | `(unique, 0x10000278, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x10000208, 8)` | `(unique, 0x10000280, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x10000210, 8)` | `(unique, 0x10000288, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x10000218, 8)` | `(unique, 0x10000290, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x10000220, 8)` | `(unique, 0x100002a0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x5895d4` | **INT_RIGHT** | `(unique, 0x10000228, 8)` | `(unique, 0x100002a8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x5895d4` | **CAST** | `(unique, 0x10000248, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 96 | `0x5895d4` | **CAST** | `(unique, 0x10000250, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 97 | `0x5895d4` | **CAST** | `(unique, 0x10000258, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 98 | `0x5895d4` | **CAST** | `(unique, 0x10000260, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 99 | `0x5895d4` | **CAST** | `(unique, 0x10000268, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 100 | `0x5895d4` | **CAST** | `(unique, 0x10000270, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 101 | `0x5895d4` | **CAST** | `(unique, 0x10000278, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 102 | `0x5895d4` | **CAST** | `(unique, 0x10000280, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 103 | `0x5895d4` | **CAST** | `(unique, 0x10000288, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 104 | `0x5895d4` | **CAST** | `(unique, 0x10000290, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 105 | `0x5895d4` | **CAST** | `(unique, 0x10000298, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 106 | `0x5895d4` | **CAST** | `(unique, 0x100002a0, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 107 | `0x5895d4` | **CAST** | `(unique, 0x100002a8, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 108 | `0x5895d4` | **CAST** | `(unique, 0x100002b0, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 109 | `0x5895d4` | **CAST** | `(unique, 0x100002b8, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 110 | `0x5895d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 76 | 141 | 65 |
| fVar2 | (unique, 0x10000144, 4) | ? | — | 98 | 101 | 3 |
| fVar1 | (unique, 0x10000140, 4) | ? | — | 44 | 97 | 53 |
| uVar4 | (register, 0x5000, 8) | ? | — | 42 | 163 | 121 |
| lVar3 | (register, 0x4048, 8) | ? | — | 2 | 92 | 90 |
| ModelId | (register, 0x4008, 2) | ? | — | 2 | 2 | 0 |
| uVar6 | (register, 0x5028, 8) | ? | — | 47 | 168 | 121 |
| uVar5 | (register, 0x5020, 8) | ? | — | 48 | 171 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| __return_storage_ptr__ | tVehicleAudioSettings * | 1 |
| ModelId | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 47

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5895a4 | — |
| stmt_0 | StmtNode | assignment | 0x5895a8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | load | 0x5895c4 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5895c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x84869c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5895c4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4048, 8), (const, 0x9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5895c4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x29b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5895c4 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000060, 8), (unique, 0x100000c0, 8), (const,... | — | — |
| stmt_12 | StmtNode | load | 0x5895c8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5895c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x84869c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5895c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x84869c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5895c8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4048, 8), (const, 0x9, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5895c8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x293, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5895c8 | 11 |
| expr_23 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x10000020, 8), (unique, 0x100000d8, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x5895c8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4048, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5895c8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x295, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5895c8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000030, 8), (unique, 0x100000f0, 8), (co... | — | — |
| stmt_30 | StmtNode | assignment | 0x5895c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000000, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_32 | StmtNode | assignment | 0x5895c8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_34 | StmtNode | load | 0x5895c8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000140, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5895c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000144, 4) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5895c8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000230, 8) (unique, 0x1a6f00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5895cc | 20 |
| expr_41 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5895cc | 21 |
| expr_43 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5895cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x84869c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5895cc | 23 |
| expr_47 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x84869c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5895cc | 24 |
| expr_49 | ExprNode | (unique, 0x10000100, 8) (register, 0x4048, 8), (const, 0x9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5895cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x297, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5895cc | 26 |
| expr_53 | ExprNode | (unique, 0x1a6f00, 8) (unique, 0x10000040, 8), (unique, 0x10000108, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x5895cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000118, 8) (register, 0x4048, 8), (const, 0x9, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5895cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x299, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5895cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000050, 8), (unique, 0x10000120, 8), (co... | — | — |
| stmt_60 | StmtNode | assignment | 0x5895cc | 30 |
| expr_61 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5895cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000240, 8) (unique, 0x1a6f00, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5895d0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5895d0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5895d4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000140, 4) | — | — |
| stmt_70 | StmtNode | store | 0x5895d4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (register, 0x5000, 1) | — | — |
| stmt_72 | StmtNode | store | 0x5895d4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5028, 1) | — | — |
| stmt_74 | StmtNode | store | 0x5895d4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x5020, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5895d4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000148, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5895d4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000150, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5895d4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000144, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5895d4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5895d4 | 42 |
| expr_85 | ExprNode | (register, 0x5001, 1) (unique, 0x100001d0, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5895d4 | 43 |
| expr_87 | ExprNode | (register, 0x5002, 2) (unique, 0x100001d8, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5895d4 | 44 |
| expr_89 | ExprNode | (register, 0x5004, 2) (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5895d4 | 45 |
| expr_91 | ExprNode | (register, 0x5006, 1) (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5895d4 | 46 |
| expr_93 | ExprNode | (register, 0x5007, 1) (unique, 0x100001f0, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5895d4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5895d4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000160, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5895d4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5895d4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000170, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5895d4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000178, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5895d4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5895d4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x5001, 1) | — | — |
| stmt_108 | StmtNode | store | 0x5895d4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (register, 0x5002, 2) | — | — |
| stmt_110 | StmtNode | store | 0x5895d4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (register, 0x5004, 2) | — | — |
| stmt_112 | StmtNode | store | 0x5895d4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (register, 0x5006, 1) | — | — |
| stmt_114 | StmtNode | store | 0x5895d4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (register, 0x5007, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5895d4 | 58 |
| expr_117 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5895d4 | 59 |
| expr_119 | ExprNode | (register, 0x5029, 1) (unique, 0x100001f8, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5895d4 | 60 |
| expr_121 | ExprNode | (register, 0x502a, 1) (unique, 0x10000200, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5895d4 | 61 |
| expr_123 | ExprNode | (register, 0x502b, 1) (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5895d4 | 62 |
| expr_125 | ExprNode | (register, 0x502c, 1) (unique, 0x10000210, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5895d4 | 63 |
| expr_127 | ExprNode | (register, 0x502d, 3) (unique, 0x10000218, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5895d4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000188, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5895d4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x19, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5895d4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x1a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5895d4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4040, 8), (const, 0x1b, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5895d4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5895d4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4040, 8), (const, 0x1d, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5895d4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (register, 0x5029, 1) | — | — |
| stmt_142 | StmtNode | store | 0x5895d4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x502a, 1) | — | — |
| stmt_144 | StmtNode | store | 0x5895d4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x502b, 1) | — | — |
| stmt_146 | StmtNode | store | 0x5895d4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x502c, 1) | — | — |
| stmt_148 | StmtNode | store | 0x5895d4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000298, 8), (register, 0x502d, 3) | — | — |
| stmt_150 | StmtNode | assignment | 0x5895d4 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5895d4 | 76 |
| expr_153 | ExprNode | (register, 0x5021, 3) (unique, 0x10000220, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5895d4 | 77 |
| expr_155 | ExprNode | (register, 0x5024, 4) (unique, 0x10000228, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5895d4 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5895d4 | 79 |
| expr_159 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0x11, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5895d4 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_162 | StmtNode | store | 0x5895d4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b0, 8), (register, 0x5021, 3) | — | — |
| stmt_164 | StmtNode | store | 0x5895d4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x100002b8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5895d4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000248, 8), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5895d4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000250, 8), (const, 0x10, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5895d4 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000258, 8), (const, 0x20, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5895d4 | 86 |
| expr_173 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000260, 8), (const, 0x30, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5895d4 | 87 |
| expr_175 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000268, 8), (const, 0x38, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5895d4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000270, 8), (const, 0x8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5895d4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000278, 8), (const, 0x10, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5895d4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000280, 8), (const, 0x18, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5895d4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000288, 8), (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5895d4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000290, 8), (const, 0x28, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5895d4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100002a0, 8), (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5895d4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100002a8, 8), (const, 0x20, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5895d4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000248, 8) (register, 0x5000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5895d4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000250, 8) (register, 0x5000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5895d4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000258, 8) (register, 0x5000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5895d4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000260, 8) (register, 0x5000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5895d4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000268, 8) (register, 0x5000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5895d4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000270, 8) (register, 0x5028, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5895d4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000278, 8) (register, 0x5028, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5895d4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000280, 8) (register, 0x5028, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5895d4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000288, 8) (register, 0x5028, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5895d4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000290, 8) (register, 0x5028, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5895d4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5895d4 | 106 |
| expr_213 | ExprNode | (unique, 0x100002a0, 8) (register, 0x5020, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5895d4 | 107 |
| expr_215 | ExprNode | (unique, 0x100002a8, 8) (register, 0x5020, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5895d4 | 108 |
| expr_217 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5895d4 | 109 |
| expr_219 | ExprNode | (unique, 0x100002b8, 4) (register, 0x5024, 4) | — | — |
| stmt_220 | StmtNode | return | 0x5895d8 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5895a8 | (register, 0x4048, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4048, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x5895c4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5895c4 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 3 | 0x5895c4 | (unique, 0x100000b8, 8) = int_mult((register, 0x4048, 8), (const, 0x9, 8)) | (unique, 0x100000b8, 8) | (register, 0x4048, 8), (const, 0x9, 8) | inferred |
| 4 | 0x5895c4 | (unique, 0x100000c0, 8) = (unique, 0x100000b8, 8) + (const, 0x29b, 8) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x29b, 8) | exact |
| 5 | 0x5895c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000060, 8), (unique, 0x100000c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000060, 8), (unique, 0x100000c0, 8), (const, 0x4, 8) | inferred |
| 6 | 0x5895c8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 7 | 0x5895c8 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 8 | 0x5895c8 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 9 | 0x5895c8 | (unique, 0x100000d0, 8) = int_mult((register, 0x4048, 8), (const, 0x9, 8)) | (unique, 0x100000d0, 8) | (register, 0x4048, 8), (const, 0x9, 8) | inferred |
| 10 | 0x5895c8 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x293, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x293, 8) | exact |
| 11 | 0x5895c8 | (unique, 0x1a6f00, 8) = ptradd((unique, 0x10000020, 8), (unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x10000020, 8), (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5895c8 | (unique, 0x100000e8, 8) = int_mult((register, 0x4048, 8), (const, 0x9, 8)) | (unique, 0x100000e8, 8) | (register, 0x4048, 8), (const, 0x9, 8) | inferred |
| 13 | 0x5895c8 | (unique, 0x100000f0, 8) = (unique, 0x100000e8, 8) + (const, 0x295, 8) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x295, 8) | exact |
| 14 | 0x5895c8 | (unique, 0x10000000, 8) = ptradd((unique, 0x10000030, 8), (unique, 0x100000f0, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000030, 8), (unique, 0x100000f0, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5895c8 | (unique, 0x10000130, 8) = ptradd((unique, 0x10000000, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000000, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5895c8 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 17 | 0x5895c8 | (unique, 0x10000140, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000140, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 18 | 0x5895c8 | (unique, 0x10000144, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000144, 4) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 19 | 0x5895c8 | (unique, 0x10000230, 8) = cast((unique, 0x1a6f00, 8)) | (unique, 0x10000230, 8) | (unique, 0x1a6f00, 8) | inferred |
| 20 | 0x5895cc | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 21 | 0x5895cc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 22 | 0x5895cc | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 23 | 0x5895cc | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 24 | 0x5895cc | (unique, 0x10000100, 8) = int_mult((register, 0x4048, 8), (const, 0x9, 8)) | (unique, 0x10000100, 8) | (register, 0x4048, 8), (const, 0x9, 8) | inferred |
| 25 | 0x5895cc | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (const, 0x297, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x297, 8) | exact |
| 26 | 0x5895cc | (unique, 0x1a6f00, 8) = ptradd((unique, 0x10000040, 8), (unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x10000040, 8), (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5895cc | (unique, 0x10000118, 8) = int_mult((register, 0x4048, 8), (const, 0x9, 8)) | (unique, 0x10000118, 8) | (register, 0x4048, 8), (const, 0x9, 8) | inferred |
| 28 | 0x5895cc | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x299, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x299, 8) | exact |
| 29 | 0x5895cc | (unique, 0x10000010, 8) = ptradd((unique, 0x10000050, 8), (unique, 0x10000120, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000050, 8), (unique, 0x10000120, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5895cc | (unique, 0x10000238, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000010, 8) | inferred |
| 31 | 0x5895cc | (unique, 0x10000240, 8) = cast((unique, 0x1a6f00, 8)) | (unique, 0x10000240, 8) | (unique, 0x1a6f00, 8) | inferred |
| 32 | 0x5895d0 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 33 | 0x5895d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 34 | 0x5895d4 | *((unique, 0x10000148, 8)) = (unique, 0x10000140, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000140, 4) | exact |
| 35 | 0x5895d4 | *((unique, 0x10000158, 8)) = (register, 0x5000, 1) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (register, 0x5000, 1) | exact |
| 36 | 0x5895d4 | *((unique, 0x10000188, 8)) = (register, 0x5028, 1) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x5028, 1) | exact |
| 37 | 0x5895d4 | *((unique, 0x100001b8, 8)) = (register, 0x5020, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x5020, 1) | exact |
| 38 | 0x5895d4 | (unique, 0x10000148, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000148, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5895d4 | (unique, 0x10000150, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000150, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 40 | 0x5895d4 | *((unique, 0x10000150, 8)) = (unique, 0x10000144, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000144, 4) | exact |
| 41 | 0x5895d4 | (register, 0x5000, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x5895d4 | (register, 0x5001, 1) = subpiece((unique, 0x100001d0, 8), (const, 0x0, 4)) | (register, 0x5001, 1) | (unique, 0x100001d0, 8), (const, 0x0, 4) | inferred |
| 43 | 0x5895d4 | (register, 0x5002, 2) = subpiece((unique, 0x100001d8, 8), (const, 0x0, 4)) | (register, 0x5002, 2) | (unique, 0x100001d8, 8), (const, 0x0, 4) | inferred |
| 44 | 0x5895d4 | (register, 0x5004, 2) = subpiece((unique, 0x100001e0, 8), (const, 0x0, 4)) | (register, 0x5004, 2) | (unique, 0x100001e0, 8), (const, 0x0, 4) | inferred |
| 45 | 0x5895d4 | (register, 0x5006, 1) = subpiece((unique, 0x100001e8, 8), (const, 0x0, 4)) | (register, 0x5006, 1) | (unique, 0x100001e8, 8), (const, 0x0, 4) | inferred |
| 46 | 0x5895d4 | (register, 0x5007, 1) = subpiece((unique, 0x100001f0, 8), (const, 0x0, 4)) | (register, 0x5007, 1) | (unique, 0x100001f0, 8), (const, 0x0, 4) | inferred |
| 47 | 0x5895d4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5895d4 | (unique, 0x10000160, 8) = ptrsub((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000160, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 49 | 0x5895d4 | (unique, 0x10000168, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 50 | 0x5895d4 | (unique, 0x10000170, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000170, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 51 | 0x5895d4 | (unique, 0x10000178, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x10000178, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 52 | 0x5895d4 | (unique, 0x10000180, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 53 | 0x5895d4 | *((unique, 0x10000160, 8)) = (register, 0x5001, 1) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x5001, 1) | exact |
| 54 | 0x5895d4 | *((unique, 0x10000168, 8)) = (register, 0x5002, 2) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (register, 0x5002, 2) | exact |
| 55 | 0x5895d4 | *((unique, 0x10000170, 8)) = (register, 0x5004, 2) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (register, 0x5004, 2) | exact |
| 56 | 0x5895d4 | *((unique, 0x10000178, 8)) = (register, 0x5006, 1) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (register, 0x5006, 1) | exact |
| 57 | 0x5895d4 | *((unique, 0x10000180, 8)) = (register, 0x5007, 1) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (register, 0x5007, 1) | exact |
| 58 | 0x5895d4 | (register, 0x5028, 1) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 59 | 0x5895d4 | (register, 0x5029, 1) = subpiece((unique, 0x100001f8, 8), (const, 0x0, 4)) | (register, 0x5029, 1) | (unique, 0x100001f8, 8), (const, 0x0, 4) | inferred |
| 60 | 0x5895d4 | (register, 0x502a, 1) = subpiece((unique, 0x10000200, 8), (const, 0x0, 4)) | (register, 0x502a, 1) | (unique, 0x10000200, 8), (const, 0x0, 4) | inferred |
| 61 | 0x5895d4 | (register, 0x502b, 1) = subpiece((unique, 0x10000208, 8), (const, 0x0, 4)) | (register, 0x502b, 1) | (unique, 0x10000208, 8), (const, 0x0, 4) | inferred |
| 62 | 0x5895d4 | (register, 0x502c, 1) = subpiece((unique, 0x10000210, 8), (const, 0x0, 4)) | (register, 0x502c, 1) | (unique, 0x10000210, 8), (const, 0x0, 4) | inferred |
| 63 | 0x5895d4 | (register, 0x502d, 3) = subpiece((unique, 0x10000218, 8), (const, 0x0, 4)) | (register, 0x502d, 3) | (unique, 0x10000218, 8), (const, 0x0, 4) | inferred |
| 64 | 0x5895d4 | (unique, 0x10000188, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000188, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 65 | 0x5895d4 | (unique, 0x10000190, 8) = ptrsub((register, 0x4040, 8), (const, 0x19, 8)) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x19, 8) | inferred |
| 66 | 0x5895d4 | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x1a, 8) | inferred |
| 67 | 0x5895d4 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x1b, 8)) | (unique, 0x100001a0, 8) | (register, 0x4040, 8), (const, 0x1b, 8) | inferred |
| 68 | 0x5895d4 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x100001a8, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x5895d4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x1d, 8)) | (unique, 0x100001b0, 8) | (register, 0x4040, 8), (const, 0x1d, 8) | inferred |
| 70 | 0x5895d4 | *((unique, 0x10000190, 8)) = (register, 0x5029, 1) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (register, 0x5029, 1) | exact |
| 71 | 0x5895d4 | *((unique, 0x10000198, 8)) = (register, 0x502a, 1) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x502a, 1) | exact |
| 72 | 0x5895d4 | *((unique, 0x100001a0, 8)) = (register, 0x502b, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x502b, 1) | exact |
| 73 | 0x5895d4 | *((unique, 0x100001a8, 8)) = (register, 0x502c, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x502c, 1) | exact |
| 74 | 0x5895d4 | *((unique, 0x10000298, 8)) = (register, 0x502d, 3) |  | (const, 0x1b1, 4), (unique, 0x10000298, 8), (register, 0x502d, 3) | exact |
| 75 | 0x5895d4 | (register, 0x5020, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 76 | 0x5895d4 | (register, 0x5021, 3) = subpiece((unique, 0x10000220, 8), (const, 0x0, 4)) | (register, 0x5021, 3) | (unique, 0x10000220, 8), (const, 0x0, 4) | inferred |
| 77 | 0x5895d4 | (register, 0x5024, 4) = subpiece((unique, 0x10000228, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000228, 8), (const, 0x0, 4) | inferred |
| 78 | 0x5895d4 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100001b8, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 79 | 0x5895d4 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 80 | 0x5895d4 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 81 | 0x5895d4 | *((unique, 0x100002b0, 8)) = (register, 0x5021, 3) |  | (const, 0x1b1, 4), (unique, 0x100002b0, 8), (register, 0x5021, 3) | exact |
| 82 | 0x5895d4 | *((unique, 0x100001c8, 8)) = (unique, 0x100002b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x100002b8, 4) | exact |
| 83 | 0x5895d4 | (unique, 0x100001d0, 8) = int_right((unique, 0x10000248, 8), (const, 0x8, 4)) | (unique, 0x100001d0, 8) | (unique, 0x10000248, 8), (const, 0x8, 4) | inferred |
| 84 | 0x5895d4 | (unique, 0x100001d8, 8) = int_right((unique, 0x10000250, 8), (const, 0x10, 4)) | (unique, 0x100001d8, 8) | (unique, 0x10000250, 8), (const, 0x10, 4) | inferred |
| 85 | 0x5895d4 | (unique, 0x100001e0, 8) = int_right((unique, 0x10000258, 8), (const, 0x20, 4)) | (unique, 0x100001e0, 8) | (unique, 0x10000258, 8), (const, 0x20, 4) | inferred |
| 86 | 0x5895d4 | (unique, 0x100001e8, 8) = int_right((unique, 0x10000260, 8), (const, 0x30, 4)) | (unique, 0x100001e8, 8) | (unique, 0x10000260, 8), (const, 0x30, 4) | inferred |
| 87 | 0x5895d4 | (unique, 0x100001f0, 8) = int_right((unique, 0x10000268, 8), (const, 0x38, 4)) | (unique, 0x100001f0, 8) | (unique, 0x10000268, 8), (const, 0x38, 4) | inferred |
| 88 | 0x5895d4 | (unique, 0x100001f8, 8) = int_right((unique, 0x10000270, 8), (const, 0x8, 4)) | (unique, 0x100001f8, 8) | (unique, 0x10000270, 8), (const, 0x8, 4) | inferred |
| 89 | 0x5895d4 | (unique, 0x10000200, 8) = int_right((unique, 0x10000278, 8), (const, 0x10, 4)) | (unique, 0x10000200, 8) | (unique, 0x10000278, 8), (const, 0x10, 4) | inferred |
| 90 | 0x5895d4 | (unique, 0x10000208, 8) = int_right((unique, 0x10000280, 8), (const, 0x18, 4)) | (unique, 0x10000208, 8) | (unique, 0x10000280, 8), (const, 0x18, 4) | inferred |
| 91 | 0x5895d4 | (unique, 0x10000210, 8) = int_right((unique, 0x10000288, 8), (const, 0x20, 4)) | (unique, 0x10000210, 8) | (unique, 0x10000288, 8), (const, 0x20, 4) | inferred |
| 92 | 0x5895d4 | (unique, 0x10000218, 8) = int_right((unique, 0x10000290, 8), (const, 0x28, 4)) | (unique, 0x10000218, 8) | (unique, 0x10000290, 8), (const, 0x28, 4) | inferred |
| 93 | 0x5895d4 | (unique, 0x10000220, 8) = int_right((unique, 0x100002a0, 8), (const, 0x8, 4)) | (unique, 0x10000220, 8) | (unique, 0x100002a0, 8), (const, 0x8, 4) | inferred |
| 94 | 0x5895d4 | (unique, 0x10000228, 8) = int_right((unique, 0x100002a8, 8), (const, 0x20, 4)) | (unique, 0x10000228, 8) | (unique, 0x100002a8, 8), (const, 0x20, 4) | inferred |
| 95 | 0x5895d4 | (unique, 0x10000248, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000248, 8) | (register, 0x5000, 8) | inferred |
| 96 | 0x5895d4 | (unique, 0x10000250, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000250, 8) | (register, 0x5000, 8) | inferred |
| 97 | 0x5895d4 | (unique, 0x10000258, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000258, 8) | (register, 0x5000, 8) | inferred |
| 98 | 0x5895d4 | (unique, 0x10000260, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000260, 8) | (register, 0x5000, 8) | inferred |
| 99 | 0x5895d4 | (unique, 0x10000268, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000268, 8) | (register, 0x5000, 8) | inferred |
| 100 | 0x5895d4 | (unique, 0x10000270, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000270, 8) | (register, 0x5028, 8) | inferred |
| 101 | 0x5895d4 | (unique, 0x10000278, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000278, 8) | (register, 0x5028, 8) | inferred |
| 102 | 0x5895d4 | (unique, 0x10000280, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000280, 8) | (register, 0x5028, 8) | inferred |
| 103 | 0x5895d4 | (unique, 0x10000288, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000288, 8) | (register, 0x5028, 8) | inferred |
| 104 | 0x5895d4 | (unique, 0x10000290, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000290, 8) | (register, 0x5028, 8) | inferred |
| 105 | 0x5895d4 | (unique, 0x10000298, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100001b0, 8) | inferred |
| 106 | 0x5895d4 | (unique, 0x100002a0, 8) = cast((register, 0x5020, 8)) | (unique, 0x100002a0, 8) | (register, 0x5020, 8) | inferred |
| 107 | 0x5895d4 | (unique, 0x100002a8, 8) = cast((register, 0x5020, 8)) | (unique, 0x100002a8, 8) | (register, 0x5020, 8) | inferred |
| 108 | 0x5895d4 | (unique, 0x100002b0, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100001c0, 8) | inferred |
| 109 | 0x5895d4 | (unique, 0x100002b8, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002b8, 4) | (register, 0x5024, 4) | inferred |
| 110 | 0x5895d8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5895a4\n0x5895d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5895a4 | 0x5895d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5895a4\n0x5895db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5895a4 | 0x5895db | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | __return_storage_ptr__ | tVehicleAudioSettings * |
| parameter | ModelId | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x10000298, 8) |
| global_write | addr: (unique, 0x100002b0, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877098` | — | — | INDIRECTION | No | Yes |
| `0x8c9e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x84c000` | — | CAEVehicleAudioEntity::GetVehicleAudioSettings | CAEVehicleAudioEntity | DATA | Yes | Yes |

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
