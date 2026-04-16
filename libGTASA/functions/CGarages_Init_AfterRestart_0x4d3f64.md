# Function: `Init_AfterRestart`

> **Qualified Name:** `CGarages::Init_AfterRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3f64` |
| **Signature** | `void Init_AfterRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x4d3f64` .. `0x4d40bf` |

## Function Metadata

**Comment:**

garages.cpp:263
DWARF DIE: 57beaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3f64
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void Init_AfterRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reset @ 0x3200e0 | CAEDoorAudioEntity
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CAEDoorAudioEntity * | CAEDoorAudioEntity
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:263
   DWARF DIE: 57beaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGarages::Init_AfterRestart(void)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  long lVar5;
  CAEDoorAudioEntity *this;
  uint uVar6;
  undefined4 uVar7;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Garage@[???] */
  if (NumGarages != 0) {
    uVar6 = 0;
    this = &aGarages[0].m_DoorAudioEntity;
    do {
                    /* Begin: inline void InitDoorsAtStart(CGarage * this) */
      bVar2 = this[-1].field_0x9e;
      bVar3 = this[-1].field_0x9f;
      this[-1].field_0x9d = 0;
      this[-1].super_CAEAudioEntity.ScratchSound.m_fHeadroom = 0.0;
      this[-1].field_0x9c = bVar3;
      this[-1].field_0x9e = bVar2 & 0x39 | 0x40;
      if (bVar3 < 0x2e) {
        if ((1L << ((ulong)bVar3 & 0x3f) & 0x3fffffffdfc2U) == 0) {
          if ((1L << ((ulong)bVar3 & 0x3f) & 0x3cU) == 0) goto LAB_004d4014;
          uVar4 = 1;
          uVar7 = 0x3f800000;
        }
        else {
          uVar4 = 0;
          uVar7 = 0;
        }
        this[-1].field_0x9d = uVar4;
        *(undefined4 *)&this[-1].super_CAEAudioEntity.ScratchSound.m_bRequestedStopped = uVar7;
      }
LAB_004d4014:
      CAEDoorAudioEntity::Reset(this);
      uVar6 = uVar6 + 1;
      this = (CAEDoorAudioEntity *)
             &this[1].super_CAEAudioEntity.ScratchSound.m_PositionLastFrame.super_RwV3d.z;
    } while (uVar6 < NumGarages);
  }
  NoResprays = false;
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: Int32 C2@[???] */
    lVar1 = lVar5 + 0x40;
    *(undefined2 *)((long)aCarsInSafeHouse[0][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[1][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[2][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[3][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[4][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[5][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[6][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[7][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[8][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[9][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[10][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0xb][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0xc][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0xd][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0xe][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0xf][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0x10][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0x11][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0x12][0].CarMods + lVar5 + -2) = 0;
    *(undefined2 *)((long)aCarsInSafeHouse[0x13][0].CarMods + lVar5 + -2) = 0;
    lVar5 = lVar1;
  } while (lVar1 != 0x100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3f88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa85560, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4d3f88` | **CBRANCH** | `` | `(ram, 0x4d4030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4d3f9c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4d3fac` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d3fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000027, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d3fb4` | **BRANCH** | `` | `(ram, 0x4d3fd0, 1)` | Unconditional jump to target address |
| 6 | `0x4d3fb8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 7 | `0x4d3fb8` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 8 | `0x4d3fbc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Bitwise AND |
| 9 | `0x4d3fc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x4d3fc0` | **CBRANCH** | `` | `(ram, 0x4d4014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4d3fc4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x4d3fc8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x4d3fcc` | **BRANCH** | `` | `(ram, 0x4d400c, 1)` | Unconditional jump to target address |
| 14 | `0x4d3fd0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 15 | `0x4d3fd0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4d3fd0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4d3fd0` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4d3fd0` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d3fd0` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4d3fd0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000177, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d3fd4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 22 | `0x4d3fd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4d3fd4` | **PTRADD** | `(unique, 0x10000187, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4d3fd4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000187, 8), (const, 0x9f, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d3fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x4d3fd8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4d3fd8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4d3fd8` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4d3fd8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000197, 8), (const, 0x9d, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d3fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x4d3fdc` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4d3fdc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4d3fdc` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4d3fdc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4d3fdc` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x100001af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d3fdc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000052f, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d3fe0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4d400, 1), (const, 0x39, 1)` | Bitwise AND |
| 38 | `0x4d3fe4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x40, 1)` | Bitwise OR |
| 39 | `0x4d3fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 40 | `0x4d3fec` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4d3fec` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4d3fec` | **PTRADD** | `(unique, 0x100001bf, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4d3fec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001bf, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d3ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 45 | `0x4d3ff0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4d3ff0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4d3ff0` | **PTRADD** | `(unique, 0x100001cf, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4d3ff0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001cf, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4d3ff4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4d400, 1), (const, 0x2e, 1)` | Unsigned integer less-than (<) |
| 50 | `0x4d3ff4` | **CBRANCH** | `` | `(ram, 0x4d4014, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d3ff8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 52 | `0x4d3ff8` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 53 | `0x4d3ffc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3fffffffdfc2, 8)` | Bitwise AND |
| 54 | `0x4d4000` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x4d4000` | **CBRANCH** | `` | `(ram, 0x4d3fb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4d4004` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x4d4008` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x4d400c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 59 | `0x4d400c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4d400c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4d400c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4d400c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4d400c` | **PTRADD** | `(unique, 0x100001df, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4d400c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001df, 8), (const, 0x9d, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d4010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000787, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x4d4010` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4d4010` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d4010` | **PTRADD** | `(unique, 0x100001ef, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4d4010` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4d4010` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x100001f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4d4010` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000053f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4d4010` | **CAST** | `(unique, 0x10000787, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 73 | `0x4d4014` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4d4014` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4d4018` | **CALL** | `` | `(ram, 0x3200e0, 8), (register, 0x4098, 8)` | Direct function call |
| 76 | `0x4d4018` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4d4018` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4d4020` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x4d4024` | **PTRADD** | `(unique, 0x10000207, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4d4024` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d4024` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x1000020f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4d4024` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x1000054f, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4d4024` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d4024` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x1000075f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d4024` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000078f, 8)` | Type cast without changing bit representation |
| 86 | `0x4d402c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (ram, 0xa85560, 4)` | Unsigned integer less-than (<) |
| 87 | `0x4d402c` | **CBRANCH** | `` | `(ram, 0x4d3fd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4d4030` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4d4038` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x4d403c` | **COPY** | `(ram, 0xa8557f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x4d4044` | **COPY** | `(unique, 0x10000777, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 92 | `0x4d4048` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000777, 8), (unique, 0x1000077f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4d4048` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4d4048` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4d404c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 96 | `0x4d4050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 97 | `0x4d4054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 98 | `0x4d4054` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4d4054` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4d4054` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4d4054` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d4054` | **INT_ADD** | `(unique, 0x1000055f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 103 | `0x4d4054` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100002bf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4d4054` | **INT_ADD** | `(unique, 0x1000079f, 8)` | `(unique, 0x10000797, 8), (unique, 0x1000055f, 8)` | Integer addition |
| 105 | `0x4d4054` | **CAST** | `(unique, 0x10000797, 8)` | `(unique, 0x10000567, 8)` | Type cast without changing bit representation |
| 106 | `0x4d4054` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000079f, 8)` | Type cast without changing bit representation |
| 107 | `0x4d4058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 108 | `0x4d4058` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4d4058` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4d4058` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4d4058` | **PTRADD** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4d4058` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d4058` | **INT_ADD** | `(unique, 0x10000577, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 114 | `0x4d4058` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x100002df, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4d4058` | **INT_ADD** | `(unique, 0x100007af, 8)` | `(unique, 0x100007a7, 8), (unique, 0x10000577, 8)` | Integer addition |
| 116 | `0x4d4058` | **CAST** | `(unique, 0x100007a7, 8)` | `(unique, 0x1000057f, 8)` | Type cast without changing bit representation |
| 117 | `0x4d4058` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007af, 8)` | Type cast without changing bit representation |
| 118 | `0x4d405c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 119 | `0x4d405c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4d405c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4d405c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4d405c` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000004f, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4d405c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4d405c` | **INT_ADD** | `(unique, 0x1000058f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 125 | `0x4d405c` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x100002ff, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4d405c` | **INT_ADD** | `(unique, 0x100007bf, 8)` | `(unique, 0x100007b7, 8), (unique, 0x1000058f, 8)` | Integer addition |
| 127 | `0x4d405c` | **CAST** | `(unique, 0x100007b7, 8)` | `(unique, 0x10000597, 8)` | Type cast without changing bit representation |
| 128 | `0x4d405c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007bf, 8)` | Type cast without changing bit representation |
| 129 | `0x4d4060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 130 | `0x4d4060` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4d4060` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4d4060` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4d4060` | **PTRADD** | `(unique, 0x10000317, 8)` | `(unique, 0x1000005f, 8), (const, 0x3, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4d4060` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4d4060` | **INT_ADD** | `(unique, 0x100005a7, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 136 | `0x4d4060` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x1000031f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4d4060` | **INT_ADD** | `(unique, 0x100007cf, 8)` | `(unique, 0x100007c7, 8), (unique, 0x100005a7, 8)` | Integer addition |
| 138 | `0x4d4060` | **CAST** | `(unique, 0x100007c7, 8)` | `(unique, 0x100005af, 8)` | Type cast without changing bit representation |
| 139 | `0x4d4060` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007cf, 8)` | Type cast without changing bit representation |
| 140 | `0x4d4064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 141 | `0x4d4064` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4d4064` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4d4064` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4d4064` | **PTRADD** | `(unique, 0x10000337, 8)` | `(unique, 0x1000006f, 8), (const, 0x4, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4d4064` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4d4064` | **INT_ADD** | `(unique, 0x100005bf, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 147 | `0x4d4064` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x1000033f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4d4064` | **INT_ADD** | `(unique, 0x100007df, 8)` | `(unique, 0x100007d7, 8), (unique, 0x100005bf, 8)` | Integer addition |
| 149 | `0x4d4064` | **CAST** | `(unique, 0x100007d7, 8)` | `(unique, 0x100005c7, 8)` | Type cast without changing bit representation |
| 150 | `0x4d4064` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007df, 8)` | Type cast without changing bit representation |
| 151 | `0x4d4068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 152 | `0x4d4068` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4d4068` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4d4068` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4d4068` | **PTRADD** | `(unique, 0x10000357, 8)` | `(unique, 0x1000007f, 8), (const, 0x5, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4d4068` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4d4068` | **INT_ADD** | `(unique, 0x100005d7, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 158 | `0x4d4068` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x1000035f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4d4068` | **INT_ADD** | `(unique, 0x100007ef, 8)` | `(unique, 0x100007e7, 8), (unique, 0x100005d7, 8)` | Integer addition |
| 160 | `0x4d4068` | **CAST** | `(unique, 0x100007e7, 8)` | `(unique, 0x100005df, 8)` | Type cast without changing bit representation |
| 161 | `0x4d4068` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007ef, 8)` | Type cast without changing bit representation |
| 162 | `0x4d406c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 163 | `0x4d406c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4d406c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4d406c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4d406c` | **PTRADD** | `(unique, 0x10000377, 8)` | `(unique, 0x1000008f, 8), (const, 0x6, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x4d406c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4d406c` | **INT_ADD** | `(unique, 0x100005ef, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 169 | `0x4d406c` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x1000037f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4d406c` | **INT_ADD** | `(unique, 0x100007ff, 8)` | `(unique, 0x100007f7, 8), (unique, 0x100005ef, 8)` | Integer addition |
| 171 | `0x4d406c` | **CAST** | `(unique, 0x100007f7, 8)` | `(unique, 0x100005f7, 8)` | Type cast without changing bit representation |
| 172 | `0x4d406c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007ff, 8)` | Type cast without changing bit representation |
| 173 | `0x4d4070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 174 | `0x4d4070` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4d4070` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4d4070` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4d4070` | **PTRADD** | `(unique, 0x10000397, 8)` | `(unique, 0x1000009f, 8), (const, 0x7, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x4d4070` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4d4070` | **INT_ADD** | `(unique, 0x10000607, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 180 | `0x4d4070` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x1000039f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4d4070` | **INT_ADD** | `(unique, 0x1000080f, 8)` | `(unique, 0x10000807, 8), (unique, 0x10000607, 8)` | Integer addition |
| 182 | `0x4d4070` | **CAST** | `(unique, 0x10000807, 8)` | `(unique, 0x1000060f, 8)` | Type cast without changing bit representation |
| 183 | `0x4d4070` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000080f, 8)` | Type cast without changing bit representation |
| 184 | `0x4d4074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 185 | `0x4d4074` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4d4074` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4d4074` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4d4074` | **PTRADD** | `(unique, 0x100003b7, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4d4074` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4d4074` | **INT_ADD** | `(unique, 0x1000061f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 191 | `0x4d4074` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x100003bf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4d4074` | **INT_ADD** | `(unique, 0x1000081f, 8)` | `(unique, 0x10000817, 8), (unique, 0x1000061f, 8)` | Integer addition |
| 193 | `0x4d4074` | **CAST** | `(unique, 0x10000817, 8)` | `(unique, 0x10000627, 8)` | Type cast without changing bit representation |
| 194 | `0x4d4074` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000081f, 8)` | Type cast without changing bit representation |
| 195 | `0x4d4078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 196 | `0x4d4078` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4d4078` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4d4078` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4d4078` | **PTRADD** | `(unique, 0x100003d7, 8)` | `(unique, 0x100000bf, 8), (const, 0x9, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x4d4078` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4d4078` | **INT_ADD** | `(unique, 0x10000637, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 202 | `0x4d4078` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x100003df, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4d4078` | **INT_ADD** | `(unique, 0x1000082f, 8)` | `(unique, 0x10000827, 8), (unique, 0x10000637, 8)` | Integer addition |
| 204 | `0x4d4078` | **CAST** | `(unique, 0x10000827, 8)` | `(unique, 0x1000063f, 8)` | Type cast without changing bit representation |
| 205 | `0x4d4078` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000082f, 8)` | Type cast without changing bit representation |
| 206 | `0x4d407c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 207 | `0x4d407c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4d407c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4d407c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4d407c` | **PTRADD** | `(unique, 0x100003f7, 8)` | `(unique, 0x100000cf, 8), (const, 0xa, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4d407c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4d407c` | **INT_ADD** | `(unique, 0x1000064f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 213 | `0x4d407c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x100003ff, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4d407c` | **INT_ADD** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000837, 8), (unique, 0x1000064f, 8)` | Integer addition |
| 215 | `0x4d407c` | **CAST** | `(unique, 0x10000837, 8)` | `(unique, 0x10000657, 8)` | Type cast without changing bit representation |
| 216 | `0x4d407c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000083f, 8)` | Type cast without changing bit representation |
| 217 | `0x4d4080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 218 | `0x4d4080` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4d4080` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4d4080` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4d4080` | **PTRADD** | `(unique, 0x10000417, 8)` | `(unique, 0x100000df, 8), (const, 0xb, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x4d4080` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4d4080` | **INT_ADD** | `(unique, 0x10000667, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 224 | `0x4d4080` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x1000041f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4d4080` | **INT_ADD** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000847, 8), (unique, 0x10000667, 8)` | Integer addition |
| 226 | `0x4d4080` | **CAST** | `(unique, 0x10000847, 8)` | `(unique, 0x1000066f, 8)` | Type cast without changing bit representation |
| 227 | `0x4d4080` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000084f, 8)` | Type cast without changing bit representation |
| 228 | `0x4d4084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 229 | `0x4d4084` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4d4084` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4d4084` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4d4084` | **PTRADD** | `(unique, 0x10000437, 8)` | `(unique, 0x100000ef, 8), (const, 0xc, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x4d4084` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4d4084` | **INT_ADD** | `(unique, 0x1000067f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 235 | `0x4d4084` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000043f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4d4084` | **INT_ADD** | `(unique, 0x1000085f, 8)` | `(unique, 0x10000857, 8), (unique, 0x1000067f, 8)` | Integer addition |
| 237 | `0x4d4084` | **CAST** | `(unique, 0x10000857, 8)` | `(unique, 0x10000687, 8)` | Type cast without changing bit representation |
| 238 | `0x4d4084` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000085f, 8)` | Type cast without changing bit representation |
| 239 | `0x4d4088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 240 | `0x4d4088` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4d4088` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4d4088` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4d4088` | **PTRADD** | `(unique, 0x10000457, 8)` | `(unique, 0x100000ff, 8), (const, 0xd, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x4d4088` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4d4088` | **INT_ADD** | `(unique, 0x10000697, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 246 | `0x4d4088` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x1000045f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4d4088` | **INT_ADD** | `(unique, 0x1000086f, 8)` | `(unique, 0x10000867, 8), (unique, 0x10000697, 8)` | Integer addition |
| 248 | `0x4d4088` | **CAST** | `(unique, 0x10000867, 8)` | `(unique, 0x1000069f, 8)` | Type cast without changing bit representation |
| 249 | `0x4d4088` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000086f, 8)` | Type cast without changing bit representation |
| 250 | `0x4d408c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 251 | `0x4d408c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4d408c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4d408c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4d408c` | **PTRADD** | `(unique, 0x10000477, 8)` | `(unique, 0x1000010f, 8), (const, 0xe, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4d408c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4d408c` | **INT_ADD** | `(unique, 0x100006af, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 257 | `0x4d408c` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x1000047f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4d408c` | **INT_ADD** | `(unique, 0x1000087f, 8)` | `(unique, 0x10000877, 8), (unique, 0x100006af, 8)` | Integer addition |
| 259 | `0x4d408c` | **CAST** | `(unique, 0x10000877, 8)` | `(unique, 0x100006b7, 8)` | Type cast without changing bit representation |
| 260 | `0x4d408c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000087f, 8)` | Type cast without changing bit representation |
| 261 | `0x4d4090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 262 | `0x4d4090` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4d4090` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4d4090` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4d4090` | **PTRADD** | `(unique, 0x10000497, 8)` | `(unique, 0x1000011f, 8), (const, 0xf, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4d4090` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4d4090` | **INT_ADD** | `(unique, 0x100006c7, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 268 | `0x4d4090` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x1000049f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4d4090` | **INT_ADD** | `(unique, 0x1000088f, 8)` | `(unique, 0x10000887, 8), (unique, 0x100006c7, 8)` | Integer addition |
| 270 | `0x4d4090` | **CAST** | `(unique, 0x10000887, 8)` | `(unique, 0x100006cf, 8)` | Type cast without changing bit representation |
| 271 | `0x4d4090` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000088f, 8)` | Type cast without changing bit representation |
| 272 | `0x4d4094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 273 | `0x4d4094` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4d4094` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4d4094` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4d4094` | **PTRADD** | `(unique, 0x100004b7, 8)` | `(unique, 0x1000012f, 8), (const, 0x10, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x4d4094` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4d4094` | **INT_ADD** | `(unique, 0x100006df, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 279 | `0x4d4094` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x100004bf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4d4094` | **INT_ADD** | `(unique, 0x1000089f, 8)` | `(unique, 0x10000897, 8), (unique, 0x100006df, 8)` | Integer addition |
| 281 | `0x4d4094` | **CAST** | `(unique, 0x10000897, 8)` | `(unique, 0x100006e7, 8)` | Type cast without changing bit representation |
| 282 | `0x4d4094` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000089f, 8)` | Type cast without changing bit representation |
| 283 | `0x4d4098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 284 | `0x4d4098` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4d4098` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4d4098` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4d4098` | **PTRADD** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000013f, 8), (const, 0x11, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x4d4098` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4d4098` | **INT_ADD** | `(unique, 0x100006f7, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 290 | `0x4d4098` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x100004df, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4d4098` | **INT_ADD** | `(unique, 0x100008af, 8)` | `(unique, 0x100008a7, 8), (unique, 0x100006f7, 8)` | Integer addition |
| 292 | `0x4d4098` | **CAST** | `(unique, 0x100008a7, 8)` | `(unique, 0x100006ff, 8)` | Type cast without changing bit representation |
| 293 | `0x4d4098` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100008af, 8)` | Type cast without changing bit representation |
| 294 | `0x4d409c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 295 | `0x4d409c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4d409c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4d409c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4d409c` | **PTRADD** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000014f, 8), (const, 0x12, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x4d409c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4d409c` | **INT_ADD** | `(unique, 0x1000070f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 301 | `0x4d409c` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x100004ff, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4d409c` | **INT_ADD** | `(unique, 0x100008bf, 8)` | `(unique, 0x100008b7, 8), (unique, 0x1000070f, 8)` | Integer addition |
| 303 | `0x4d409c` | **CAST** | `(unique, 0x100008b7, 8)` | `(unique, 0x10000717, 8)` | Type cast without changing bit representation |
| 304 | `0x4d409c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100008bf, 8)` | Type cast without changing bit representation |
| 305 | `0x4d40a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 306 | `0x4d40a0` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4d40a0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4d40a0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4d40a0` | **PTRADD** | `(unique, 0x10000517, 8)` | `(unique, 0x1000015f, 8), (const, 0x13, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x4d40a0` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4d40a0` | **INT_ADD** | `(unique, 0x10000727, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 312 | `0x4d40a0` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x1000051f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4d40a0` | **INT_ADD** | `(unique, 0x100008cf, 8)` | `(unique, 0x100008c7, 8), (unique, 0x10000727, 8)` | Integer addition |
| 314 | `0x4d40a0` | **CAST** | `(unique, 0x100008c7, 8)` | `(unique, 0x1000072f, 8)` | Type cast without changing bit representation |
| 315 | `0x4d40a0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100008cf, 8)` | Type cast without changing bit representation |
| 316 | `0x4d40a4` | **CBRANCH** | `` | `(ram, 0x4d4048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x4d40a4` | **COPY** | `(unique, 0x1000077f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 318 | `0x4d40bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 319 | `0x4d40bc` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 320 | `0x4d40bc` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x4d400, 1) | ? | — | 70 | 101 | 31 |
| bVar2 | (unique, 0x4d400, 1) | ? | — | 67 | 535 | 468 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 174 | 888 | 714 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 130 | 527 | 397 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 130 | 527 | 397 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 526 | 527 | 1 |
| this | (unique, 0x23700, 8) | ? | — | 471 | 694 | 223 |
| this | (unique, 0x23700, 8) | ? | — | 471 | 890 | 419 |
| this | (register, 0x4098, 8) | ? | — | 123 | 713 | 590 |
| lVar5 | (unique, 0x10000777, 8) | ? | — | 458 | 887 | 429 |
| lVar5 | (unique, 0x1000077f, 8) | ? | — | 458 | 888 | 430 |
| lVar5 | (register, 0x4040, 8) | ? | — | 174 | 877 | 703 |
| uVar4 | (register, 0x4040, 1) | ? | — | 118 | 588 | 470 |
| uVar4 | (register, 0x4040, 1) | ? | — | 586 | 588 | 2 |
| uVar4 | (register, 0x4040, 1) | ? | — | 587 | 588 | 1 |
| uVar7 | (register, 0x5000, 4) | ? | — | 120 | 531 | 411 |
| uVar7 | (register, 0x5000, 4) | ? | — | 488 | 531 | 43 |
| uVar7 | (register, 0x5000, 4) | ? | — | 530 | 531 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40a8, 4) | 0x4d3fd0 | INT_ADD@0x4d4020 |
| this | (register, 0x4098, 8) | 0x4d3fd0 | PTRADD@0x4d3fd0, PTRADD@0x4d3fd4, PTRADD@0x4d3fd8, PTRADD@0x4d3fdc, PTRADD@0x4d3fec, PT... |
| lVar5 | (register, 0x4040, 8) | 0x4d4048 | INT_ADD@0x4d404c, INT_ADD@0x4d4054, INT_ADD@0x4d4058, INT_ADD@0x4d405c, INT_ADD@0x4d406... |
| uVar4 | (register, 0x4040, 1) | 0x4d400c | STORE@0x4d400c |
| uVar7 | (register, 0x5000, 4) | 0x4d400c | STORE@0x4d4010 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 69

## Decompiler AST

Nodes: 655 | Edges: 654

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3f64 | — |
| block_1 | BlockNode | B1 | 0x4d3f8c | — |
| block_2 | BlockNode | B2 | 0x4d3fd0 | — |
| block_3 | BlockNode | B3 | 0x4d3ff8 | — |
| block_4 | BlockNode | B4 | 0x4d3fb8 | — |
| block_5 | BlockNode | B5 | 0x4d3fc4 | — |
| block_6 | BlockNode | B6 | 0x4d4004 | — |
| block_7 | BlockNode | B7 | 0x4d400c | — |
| block_8 | BlockNode | B8 | 0x4d4014 | — |
| block_9 | BlockNode | B9 | 0x4d4030 | — |
| block_10 | BlockNode | B10 | 0x4d4048 | — |
| block_11 | BlockNode | B11 | 0x4d40a8 | — |
| stmt_0 | StmtNode | assignment | 0x4d3f88 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xa85560, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4d3f88 | 1 |
| expr_3 | ExprNode | None (ram, 0x4d4030, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3f9c | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3fac | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3fac | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000027, 8), (const, 0x54, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4d3fb4 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d3fd0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3fb8 | 6 |
| expr_13 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d3fb8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d3fbc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d3fc0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4d3fc0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4d4014, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3fc4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d3fc8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4d3fcc | 13 |
| expr_27 | ExprNode | None (ram, 0x4d400c, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4d3fd0 | 14 |
| expr_29 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d3fd0 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d3fd0 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d3fd0 | 17 |
| expr_35 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d3fd0 | 18 |
| expr_37 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d3fd0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000177, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_40 | StmtNode | assignment | 0x4d3fd0 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000177, 8), (const, 0x9e, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4d3fd4 | 21 |
| expr_43 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d3fd4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4d400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d3fd4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000187, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x4d3fd4 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000187, 8), (const, 0x9f, 8) | — | — |
| stmt_50 | StmtNode | store | 0x4d3fd8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d3fd8 | 26 |
| expr_53 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d3fd8 | 27 |
| expr_55 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d3fd8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000197, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_58 | StmtNode | assignment | 0x4d3fd8 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000197, 8), (const, 0x9d, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4d3fdc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d3fdc | 31 |
| expr_63 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d3fdc | 32 |
| expr_65 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d3fdc | 33 |
| expr_67 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x4d3fdc | 34 |
| expr_69 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d3fdc | 35 |
| expr_71 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x100001af, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d3fdc | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000052f, 8), (const, 0x78, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d3fe0 | 37 |
| expr_75 | ExprNode | (unique, 0x24900, 1) (unique, 0x4d400, 1), (const, 0x39, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d3fe4 | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x40, 1) | — | — |
| stmt_78 | StmtNode | store | 0x4d3fec | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d3fec | 40 |
| expr_81 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x60, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d3fec | 41 |
| expr_83 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x60, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d3fec | 42 |
| expr_85 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_86 | StmtNode | assignment | 0x4d3fec | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001bf, 8), (const, 0x9c, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4d3ff0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d3ff0 | 45 |
| expr_91 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d3ff0 | 46 |
| expr_93 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d3ff0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_96 | StmtNode | assignment | 0x4d3ff0 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001cf, 8), (const, 0x9e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d3ff4 | 49 |
| expr_99 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4d400, 1), (const, 0x2e, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x4d3ff4 | 50 |
| expr_101 | ExprNode | None (ram, 0x4d4014, 1), (unique, 0x1d00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d3ff8 | 51 |
| expr_103 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d3ff8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d3ffc | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3fffffffdfc2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d4000 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4d4000 | 55 |
| expr_111 | ExprNode | None (ram, 0x4d3fb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d4004 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d4008 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | store | 0x4d400c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d400c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d400c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d400c | 61 |
| expr_123 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d400c | 62 |
| expr_125 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x76, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d400c | 63 |
| expr_127 | ExprNode | (unique, 0x100001df, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_128 | StmtNode | assignment | 0x4d400c | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001df, 8), (const, 0x9d, 8) | — | — |
| stmt_130 | StmtNode | store | 0x4d4010 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000787, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d4010 | 66 |
| expr_133 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x78, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d4010 | 67 |
| expr_135 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x78, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d4010 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_138 | StmtNode | assignment | 0x4d4010 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d4010 | 70 |
| expr_141 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x100001f7, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d4010 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000053f, 8), (const, 0x74, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d4010 | 72 |
| expr_145 | ExprNode | (unique, 0x10000787, 8) (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d4014 | 73 |
| expr_147 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d4014 | 74 |
| expr_149 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | — | — |
| stmt_150 | StmtNode | call | 0x4d4018 | 75 |
| expr_151 | ExprNode | None (ram, 0x3200e0, 8), (register, 0x4098, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d4018 | 76 |
| expr_153 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x7b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d4018 | 77 |
| expr_155 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x7b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d4020 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d4024 | 79 |
| expr_159 | ExprNode | (unique, 0x10000207, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0xa0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d4024 | 80 |
| expr_161 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d4024 | 81 |
| expr_163 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x1000020f, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d4024 | 82 |
| expr_165 | ExprNode | (unique, 0x1000074f, 8) (unique, 0x1000054f, 8), (const, 0x3c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d4024 | 83 |
| expr_167 | ExprNode | (unique, 0x1000075f, 8) (unique, 0x1000074f, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d4024 | 84 |
| expr_169 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x1000075f, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d4024 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000078f, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d402c | 86 |
| expr_173 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (ram, 0xa85560, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x4d402c | 87 |
| expr_175 | ExprNode | None (ram, 0x4d3fd0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d4030 | 88 |
| expr_177 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d4038 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d403c | 90 |
| expr_181 | ExprNode | (ram, 0xa8557f, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d4044 | 91 |
| expr_183 | ExprNode | (unique, 0x10000777, 8) (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d4048 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x10000777, 8), (unique, 0x1000077f, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d4048 | 93 |
| expr_187 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (ram, 0xa85560, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d4048 | 94 |
| expr_189 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d404c | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d4050 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_194 | StmtNode | store | 0x4d4054 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d4054 | 98 |
| expr_197 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xbf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d4054 | 99 |
| expr_199 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xbf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d4054 | 100 |
| expr_201 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d4054 | 101 |
| expr_203 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d4054 | 102 |
| expr_205 | ExprNode | (unique, 0x1000055f, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d4054 | 103 |
| expr_207 | ExprNode | (unique, 0x10000567, 8) (unique, 0x100002bf, 8), (const, 0x14, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d4054 | 104 |
| expr_209 | ExprNode | (unique, 0x1000079f, 8) (unique, 0x10000797, 8), (unique, 0x1000055f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d4054 | 105 |
| expr_211 | ExprNode | (unique, 0x10000797, 8) (unique, 0x10000567, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d4054 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000079f, 8) | — | — |
| stmt_214 | StmtNode | store | 0x4d4058 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d4058 | 108 |
| expr_217 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xc3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d4058 | 109 |
| expr_219 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xc3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d4058 | 110 |
| expr_221 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d4058 | 111 |
| expr_223 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_224 | StmtNode | assignment | 0x4d4058 | 112 |
| expr_225 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d4058 | 113 |
| expr_227 | ExprNode | (unique, 0x10000577, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d4058 | 114 |
| expr_229 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x100002df, 8), (const, 0x14, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d4058 | 115 |
| expr_231 | ExprNode | (unique, 0x100007af, 8) (unique, 0x100007a7, 8), (unique, 0x10000577, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d4058 | 116 |
| expr_233 | ExprNode | (unique, 0x100007a7, 8) (unique, 0x1000057f, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d4058 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007af, 8) | — | — |
| stmt_236 | StmtNode | store | 0x4d405c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d405c | 119 |
| expr_239 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xc7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d405c | 120 |
| expr_241 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xc7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d405c | 121 |
| expr_243 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d405c | 122 |
| expr_245 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x1000004f, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_246 | StmtNode | assignment | 0x4d405c | 123 |
| expr_247 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d405c | 124 |
| expr_249 | ExprNode | (unique, 0x1000058f, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d405c | 125 |
| expr_251 | ExprNode | (unique, 0x10000597, 8) (unique, 0x100002ff, 8), (const, 0x14, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d405c | 126 |
| expr_253 | ExprNode | (unique, 0x100007bf, 8) (unique, 0x100007b7, 8), (unique, 0x1000058f, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d405c | 127 |
| expr_255 | ExprNode | (unique, 0x100007b7, 8) (unique, 0x10000597, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d405c | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007bf, 8) | — | — |
| stmt_258 | StmtNode | store | 0x4d4060 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d4060 | 130 |
| expr_261 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xcb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d4060 | 131 |
| expr_263 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xcb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d4060 | 132 |
| expr_265 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d4060 | 133 |
| expr_267 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000005f, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | assignment | 0x4d4060 | 134 |
| expr_269 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d4060 | 135 |
| expr_271 | ExprNode | (unique, 0x100005a7, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d4060 | 136 |
| expr_273 | ExprNode | (unique, 0x100005af, 8) (unique, 0x1000031f, 8), (const, 0x14, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d4060 | 137 |
| expr_275 | ExprNode | (unique, 0x100007cf, 8) (unique, 0x100007c7, 8), (unique, 0x100005a7, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d4060 | 138 |
| expr_277 | ExprNode | (unique, 0x100007c7, 8) (unique, 0x100005af, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d4060 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007cf, 8) | — | — |
| stmt_280 | StmtNode | store | 0x4d4064 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d4064 | 141 |
| expr_283 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xcf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d4064 | 142 |
| expr_285 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xcf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d4064 | 143 |
| expr_287 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d4064 | 144 |
| expr_289 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000006f, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_290 | StmtNode | assignment | 0x4d4064 | 145 |
| expr_291 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d4064 | 146 |
| expr_293 | ExprNode | (unique, 0x100005bf, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d4064 | 147 |
| expr_295 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x1000033f, 8), (const, 0x14, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d4064 | 148 |
| expr_297 | ExprNode | (unique, 0x100007df, 8) (unique, 0x100007d7, 8), (unique, 0x100005bf, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d4064 | 149 |
| expr_299 | ExprNode | (unique, 0x100007d7, 8) (unique, 0x100005c7, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d4064 | 150 |
| expr_301 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007df, 8) | — | — |
| stmt_302 | StmtNode | store | 0x4d4068 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d4068 | 152 |
| expr_305 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xd3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d4068 | 153 |
| expr_307 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xd3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d4068 | 154 |
| expr_309 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d4068 | 155 |
| expr_311 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000007f, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_312 | StmtNode | assignment | 0x4d4068 | 156 |
| expr_313 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d4068 | 157 |
| expr_315 | ExprNode | (unique, 0x100005d7, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d4068 | 158 |
| expr_317 | ExprNode | (unique, 0x100005df, 8) (unique, 0x1000035f, 8), (const, 0x14, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d4068 | 159 |
| expr_319 | ExprNode | (unique, 0x100007ef, 8) (unique, 0x100007e7, 8), (unique, 0x100005d7, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d4068 | 160 |
| expr_321 | ExprNode | (unique, 0x100007e7, 8) (unique, 0x100005df, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d4068 | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007ef, 8) | — | — |
| stmt_324 | StmtNode | store | 0x4d406c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d406c | 163 |
| expr_327 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xd7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d406c | 164 |
| expr_329 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xd7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d406c | 165 |
| expr_331 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d406c | 166 |
| expr_333 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000008f, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_334 | StmtNode | assignment | 0x4d406c | 167 |
| expr_335 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4d406c | 168 |
| expr_337 | ExprNode | (unique, 0x100005ef, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d406c | 169 |
| expr_339 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x1000037f, 8), (const, 0x14, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d406c | 170 |
| expr_341 | ExprNode | (unique, 0x100007ff, 8) (unique, 0x100007f7, 8), (unique, 0x100005ef, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d406c | 171 |
| expr_343 | ExprNode | (unique, 0x100007f7, 8) (unique, 0x100005f7, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d406c | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007ff, 8) | — | — |
| stmt_346 | StmtNode | store | 0x4d4070 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d4070 | 174 |
| expr_349 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xdb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d4070 | 175 |
| expr_351 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xdb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d4070 | 176 |
| expr_353 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d4070 | 177 |
| expr_355 | ExprNode | (unique, 0x10000397, 8) (unique, 0x1000009f, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_356 | StmtNode | assignment | 0x4d4070 | 178 |
| expr_357 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d4070 | 179 |
| expr_359 | ExprNode | (unique, 0x10000607, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d4070 | 180 |
| expr_361 | ExprNode | (unique, 0x1000060f, 8) (unique, 0x1000039f, 8), (const, 0x14, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d4070 | 181 |
| expr_363 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x10000807, 8), (unique, 0x10000607, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4d4070 | 182 |
| expr_365 | ExprNode | (unique, 0x10000807, 8) (unique, 0x1000060f, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4d4070 | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000080f, 8) | — | — |
| stmt_368 | StmtNode | store | 0x4d4074 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d4074 | 185 |
| expr_371 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xdf, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d4074 | 186 |
| expr_373 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xdf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d4074 | 187 |
| expr_375 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4d4074 | 188 |
| expr_377 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100000af, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_378 | StmtNode | assignment | 0x4d4074 | 189 |
| expr_379 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4d4074 | 190 |
| expr_381 | ExprNode | (unique, 0x1000061f, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d4074 | 191 |
| expr_383 | ExprNode | (unique, 0x10000627, 8) (unique, 0x100003bf, 8), (const, 0x14, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d4074 | 192 |
| expr_385 | ExprNode | (unique, 0x1000081f, 8) (unique, 0x10000817, 8), (unique, 0x1000061f, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d4074 | 193 |
| expr_387 | ExprNode | (unique, 0x10000817, 8) (unique, 0x10000627, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d4074 | 194 |
| expr_389 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000081f, 8) | — | — |
| stmt_390 | StmtNode | store | 0x4d4078 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d4078 | 196 |
| expr_393 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xe3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d4078 | 197 |
| expr_395 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xe3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d4078 | 198 |
| expr_397 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d4078 | 199 |
| expr_399 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100000bf, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_400 | StmtNode | assignment | 0x4d4078 | 200 |
| expr_401 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100003d7, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d4078 | 201 |
| expr_403 | ExprNode | (unique, 0x10000637, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4d4078 | 202 |
| expr_405 | ExprNode | (unique, 0x1000063f, 8) (unique, 0x100003df, 8), (const, 0x14, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d4078 | 203 |
| expr_407 | ExprNode | (unique, 0x1000082f, 8) (unique, 0x10000827, 8), (unique, 0x10000637, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4d4078 | 204 |
| expr_409 | ExprNode | (unique, 0x10000827, 8) (unique, 0x1000063f, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d4078 | 205 |
| expr_411 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000082f, 8) | — | — |
| stmt_412 | StmtNode | store | 0x4d407c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x4d407c | 207 |
| expr_415 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xe7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4d407c | 208 |
| expr_417 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xe7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4d407c | 209 |
| expr_419 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4d407c | 210 |
| expr_421 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100000cf, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_422 | StmtNode | assignment | 0x4d407c | 211 |
| expr_423 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4d407c | 212 |
| expr_425 | ExprNode | (unique, 0x1000064f, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4d407c | 213 |
| expr_427 | ExprNode | (unique, 0x10000657, 8) (unique, 0x100003ff, 8), (const, 0x14, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4d407c | 214 |
| expr_429 | ExprNode | (unique, 0x1000083f, 8) (unique, 0x10000837, 8), (unique, 0x1000064f, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4d407c | 215 |
| expr_431 | ExprNode | (unique, 0x10000837, 8) (unique, 0x10000657, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d407c | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000083f, 8) | — | — |
| stmt_434 | StmtNode | store | 0x4d4080 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x4d4080 | 218 |
| expr_437 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xeb, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4d4080 | 219 |
| expr_439 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xeb, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4d4080 | 220 |
| expr_441 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4d4080 | 221 |
| expr_443 | ExprNode | (unique, 0x10000417, 8) (unique, 0x100000df, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_444 | StmtNode | assignment | 0x4d4080 | 222 |
| expr_445 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4d4080 | 223 |
| expr_447 | ExprNode | (unique, 0x10000667, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4d4080 | 224 |
| expr_449 | ExprNode | (unique, 0x1000066f, 8) (unique, 0x1000041f, 8), (const, 0x14, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4d4080 | 225 |
| expr_451 | ExprNode | (unique, 0x1000084f, 8) (unique, 0x10000847, 8), (unique, 0x10000667, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4d4080 | 226 |
| expr_453 | ExprNode | (unique, 0x10000847, 8) (unique, 0x1000066f, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4d4080 | 227 |
| expr_455 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000084f, 8) | — | — |
| stmt_456 | StmtNode | store | 0x4d4084 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x4d4084 | 229 |
| expr_459 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xef, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4d4084 | 230 |
| expr_461 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xef, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4d4084 | 231 |
| expr_463 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4d4084 | 232 |
| expr_465 | ExprNode | (unique, 0x10000437, 8) (unique, 0x100000ef, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_466 | StmtNode | assignment | 0x4d4084 | 233 |
| expr_467 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4d4084 | 234 |
| expr_469 | ExprNode | (unique, 0x1000067f, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4d4084 | 235 |
| expr_471 | ExprNode | (unique, 0x10000687, 8) (unique, 0x1000043f, 8), (const, 0x14, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4d4084 | 236 |
| expr_473 | ExprNode | (unique, 0x1000085f, 8) (unique, 0x10000857, 8), (unique, 0x1000067f, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4d4084 | 237 |
| expr_475 | ExprNode | (unique, 0x10000857, 8) (unique, 0x10000687, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4d4084 | 238 |
| expr_477 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000085f, 8) | — | — |
| stmt_478 | StmtNode | store | 0x4d4088 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_480 | StmtNode | assignment | 0x4d4088 | 240 |
| expr_481 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xf3, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4d4088 | 241 |
| expr_483 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0xf3, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4d4088 | 242 |
| expr_485 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x4d4088 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3f88 | (unique, 0x31500, 1) = int_notequal((ram, 0xa85560, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa85560, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4d3f88 | if ((unique, 0x31500, 1)) goto (ram, 0x4d4030, 1) |  | (ram, 0x4d4030, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4d3f9c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x4d3fac | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 4 | 0x4d3fac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (unique, 0x10000027, 8), (const, 0x54, 8) | inferred |
| 5 | 0x4d3fb4 | branch((ram, 0x4d3fd0, 1)) |  | (ram, 0x4d3fd0, 1) | inferred |
| 6 | 0x4d3fb8 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 7 | 0x4d3fb8 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 8 | 0x4d3fbc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 9 | 0x4d3fc0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4d3fc0 | if ((unique, 0x31600, 1)) goto (ram, 0x4d4014, 1) |  | (ram, 0x4d4014, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x4d3fc4 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x4d3fc8 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x4d3fcc | branch((ram, 0x4d400c, 1)) |  | (ram, 0x4d400c, 1) | inferred |
| 14 | 0x4d3fd0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 15 | 0x4d3fd0 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x4d3fd0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x4d3fd0 | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 18 | 0x4d3fd0 | (ram, 0xa8557f, 1) = phi((ram, 0xa8557f, 1), (ram, 0xa8557f, 1)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | inferred |
| 19 | 0x4d3fd0 | (unique, 0x10000177, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)) | (unique, 0x10000177, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0... | inferred |
| 20 | 0x4d3fd0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x9e, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000177, 8), (const, 0x9e, 8) | inferred |
| 21 | 0x4d3fd4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 22 | 0x4d3fd4 | (register, 0x4040, 8) = int_zext((unique, 0x4d400, 1)) | (register, 0x4040, 8) | (unique, 0x4d400, 1) | inferred |
| 23 | 0x4d3fd4 | (unique, 0x10000187, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)) | (unique, 0x10000187, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0... | inferred |
| 24 | 0x4d3fd4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x9f, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000187, 8), (const, 0x9f, 8) | inferred |
| 25 | 0x4d3fd8 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 26 | 0x4d3fd8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x4b, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x4d3fd8 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x4b, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x4b, 4) | inferred |
| 28 | 0x4d3fd8 | (unique, 0x10000197, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)) | (unique, 0x10000197, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0... | inferred |
| 29 | 0x4d3fd8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x9d, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000197, 8), (const, 0x9d, 8) | inferred |
| 30 | 0x4d3fdc | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 31 | 0x4d3fdc | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x4f, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x4f, 4) | inferred |
| 32 | 0x4d3fdc | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x4f, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x4f, 4) | inferred |
| 33 | 0x4d3fdc | (unique, 0x100001a7, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0... | inferred |
| 34 | 0x4d3fdc | (unique, 0x100001af, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4d3fdc | (unique, 0x1000052f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x10, 8)) | (unique, 0x1000052f, 8) | (unique, 0x100001af, 8), (const, 0x10, 8) | inferred |
| 36 | 0x4d3fdc | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x78, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000052f, 8), (const, 0x78, 8) | inferred |
| 37 | 0x4d3fe0 | (unique, 0x24900, 1) = int_and((unique, 0x4d400, 1), (const, 0x39, 1)) | (unique, 0x24900, 1) | (unique, 0x4d400, 1), (const, 0x39, 1) | inferred |
| 38 | 0x4d3fe4 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x40, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x40, 1) | inferred |
| 39 | 0x4d3fec | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 40 | 0x4d3fec | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x60, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x60, 4) | inferred |
| 41 | 0x4d3fec | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x60, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x60, 4) | inferred |
| 42 | 0x4d3fec | (unique, 0x100001bf, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0... | inferred |
| 43 | 0x4d3fec | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x9c, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001bf, 8), (const, 0x9c, 8) | inferred |
| 44 | 0x4d3ff0 | *((unique, 0xcb00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x59b00, 1) | exact |
| 45 | 0x4d3ff0 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x63, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x63, 4) | inferred |
| 46 | 0x4d3ff0 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x63, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x63, 4) | inferred |
| 47 | 0x4d3ff0 | (unique, 0x100001cf, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0... | inferred |
| 48 | 0x4d3ff0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x9e, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001cf, 8), (const, 0x9e, 8) | inferred |
| 49 | 0x4d3ff4 | (unique, 0x1d00, 1) = int_less((unique, 0x4d400, 1), (const, 0x2e, 1)) | (unique, 0x1d00, 1) | (unique, 0x4d400, 1), (const, 0x2e, 1) | inferred |
| 50 | 0x4d3ff4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4d4014, 1) |  | (ram, 0x4d4014, 1), (unique, 0x1d00, 1) | inferred |
| 51 | 0x4d3ff8 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 52 | 0x4d3ff8 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 53 | 0x4d3ffc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x3fffffffdfc2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3fffffffdfc2, 8) | inferred |
| 54 | 0x4d4000 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4d4000 | if ((unique, 0x31600, 1)) goto (ram, 0x4d3fb8, 1) |  | (ram, 0x4d3fb8, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x4d4004 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x4d4008 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x4d400c | *((unique, 0xcb00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 1) | exact |
| 59 | 0x4d400c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x4d400c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 61 | 0x4d400c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x76, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x76, 4) | inferred |
| 62 | 0x4d400c | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x76, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x76, 4) | inferred |
| 63 | 0x4d400c | (unique, 0x100001df, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)) | (unique, 0x100001df, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0... | inferred |
| 64 | 0x4d400c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x9d, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001df, 8), (const, 0x9d, 8) | inferred |
| 65 | 0x4d4010 | *((unique, 0x10000787, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000787, 8), (register, 0x5000, 4) | exact |
| 66 | 0x4d4010 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x78, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x78, 4) | inferred |
| 67 | 0x4d4010 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x78, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x78, 4) | inferred |
| 68 | 0x4d4010 | (unique, 0x100001ef, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xa0... | inferred |
| 69 | 0x4d4010 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4d4010 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x10, 8)) | (unique, 0x1000053f, 8) | (unique, 0x100001f7, 8), (const, 0x10, 8) | inferred |
| 71 | 0x4d4010 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x74, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000053f, 8), (const, 0x74, 8) | inferred |
| 72 | 0x4d4010 | (unique, 0x10000787, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000787, 8) | (unique, 0xcb00, 8) | inferred |
| 73 | 0x4d4014 | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 74 | 0x4d4014 | (ram, 0xa8557f, 1) = phi((ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | inferred |
| 75 | 0x4d4018 | (ram, 0x3200e0, 8)((register, 0x4098, 8)) |  | (ram, 0x3200e0, 8), (register, 0x4098, 8) | inferred |
| 76 | 0x4d4018 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x7b, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x7b, 4) | inferred |
| 77 | 0x4d4018 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x7b, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x7b, 4) | inferred |
| 78 | 0x4d4020 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 79 | 0x4d4024 | (unique, 0x10000207, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0xa0, 8)) | (unique, 0x10000207, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0xa0, 8) | inferred |
| 80 | 0x4d4024 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4d4024 | (unique, 0x1000054f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x10, 8)) | (unique, 0x1000054f, 8) | (unique, 0x1000020f, 8), (const, 0x10, 8) | inferred |
| 82 | 0x4d4024 | (unique, 0x1000074f, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x3c, 8)) | (unique, 0x1000074f, 8) | (unique, 0x1000054f, 8), (const, 0x3c, 8) | inferred |
| 83 | 0x4d4024 | (unique, 0x1000075f, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (unique, 0x1000074f, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4d4024 | (unique, 0x1000078f, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x8, 8)) | (unique, 0x1000078f, 8) | (unique, 0x1000075f, 8), (const, 0x8, 8) | inferred |
| 85 | 0x4d4024 | (unique, 0x23700, 8) = cast((unique, 0x1000078f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000078f, 8) | inferred |
| 86 | 0x4d402c | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (ram, 0xa85560, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (ram, 0xa85560, 4) | inferred |
| 87 | 0x4d402c | if ((unique, 0x1d00, 1)) goto (ram, 0x4d3fd0, 1) |  | (ram, 0x4d3fd0, 1), (unique, 0x1d00, 1) | inferred |
| 88 | 0x4d4030 | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 89 | 0x4d4038 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x4d403c | (ram, 0xa8557f, 1) = copy((const, 0x0, 1)) | (ram, 0xa8557f, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x4d4044 | (unique, 0x10000777, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000777, 8) | (register, 0x4040, 8) | inferred |
| 92 | 0x4d4048 | (register, 0x4040, 8) = phi((unique, 0x10000777, 8), (unique, 0x1000077f, 8)) | (register, 0x4040, 8) | (unique, 0x10000777, 8), (unique, 0x1000077f, 8) | inferred |
| 93 | 0x4d4048 | (ram, 0xa85560, 4) = phi((ram, 0xa85560, 4), (ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (ram, 0xa85560, 4) | inferred |
| 94 | 0x4d4048 | (ram, 0xa8557f, 1) = phi((ram, 0xa8557f, 1), (ram, 0xa8557f, 1)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | inferred |
| 95 | 0x4d404c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 96 | 0x4d4050 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 97 | 0x4d4054 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 98 | 0x4d4054 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xbf, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xbf, 4) | inferred |
| 99 | 0x4d4054 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xbf, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xbf, 4) | inferred |
| 100 | 0x4d4054 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 101 | 0x4d4054 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4d4054 | (unique, 0x1000055f, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000055f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 103 | 0x4d4054 | (unique, 0x10000567, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x14, 8)) | (unique, 0x10000567, 8) | (unique, 0x100002bf, 8), (const, 0x14, 8) | inferred |
| 104 | 0x4d4054 | (unique, 0x1000079f, 8) = (unique, 0x10000797, 8) + (unique, 0x1000055f, 8) | (unique, 0x1000079f, 8) | (unique, 0x10000797, 8), (unique, 0x1000055f, 8) | exact |
| 105 | 0x4d4054 | (unique, 0x10000797, 8) = cast((unique, 0x10000567, 8)) | (unique, 0x10000797, 8) | (unique, 0x10000567, 8) | inferred |
| 106 | 0x4d4054 | (unique, 0xbe00, 8) = cast((unique, 0x1000079f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000079f, 8) | inferred |
| 107 | 0x4d4058 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 108 | 0x4d4058 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xc3, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xc3, 4) | inferred |
| 109 | 0x4d4058 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xc3, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xc3, 4) | inferred |
| 110 | 0x4d4058 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 111 | 0x4d4058 | (unique, 0x100002d7, 8) = ptradd((unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 112 | 0x4d4058 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4d4058 | (unique, 0x10000577, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000577, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 114 | 0x4d4058 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x14, 8)) | (unique, 0x1000057f, 8) | (unique, 0x100002df, 8), (const, 0x14, 8) | inferred |
| 115 | 0x4d4058 | (unique, 0x100007af, 8) = (unique, 0x100007a7, 8) + (unique, 0x10000577, 8) | (unique, 0x100007af, 8) | (unique, 0x100007a7, 8), (unique, 0x10000577, 8) | exact |
| 116 | 0x4d4058 | (unique, 0x100007a7, 8) = cast((unique, 0x1000057f, 8)) | (unique, 0x100007a7, 8) | (unique, 0x1000057f, 8) | inferred |
| 117 | 0x4d4058 | (unique, 0xbe00, 8) = cast((unique, 0x100007af, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007af, 8) | inferred |
| 118 | 0x4d405c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 119 | 0x4d405c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xc7, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xc7, 4) | inferred |
| 120 | 0x4d405c | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xc7, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xc7, 4) | inferred |
| 121 | 0x4d405c | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 122 | 0x4d405c | (unique, 0x100002f7, 8) = ptradd((unique, 0x1000004f, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x100002f7, 8) | (unique, 0x1000004f, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 123 | 0x4d405c | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4d405c | (unique, 0x1000058f, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000058f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 125 | 0x4d405c | (unique, 0x10000597, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x14, 8)) | (unique, 0x10000597, 8) | (unique, 0x100002ff, 8), (const, 0x14, 8) | inferred |
| 126 | 0x4d405c | (unique, 0x100007bf, 8) = (unique, 0x100007b7, 8) + (unique, 0x1000058f, 8) | (unique, 0x100007bf, 8) | (unique, 0x100007b7, 8), (unique, 0x1000058f, 8) | exact |
| 127 | 0x4d405c | (unique, 0x100007b7, 8) = cast((unique, 0x10000597, 8)) | (unique, 0x100007b7, 8) | (unique, 0x10000597, 8) | inferred |
| 128 | 0x4d405c | (unique, 0xbe00, 8) = cast((unique, 0x100007bf, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007bf, 8) | inferred |
| 129 | 0x4d4060 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 130 | 0x4d4060 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xcb, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xcb, 4) | inferred |
| 131 | 0x4d4060 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xcb, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xcb, 4) | inferred |
| 132 | 0x4d4060 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 133 | 0x4d4060 | (unique, 0x10000317, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x3, 8), (const, 0x100, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000005f, 8), (const, 0x3, 8), (const, 0x100, 8) | inferred |
| 134 | 0x4d4060 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4d4060 | (unique, 0x100005a7, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100005a7, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 136 | 0x4d4060 | (unique, 0x100005af, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x14, 8)) | (unique, 0x100005af, 8) | (unique, 0x1000031f, 8), (const, 0x14, 8) | inferred |
| 137 | 0x4d4060 | (unique, 0x100007cf, 8) = (unique, 0x100007c7, 8) + (unique, 0x100005a7, 8) | (unique, 0x100007cf, 8) | (unique, 0x100007c7, 8), (unique, 0x100005a7, 8) | exact |
| 138 | 0x4d4060 | (unique, 0x100007c7, 8) = cast((unique, 0x100005af, 8)) | (unique, 0x100007c7, 8) | (unique, 0x100005af, 8) | inferred |
| 139 | 0x4d4060 | (unique, 0xbe00, 8) = cast((unique, 0x100007cf, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007cf, 8) | inferred |
| 140 | 0x4d4064 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 141 | 0x4d4064 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xcf, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xcf, 4) | inferred |
| 142 | 0x4d4064 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xcf, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xcf, 4) | inferred |
| 143 | 0x4d4064 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 144 | 0x4d4064 | (unique, 0x10000337, 8) = ptradd((unique, 0x1000006f, 8), (const, 0x4, 8), (const, 0x100, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000006f, 8), (const, 0x4, 8), (const, 0x100, 8) | inferred |
| 145 | 0x4d4064 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4d4064 | (unique, 0x100005bf, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100005bf, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 147 | 0x4d4064 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x14, 8)) | (unique, 0x100005c7, 8) | (unique, 0x1000033f, 8), (const, 0x14, 8) | inferred |
| 148 | 0x4d4064 | (unique, 0x100007df, 8) = (unique, 0x100007d7, 8) + (unique, 0x100005bf, 8) | (unique, 0x100007df, 8) | (unique, 0x100007d7, 8), (unique, 0x100005bf, 8) | exact |
| 149 | 0x4d4064 | (unique, 0x100007d7, 8) = cast((unique, 0x100005c7, 8)) | (unique, 0x100007d7, 8) | (unique, 0x100005c7, 8) | inferred |
| 150 | 0x4d4064 | (unique, 0xbe00, 8) = cast((unique, 0x100007df, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007df, 8) | inferred |
| 151 | 0x4d4068 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 152 | 0x4d4068 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xd3, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xd3, 4) | inferred |
| 153 | 0x4d4068 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xd3, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xd3, 4) | inferred |
| 154 | 0x4d4068 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 155 | 0x4d4068 | (unique, 0x10000357, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x5, 8), (const, 0x100, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000007f, 8), (const, 0x5, 8), (const, 0x100, 8) | inferred |
| 156 | 0x4d4068 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4d4068 | (unique, 0x100005d7, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100005d7, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 158 | 0x4d4068 | (unique, 0x100005df, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x14, 8)) | (unique, 0x100005df, 8) | (unique, 0x1000035f, 8), (const, 0x14, 8) | inferred |
| 159 | 0x4d4068 | (unique, 0x100007ef, 8) = (unique, 0x100007e7, 8) + (unique, 0x100005d7, 8) | (unique, 0x100007ef, 8) | (unique, 0x100007e7, 8), (unique, 0x100005d7, 8) | exact |
| 160 | 0x4d4068 | (unique, 0x100007e7, 8) = cast((unique, 0x100005df, 8)) | (unique, 0x100007e7, 8) | (unique, 0x100005df, 8) | inferred |
| 161 | 0x4d4068 | (unique, 0xbe00, 8) = cast((unique, 0x100007ef, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007ef, 8) | inferred |
| 162 | 0x4d406c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 163 | 0x4d406c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xd7, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xd7, 4) | inferred |
| 164 | 0x4d406c | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xd7, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xd7, 4) | inferred |
| 165 | 0x4d406c | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 166 | 0x4d406c | (unique, 0x10000377, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x6, 8), (const, 0x100, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000008f, 8), (const, 0x6, 8), (const, 0x100, 8) | inferred |
| 167 | 0x4d406c | (unique, 0x1000037f, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4d406c | (unique, 0x100005ef, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100005ef, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 169 | 0x4d406c | (unique, 0x100005f7, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x14, 8)) | (unique, 0x100005f7, 8) | (unique, 0x1000037f, 8), (const, 0x14, 8) | inferred |
| 170 | 0x4d406c | (unique, 0x100007ff, 8) = (unique, 0x100007f7, 8) + (unique, 0x100005ef, 8) | (unique, 0x100007ff, 8) | (unique, 0x100007f7, 8), (unique, 0x100005ef, 8) | exact |
| 171 | 0x4d406c | (unique, 0x100007f7, 8) = cast((unique, 0x100005f7, 8)) | (unique, 0x100007f7, 8) | (unique, 0x100005f7, 8) | inferred |
| 172 | 0x4d406c | (unique, 0xbe00, 8) = cast((unique, 0x100007ff, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007ff, 8) | inferred |
| 173 | 0x4d4070 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 174 | 0x4d4070 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xdb, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xdb, 4) | inferred |
| 175 | 0x4d4070 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xdb, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xdb, 4) | inferred |
| 176 | 0x4d4070 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 177 | 0x4d4070 | (unique, 0x10000397, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x7, 8), (const, 0x100, 8)) | (unique, 0x10000397, 8) | (unique, 0x1000009f, 8), (const, 0x7, 8), (const, 0x100, 8) | inferred |
| 178 | 0x4d4070 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4d4070 | (unique, 0x10000607, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000607, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 180 | 0x4d4070 | (unique, 0x1000060f, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x14, 8)) | (unique, 0x1000060f, 8) | (unique, 0x1000039f, 8), (const, 0x14, 8) | inferred |
| 181 | 0x4d4070 | (unique, 0x1000080f, 8) = (unique, 0x10000807, 8) + (unique, 0x10000607, 8) | (unique, 0x1000080f, 8) | (unique, 0x10000807, 8), (unique, 0x10000607, 8) | exact |
| 182 | 0x4d4070 | (unique, 0x10000807, 8) = cast((unique, 0x1000060f, 8)) | (unique, 0x10000807, 8) | (unique, 0x1000060f, 8) | inferred |
| 183 | 0x4d4070 | (unique, 0xbe00, 8) = cast((unique, 0x1000080f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000080f, 8) | inferred |
| 184 | 0x4d4074 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 185 | 0x4d4074 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xdf, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xdf, 4) | inferred |
| 186 | 0x4d4074 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xdf, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xdf, 4) | inferred |
| 187 | 0x4d4074 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 188 | 0x4d4074 | (unique, 0x100003b7, 8) = ptradd((unique, 0x100000af, 8), (const, 0x8, 8), (const, 0x100, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100000af, 8), (const, 0x8, 8), (const, 0x100, 8) | inferred |
| 189 | 0x4d4074 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4d4074 | (unique, 0x1000061f, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000061f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 191 | 0x4d4074 | (unique, 0x10000627, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x14, 8)) | (unique, 0x10000627, 8) | (unique, 0x100003bf, 8), (const, 0x14, 8) | inferred |
| 192 | 0x4d4074 | (unique, 0x1000081f, 8) = (unique, 0x10000817, 8) + (unique, 0x1000061f, 8) | (unique, 0x1000081f, 8) | (unique, 0x10000817, 8), (unique, 0x1000061f, 8) | exact |
| 193 | 0x4d4074 | (unique, 0x10000817, 8) = cast((unique, 0x10000627, 8)) | (unique, 0x10000817, 8) | (unique, 0x10000627, 8) | inferred |
| 194 | 0x4d4074 | (unique, 0xbe00, 8) = cast((unique, 0x1000081f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000081f, 8) | inferred |
| 195 | 0x4d4078 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 196 | 0x4d4078 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xe3, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xe3, 4) | inferred |
| 197 | 0x4d4078 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xe3, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xe3, 4) | inferred |
| 198 | 0x4d4078 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 199 | 0x4d4078 | (unique, 0x100003d7, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x9, 8), (const, 0x100, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100000bf, 8), (const, 0x9, 8), (const, 0x100, 8) | inferred |
| 200 | 0x4d4078 | (unique, 0x100003df, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4d4078 | (unique, 0x10000637, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000637, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 202 | 0x4d4078 | (unique, 0x1000063f, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x14, 8)) | (unique, 0x1000063f, 8) | (unique, 0x100003df, 8), (const, 0x14, 8) | inferred |
| 203 | 0x4d4078 | (unique, 0x1000082f, 8) = (unique, 0x10000827, 8) + (unique, 0x10000637, 8) | (unique, 0x1000082f, 8) | (unique, 0x10000827, 8), (unique, 0x10000637, 8) | exact |
| 204 | 0x4d4078 | (unique, 0x10000827, 8) = cast((unique, 0x1000063f, 8)) | (unique, 0x10000827, 8) | (unique, 0x1000063f, 8) | inferred |
| 205 | 0x4d4078 | (unique, 0xbe00, 8) = cast((unique, 0x1000082f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000082f, 8) | inferred |
| 206 | 0x4d407c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 207 | 0x4d407c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xe7, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xe7, 4) | inferred |
| 208 | 0x4d407c | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xe7, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xe7, 4) | inferred |
| 209 | 0x4d407c | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 210 | 0x4d407c | (unique, 0x100003f7, 8) = ptradd((unique, 0x100000cf, 8), (const, 0xa, 8), (const, 0x100, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100000cf, 8), (const, 0xa, 8), (const, 0x100, 8) | inferred |
| 211 | 0x4d407c | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4d407c | (unique, 0x1000064f, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000064f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 213 | 0x4d407c | (unique, 0x10000657, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x14, 8)) | (unique, 0x10000657, 8) | (unique, 0x100003ff, 8), (const, 0x14, 8) | inferred |
| 214 | 0x4d407c | (unique, 0x1000083f, 8) = (unique, 0x10000837, 8) + (unique, 0x1000064f, 8) | (unique, 0x1000083f, 8) | (unique, 0x10000837, 8), (unique, 0x1000064f, 8) | exact |
| 215 | 0x4d407c | (unique, 0x10000837, 8) = cast((unique, 0x10000657, 8)) | (unique, 0x10000837, 8) | (unique, 0x10000657, 8) | inferred |
| 216 | 0x4d407c | (unique, 0xbe00, 8) = cast((unique, 0x1000083f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000083f, 8) | inferred |
| 217 | 0x4d4080 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 218 | 0x4d4080 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xeb, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xeb, 4) | inferred |
| 219 | 0x4d4080 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xeb, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xeb, 4) | inferred |
| 220 | 0x4d4080 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 221 | 0x4d4080 | (unique, 0x10000417, 8) = ptradd((unique, 0x100000df, 8), (const, 0xb, 8), (const, 0x100, 8)) | (unique, 0x10000417, 8) | (unique, 0x100000df, 8), (const, 0xb, 8), (const, 0x100, 8) | inferred |
| 222 | 0x4d4080 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4d4080 | (unique, 0x10000667, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000667, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 224 | 0x4d4080 | (unique, 0x1000066f, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x14, 8)) | (unique, 0x1000066f, 8) | (unique, 0x1000041f, 8), (const, 0x14, 8) | inferred |
| 225 | 0x4d4080 | (unique, 0x1000084f, 8) = (unique, 0x10000847, 8) + (unique, 0x10000667, 8) | (unique, 0x1000084f, 8) | (unique, 0x10000847, 8), (unique, 0x10000667, 8) | exact |
| 226 | 0x4d4080 | (unique, 0x10000847, 8) = cast((unique, 0x1000066f, 8)) | (unique, 0x10000847, 8) | (unique, 0x1000066f, 8) | inferred |
| 227 | 0x4d4080 | (unique, 0xbe00, 8) = cast((unique, 0x1000084f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000084f, 8) | inferred |
| 228 | 0x4d4084 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 229 | 0x4d4084 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xef, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xef, 4) | inferred |
| 230 | 0x4d4084 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xef, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xef, 4) | inferred |
| 231 | 0x4d4084 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 232 | 0x4d4084 | (unique, 0x10000437, 8) = ptradd((unique, 0x100000ef, 8), (const, 0xc, 8), (const, 0x100, 8)) | (unique, 0x10000437, 8) | (unique, 0x100000ef, 8), (const, 0xc, 8), (const, 0x100, 8) | inferred |
| 233 | 0x4d4084 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4d4084 | (unique, 0x1000067f, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000067f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 235 | 0x4d4084 | (unique, 0x10000687, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x14, 8)) | (unique, 0x10000687, 8) | (unique, 0x1000043f, 8), (const, 0x14, 8) | inferred |
| 236 | 0x4d4084 | (unique, 0x1000085f, 8) = (unique, 0x10000857, 8) + (unique, 0x1000067f, 8) | (unique, 0x1000085f, 8) | (unique, 0x10000857, 8), (unique, 0x1000067f, 8) | exact |
| 237 | 0x4d4084 | (unique, 0x10000857, 8) = cast((unique, 0x10000687, 8)) | (unique, 0x10000857, 8) | (unique, 0x10000687, 8) | inferred |
| 238 | 0x4d4084 | (unique, 0xbe00, 8) = cast((unique, 0x1000085f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000085f, 8) | inferred |
| 239 | 0x4d4088 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 240 | 0x4d4088 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xf3, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xf3, 4) | inferred |
| 241 | 0x4d4088 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xf3, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xf3, 4) | inferred |
| 242 | 0x4d4088 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 243 | 0x4d4088 | (unique, 0x10000457, 8) = ptradd((unique, 0x100000ff, 8), (const, 0xd, 8), (const, 0x100, 8)) | (unique, 0x10000457, 8) | (unique, 0x100000ff, 8), (const, 0xd, 8), (const, 0x100, 8) | inferred |
| 244 | 0x4d4088 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4d4088 | (unique, 0x10000697, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000697, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 246 | 0x4d4088 | (unique, 0x1000069f, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x14, 8)) | (unique, 0x1000069f, 8) | (unique, 0x1000045f, 8), (const, 0x14, 8) | inferred |
| 247 | 0x4d4088 | (unique, 0x1000086f, 8) = (unique, 0x10000867, 8) + (unique, 0x10000697, 8) | (unique, 0x1000086f, 8) | (unique, 0x10000867, 8), (unique, 0x10000697, 8) | exact |
| 248 | 0x4d4088 | (unique, 0x10000867, 8) = cast((unique, 0x1000069f, 8)) | (unique, 0x10000867, 8) | (unique, 0x1000069f, 8) | inferred |
| 249 | 0x4d4088 | (unique, 0xbe00, 8) = cast((unique, 0x1000086f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000086f, 8) | inferred |
| 250 | 0x4d408c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 251 | 0x4d408c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xf7, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xf7, 4) | inferred |
| 252 | 0x4d408c | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xf7, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xf7, 4) | inferred |
| 253 | 0x4d408c | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 254 | 0x4d408c | (unique, 0x10000477, 8) = ptradd((unique, 0x1000010f, 8), (const, 0xe, 8), (const, 0x100, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000010f, 8), (const, 0xe, 8), (const, 0x100, 8) | inferred |
| 255 | 0x4d408c | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 256 | 0x4d408c | (unique, 0x100006af, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100006af, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 257 | 0x4d408c | (unique, 0x100006b7, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x14, 8)) | (unique, 0x100006b7, 8) | (unique, 0x1000047f, 8), (const, 0x14, 8) | inferred |
| 258 | 0x4d408c | (unique, 0x1000087f, 8) = (unique, 0x10000877, 8) + (unique, 0x100006af, 8) | (unique, 0x1000087f, 8) | (unique, 0x10000877, 8), (unique, 0x100006af, 8) | exact |
| 259 | 0x4d408c | (unique, 0x10000877, 8) = cast((unique, 0x100006b7, 8)) | (unique, 0x10000877, 8) | (unique, 0x100006b7, 8) | inferred |
| 260 | 0x4d408c | (unique, 0xbe00, 8) = cast((unique, 0x1000087f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000087f, 8) | inferred |
| 261 | 0x4d4090 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 262 | 0x4d4090 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xfb, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xfb, 4) | inferred |
| 263 | 0x4d4090 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xfb, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xfb, 4) | inferred |
| 264 | 0x4d4090 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 265 | 0x4d4090 | (unique, 0x10000497, 8) = ptradd((unique, 0x1000011f, 8), (const, 0xf, 8), (const, 0x100, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000011f, 8), (const, 0xf, 8), (const, 0x100, 8) | inferred |
| 266 | 0x4d4090 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 267 | 0x4d4090 | (unique, 0x100006c7, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100006c7, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 268 | 0x4d4090 | (unique, 0x100006cf, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x14, 8)) | (unique, 0x100006cf, 8) | (unique, 0x1000049f, 8), (const, 0x14, 8) | inferred |
| 269 | 0x4d4090 | (unique, 0x1000088f, 8) = (unique, 0x10000887, 8) + (unique, 0x100006c7, 8) | (unique, 0x1000088f, 8) | (unique, 0x10000887, 8), (unique, 0x100006c7, 8) | exact |
| 270 | 0x4d4090 | (unique, 0x10000887, 8) = cast((unique, 0x100006cf, 8)) | (unique, 0x10000887, 8) | (unique, 0x100006cf, 8) | inferred |
| 271 | 0x4d4090 | (unique, 0xbe00, 8) = cast((unique, 0x1000088f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000088f, 8) | inferred |
| 272 | 0x4d4094 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 273 | 0x4d4094 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xff, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xff, 4) | inferred |
| 274 | 0x4d4094 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xff, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xff, 4) | inferred |
| 275 | 0x4d4094 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 276 | 0x4d4094 | (unique, 0x100004b7, 8) = ptradd((unique, 0x1000012f, 8), (const, 0x10, 8), (const, 0x100, 8)) | (unique, 0x100004b7, 8) | (unique, 0x1000012f, 8), (const, 0x10, 8), (const, 0x100, 8) | inferred |
| 277 | 0x4d4094 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (const, 0x0, 8) | inferred |
| 278 | 0x4d4094 | (unique, 0x100006df, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100006df, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 279 | 0x4d4094 | (unique, 0x100006e7, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x14, 8)) | (unique, 0x100006e7, 8) | (unique, 0x100004bf, 8), (const, 0x14, 8) | inferred |
| 280 | 0x4d4094 | (unique, 0x1000089f, 8) = (unique, 0x10000897, 8) + (unique, 0x100006df, 8) | (unique, 0x1000089f, 8) | (unique, 0x10000897, 8), (unique, 0x100006df, 8) | exact |
| 281 | 0x4d4094 | (unique, 0x10000897, 8) = cast((unique, 0x100006e7, 8)) | (unique, 0x10000897, 8) | (unique, 0x100006e7, 8) | inferred |
| 282 | 0x4d4094 | (unique, 0xbe00, 8) = cast((unique, 0x1000089f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000089f, 8) | inferred |
| 283 | 0x4d4098 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 284 | 0x4d4098 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x103, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x103, 4) | inferred |
| 285 | 0x4d4098 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x103, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x103, 4) | inferred |
| 286 | 0x4d4098 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 287 | 0x4d4098 | (unique, 0x100004d7, 8) = ptradd((unique, 0x1000013f, 8), (const, 0x11, 8), (const, 0x100, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1000013f, 8), (const, 0x11, 8), (const, 0x100, 8) | inferred |
| 288 | 0x4d4098 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 289 | 0x4d4098 | (unique, 0x100006f7, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100006f7, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 290 | 0x4d4098 | (unique, 0x100006ff, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x14, 8)) | (unique, 0x100006ff, 8) | (unique, 0x100004df, 8), (const, 0x14, 8) | inferred |
| 291 | 0x4d4098 | (unique, 0x100008af, 8) = (unique, 0x100008a7, 8) + (unique, 0x100006f7, 8) | (unique, 0x100008af, 8) | (unique, 0x100008a7, 8), (unique, 0x100006f7, 8) | exact |
| 292 | 0x4d4098 | (unique, 0x100008a7, 8) = cast((unique, 0x100006ff, 8)) | (unique, 0x100008a7, 8) | (unique, 0x100006ff, 8) | inferred |
| 293 | 0x4d4098 | (unique, 0xbe00, 8) = cast((unique, 0x100008af, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008af, 8) | inferred |
| 294 | 0x4d409c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 295 | 0x4d409c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x107, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x107, 4) | inferred |
| 296 | 0x4d409c | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x107, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x107, 4) | inferred |
| 297 | 0x4d409c | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 298 | 0x4d409c | (unique, 0x100004f7, 8) = ptradd((unique, 0x1000014f, 8), (const, 0x12, 8), (const, 0x100, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000014f, 8), (const, 0x12, 8), (const, 0x100, 8) | inferred |
| 299 | 0x4d409c | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 300 | 0x4d409c | (unique, 0x1000070f, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000070f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 301 | 0x4d409c | (unique, 0x10000717, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x14, 8)) | (unique, 0x10000717, 8) | (unique, 0x100004ff, 8), (const, 0x14, 8) | inferred |
| 302 | 0x4d409c | (unique, 0x100008bf, 8) = (unique, 0x100008b7, 8) + (unique, 0x1000070f, 8) | (unique, 0x100008bf, 8) | (unique, 0x100008b7, 8), (unique, 0x1000070f, 8) | exact |
| 303 | 0x4d409c | (unique, 0x100008b7, 8) = cast((unique, 0x10000717, 8)) | (unique, 0x100008b7, 8) | (unique, 0x10000717, 8) | inferred |
| 304 | 0x4d409c | (unique, 0xbe00, 8) = cast((unique, 0x100008bf, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008bf, 8) | inferred |
| 305 | 0x4d40a0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 306 | 0x4d40a0 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x10b, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x10b, 4) | inferred |
| 307 | 0x4d40a0 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x10b, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x10b, 4) | inferred |
| 308 | 0x4d40a0 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 309 | 0x4d40a0 | (unique, 0x10000517, 8) = ptradd((unique, 0x1000015f, 8), (const, 0x13, 8), (const, 0x100, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000015f, 8), (const, 0x13, 8), (const, 0x100, 8) | inferred |
| 310 | 0x4d40a0 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000517, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4d40a0 | (unique, 0x10000727, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000727, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 312 | 0x4d40a0 | (unique, 0x1000072f, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x14, 8)) | (unique, 0x1000072f, 8) | (unique, 0x1000051f, 8), (const, 0x14, 8) | inferred |
| 313 | 0x4d40a0 | (unique, 0x100008cf, 8) = (unique, 0x100008c7, 8) + (unique, 0x10000727, 8) | (unique, 0x100008cf, 8) | (unique, 0x100008c7, 8), (unique, 0x10000727, 8) | exact |
| 314 | 0x4d40a0 | (unique, 0x100008c7, 8) = cast((unique, 0x1000072f, 8)) | (unique, 0x100008c7, 8) | (unique, 0x1000072f, 8) | inferred |
| 315 | 0x4d40a0 | (unique, 0xbe00, 8) = cast((unique, 0x100008cf, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008cf, 8) | inferred |
| 316 | 0x4d40a4 | if ((register, 0x108, 1)) goto (ram, 0x4d4048, 1) |  | (ram, 0x4d4048, 1), (register, 0x108, 1) | inferred |
| 317 | 0x4d40a4 | (unique, 0x1000077f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000077f, 8) | (unique, 0x23700, 8) | inferred |
| 318 | 0x4d40bc | return  |  | (const, 0x0, 8) | inferred |
| 319 | 0x4d40bc | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |
| 320 | 0x4d40bc | (ram, 0xa8557f, 1) = copy((ram, 0xa8557f, 1)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3f64\n0x4d3f88"]
    BB1["Block 1\n0x4d3f8c\n0x4d3fb4"]
    BB2["Block 2\n0x4d3fd0\n0x4d3ff4"]
    BB3["Block 3\n0x4d3ff8\n0x4d4000"]
    BB4["Block 4\n0x4d3fb8\n0x4d3fc0"]
    BB5["Block 5\n0x4d3fc4\n0x4d3fcc"]
    BB6["Block 6\n0x4d4004\n0x4d4008"]
    BB7["Block 7\n0x4d400c\n0x4d4010"]
    BB8["Block 8\n0x4d4014\n0x4d402c"]
    BB9["Block 9\n0x4d4030\n0x4d4044"]
    BB10["Block 10\n0x4d4048\n0x4d40a4"]
    BB11["Block 11\n0x4d40a8\n0x4d40bc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3f64 | 0x4d3f88 | 0 | 2 |
| 1 | 0x4d3f8c | 0x4d3fb4 | 1 | 1 |
| 2 | 0x4d3fd0 | 0x4d3ff4 | 2 | 2 |
| 3 | 0x4d3ff8 | 0x4d4000 | 1 | 2 |
| 4 | 0x4d3fb8 | 0x4d3fc0 | 1 | 2 |
| 5 | 0x4d3fc4 | 0x4d3fcc | 1 | 1 |
| 6 | 0x4d4004 | 0x4d4008 | 1 | 1 |
| 7 | 0x4d400c | 0x4d4010 | 2 | 1 |
| 8 | 0x4d4014 | 0x4d402c | 3 | 2 |
| 9 | 0x4d4030 | 0x4d4044 | 2 | 1 |
| 10 | 0x4d4048 | 0x4d40a4 | 2 | 2 |
| 11 | 0x4d40a8 | 0x4d40bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3f64\n0x4d3f8b"]
    BB1["Block 1\n0x4d3f8c\n0x4d3fb7"]
    BB2["Block 2\n0x4d3fb8\n0x4d3fc3"]
    BB3["Block 3\n0x4d3fc4\n0x4d3fcf"]
    BB4["Block 4\n0x4d3fd0\n0x4d3ff7"]
    BB5["Block 5\n0x4d3ff8\n0x4d4003"]
    BB6["Block 6\n0x4d4004\n0x4d400b"]
    BB7["Block 7\n0x4d400c\n0x4d4013"]
    BB8["Block 8\n0x4d4014\n0x4d402f"]
    BB9["Block 9\n0x4d4030\n0x4d4047"]
    BB10["Block 10\n0x4d4048\n0x4d40a7"]
    BB11["Block 11\n0x4d40a8\n0x4d40bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3f64 | 0x4d3f8b | 10 |
| 1 | 0x4d3f8c | 0x4d3fb7 | 11 |
| 2 | 0x4d3fb8 | 0x4d3fc3 | 3 |
| 3 | 0x4d3fc4 | 0x4d3fcf | 3 |
| 4 | 0x4d3fd0 | 0x4d3ff7 | 10 |
| 5 | 0x4d3ff8 | 0x4d4003 | 3 |
| 6 | 0x4d4004 | 0x4d400b | 2 |
| 7 | 0x4d400c | 0x4d4013 | 2 |
| 8 | 0x4d4014 | 0x4d402f | 7 |
| 9 | 0x4d4030 | 0x4d4047 | 6 |
| 10 | 0x4d4048 | 0x4d40a7 | 24 |
| 11 | 0x4d40a8 | 0x4d40bf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000787, 8) |
| call_arg | callee: (ram, 0x3200e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init_AfterRestart["Init_AfterRestart"]
    Init_AfterRestart_caller["Init_AfterRestart"]
    Init_AfterRestart_caller --> Init_AfterRestart
    Reset_callee["Reset"]
    Init_AfterRestart -->|"call"| Reset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init_AfterRestart` | `CGarages` | `0x31fdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reset` | `CAEDoorAudioEntity` | `0x3200e0` | `0x4d4018` | No | Yes | Reset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f90` | — | — | DATA | No | Yes |
| `0x31fdcc` | CGarages::Init_AfterRestart | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x871ef0` | — | — | INDIRECTION | No | Yes |
| `0x8b5bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CGarages::Init_AfterRestart | CGarages | WRITE | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

