# Function: `SetVehicleComponentFlags`

> **Qualified Name:** `CVehicleModelInfo::SetVehicleComponentFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f9e8` |
| **Signature** | `void SetVehicleComponentFlags(CVehicleModelInfo * this, RwFrame * pFrame, uint32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x55f9e8` .. `0x55fb67` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1258
DWARF DIE: 81a914
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetVehicleComponentFlags(CVehicleModelInfo * this, RwFrame * pFrame, uint32 flags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f9e8
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetVehicleComponentFlags(CVehicleModelInfo * this, RwFrame * pFrame, uint32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * TYPE: void * | void
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwFrame * | RwFrame
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 */

/* VehicleModelInfo.cpp:1258
   DWARF DIE: 81a914
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetVehicleComponentFlags(CVehicleModelInfo * this, RwFrame *
   pFrame, uint32 flags) */

void __thiscall
CVehicleModelInfo::SetVehicleComponentFlags(CVehicleModelInfo *this,RwFrame *pFrame,uint32 flags)

{
  byte bVar1;
  undefined1 *data;
  void *data_00;
  
                    /* Unresolved local var: tHandlingData * pHandling@[???] */
  bVar1 = (byte)this->m_handlingId;
  if ((flags >> 0xc & 1) == 0) {
    if ((flags >> 0x16 & 1) == 0) goto LAB_0055fa0c;
LAB_0055fa68:
    RwFrameForAllObjects(pFrame,SetAtomicFlagCB,(void *)0x400);
    if ((flags >> 0x12 & 1) != 0) goto LAB_0055fa80;
LAB_0055fa10:
    if ((flags >> 7 & 1) == 0) goto LAB_0055fa14;
LAB_0055fa98:
    data = &DAT_00000010;
LAB_0055fac4:
    RwFrameForAllObjects(pFrame,SetAtomicFlagCB,data);
  }
  else {
    RwFrameForAllObjects(pFrame,SetAtomicFlagCB,(void *)0x80);
    if ((flags >> 0x16 & 1) != 0) goto LAB_0055fa68;
LAB_0055fa0c:
    if ((flags >> 0x12 & 1) == 0) goto LAB_0055fa10;
LAB_0055fa80:
    RwFrameForAllObjects(pFrame,SetAtomicFlagCB,(void *)0x2000);
    if ((flags >> 7 & 1) != 0) goto LAB_0055fa98;
LAB_0055fa14:
    if (((flags >> 8 & 1) != 0) &&
       (((flags & 0x60) == 0 || ((mod_HandlingManager.m_aHandlingData[bVar1].mFlags & 1) != 0)))) {
      data = (undefined1 *)0x20;
      goto LAB_0055fac4;
    }
    if ((flags >> 5 & 1) != 0) {
      data = (undefined1 *)0x4;
      goto LAB_0055fac4;
    }
    if ((flags >> 6 & 1) != 0) {
      data = &DAT_00000008;
      goto LAB_0055fac4;
    }
  }
  if (((flags >> 0xf & 1) == 0) ||
     (((flags & 0x6000) == 0 && (-1 < (int)mod_HandlingManager.m_aHandlingData[bVar1].mFlags)))) {
    if ((flags >> 0xd & 1) == 0) goto LAB_0055faf4;
LAB_0055fb20:
    data_00 = (void *)0x100;
  }
  else {
    RwFrameForAllObjects(pFrame,SetAtomicFlagCB,(void *)0x8000);
    if ((flags >> 0xd & 1) != 0) goto LAB_0055fb20;
LAB_0055faf4:
    if ((flags >> 0xe & 1) == 0) goto LAB_0055fb34;
    data_00 = (void *)0x200;
  }
  RwFrameForAllObjects(pFrame,SetAtomicFlagCB,data_00);
LAB_0055fb34:
  if ((flags >> 10 & 1) == 0) {
    return;
  }
  RwFrameForAllObjects(pFrame,SetAtomicFlagCB,(void *)0x40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f9f8` | **LOAD** | `(unique, 0x10000110, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x55f9f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f9f8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000110, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x55f9f8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x55f9f8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x55fa04` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x55fa04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x55fa04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x55fa04` | **CBRANCH** | `` | `(ram, 0x55fa50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55fa08` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x55fa08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x55fa08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x55fa08` | **CBRANCH** | `` | `(ram, 0x55fa68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x55fa0c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x55fa0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x55fa0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x55fa0c` | **CBRANCH** | `` | `(ram, 0x55fa80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55fa10` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x55fa10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x55fa10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x55fa10` | **CBRANCH** | `` | `(ram, 0x55fa98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x55fa14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x55fa14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x55fa14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x55fa14` | **CBRANCH** | `` | `(ram, 0x55fa38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x55fa18` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x60, 4)` | Bitwise AND |
| 26 | `0x55fa1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x55fa1c` | **CBRANCH** | `` | `(ram, 0x55fab8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x55fa30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x55fa30` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x55fa30` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000088, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55fa30` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x55fa30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55fa34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 34 | `0x55fa34` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x55fa34` | **CBRANCH** | `` | `(ram, 0x55fab8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x55fa38` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x55fa38` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x55fa38` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x55fa38` | **CBRANCH** | `` | `(ram, 0x55faa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x55fa3c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x55fa3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 42 | `0x55fa3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x55fa3c` | **CBRANCH** | `` | `(ram, 0x55facc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x55fa48` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x55fa4c` | **BRANCH** | `` | `(ram, 0x55fac4, 1)` | Unconditional jump to target address |
| 46 | `0x55fa60` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000050, 8), (...` | Direct function call |
| 47 | `0x55fa60` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x55fa64` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x55fa64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 50 | `0x55fa64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x55fa64` | **CBRANCH** | `` | `(ram, 0x55fa0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x55fa78` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000058, 8), (...` | Direct function call |
| 53 | `0x55fa78` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55fa7c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x55fa7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x55fa7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x55fa7c` | **CBRANCH** | `` | `(ram, 0x55fa10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x55fa90` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000060, 8), (...` | Direct function call |
| 59 | `0x55fa90` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x55fa94` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x55fa94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 62 | `0x55fa94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x55fa94` | **CBRANCH** | `` | `(ram, 0x55fa14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x55faa0` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x55faa4` | **BRANCH** | `` | `(ram, 0x55fac4, 1)` | Unconditional jump to target address |
| 66 | `0x55fab0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 67 | `0x55fab4` | **BRANCH** | `` | `(ram, 0x55fac4, 1)` | Unconditional jump to target address |
| 68 | `0x55fac0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 69 | `0x55fac4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x55fac8` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000068, 8), (...` | Direct function call |
| 71 | `0x55fac8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x55facc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x55facc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 74 | `0x55facc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x55facc` | **CBRANCH** | `` | `(ram, 0x55faf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x55fad0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x6000, 4)` | Bitwise AND |
| 77 | `0x55fad4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x55fad4` | **CBRANCH** | `` | `(ram, 0x55fb08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x55fae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x55fae8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x55fae8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000098, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x55fae8` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x55fae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x55faec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000112, 4)` | Signed integer less-than (<) |
| 85 | `0x55faec` | **CBRANCH** | `` | `(ram, 0x55fb08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x55faec` | **CAST** | `(unique, 0x10000112, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 87 | `0x55faf0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x55faf0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 89 | `0x55faf0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x55faf0` | **CBRANCH** | `` | `(ram, 0x55fb20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x55faf4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x55faf4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 93 | `0x55faf4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x55faf4` | **CBRANCH** | `` | `(ram, 0x55fb34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x55fb00` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x200, 8)` | Direct copy/assignment of a value |
| 96 | `0x55fb04` | **BRANCH** | `` | `(ram, 0x55fb2c, 1)` | Unconditional jump to target address |
| 97 | `0x55fb18` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000070, 8), (...` | Direct function call |
| 98 | `0x55fb18` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x55fb1c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x55fb1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 101 | `0x55fb1c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x55fb1c` | **CBRANCH** | `` | `(ram, 0x55faf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x55fb28` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x100, 8)` | Direct copy/assignment of a value |
| 104 | `0x55fb2c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x55fb30` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000078, 8), (...` | Direct function call |
| 106 | `0x55fb30` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x55fb34` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x55fb34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 109 | `0x55fb34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x55fb34` | **CBRANCH** | `` | `(ram, 0x55fb48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x55fb44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x55fb64` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000080, 8), (...` | Direct function call |
| 113 | `0x55fb64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x55fb64` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data_00 | (register, 0x4010, 8) | ? | — | 132 | 542 | 410 |
| data_00 | (register, 0x4010, 8) | ? | — | 128 | 542 | 414 |
| data_00 | (register, 0x4010, 8) | ? | — | 180 | 542 | 362 |
| flags | (register, 0x4010, 4) | ? | — | 27 | 238 | 211 |
| pFrame | (register, 0x4008, 8) | ? | — | 89 | 237 | 148 |
| this | (register, 0x4000, 8) | ? | — | 762 | 762 | 0 |
| data | (register, 0x4010, 8) | ? | — | 89 | 539 | 450 |
| data | (register, 0x4010, 8) | ? | — | 85 | 539 | 454 |
| data | (register, 0x4010, 8) | ? | — | 196 | 539 | 343 |
| data | (register, 0x4010, 8) | ? | — | 201 | 539 | 338 |
| data | (register, 0x4010, 8) | ? | — | 205 | 539 | 334 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 775 | 777 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef uint32 dword | 1 |
| pFrame | RwFrame * | 1 |
| this | CVehicleModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| data_00 | (register, 0x4010, 8) | 0x55fb2c | CALL@0x55fb30 |
| data | (register, 0x4010, 8) | 0x55fac4 | CALL@0x55fac8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 44

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f9e8 | — |
| block_1 | BlockNode | B1 | 0x55fa50 | — |
| block_2 | BlockNode | B2 | 0x55fa08 | — |
| block_3 | BlockNode | B3 | 0x55fa68 | — |
| block_4 | BlockNode | B4 | 0x55fa0c | — |
| block_5 | BlockNode | B5 | 0x55fa80 | — |
| block_6 | BlockNode | B6 | 0x55fa10 | — |
| block_7 | BlockNode | B7 | 0x55fa98 | — |
| block_8 | BlockNode | B8 | 0x55fa14 | — |
| block_9 | BlockNode | B9 | 0x55fa18 | — |
| block_10 | BlockNode | B10 | 0x55fa20 | — |
| block_11 | BlockNode | B11 | 0x55fab8 | — |
| block_12 | BlockNode | B12 | 0x55fa38 | — |
| block_13 | BlockNode | B13 | 0x55faa8 | — |
| block_14 | BlockNode | B14 | 0x55fa3c | — |
| block_15 | BlockNode | B15 | 0x55fa40 | — |
| block_16 | BlockNode | B16 | 0x55fac4 | — |
| block_17 | BlockNode | B17 | 0x55facc | — |
| block_18 | BlockNode | B18 | 0x55fad0 | — |
| block_19 | BlockNode | B19 | 0x55fad8 | — |
| block_20 | BlockNode | B20 | 0x55fb08 | — |
| block_21 | BlockNode | B21 | 0x55faf0 | — |
| block_22 | BlockNode | B22 | 0x55fb20 | — |
| block_23 | BlockNode | B23 | 0x55faf4 | — |
| block_24 | BlockNode | B24 | 0x55faf8 | — |
| block_25 | BlockNode | B25 | 0x55fb2c | — |
| block_26 | BlockNode | B26 | 0x55fb34 | — |
| block_27 | BlockNode | B27 | 0x55fb48 | — |
| block_28 | BlockNode | B28 | 0x55fb38 | — |
| stmt_0 | StmtNode | load | 0x55f9f8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000110, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f9f8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f9f8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000110, 2), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f9f8 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x55f9f8 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x55fa04 | 5 |
| expr_11 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0xc, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x55fa04 | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55fa04 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x55fa04 | 8 |
| expr_17 | ExprNode | None (ram, 0x55fa50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x55fa08 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55fa08 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55fa08 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x55fa08 | 12 |
| expr_25 | ExprNode | None (ram, 0x55fa68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55fa0c | 13 |
| expr_27 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x12, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55fa0c | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x55fa0c | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x55fa0c | 16 |
| expr_33 | ExprNode | None (ram, 0x55fa80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x55fa10 | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x7, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55fa10 | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55fa10 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x55fa10 | 20 |
| expr_41 | ExprNode | None (ram, 0x55fa98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x55fa14 | 21 |
| expr_43 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55fa14 | 22 |
| expr_45 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x55fa14 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x55fa14 | 24 |
| expr_49 | ExprNode | None (ram, 0x55fa38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x55fa18 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x60, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x55fa1c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x55fa1c | 27 |
| expr_55 | ExprNode | None (ram, 0x55fab8, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x55fa30 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55fa30 | 29 |
| expr_59 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55fa30 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000088, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55fa30 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000c8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x55fa30 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0xcc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55fa34 | 33 |
| expr_67 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x55fa34 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x55fa34 | 35 |
| expr_71 | ExprNode | None (ram, 0x55fab8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x55fa38 | 36 |
| expr_73 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x55fa38 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x55fa38 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x55fa38 | 39 |
| expr_79 | ExprNode | None (ram, 0x55faa8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x55fa3c | 40 |
| expr_81 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x55fa3c | 41 |
| expr_83 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x55fa3c | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x55fa3c | 43 |
| expr_87 | ExprNode | None (ram, 0x55facc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x55fa48 | 44 |
| expr_89 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x55fa4c | 45 |
| expr_91 | ExprNode | None (ram, 0x55fac4, 1) | — | — |
| stmt_92 | StmtNode | call | 0x55fa60 | 46 |
| expr_93 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000050, 8), (con... | — | — |
| stmt_94 | StmtNode | assignment | 0x55fa60 | 47 |
| expr_95 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55fa64 | 48 |
| expr_97 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x16, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55fa64 | 49 |
| expr_99 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55fa64 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x55fa64 | 51 |
| expr_103 | ExprNode | None (ram, 0x55fa0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | call | 0x55fa78 | 52 |
| expr_105 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000058, 8), (con... | — | — |
| stmt_106 | StmtNode | assignment | 0x55fa78 | 53 |
| expr_107 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55fa7c | 54 |
| expr_109 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x12, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x55fa7c | 55 |
| expr_111 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x55fa7c | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x55fa7c | 57 |
| expr_115 | ExprNode | None (ram, 0x55fa10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | call | 0x55fa90 | 58 |
| expr_117 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000060, 8), (con... | — | — |
| stmt_118 | StmtNode | assignment | 0x55fa90 | 59 |
| expr_119 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55fa94 | 60 |
| expr_121 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55fa94 | 61 |
| expr_123 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55fa94 | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x55fa94 | 63 |
| expr_127 | ExprNode | None (ram, 0x55fa14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x55faa0 | 64 |
| expr_129 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x55faa4 | 65 |
| expr_131 | ExprNode | None (ram, 0x55fac4, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x55fab0 | 66 |
| expr_133 | ExprNode | (register, 0x4010, 8) (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x55fab4 | 67 |
| expr_135 | ExprNode | None (ram, 0x55fac4, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x55fac0 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 8) (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55fac4 | 69 |
| expr_139 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_140 | StmtNode | call | 0x55fac8 | 70 |
| expr_141 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000068, 8), (reg... | — | — |
| stmt_142 | StmtNode | assignment | 0x55fac8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55facc | 72 |
| expr_145 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0xf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x55facc | 73 |
| expr_147 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x55facc | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x55facc | 75 |
| expr_151 | ExprNode | None (ram, 0x55faf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x55fad0 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x6000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x55fad4 | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x55fad4 | 78 |
| expr_157 | ExprNode | None (ram, 0x55fb08, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | load | 0x55fae8 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55fae8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x55fae8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000098, 8), (const, 0x14, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55fae8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000e0, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x55fae8 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0xcc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x55faec | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000112, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x55faec | 85 |
| expr_171 | ExprNode | None (ram, 0x55fb08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x55faec | 86 |
| expr_173 | ExprNode | (unique, 0x10000112, 4) (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x55faf0 | 87 |
| expr_175 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0xd, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x55faf0 | 88 |
| expr_177 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x55faf0 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x55faf0 | 90 |
| expr_181 | ExprNode | None (ram, 0x55fb20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x55faf4 | 91 |
| expr_183 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0xe, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x55faf4 | 92 |
| expr_185 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x55faf4 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x55faf4 | 94 |
| expr_189 | ExprNode | None (ram, 0x55fb34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x55fb00 | 95 |
| expr_191 | ExprNode | (register, 0x4010, 8) (const, 0x200, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x55fb04 | 96 |
| expr_193 | ExprNode | None (ram, 0x55fb2c, 1) | — | — |
| stmt_194 | StmtNode | call | 0x55fb18 | 97 |
| expr_195 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000070, 8), (con... | — | — |
| stmt_196 | StmtNode | assignment | 0x55fb18 | 98 |
| expr_197 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x55fb1c | 99 |
| expr_199 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0xd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x55fb1c | 100 |
| expr_201 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x55fb1c | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x55fb1c | 102 |
| expr_205 | ExprNode | None (ram, 0x55faf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x55fb28 | 103 |
| expr_207 | ExprNode | (register, 0x4010, 8) (const, 0x100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x55fb2c | 104 |
| expr_209 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_210 | StmtNode | call | 0x55fb30 | 105 |
| expr_211 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000078, 8), (reg... | — | — |
| stmt_212 | StmtNode | assignment | 0x55fb30 | 106 |
| expr_213 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x55fb34 | 107 |
| expr_215 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0xa, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x55fb34 | 108 |
| expr_217 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x55fb34 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x55fb34 | 110 |
| expr_221 | ExprNode | None (ram, 0x55fb48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | return | 0x55fb44 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | call | 0x55fb64 | 112 |
| expr_225 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000080, 8), (con... | — | — |
| stmt_226 | StmtNode | return | 0x55fb64 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55fb64 | 114 |
| expr_229 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f9f8 | (unique, 0x10000110, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000110, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x55f9f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 2 | 0x55f9f8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000110, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000110, 2), (const, 0x0, 4) | inferred |
| 3 | 0x55f9f8 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x55f9f8 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x55fa04 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0xc, 4) | inferred |
| 6 | 0x55fa04 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 7 | 0x55fa04 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x55fa04 | if ((unique, 0x30c00, 1)) goto (ram, 0x55fa50, 1) |  | (ram, 0x55fa50, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x55fa08 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x16, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x16, 4) | inferred |
| 10 | 0x55fa08 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x55fa08 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x55fa08 | if ((unique, 0x30c00, 1)) goto (ram, 0x55fa68, 1) |  | (ram, 0x55fa68, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x55fa0c | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x12, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x12, 4) | inferred |
| 14 | 0x55fa0c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 15 | 0x55fa0c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x55fa0c | if ((unique, 0x30c00, 1)) goto (ram, 0x55fa80, 1) |  | (ram, 0x55fa80, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x55fa10 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x7, 4) | inferred |
| 18 | 0x55fa10 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 19 | 0x55fa10 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x55fa10 | if ((unique, 0x30c00, 1)) goto (ram, 0x55fa98, 1) |  | (ram, 0x55fa98, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x55fa14 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 22 | 0x55fa14 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 23 | 0x55fa14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x55fa14 | if ((unique, 0x30c00, 1)) goto (ram, 0x55fa38, 1) |  | (ram, 0x55fa38, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x55fa18 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x60, 4) | inferred |
| 26 | 0x55fa1c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 27 | 0x55fa1c | if ((unique, 0x31500, 1)) goto (ram, 0x55fab8, 1) |  | (ram, 0x55fab8, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x55fa30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x55fa30 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 30 | 0x55fa30 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x14, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000088, 8), (const, 0x14, 8) | inferred |
| 31 | 0x55fa30 | (unique, 0x100000f0, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0xe0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0xe0, 8) | inferred |
| 32 | 0x55fa30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0xcc, 8) | inferred |
| 33 | 0x55fa34 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x55fa34 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x55fa34 | if ((unique, 0x30c00, 1)) goto (ram, 0x55fab8, 1) |  | (ram, 0x55fab8, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x55fa38 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x5, 4) | inferred |
| 37 | 0x55fa38 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x55fa38 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x55fa38 | if ((unique, 0x30c00, 1)) goto (ram, 0x55faa8, 1) |  | (ram, 0x55faa8, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x55fa3c | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x6, 4) | inferred |
| 41 | 0x55fa3c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 42 | 0x55fa3c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x55fa3c | if ((unique, 0x30c00, 1)) goto (ram, 0x55facc, 1) |  | (ram, 0x55facc, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x55fa48 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x8, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 45 | 0x55fa4c | branch((ram, 0x55fac4, 1)) |  | (ram, 0x55fac4, 1) | inferred |
| 46 | 0x55fa60 | (ram, 0x327a40, 8)((register, 0x4008, 8), (unique, 0x10000050, 8), (const, 0x80, 8)) |  | (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000050, 8),... | inferred |
| 47 | 0x55fa60 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |
| 48 | 0x55fa64 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x16, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x16, 4) | inferred |
| 49 | 0x55fa64 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 50 | 0x55fa64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x55fa64 | if ((unique, 0x30c00, 1)) goto (ram, 0x55fa0c, 1) |  | (ram, 0x55fa0c, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x55fa78 | (ram, 0x327a40, 8)((register, 0x4008, 8), (unique, 0x10000058, 8), (const, 0x400, 8)) |  | (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000058, 8),... | inferred |
| 53 | 0x55fa78 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |
| 54 | 0x55fa7c | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x12, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x12, 4) | inferred |
| 55 | 0x55fa7c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 56 | 0x55fa7c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x55fa7c | if ((unique, 0x30c00, 1)) goto (ram, 0x55fa10, 1) |  | (ram, 0x55fa10, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x55fa90 | (ram, 0x327a40, 8)((register, 0x4008, 8), (unique, 0x10000060, 8), (const, 0x2000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000060, 8),... | inferred |
| 59 | 0x55fa90 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |
| 60 | 0x55fa94 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x7, 4) | inferred |
| 61 | 0x55fa94 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 62 | 0x55fa94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x55fa94 | if ((unique, 0x30c00, 1)) goto (ram, 0x55fa14, 1) |  | (ram, 0x55fa14, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x55faa0 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x10, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 65 | 0x55faa4 | branch((ram, 0x55fac4, 1)) |  | (ram, 0x55fac4, 1) | inferred |
| 66 | 0x55fab0 | (register, 0x4010, 8) = copy((const, 0x4, 8)) | (register, 0x4010, 8) | (const, 0x4, 8) | inferred |
| 67 | 0x55fab4 | branch((ram, 0x55fac4, 1)) |  | (ram, 0x55fac4, 1) | inferred |
| 68 | 0x55fac0 | (register, 0x4010, 8) = copy((const, 0x20, 8)) | (register, 0x4010, 8) | (const, 0x20, 8) | inferred |
| 69 | 0x55fac4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 70 | 0x55fac8 | (ram, 0x327a40, 8)((register, 0x4008, 8), (unique, 0x10000068, 8), (register, 0x4010, 8)) |  | (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000068, 8),... | inferred |
| 71 | 0x55fac8 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |
| 72 | 0x55facc | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0xf, 4) | inferred |
| 73 | 0x55facc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 74 | 0x55facc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x55facc | if ((unique, 0x30c00, 1)) goto (ram, 0x55faf0, 1) |  | (ram, 0x55faf0, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x55fad0 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x6000, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x6000, 4) | inferred |
| 77 | 0x55fad4 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 78 | 0x55fad4 | if ((unique, 0x31300, 1)) goto (ram, 0x55fb08, 1) |  | (ram, 0x55fb08, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x55fae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x55fae8 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 81 | 0x55fae8 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x14, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000098, 8), (const, 0x14, 8) | inferred |
| 82 | 0x55fae8 | (unique, 0x10000100, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0xe0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0xe0, 8) | inferred |
| 83 | 0x55fae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0xcc, 8) | inferred |
| 84 | 0x55faec | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000112, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000112, 4) | inferred |
| 85 | 0x55faec | if ((unique, 0x30c00, 1)) goto (ram, 0x55fb08, 1) |  | (ram, 0x55fb08, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x55faec | (unique, 0x10000112, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000112, 4) | (unique, 0x48f00, 4) | inferred |
| 87 | 0x55faf0 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0xd, 4) | inferred |
| 88 | 0x55faf0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 89 | 0x55faf0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x55faf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x55fb20, 1) |  | (ram, 0x55fb20, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x55faf4 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0xe, 4) | inferred |
| 92 | 0x55faf4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 93 | 0x55faf4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x55faf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x55fb34, 1) |  | (ram, 0x55fb34, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x55fb00 | (register, 0x4010, 8) = copy((const, 0x200, 8)) | (register, 0x4010, 8) | (const, 0x200, 8) | inferred |
| 96 | 0x55fb04 | branch((ram, 0x55fb2c, 1)) |  | (ram, 0x55fb2c, 1) | inferred |
| 97 | 0x55fb18 | (ram, 0x327a40, 8)((register, 0x4008, 8), (unique, 0x10000070, 8), (const, 0x8000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000070, 8),... | inferred |
| 98 | 0x55fb18 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |
| 99 | 0x55fb1c | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0xd, 4) | inferred |
| 100 | 0x55fb1c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 101 | 0x55fb1c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x55fb1c | if ((unique, 0x30c00, 1)) goto (ram, 0x55faf4, 1) |  | (ram, 0x55faf4, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x55fb28 | (register, 0x4010, 8) = copy((const, 0x100, 8)) | (register, 0x4010, 8) | (const, 0x100, 8) | inferred |
| 104 | 0x55fb2c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 105 | 0x55fb30 | (ram, 0x327a40, 8)((register, 0x4008, 8), (unique, 0x10000078, 8), (register, 0x4010, 8)) |  | (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000078, 8),... | inferred |
| 106 | 0x55fb30 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |
| 107 | 0x55fb34 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0xa, 4) | inferred |
| 108 | 0x55fb34 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 109 | 0x55fb34 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x55fb34 | if ((unique, 0x30c00, 1)) goto (ram, 0x55fb48, 1) |  | (ram, 0x55fb48, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x55fb44 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x55fb64 | (ram, 0x327a40, 8)((register, 0x4008, 8), (unique, 0x10000080, 8), (const, 0x40, 8)) |  | (ram, 0x327a40, 8), (register, 0x4008, 8), (unique, 0x10000080, 8),... | inferred |
| 113 | 0x55fb64 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x55fb64 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x55f9e8\n0x55fa04"]
    BB1["Block 1\n0x55fa50\n0x55fa64"]
    BB2["Block 2\n0x55fa08\n0x55fa08"]
    BB3["Block 3\n0x55fa68\n0x55fa7c"]
    BB4["Block 4\n0x55fa0c\n0x55fa0c"]
    BB5["Block 5\n0x55fa80\n0x55fa94"]
    BB6["Block 6\n0x55fa10\n0x55fa10"]
    BB7["Block 7\n0x55fa98\n0x55faa4"]
    BB8["Block 8\n0x55fa14\n0x55fa14"]
    BB9["Block 9\n0x55fa18\n0x55fa1c"]
    BB10["Block 10\n0x55fa20\n0x55fa34"]
    BB11["Block 11\n0x55fab8\n0x55fac0"]
    BB12["Block 12\n0x55fa38\n0x55fa38"]
    BB13["Block 13\n0x55faa8\n0x55fab4"]
    BB14["Block 14\n0x55fa3c\n0x55fa3c"]
    BB15["Block 15\n0x55fa40\n0x55fa4c"]
    BB16["Block 16\n0x55fac4\n0x55fac8"]
    BB17["Block 17\n0x55facc\n0x55facc"]
    BB18["Block 18\n0x55fad0\n0x55fad4"]
    BB19["Block 19\n0x55fad8\n0x55faec"]
    BB20["Block 20\n0x55fb08\n0x55fb1c"]
    BB21["Block 21\n0x55faf0\n0x55faf0"]
    BB22["Block 22\n0x55fb20\n0x55fb28"]
    BB23["Block 23\n0x55faf4\n0x55faf4"]
    BB24["Block 24\n0x55faf8\n0x55fb04"]
    BB25["Block 25\n0x55fb2c\n0x55fb30"]
    BB26["Block 26\n0x55fb34\n0x55fb34"]
    BB27["Block 27\n0x55fb48\n0x55fb64"]
    BB28["Block 28\n0x55fb38\n0x55fb44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f9e8 | 0x55fa04 | 0 | 2 |
| 1 | 0x55fa50 | 0x55fa64 | 1 | 2 |
| 2 | 0x55fa08 | 0x55fa08 | 1 | 2 |
| 3 | 0x55fa68 | 0x55fa7c | 2 | 2 |
| 4 | 0x55fa0c | 0x55fa0c | 2 | 2 |
| 5 | 0x55fa80 | 0x55fa94 | 2 | 2 |
| 6 | 0x55fa10 | 0x55fa10 | 2 | 2 |
| 7 | 0x55fa98 | 0x55faa4 | 2 | 1 |
| 8 | 0x55fa14 | 0x55fa14 | 2 | 2 |
| 9 | 0x55fa18 | 0x55fa1c | 1 | 2 |
| 10 | 0x55fa20 | 0x55fa34 | 1 | 2 |
| 11 | 0x55fab8 | 0x55fac0 | 2 | 1 |
| 12 | 0x55fa38 | 0x55fa38 | 2 | 2 |
| 13 | 0x55faa8 | 0x55fab4 | 1 | 1 |
| 14 | 0x55fa3c | 0x55fa3c | 1 | 2 |
| 15 | 0x55fa40 | 0x55fa4c | 1 | 1 |
| 16 | 0x55fac4 | 0x55fac8 | 4 | 1 |
| 17 | 0x55facc | 0x55facc | 2 | 2 |
| 18 | 0x55fad0 | 0x55fad4 | 1 | 2 |
| 19 | 0x55fad8 | 0x55faec | 1 | 2 |
| 20 | 0x55fb08 | 0x55fb1c | 2 | 2 |
| 21 | 0x55faf0 | 0x55faf0 | 2 | 2 |
| 22 | 0x55fb20 | 0x55fb28 | 2 | 1 |
| 23 | 0x55faf4 | 0x55faf4 | 2 | 2 |
| 24 | 0x55faf8 | 0x55fb04 | 1 | 1 |
| 25 | 0x55fb2c | 0x55fb30 | 2 | 1 |
| 26 | 0x55fb34 | 0x55fb34 | 2 | 2 |
| 27 | 0x55fb48 | 0x55fb64 | 1 | 0 |
| 28 | 0x55fb38 | 0x55fb44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x55f9e8\n0x55fa07"]
    BB1["Block 1\n0x55fa08\n0x55fa0b"]
    BB2["Block 2\n0x55fa0c\n0x55fa0f"]
    BB3["Block 3\n0x55fa10\n0x55fa13"]
    BB4["Block 4\n0x55fa14\n0x55fa17"]
    BB5["Block 5\n0x55fa18\n0x55fa1f"]
    BB6["Block 6\n0x55fa20\n0x55fa37"]
    BB7["Block 7\n0x55fa38\n0x55fa3b"]
    BB8["Block 8\n0x55fa3c\n0x55fa3f"]
    BB9["Block 9\n0x55fa40\n0x55fa4f"]
    BB10["Block 10\n0x55fa50\n0x55fa67"]
    BB11["Block 11\n0x55fa68\n0x55fa7f"]
    BB12["Block 12\n0x55fa80\n0x55fa97"]
    BB13["Block 13\n0x55fa98\n0x55faa7"]
    BB14["Block 14\n0x55faa8\n0x55fab7"]
    BB15["Block 15\n0x55fab8\n0x55fac3"]
    BB16["Block 16\n0x55fac4\n0x55facb"]
    BB17["Block 17\n0x55facc\n0x55facf"]
    BB18["Block 18\n0x55fad0\n0x55fad7"]
    BB19["Block 19\n0x55fad8\n0x55faef"]
    BB20["Block 20\n0x55faf0\n0x55faf3"]
    BB21["Block 21\n0x55faf4\n0x55faf7"]
    BB22["Block 22\n0x55faf8\n0x55fb07"]
    BB23["Block 23\n0x55fb08\n0x55fb1f"]
    BB24["Block 24\n0x55fb20\n0x55fb2b"]
    BB25["Block 25\n0x55fb2c\n0x55fb33"]
    BB26["Block 26\n0x55fb34\n0x55fb37"]
    BB27["Block 27\n0x55fb38\n0x55fb47"]
    BB28["Block 28\n0x55fb48\n0x55fb67"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f9e8 | 0x55fa07 | 8 |
| 1 | 0x55fa08 | 0x55fa0b | 1 |
| 2 | 0x55fa0c | 0x55fa0f | 1 |
| 3 | 0x55fa10 | 0x55fa13 | 1 |
| 4 | 0x55fa14 | 0x55fa17 | 1 |
| 5 | 0x55fa18 | 0x55fa1f | 2 |
| 6 | 0x55fa20 | 0x55fa37 | 6 |
| 7 | 0x55fa38 | 0x55fa3b | 1 |
| 8 | 0x55fa3c | 0x55fa3f | 1 |
| 9 | 0x55fa40 | 0x55fa4f | 4 |
| 10 | 0x55fa50 | 0x55fa67 | 6 |
| 11 | 0x55fa68 | 0x55fa7f | 6 |
| 12 | 0x55fa80 | 0x55fa97 | 6 |
| 13 | 0x55fa98 | 0x55faa7 | 4 |
| 14 | 0x55faa8 | 0x55fab7 | 4 |
| 15 | 0x55fab8 | 0x55fac3 | 3 |
| 16 | 0x55fac4 | 0x55facb | 2 |
| 17 | 0x55facc | 0x55facf | 1 |
| 18 | 0x55fad0 | 0x55fad7 | 2 |
| 19 | 0x55fad8 | 0x55faef | 6 |
| 20 | 0x55faf0 | 0x55faf3 | 1 |
| 21 | 0x55faf4 | 0x55faf7 | 1 |
| 22 | 0x55faf8 | 0x55fb07 | 4 |
| 23 | 0x55fb08 | 0x55fb1f | 6 |
| 24 | 0x55fb20 | 0x55fb2b | 3 |
| 25 | 0x55fb2c | 0x55fb33 | 2 |
| 26 | 0x55fb34 | 0x55fb37 | 1 |
| 27 | 0x55fb38 | 0x55fb47 | 4 |
| 28 | 0x55fb48 | 0x55fb67 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 0 | 16 |
| 0 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 17 | 22 |
| 17 | 23 |
| 23 | 24 |
| 17 | 25 |
| 17 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef uint32 dword |
| parameter | pFrame | RwFrame * |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327a40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVehicleComponentFlags["SetVehicleComponentFlags"]
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> SetVehicleComponentFlags
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SetVehicleComponentFlags -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SetVehicleComponentFlags -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SetVehicleComponentFlags -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SetVehicleComponentFlags -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SetVehicleComponentFlags -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SetVehicleComponentFlags -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SetVehicleComponentFlags -->|"call"| RwFrameForAllObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x55fa60` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x55fa78` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x55fa90` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x55fac8` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x55fb18` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x55fb30` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x55fb64` | No | Yes | RwFrameForAllObjects |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875a20` | — | — | INDIRECTION | No | Yes |
| `0x8c46a0` | — | — | DATA | No | Yes |
| `0x55e4b8` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e5dc` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e800` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
