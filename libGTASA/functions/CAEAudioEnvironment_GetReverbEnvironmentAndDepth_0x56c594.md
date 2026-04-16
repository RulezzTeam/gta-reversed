# Function: `GetReverbEnvironmentAndDepth`

> **Qualified Name:** `CAEAudioEnvironment::GetReverbEnvironmentAndDepth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56c594` |
| **Signature** | `void GetReverbEnvironmentAndDepth(Int8 * pEnvironment, Int32 * pDepth)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x56c594` .. `0x56c67f` |

## Function Metadata

**Comment:**

AEAudioEnvironment.cpp:658
DWARF DIE: 86f9f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56c594
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: void GetReverbEnvironmentAndDepth(Int8 * pEnvironment, Int32 * pDepth)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int32 * | Int32
 * TYPE: Int8 * | Int8
 * TYPE: long | long
 * TYPE: CAudioSphere * | CAudioSphere
 * TYPE: int | int
 * TYPE: short | short
 */

/* AEAudioEnvironment.cpp:658
   DWARF DIE: 86f9f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEAudioEnvironment::GetReverbEnvironmentAndDepth(Int8 *pEnvironment,Int32 *pDepth)

{
  int iVar1;
  short sVar2;
  long lVar3;
  CAudioSphere *pCVar4;
  
                    /* Unresolved local var: Int16 AudioZoneSound@[???] */
  if (0.5 <= CWeather::UnderWaterness) {
    *pEnvironment = '\x16';
    *pDepth = -0xc;
    return;
  }
  if (CAudioZones::m_NumActiveSpheres < 1) {
    if (0 < CAudioZones::m_NumActiveBoxes) {
      lVar3 = 0x18;
      pCVar4 = (CAudioSphere *)CAudioZones::m_aBoxes;
      iVar1 = CAudioZones::m_aActiveBoxes[0];
      goto LAB_0056c620;
    }
  }
  else {
    lVar3 = 0x1c;
    pCVar4 = CAudioZones::m_aSpheres;
    iVar1 = CAudioZones::m_aActiveSpheres[0];
LAB_0056c620:
    sVar2 = *(short *)((pCVar4->super_CAudioZoneData).m_Name + iVar1 * lVar3 + 8);
    if (sVar2 != -1) goto LAB_0056c64c;
  }
  if (CGame::currArea == AREA_MAIN_MAP) {
    *pEnvironment = '\x17';
    *pDepth = -100;
    return;
  }
  sVar2 = 0xe;
LAB_0056c64c:
  *pEnvironment = gAudioZoneToReverbEnvironmentMap[sVar2].Environment;
  *pDepth = gAudioZoneToReverbEnvironmentMap[sVar2].Depth;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c5a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xe21714, 4)` | Floating-point less-than-or-equal |
| 1 | `0x56c5a8` | **CBRANCH** | `` | `(ram, 0x56c5dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56c5bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xcba47c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x56c5bc` | **CBRANCH** | `` | `(ram, 0x56c5f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56c5cc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1c, 8)` | Direct copy/assignment of a value |
| 5 | `0x56c5d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x56c5d4` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56c5d8` | **BRANCH** | `` | `(ram, 0x56c620, 1)` | Unconditional jump to target address |
| 8 | `0x56c5d8` | **COPY** | `(unique, 0x10000095, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 9 | `0x56c5e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x16, 1)` | Store value to memory address |
| 10 | `0x56c5e0` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x56c5e0` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x56c5e0` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x56c5e0` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x56c5e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x56c5e0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x56c5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xfffffff4, 4)` | Store value to memory address |
| 17 | `0x56c5e8` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56c5e8` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x56c5e8` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x56c5e8` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x56c5e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x56c5e8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56c5ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x56c5ec` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 25 | `0x56c5ec` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 26 | `0x56c5ec` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 27 | `0x56c5ec` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 28 | `0x56c5ec` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 29 | `0x56c5ec` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 30 | `0x56c600` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xcba480, 4)` | Signed integer less-than (<) |
| 31 | `0x56c600` | **CBRANCH** | `` | `(ram, 0x56c638, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x56c610` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 33 | `0x56c618` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xcb95a4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x56c618` | **COPY** | `(unique, 0x10000089, 8)` | `(unique, 0x10000099, 8)` | Direct copy/assignment of a value |
| 35 | `0x56c618` | **COPY** | `(unique, 0x10000091, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 36 | `0x56c618` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 37 | `0x56c620` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 38 | `0x56c620` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x56c620` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10000089, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x56c620` | **MULTIEQUAL** | `(unique, 0x4cd00, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000091, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x56c624` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x51700, 8), (const, 0x8, 8)` | Integer addition |
| 42 | `0x56c624` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x56c624` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x56c624` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000069, 8), (unique, 0x10000029, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x56c628` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 46 | `0x56c628` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x56c630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 48 | `0x56c634` | **CBRANCH** | `` | `(ram, 0x56c64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x56c644` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x56c644` | **CBRANCH** | `` | `(ram, 0x56c66c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x56c648` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xe, 2)` | Direct copy/assignment of a value |
| 52 | `0x56c64c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x56c654` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x9679b4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x56c654` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000011, 8), (unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x56c654` | **INT_SEXT** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x56c654` | **INT_SEXT** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x56c658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 58 | `0x56c658` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x56c65c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 60 | `0x56c65c` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x56c65c` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x56c65c` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x56c65c` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x56c65c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x56c65c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x56c660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x56c660` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x9679b4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x56c660` | **PTRADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x56c660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x56c664` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x56c664` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x56c664` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x56c664` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x56c664` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x56c664` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x56c664` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x56c668` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x56c668` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 79 | `0x56c668` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 80 | `0x56c668` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 81 | `0x56c668` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 82 | `0x56c668` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 83 | `0x56c668` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 84 | `0x56c670` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x17, 1)` | Store value to memory address |
| 85 | `0x56c670` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x56c670` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x56c670` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x56c670` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x56c670` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x56c670` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x56c678` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffff9c, 4)` | Store value to memory address |
| 92 | `0x56c678` | **INDIRECT** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x56c678` | **INDIRECT** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x56c678` | **INDIRECT** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x56c678` | **INDIRECT** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x56c678` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x56c678` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x56c67c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x56c67c` | **COPY** | `(ram, 0xcba47c, 4)` | `(ram, 0xcba47c, 4)` | Direct copy/assignment of a value |
| 100 | `0x56c67c` | **COPY** | `(ram, 0xcba480, 4)` | `(ram, 0xcba480, 4)` | Direct copy/assignment of a value |
| 101 | `0x56c67c` | **COPY** | `(ram, 0xcba484, 4)` | `(ram, 0xcba484, 4)` | Direct copy/assignment of a value |
| 102 | `0x56c67c` | **COPY** | `(ram, 0xcba4ac, 4)` | `(ram, 0xcba4ac, 4)` | Direct copy/assignment of a value |
| 103 | `0x56c67c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 104 | `0x56c67c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDepth | (register, 0x4008, 8) | ? | — | 120 | 168 | 48 |
| pEnvironment | (register, 0x4000, 8) | ? | — | 115 | 165 | 50 |
| lVar3 | (register, 0x4048, 8) | ? | — | 59 | 268 | 209 |
| lVar3 | (register, 0x4048, 8) | ? | — | 52 | 268 | 216 |
| lVar3 | (register, 0x4048, 8) | ? | — | 156 | 268 | 112 |
| pCVar4 | (unique, 0x10000089, 8) | ? | — | 271 | 373 | 102 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 271 | 366 | 95 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 57 | 271 | 214 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 55 | 285 | 230 |
| iVar1 | (unique, 0x10000091, 4) | ? | — | 285 | 374 | 89 |
| iVar1 | (unique, 0x10000095, 4) | ? | — | 285 | 375 | 90 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 69 | 302 | 233 |
| sVar2 | (register, 0x4040, 2) | ? | — | 302 | 372 | 70 |
| sVar2 | (register, 0x4040, 2) | ? | — | 302 | 303 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDepth | Int32 * | 1 |
| pEnvironment | Int8 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x56c620 | INT_MULT@0x56c620 |
| pCVar4 | (register, 0x4050, 8) | 0x56c620 | PTRSUB@0x56c624 |
| iVar1 | (unique, 0x4cd00, 4) | 0x56c620 | INT_SEXT@0x56c5d0 |
| sVar2 | (register, 0x4040, 2) | 0x56c64c | INT_SEXT@0x56c654, INT_SEXT@0x56c654 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56c594 | — |
| block_1 | BlockNode | B1 | 0x56c5dc | — |
| block_2 | BlockNode | B2 | 0x56c5ac | — |
| block_3 | BlockNode | B3 | 0x56c5f0 | — |
| block_4 | BlockNode | B4 | 0x56c604 | — |
| block_5 | BlockNode | B5 | 0x56c5c0 | — |
| block_6 | BlockNode | B6 | 0x56c620 | — |
| block_7 | BlockNode | B7 | 0x56c638 | — |
| block_8 | BlockNode | B8 | 0x56c66c | — |
| block_9 | BlockNode | B9 | 0x56c648 | — |
| block_10 | BlockNode | B10 | 0x56c64c | — |
| stmt_0 | StmtNode | assignment | 0x56c5a4 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (ram, 0xe21714, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x56c5a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x56c5dc, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56c5bc | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (ram, 0xcba47c, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56c5bc | 3 |
| expr_7 | ExprNode | None (ram, 0x56c5f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56c5cc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56c5d0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56c5d4 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x56c5d8 | 7 |
| expr_15 | ExprNode | None (ram, 0x56c620, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56c5d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000095, 4) (ram, 0xcba484, 4) | — | — |
| stmt_18 | StmtNode | store | 0x56c5e0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x16, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56c5e0 | 10 |
| expr_21 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0xa5, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56c5e0 | 11 |
| expr_23 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0xa5, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56c5e0 | 12 |
| expr_25 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0xa5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56c5e0 | 13 |
| expr_27 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0xa5, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56c5e0 | 14 |
| expr_29 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56c5e0 | 15 |
| expr_31 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xa5, 4) | — | — |
| stmt_32 | StmtNode | store | 0x56c5e8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xfffffff4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56c5e8 | 17 |
| expr_35 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0xa8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56c5e8 | 18 |
| expr_37 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0xa8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56c5e8 | 19 |
| expr_39 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0xa8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56c5e8 | 20 |
| expr_41 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0xa8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56c5e8 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56c5e8 | 22 |
| expr_45 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xa8, 4) | — | — |
| stmt_46 | StmtNode | return | 0x56c5ec | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56c5ec | 24 |
| expr_49 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56c5ec | 25 |
| expr_51 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56c5ec | 26 |
| expr_53 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56c5ec | 27 |
| expr_55 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56c5ec | 28 |
| expr_57 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56c5ec | 29 |
| expr_59 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56c600 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xcba480, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x56c600 | 31 |
| expr_63 | ExprNode | None (ram, 0x56c638, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x56c610 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56c618 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xcb95a4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56c618 | 34 |
| expr_69 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000099, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56c618 | 35 |
| expr_71 | ExprNode | (unique, 0x10000091, 4) (ram, 0xcba4ac, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x56c618 | 36 |
| expr_73 | ExprNode | (unique, 0x10000099, 8) (register, 0x4050, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56c620 | 37 |
| expr_75 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56c620 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56c620 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x10000089, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56c620 | 40 |
| expr_81 | ExprNode | (unique, 0x4cd00, 4) (unique, 0x10000095, 4), (unique, 0x10000091, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56c624 | 41 |
| expr_83 | ExprNode | (unique, 0x10000029, 8) (unique, 0x51700, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x56c624 | 42 |
| expr_85 | ExprNode | (unique, 0x10000051, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56c624 | 43 |
| expr_87 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56c624 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000069, 8), (unique, 0x10000029, 8), (const... | — | — |
| stmt_90 | StmtNode | load | 0x56c628 | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56c628 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x56c630 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x56c634 | 48 |
| expr_97 | ExprNode | None (ram, 0x56c64c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x56c644 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x56c644 | 50 |
| expr_101 | ExprNode | None (ram, 0x56c66c, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x56c648 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 2) (const, 0xe, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x56c64c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (register, 0x4040, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x56c654 | 53 |
| expr_107 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x9679b4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56c654 | 54 |
| expr_109 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000011, 8), (unique, 0x10000079, 8), (const... | — | — |
| stmt_110 | StmtNode | assignment | 0x56c654 | 55 |
| expr_111 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x56c654 | 56 |
| expr_113 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 2) | — | — |
| stmt_114 | StmtNode | load | 0x56c658 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x56c658 | 58 |
| expr_117 | ExprNode | (unique, 0x10000061, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x56c65c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x56c65c | 60 |
| expr_121 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56c65c | 61 |
| expr_123 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56c65c | 62 |
| expr_125 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56c65c | 63 |
| expr_127 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x56c65c | 64 |
| expr_129 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x73, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56c65c | 65 |
| expr_131 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x73, 4) | — | — |
| stmt_132 | StmtNode | load | 0x56c660 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56c660 | 67 |
| expr_135 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x9679b4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56c660 | 68 |
| expr_137 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (unique, 0x10000081, 8), (co... | — | — |
| stmt_138 | StmtNode | assignment | 0x56c660 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x56c664 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x56c664 | 71 |
| expr_143 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x78, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x56c664 | 72 |
| expr_145 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x78, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56c664 | 73 |
| expr_147 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x78, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x56c664 | 74 |
| expr_149 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x78, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56c664 | 75 |
| expr_151 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x78, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56c664 | 76 |
| expr_153 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x78, 4) | — | — |
| stmt_154 | StmtNode | return | 0x56c668 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56c668 | 78 |
| expr_157 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x56c668 | 79 |
| expr_159 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x56c668 | 80 |
| expr_161 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x56c668 | 81 |
| expr_163 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x56c668 | 82 |
| expr_165 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x56c668 | 83 |
| expr_167 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_168 | StmtNode | store | 0x56c670 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x17, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x56c670 | 85 |
| expr_171 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x7e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x56c670 | 86 |
| expr_173 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x7e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x56c670 | 87 |
| expr_175 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x7e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x56c670 | 88 |
| expr_177 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x7e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x56c670 | 89 |
| expr_179 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x56c670 | 90 |
| expr_181 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x7e, 4) | — | — |
| stmt_182 | StmtNode | store | 0x56c678 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffff9c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56c678 | 92 |
| expr_185 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4), (const, 0x81, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x56c678 | 93 |
| expr_187 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4), (const, 0x81, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x56c678 | 94 |
| expr_189 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4), (const, 0x81, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x56c678 | 95 |
| expr_191 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4), (const, 0x81, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x56c678 | 96 |
| expr_193 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x81, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x56c678 | 97 |
| expr_195 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x81, 4) | — | — |
| stmt_196 | StmtNode | return | 0x56c67c | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x56c67c | 99 |
| expr_199 | ExprNode | (ram, 0xcba47c, 4) (ram, 0xcba47c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x56c67c | 100 |
| expr_201 | ExprNode | (ram, 0xcba480, 4) (ram, 0xcba480, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x56c67c | 101 |
| expr_203 | ExprNode | (ram, 0xcba484, 4) (ram, 0xcba484, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x56c67c | 102 |
| expr_205 | ExprNode | (ram, 0xcba4ac, 4) (ram, 0xcba4ac, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x56c67c | 103 |
| expr_207 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x56c67c | 104 |
| expr_209 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c5a4 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (ram, 0xe21714, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (ram, 0xe21714, 4) | inferred |
| 1 | 0x56c5a8 | if ((register, 0x100, 1)) goto (ram, 0x56c5dc, 1) |  | (ram, 0x56c5dc, 1), (register, 0x100, 1) | inferred |
| 2 | 0x56c5bc | (unique, 0x2400, 1) = int_sless((ram, 0xcba47c, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xcba47c, 4), (const, 0x1, 4) | inferred |
| 3 | 0x56c5bc | if ((unique, 0x2400, 1)) goto (ram, 0x56c5f0, 1) |  | (ram, 0x56c5f0, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x56c5cc | (register, 0x4048, 8) = copy((const, 0x1c, 8)) | (register, 0x4048, 8) | (const, 0x1c, 8) | inferred |
| 5 | 0x56c5d0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x56c5d4 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 7 | 0x56c5d8 | branch((ram, 0x56c620, 1)) |  | (ram, 0x56c620, 1) | inferred |
| 8 | 0x56c5d8 | (unique, 0x10000095, 4) = copy((ram, 0xcba484, 4)) | (unique, 0x10000095, 4) | (ram, 0xcba484, 4) | inferred |
| 9 | 0x56c5e0 | *((register, 0x4000, 8)) = (const, 0x16, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x16, 1) | exact |
| 10 | 0x56c5e0 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0xa5, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0xa5, 4) | inferred |
| 11 | 0x56c5e0 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0xa5, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0xa5, 4) | inferred |
| 12 | 0x56c5e0 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0xa5, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0xa5, 4) | inferred |
| 13 | 0x56c5e0 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0xa5, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0xa5, 4) | inferred |
| 14 | 0x56c5e0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa5, 4) | inferred |
| 15 | 0x56c5e0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xa5, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xa5, 4) | inferred |
| 16 | 0x56c5e8 | *((register, 0x4008, 8)) = (const, 0xfffffff4, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xfffffff4, 4) | exact |
| 17 | 0x56c5e8 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0xa8, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0xa8, 4) | inferred |
| 18 | 0x56c5e8 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0xa8, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0xa8, 4) | inferred |
| 19 | 0x56c5e8 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0xa8, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0xa8, 4) | inferred |
| 20 | 0x56c5e8 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0xa8, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0xa8, 4) | inferred |
| 21 | 0x56c5e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa8, 4) | inferred |
| 22 | 0x56c5e8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xa8, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xa8, 4) | inferred |
| 23 | 0x56c5ec | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x56c5ec | (ram, 0xcba47c, 4) = copy((ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4) | inferred |
| 25 | 0x56c5ec | (ram, 0xcba480, 4) = copy((ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4) | inferred |
| 26 | 0x56c5ec | (ram, 0xcba484, 4) = copy((ram, 0xcba484, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4) | inferred |
| 27 | 0x56c5ec | (ram, 0xcba4ac, 4) = copy((ram, 0xcba4ac, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4) | inferred |
| 28 | 0x56c5ec | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 29 | 0x56c5ec | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 30 | 0x56c600 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xcba480, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xcba480, 4) | inferred |
| 31 | 0x56c600 | if ((unique, 0x2400, 1)) goto (ram, 0x56c638, 1) |  | (ram, 0x56c638, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x56c610 | (register, 0x4048, 8) = copy((const, 0x18, 8)) | (register, 0x4048, 8) | (const, 0x18, 8) | inferred |
| 33 | 0x56c618 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xcb95a4, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xcb95a4, 8) | inferred |
| 34 | 0x56c618 | (unique, 0x10000089, 8) = copy((unique, 0x10000099, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000099, 8) | inferred |
| 35 | 0x56c618 | (unique, 0x10000091, 4) = copy((ram, 0xcba4ac, 4)) | (unique, 0x10000091, 4) | (ram, 0xcba4ac, 4) | inferred |
| 36 | 0x56c618 | (unique, 0x10000099, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000099, 8) | (register, 0x4050, 8) | inferred |
| 37 | 0x56c620 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 38 | 0x56c620 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 39 | 0x56c620 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x10000089, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x10000089, 8) | inferred |
| 40 | 0x56c620 | (unique, 0x4cd00, 4) = phi((unique, 0x10000095, 4), (unique, 0x10000091, 4)) | (unique, 0x4cd00, 4) | (unique, 0x10000095, 4), (unique, 0x10000091, 4) | inferred |
| 41 | 0x56c624 | (unique, 0x10000029, 8) = (unique, 0x51700, 8) + (const, 0x8, 8) | (unique, 0x10000029, 8) | (unique, 0x51700, 8), (const, 0x8, 8) | exact |
| 42 | 0x56c624 | (unique, 0x10000051, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 43 | 0x56c624 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 44 | 0x56c624 | (unique, 0x23700, 8) = ptradd((unique, 0x10000069, 8), (unique, 0x10000029, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000069, 8), (unique, 0x10000029, 8), (const, 0x1, 8) | inferred |
| 45 | 0x56c628 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 46 | 0x56c628 | (unique, 0x100000a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000a1, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x56c630 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 48 | 0x56c634 | if ((register, 0x108, 1)) goto (ram, 0x56c64c, 1) |  | (ram, 0x56c64c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x56c644 | (unique, 0x31500, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 50 | 0x56c644 | if ((unique, 0x31500, 1)) goto (ram, 0x56c66c, 1) |  | (ram, 0x56c66c, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x56c648 | (register, 0x4040, 2) = copy((const, 0xe, 2)) | (register, 0x4040, 2) | (const, 0xe, 2) | inferred |
| 52 | 0x56c64c | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 53 | 0x56c654 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x9679b4, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x9679b4, 8) | inferred |
| 54 | 0x56c654 | (unique, 0x22800, 8) = ptradd((unique, 0x10000011, 8), (unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000011, 8), (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 55 | 0x56c654 | (unique, 0x10000079, 8) = int_sext((register, 0x4040, 2)) | (unique, 0x10000079, 8) | (register, 0x4040, 2) | inferred |
| 56 | 0x56c654 | (unique, 0x10000081, 8) = int_sext((register, 0x4040, 2)) | (unique, 0x10000081, 8) | (register, 0x4040, 2) | inferred |
| 57 | 0x56c658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 58 | 0x56c658 | (unique, 0x10000061, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 59 | 0x56c65c | *((register, 0x4000, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a100, 1) | exact |
| 60 | 0x56c65c | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x73, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x73, 4) | inferred |
| 61 | 0x56c65c | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x73, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x73, 4) | inferred |
| 62 | 0x56c65c | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x73, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x73, 4) | inferred |
| 63 | 0x56c65c | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x73, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x73, 4) | inferred |
| 64 | 0x56c65c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x73, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x73, 4) | inferred |
| 65 | 0x56c65c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x73, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x73, 4) | inferred |
| 66 | 0x56c660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x56c660 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x9679b4, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x9679b4, 8) | inferred |
| 68 | 0x56c660 | (unique, 0x10000041, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 69 | 0x56c660 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x4, 8) | inferred |
| 70 | 0x56c664 | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x56c664 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x78, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x78, 4) | inferred |
| 72 | 0x56c664 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x78, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x78, 4) | inferred |
| 73 | 0x56c664 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x78, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x78, 4) | inferred |
| 74 | 0x56c664 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x78, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x78, 4) | inferred |
| 75 | 0x56c664 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x78, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x78, 4) | inferred |
| 76 | 0x56c664 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x78, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x78, 4) | inferred |
| 77 | 0x56c668 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x56c668 | (ram, 0xcba47c, 4) = copy((ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4) | inferred |
| 79 | 0x56c668 | (ram, 0xcba480, 4) = copy((ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4) | inferred |
| 80 | 0x56c668 | (ram, 0xcba484, 4) = copy((ram, 0xcba484, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4) | inferred |
| 81 | 0x56c668 | (ram, 0xcba4ac, 4) = copy((ram, 0xcba4ac, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4) | inferred |
| 82 | 0x56c668 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 83 | 0x56c668 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 84 | 0x56c670 | *((register, 0x4000, 8)) = (const, 0x17, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x17, 1) | exact |
| 85 | 0x56c670 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x7e, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x7e, 4) | inferred |
| 86 | 0x56c670 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x7e, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x7e, 4) | inferred |
| 87 | 0x56c670 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x7e, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x7e, 4) | inferred |
| 88 | 0x56c670 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x7e, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x7e, 4) | inferred |
| 89 | 0x56c670 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7e, 4) | inferred |
| 90 | 0x56c670 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x7e, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x7e, 4) | inferred |
| 91 | 0x56c678 | *((register, 0x4008, 8)) = (const, 0xffffff9c, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffff9c, 4) | exact |
| 92 | 0x56c678 | (ram, 0xcba47c, 4) = indirect((ram, 0xcba47c, 4), (const, 0x81, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4), (const, 0x81, 4) | inferred |
| 93 | 0x56c678 | (ram, 0xcba480, 4) = indirect((ram, 0xcba480, 4), (const, 0x81, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4), (const, 0x81, 4) | inferred |
| 94 | 0x56c678 | (ram, 0xcba484, 4) = indirect((ram, 0xcba484, 4), (const, 0x81, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4), (const, 0x81, 4) | inferred |
| 95 | 0x56c678 | (ram, 0xcba4ac, 4) = indirect((ram, 0xcba4ac, 4), (const, 0x81, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4), (const, 0x81, 4) | inferred |
| 96 | 0x56c678 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x81, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x81, 4) | inferred |
| 97 | 0x56c678 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x81, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x81, 4) | inferred |
| 98 | 0x56c67c | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x56c67c | (ram, 0xcba47c, 4) = copy((ram, 0xcba47c, 4)) | (ram, 0xcba47c, 4) | (ram, 0xcba47c, 4) | inferred |
| 100 | 0x56c67c | (ram, 0xcba480, 4) = copy((ram, 0xcba480, 4)) | (ram, 0xcba480, 4) | (ram, 0xcba480, 4) | inferred |
| 101 | 0x56c67c | (ram, 0xcba484, 4) = copy((ram, 0xcba484, 4)) | (ram, 0xcba484, 4) | (ram, 0xcba484, 4) | inferred |
| 102 | 0x56c67c | (ram, 0xcba4ac, 4) = copy((ram, 0xcba4ac, 4)) | (ram, 0xcba4ac, 4) | (ram, 0xcba4ac, 4) | inferred |
| 103 | 0x56c67c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 104 | 0x56c67c | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x56c594\n0x56c5a8"]
    BB1["Block 1\n0x56c5dc\n0x56c5ec"]
    BB2["Block 2\n0x56c5ac\n0x56c5bc"]
    BB3["Block 3\n0x56c5f0\n0x56c600"]
    BB4["Block 4\n0x56c604\n0x56c618"]
    BB5["Block 5\n0x56c5c0\n0x56c5d8"]
    BB6["Block 6\n0x56c620\n0x56c634"]
    BB7["Block 7\n0x56c638\n0x56c644"]
    BB8["Block 8\n0x56c66c\n0x56c67c"]
    BB9["Block 9\n0x56c648\n0x56c648"]
    BB10["Block 10\n0x56c64c\n0x56c668"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56c594 | 0x56c5a8 | 0 | 2 |
| 1 | 0x56c5dc | 0x56c5ec | 1 | 0 |
| 2 | 0x56c5ac | 0x56c5bc | 1 | 2 |
| 3 | 0x56c5f0 | 0x56c600 | 1 | 2 |
| 4 | 0x56c604 | 0x56c618 | 1 | 1 |
| 5 | 0x56c5c0 | 0x56c5d8 | 1 | 1 |
| 6 | 0x56c620 | 0x56c634 | 2 | 2 |
| 7 | 0x56c638 | 0x56c644 | 2 | 2 |
| 8 | 0x56c66c | 0x56c67c | 1 | 0 |
| 9 | 0x56c648 | 0x56c648 | 1 | 1 |
| 10 | 0x56c64c | 0x56c668 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x56c594\n0x56c5ab"]
    BB1["Block 1\n0x56c5ac\n0x56c5bf"]
    BB2["Block 2\n0x56c5c0\n0x56c5db"]
    BB3["Block 3\n0x56c5dc\n0x56c5ef"]
    BB4["Block 4\n0x56c5f0\n0x56c603"]
    BB5["Block 5\n0x56c604\n0x56c61f"]
    BB6["Block 6\n0x56c620\n0x56c637"]
    BB7["Block 7\n0x56c638\n0x56c647"]
    BB8["Block 8\n0x56c648\n0x56c64b"]
    BB9["Block 9\n0x56c64c\n0x56c66b"]
    BB10["Block 10\n0x56c66c\n0x56c67f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56c594 | 0x56c5ab | 6 |
| 1 | 0x56c5ac | 0x56c5bf | 5 |
| 2 | 0x56c5c0 | 0x56c5db | 7 |
| 3 | 0x56c5dc | 0x56c5ef | 5 |
| 4 | 0x56c5f0 | 0x56c603 | 5 |
| 5 | 0x56c604 | 0x56c61f | 7 |
| 6 | 0x56c620 | 0x56c637 | 6 |
| 7 | 0x56c638 | 0x56c647 | 4 |
| 8 | 0x56c648 | 0x56c64b | 1 |
| 9 | 0x56c64c | 0x56c66b | 8 |
| 10 | 0x56c66c | 0x56c67f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDepth | Int32 * |
| parameter | pEnvironment | Int8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8762d8` | — | — | INDIRECTION | No | Yes |
| `0x8c6888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CAEAudioEnvironment::GetReverbEnvironmentAndDepth | CAEAudioEnvironment | DATA | Yes | Yes |

## Class Context: `CAEAudioEnvironment`

```mermaid
classDiagram
    class CAEAudioEnvironment {
        undefined ?
        GetPositionRelativeToCamera()
        GetPositionRelativeToCamera()
        GetDistanceAttenuation()
        GetDopplerRelativeFrequency()
        GetDirectionalMikeAttenuation()
    }
    note "No inheritance relations found"
```

