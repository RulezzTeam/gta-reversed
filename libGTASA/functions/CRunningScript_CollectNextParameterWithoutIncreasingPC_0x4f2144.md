# Function: `CollectNextParameterWithoutIncreasingPC`

> **Qualified Name:** `CRunningScript::CollectNextParameterWithoutIncreasingPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2144` |
| **Signature** | `Int32 CollectNextParameterWithoutIncreasingPC(CRunningScript * this)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x4f2144` .. `0x4f22cf` |

## Function Metadata

**Comment:**

script.cpp:2424
DWARF DIE: 60436c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 CollectNextParameterWithoutIncreasingPC(CRunningScript * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f2144
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int32 CollectNextParameterWithoutIncreasingPC(CRunningScript * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: Int32 * | Int32
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: long | long
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: UInt8 * | UInt8
 */

/* script.cpp:2424
   DWARF DIE: 60436c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 CollectNextParameterWithoutIncreasingPC(CRunningScript * this) */

Int32 __thiscall CRunningScript::CollectNextParameterWithoutIncreasingPC(CRunningScript *this)

{
  long lVar1;
  Bool8 BVar2;
  UInt8 UVar3;
  ushort uVar4;
  Int32 IVar5;
  ulong uVar6;
  Int32 *pIVar7;
  UInt8 *pUVar8;
  
                    /* Unresolved local var: Int32 ArgValue@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Int32 * pLocalVariable@[???]
                       Unresolved local var: Int8 ArgType@[???]
                       Unresolved local var: UInt16 VarIndex@[???]
                       Unresolved local var: Int16 ArgValue16@[???]
                       Unresolved local var: Int8 ArgValue8@[???]
                       Unresolved local var: UInt16 ArrayBaseAddress@[???]
                       Unresolved local var: UInt8 * TempPCPointer@[???] */
  pUVar8 = this->PCPointer;
  UVar3 = *pUVar8;
  this->PCPointer = pUVar8 + 1;
  switch(UVar3) {
  case '\x01':
  case '\x06':
                    /* Begin: inline Int32 ReadInt32FromScript(UInt8 * * PC)
                       Unresolved local var: Int32 NewVar@[???] */
    IVar5 = *(Int32 *)(pUVar8 + 1);
    this->PCPointer = pUVar8 + 5;
    break;
  case '\x02':
    uVar6 = (ulong)*(ushort *)(pUVar8 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    this->PCPointer = pUVar8 + 3;
    goto LAB_004f2278;
  case '\x03':
    uVar4 = *(ushort *)(pUVar8 + 1);
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    this->PCPointer = pUVar8 + 3;
    pIVar7 = this->Locals + uVar4;
    if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
      pIVar7 = CTheScripts::LocalVariablesForCurrentMission + uVar4;
    }
    goto LAB_004f22c0;
  case '\x04':
    IVar5 = (Int32)(char)pUVar8[1];
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
    this->PCPointer = pUVar8 + 2;
    break;
  case '\x05':
    IVar5 = (Int32)*(short *)(pUVar8 + 1);
                    /* Begin: inline Int16 ReadInt16FromScript(UInt8 * * PC) */
    this->PCPointer = pUVar8 + 3;
    break;
  case '\a':
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
    uVar4 = *(ushort *)(pUVar8 + 3);
    if (*(short *)(pUVar8 + 5) < 0) {
      pIVar7 = (Int32 *)(CTheScripts::ScriptSpace + uVar4);
    }
    else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
      pIVar7 = this->Locals + uVar4;
      if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
        pIVar7 = CTheScripts::LocalVariablesForCurrentMission + uVar4;
      }
    }
    uVar6 = (ulong)*(ushort *)(pUVar8 + 1) + (long)(*pIVar7 << 2);
LAB_004f2278:
    IVar5 = *(Int32 *)(CTheScripts::ScriptSpace + uVar6);
    break;
  case '\b':
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
    uVar4 = *(ushort *)(pUVar8 + 3);
    if (*(short *)(pUVar8 + 5) < 0) {
      BVar2 = this->ThisMustBeTheOnlyMissionRunning;
      pIVar7 = (Int32 *)(CTheScripts::ScriptSpace + uVar4);
    }
    else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
      BVar2 = this->ThisMustBeTheOnlyMissionRunning;
      pIVar7 = this->Locals + uVar4;
      if (BVar2 != '\0') {
        pIVar7 = CTheScripts::LocalVariablesForCurrentMission + uVar4;
      }
    }
                    /* Begin: inline Int32 * GetPointerToLocalArrayElement(CRunningScript * this,
                       UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement)
                       Unresolved local var: UInt32 VarIndex@[???] */
    lVar1 = (ulong)(ushort)*pIVar7 + (ulong)*(ushort *)(pUVar8 + 1);
    pIVar7 = this->Locals + lVar1;
    if (BVar2 != '\0') {
      pIVar7 = CTheScripts::LocalVariablesForCurrentMission + lVar1;
    }
LAB_004f22c0:
    IVar5 = *pIVar7;
    break;
  default:
    IVar5 = -1;
  }
  this->PCPointer = pUVar8;
  return IVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f2144` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4f2144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f214c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4f214c` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 4 | `0x4f2158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 5 | `0x4f2158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f2170` | **BRANCHIND** | `` | `(unique, 0x4af00, 1)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x4f2174` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4f2174` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 9 | `0x4f2174` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 10 | `0x4f2178` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4f217c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 12 | `0x4f217c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f2180` | **BRANCH** | `` | `(ram, 0x4f22c4, 1)` | Unconditional jump to target address |
| 14 | `0x4f2184` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x4f2188` | **BRANCH** | `` | `(ram, 0x4f22c4, 1)` | Unconditional jump to target address |
| 16 | `0x4f218c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4f218c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 18 | `0x4f218c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4f218c` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 20 | `0x4f2190` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4f2194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 22 | `0x4f2194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4f2198` | **BRANCH** | `` | `(ram, 0x4f2278, 1)` | Unconditional jump to target address |
| 24 | `0x4f219c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4f219c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 26 | `0x4f219c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4f219c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4f219c` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 29 | `0x4f21a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x4f21a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f21ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4f21b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 33 | `0x4f21b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f21b8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f21b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000003c, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4f21c0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f21c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a4, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4f21c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x4f21c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4f21c8` | **COPY** | `(unique, 0x10000190, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x4f21c8` | **COPY** | `(unique, 0x10000198, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 42 | `0x4f21d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4f21d0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x4f21d0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000218, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x4f21d0` | **CAST** | `(unique, 0x10000218, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 46 | `0x4f21d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4f21d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 48 | `0x4f21d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4f21dc` | **BRANCH** | `` | `(ram, 0x4f22c4, 1)` | Unconditional jump to target address |
| 50 | `0x4f21e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4f21e0` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 52 | `0x4f21e0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x4f21e0` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 54 | `0x4f21e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4f21e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 56 | `0x4f21e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f21ec` | **BRANCH** | `` | `(ram, 0x4f22c4, 1)` | Unconditional jump to target address |
| 58 | `0x4f21f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4f21f0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 60 | `0x4f21f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4f21f0` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 62 | `0x4f21f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4f21f4` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 64 | `0x4f21f4` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x4f21f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4f21f8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 67 | `0x4f21f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x4f21f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4f21f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 70 | `0x4f21f8` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 71 | `0x4f21fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 72 | `0x4f21fc` | **CBRANCH** | `` | `(ram, 0x4f2260, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4f2204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x4f2204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4f2210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x4f2214` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4f2214` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000044, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4f221c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4f221c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e4, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4f2220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4f2220` | **COPY** | `(unique, 0x100001a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x4f2220` | **COPY** | `(unique, 0x100001b0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 83 | `0x4f2228` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4f2228` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 85 | `0x4f2228` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4f2228` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 87 | `0x4f222c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4f222c` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 89 | `0x4f222c` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 90 | `0x4f2230` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4f2230` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 92 | `0x4f2230` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4f2230` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4f2230` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x4f2230` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 96 | `0x4f2234` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 97 | `0x4f2234` | **CBRANCH** | `` | `(ram, 0x4f2288, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4f223c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x4f223c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4f2248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x4f224c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4f224c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004c, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4f2254` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4f2254` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000114, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4f2258` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4f2258` | **COPY** | `(unique, 0x100001c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x4f2258` | **COPY** | `(unique, 0x100001c8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 108 | `0x4f2268` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000024, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4f2268` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4f2268` | **COPY** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000208, 8)` | Direct copy/assignment of a value |
| 111 | `0x4f2268` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 112 | `0x4f226c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 113 | `0x4f226c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001a0, 8), (unique, 0x100001a8, 8), (unique, 0x100001b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4f2270` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 115 | `0x4f2274` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x4f2274` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer addition |
| 117 | `0x4f2278` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4f2280` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4f2280` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 120 | `0x4f2280` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4f2280` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 122 | `0x4f2284` | **BRANCH** | `` | `(ram, 0x4f22c4, 1)` | Unconditional jump to target address |
| 123 | `0x4f228c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x4f228c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4f2294` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000034, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4f2294` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4f2294` | **COPY** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001e8, 8)` | Direct copy/assignment of a value |
| 128 | `0x4f2294` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 129 | `0x4f2298` | **LOAD** | `(unique, 0x1000017c, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 130 | `0x4f2298` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 131 | `0x4f2298` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100001b8, 8), (unique, 0x100001c0, 8), (unique, 0x100001c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4f2298` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4f2298` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x1000017c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x4f22a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x4f22a8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 136 | `0x4f22b0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4f22b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000054, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4f22b8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4f22b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000144, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4f22bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4f22bc` | **COPY** | `(unique, 0x10000180, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 142 | `0x4f22bc` | **COPY** | `(unique, 0x10000188, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 143 | `0x4f22c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 144 | `0x4f22c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000180, 8), (unique, 0x10000188, 8), (unique, 0x10000190...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4f22c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 146 | `0x4f22c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4f22c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4f22cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 149 | `0x4f22cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 61 | 633 | 572 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 183 | 630 | 447 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 308 | 627 | 319 |
| IVar5 | (unique, 0x48f00, 4) | ? | — | 161 | 561 | 400 |
| IVar5 | (unique, 0x49100, 4) | ? | — | 269 | 561 | 292 |
| IVar5 | (unique, 0x49a00, 4) | ? | — | 255 | 561 | 306 |
| IVar5 | (register, 0x4040, 4) | ? | — | 516 | 561 | 45 |
| IVar5 | (register, 0x4040, 4) | ? | — | 561 | 564 | 3 |
| IVar5 | (register, 0x4040, 4) | ? | — | 283 | 561 | 278 |
| IVar5 | (register, 0x4040, 4) | ? | — | 296 | 561 | 265 |
| uVar6 | (unique, 0x22800, 8) | ? | — | 244 | 523 | 279 |
| uVar6 | (register, 0x4040, 8) | ? | — | 254 | 523 | 269 |
| uVar6 | (register, 0x4040, 8) | ? | — | 364 | 523 | 159 |
| pIVar7 | (unique, 0x10000180, 8) | ? | — | 522 | 635 | 113 |
| pIVar7 | (unique, 0x10000188, 8) | ? | — | 522 | 636 | 114 |
| pIVar7 | (unique, 0x10000190, 8) | ? | — | 522 | 637 | 115 |
| pIVar7 | (unique, 0x10000198, 8) | ? | — | 522 | 638 | 116 |
| pIVar7 | (unique, 0x100001a0, 8) | ? | — | 534 | 639 | 105 |
| pIVar7 | (unique, 0x100001a8, 8) | ? | — | 534 | 640 | 106 |
| pIVar7 | (unique, 0x100001b0, 8) | ? | — | 534 | 641 | 107 |
| pIVar7 | (unique, 0x100001b8, 8) | ? | — | 546 | 642 | 96 |
| pIVar7 | (unique, 0x100001c0, 8) | ? | — | 546 | 643 | 97 |
| pIVar7 | (unique, 0x100001c8, 8) | ? | — | 546 | 644 | 98 |
| pIVar7 | (register, 0x4040, 8) | ? | — | 161 | 522 | 361 |
| pIVar7 | (register, 0x4050, 8) | ? | — | 234 | 534 | 300 |
| pIVar7 | (register, 0x4058, 8) | ? | — | 112 | 546 | 434 |
| this | (register, 0x4000, 8) | ? | — | 590 | 621 | 31 |
| lVar1 | (unique, 0x24100, 8) | ? | — | 130 | 625 | 495 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 122 | 570 | 448 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 165 | 570 | 405 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 70 | 570 | 500 |
| UVar3 | (unique, 0x4af00, 1) | ? | — | 5 | 46 | 41 |
| pUVar8 | (register, 0x4048, 8) | ? | — | 1 | 368 | 367 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar5 | (register, 0x4040, 4) | 0x4f22c4 | COPY@0x4f22cc |
| uVar6 | (register, 0x4040, 8) | 0x4f2278 | PTRADD@0x4f2280 |
| pIVar7 | (register, 0x4040, 8) | 0x4f22c0 | LOAD@0x4f22c0 |
| pIVar7 | (register, 0x4050, 8) | 0x4f226c | LOAD@0x4f226c |
| pIVar7 | (register, 0x4058, 8) | 0x4f2298 | LOAD@0x4f2298 |
| BVar2 | (unique, 0x4a100, 1) | 0x4f2298 | INT_NOTEQUAL@0x4f22a4 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 106

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f2144 | — |
| block_1 | BlockNode | B1 | 0x4f2184 | — |
| block_2 | BlockNode | B2 | 0x4f2228 | — |
| block_3 | BlockNode | B3 | 0x4f2288 | — |
| block_4 | BlockNode | B4 | 0x4f2238 | — |
| block_5 | BlockNode | B5 | 0x4f2258 | — |
| block_6 | BlockNode | B6 | 0x4f2298 | — |
| block_7 | BlockNode | B7 | 0x4f22bc | — |
| block_8 | BlockNode | B8 | 0x4f21f0 | — |
| block_9 | BlockNode | B9 | 0x4f2260 | — |
| block_10 | BlockNode | B10 | 0x4f2200 | — |
| block_11 | BlockNode | B11 | 0x4f2220 | — |
| block_12 | BlockNode | B12 | 0x4f226c | — |
| block_13 | BlockNode | B13 | 0x4f21e0 | — |
| block_14 | BlockNode | B14 | 0x4f21d0 | — |
| block_15 | BlockNode | B15 | 0x4f219c | — |
| block_16 | BlockNode | B16 | 0x4f21c8 | — |
| block_17 | BlockNode | B17 | 0x4f22c0 | — |
| block_18 | BlockNode | B18 | 0x4f218c | — |
| block_19 | BlockNode | B19 | 0x4f2278 | — |
| block_20 | BlockNode | B20 | 0x4f2174 | — |
| block_21 | BlockNode | B21 | 0x4f22c4 | — |
| stmt_0 | StmtNode | load | 0x4f2144 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f2144 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f214c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f214c | 3 |
| expr_7 | ExprNode | (unique, 0x4af00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4f2158 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f2158 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4f2170 | 6 |
| expr_13 | ExprNode | None (unique, 0x4af00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f2174 | 7 |
| expr_15 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4f2174 | 8 |
| expr_17 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f2174 | 9 |
| expr_19 | ExprNode | (unique, 0x10000231, 8) (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f2178 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4f217c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f217c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4f2180 | 13 |
| expr_27 | ExprNode | None (ram, 0x4f22c4, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f2184 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4f2188 | 15 |
| expr_31 | ExprNode | None (ram, 0x4f22c4, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f218c | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4f218c | 17 |
| expr_35 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f218c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4d600, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f218c | 19 |
| expr_39 | ExprNode | (unique, 0x10000221, 8) (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f2190 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | store | 0x4f2194 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f2194 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4f2198 | 23 |
| expr_47 | ExprNode | None (ram, 0x4f2278, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f219c | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4f219c | 25 |
| expr_51 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f219c | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x4d600, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f219c | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (unique, 0x4d600, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f219c | 28 |
| expr_57 | ExprNode | (unique, 0x10000219, 8) (unique, 0xcb00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4f21a4 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f21a4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f21ac | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4f21b0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f21b0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f21b8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f21b8 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003c, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x4f21c0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f21c0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a4, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_76 | StmtNode | assignment | 0x4f21c4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4f21c8 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f21c8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000190, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f21c8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000198, 8) (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f21d0 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4f21d0 | 43 |
| expr_87 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f21d0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (unique, 0x10000218, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f21d0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000218, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f21d4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4f21d8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f21d8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4f21dc | 49 |
| expr_99 | ExprNode | None (ram, 0x4f22c4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f21e0 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4f21e0 | 51 |
| expr_103 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f21e0 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f21e0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000210, 8) (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f21e4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | store | 0x4f21e8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f21e8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4f21ec | 57 |
| expr_115 | ExprNode | None (ram, 0x4f22c4, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f21f0 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4f21f0 | 59 |
| expr_119 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f21f0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x4d600, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f21f0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f21f4 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4f21f4 | 63 |
| expr_127 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x100001f8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f21f4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001f8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f21f8 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4f21f8 | 66 |
| expr_133 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f21f8 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (unique, 0x4d600, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f21f8 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (unique, 0x4d600, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f21f8 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (unique, 0x4d600, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f21f8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000200, 8) (unique, 0xcb00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f21fc | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x4f21fc | 72 |
| expr_145 | ExprNode | None (ram, 0x4f2260, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | load | 0x4f2204 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f2204 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f2210 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f2214 | 76 |
| expr_153 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f2214 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000044, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x4f221c | 78 |
| expr_157 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f221c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e4, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_160 | StmtNode | branch | 0x4f2220 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f2220 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f2220 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x24100, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f2228 | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x4f2228 | 84 |
| expr_169 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f2228 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x4d600, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f2228 | 86 |
| expr_173 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f222c | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4f222c | 88 |
| expr_177 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f222c | 89 |
| expr_179 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f2230 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4f2230 | 91 |
| expr_183 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f2230 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f2230 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f2230 | 94 |
| expr_189 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f2230 | 95 |
| expr_191 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f2234 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x4f2234 | 97 |
| expr_195 | ExprNode | None (ram, 0x4f2288, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | load | 0x4f223c | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f223c | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f2248 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f224c | 101 |
| expr_203 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f224c | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004c, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_206 | StmtNode | assignment | 0x4f2254 | 103 |
| expr_207 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f2254 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000114, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_210 | StmtNode | branch | 0x4f2258 | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f2258 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f2258 | 107 |
| expr_215 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f2268 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000024, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_218 | StmtNode | assignment | 0x4f2268 | 109 |
| expr_219 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f2268 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000208, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f2268 | 111 |
| expr_223 | ExprNode | (unique, 0x10000208, 8) (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4f226c | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f226c | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (unique, 0x100001a0, 8), (unique, 0x100001a8, 8), (uniq... | — | — |
| stmt_228 | StmtNode | assignment | 0x4f2270 | 114 |
| expr_229 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f2274 | 115 |
| expr_231 | ExprNode | (unique, 0xb700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f2274 | 116 |
| expr_233 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f2278 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (unique, 0x22800, 8), (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f2280 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_238 | StmtNode | load | 0x4f2280 | 119 |
| expr_239 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f2280 | 120 |
| expr_241 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f2280 | 121 |
| expr_243 | ExprNode | (unique, 0x10000229, 8) (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x4f2284 | 122 |
| expr_245 | ExprNode | None (ram, 0x4f22c4, 1) | — | — |
| stmt_246 | StmtNode | load | 0x4f228c | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f228c | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f2294 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000034, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_252 | StmtNode | assignment | 0x4f2294 | 126 |
| expr_253 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f2294 | 127 |
| expr_255 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f2294 | 128 |
| expr_257 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x24100, 8) | — | — |
| stmt_258 | StmtNode | load | 0x4f2298 | 129 |
| expr_259 | ExprNode | (unique, 0x1000017c, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f2298 | 130 |
| expr_261 | ExprNode | (register, 0x4058, 8) (unique, 0x4a500, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f2298 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 8) (unique, 0x100001b8, 8), (unique, 0x100001c0, 8), (uniq... | — | — |
| stmt_264 | StmtNode | assignment | 0x4f2298 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_266 | StmtNode | assignment | 0x4f2298 | 133 |
| expr_267 | ExprNode | (unique, 0x4a500, 2) (unique, 0x1000017c, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f22a4 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f22a8 | 135 |
| expr_271 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f22b0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f22b0 | 137 |
| expr_275 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000054, 8), (unique, 0x24100, 8), (const, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x4f22b8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f22b8 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000144, 8), (unique, 0x24100, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | branch | 0x4f22bc | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f22bc | 141 |
| expr_283 | ExprNode | (unique, 0x10000180, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f22bc | 142 |
| expr_285 | ExprNode | (unique, 0x10000188, 8) (unique, 0x24100, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4f22c0 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f22c0 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (unique, 0x10000180, 8), (unique, 0x10000188, 8), (uniq... | — | — |
| stmt_290 | StmtNode | store | 0x4f22c4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f22c4 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x4f22c4 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | return | 0x4f22cc | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f22cc | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f2144 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4f2144 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4f214c | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4f214c | (unique, 0x4af00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4af00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 4 | 0x4f2158 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 5 | 0x4f2158 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x4f2170 | goto *((unique, 0x4af00, 1)) |  | (unique, 0x4af00, 1) | inferred |
| 7 | 0x4f2174 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 8 | 0x4f2174 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 9 | 0x4f2174 | (unique, 0x10000231, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000231, 8) | (unique, 0xcb00, 8) | inferred |
| 10 | 0x4f2178 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4f217c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 12 | 0x4f217c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x4f2180 | branch((ram, 0x4f22c4, 1)) |  | (ram, 0x4f22c4, 1) | inferred |
| 14 | 0x4f2184 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x4f2188 | branch((ram, 0x4f22c4, 1)) |  | (ram, 0x4f22c4, 1) | inferred |
| 16 | 0x4f218c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4f218c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 18 | 0x4f218c | (register, 0x4040, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 8) | (unique, 0x4d600, 2) | inferred |
| 19 | 0x4f218c | (unique, 0x10000221, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000221, 8) | (unique, 0xcb00, 8) | inferred |
| 20 | 0x4f2190 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4f2194 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 22 | 0x4f2194 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x4f2198 | branch((ram, 0x4f2278, 1)) |  | (ram, 0x4f2278, 1) | inferred |
| 24 | 0x4f219c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x4f219c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 26 | 0x4f219c | (register, 0x4050, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 8) | (unique, 0x4d600, 2) | inferred |
| 27 | 0x4f219c | (register, 0x4050, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 8) | (unique, 0x4d600, 2) | inferred |
| 28 | 0x4f219c | (unique, 0x10000219, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000219, 8) | (unique, 0xcb00, 8) | inferred |
| 29 | 0x4f21a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x4f21a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 31 | 0x4f21ac | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 32 | 0x4f21b0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 33 | 0x4f21b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x4f21b8 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 35 | 0x4f21b8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003c, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4f21c0 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 37 | 0x4f21c0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a4, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4f21c4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x4f21c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4f21c8 | (unique, 0x10000190, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000190, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x4f21c8 | (unique, 0x10000198, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000198, 8) | (unique, 0x24100, 8) | inferred |
| 42 | 0x4f21d0 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 43 | 0x4f21d0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x4f21d0 | (register, 0x4040, 4) = int_sext((unique, 0x10000218, 1)) | (register, 0x4040, 4) | (unique, 0x10000218, 1) | inferred |
| 45 | 0x4f21d0 | (unique, 0x10000218, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000218, 1) | (unique, 0x4ab00, 1) | inferred |
| 46 | 0x4f21d4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 47 | 0x4f21d8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 48 | 0x4f21d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x4f21dc | branch((ram, 0x4f22c4, 1)) |  | (ram, 0x4f22c4, 1) | inferred |
| 50 | 0x4f21e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4f21e0 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 52 | 0x4f21e0 | (register, 0x4040, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4040, 4) | (unique, 0x4bd00, 2) | inferred |
| 53 | 0x4f21e0 | (unique, 0x10000210, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000210, 8) | (unique, 0xcb00, 8) | inferred |
| 54 | 0x4f21e4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 55 | 0x4f21e8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 56 | 0x4f21e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x4f21ec | branch((ram, 0x4f22c4, 1)) |  | (ram, 0x4f22c4, 1) | inferred |
| 58 | 0x4f21f0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4f21f0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 60 | 0x4f21f0 | (register, 0x4040, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 8) | (unique, 0x4d600, 2) | inferred |
| 61 | 0x4f21f0 | (unique, 0x100001f0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f0, 8) | (unique, 0xcb00, 8) | inferred |
| 62 | 0x4f21f4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4f21f4 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 64 | 0x4f21f4 | (unique, 0x100001f8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f8, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x4f21f8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4f21f8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 67 | 0x4f21f8 | (register, 0x4050, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 8) | (unique, 0x4d600, 2) | inferred |
| 68 | 0x4f21f8 | (register, 0x4050, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 8) | (unique, 0x4d600, 2) | inferred |
| 69 | 0x4f21f8 | (register, 0x4050, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 8) | (unique, 0x4d600, 2) | inferred |
| 70 | 0x4f21f8 | (unique, 0x10000200, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000200, 8) | (unique, 0xcb00, 8) | inferred |
| 71 | 0x4f21fc | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 72 | 0x4f21fc | if ((unique, 0x30c00, 1)) goto (ram, 0x4f2260, 1) |  | (ram, 0x4f2260, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x4f2204 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x4f2204 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 75 | 0x4f2210 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 76 | 0x4f2214 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 77 | 0x4f2214 | (unique, 0x24100, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000044, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4f221c | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 79 | 0x4f221c | (unique, 0x23700, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e4, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 80 | 0x4f2220 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x4f2220 | (unique, 0x100001a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a8, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x4f2220 | (unique, 0x100001b0, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001b0, 8) | (unique, 0x24100, 8) | inferred |
| 83 | 0x4f2228 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 84 | 0x4f2228 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 85 | 0x4f2228 | (register, 0x4040, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 8) | (unique, 0x4d600, 2) | inferred |
| 86 | 0x4f2228 | (unique, 0x100001d0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d0, 8) | (unique, 0xcb00, 8) | inferred |
| 87 | 0x4f222c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 88 | 0x4f222c | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 89 | 0x4f222c | (unique, 0x100001d8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d8, 8) | (unique, 0xcb00, 8) | inferred |
| 90 | 0x4f2230 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 91 | 0x4f2230 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 92 | 0x4f2230 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 93 | 0x4f2230 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 94 | 0x4f2230 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 95 | 0x4f2230 | (unique, 0x100001e0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e0, 8) | (unique, 0xcb00, 8) | inferred |
| 96 | 0x4f2234 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 97 | 0x4f2234 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f2288, 1) |  | (ram, 0x4f2288, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x4f223c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x4f223c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 100 | 0x4f2248 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 101 | 0x4f224c | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 102 | 0x4f224c | (unique, 0x24100, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004c, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 103 | 0x4f2254 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 104 | 0x4f2254 | (unique, 0x23700, 8) = ptradd((unique, 0x10000114, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000114, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 105 | 0x4f2258 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 106 | 0x4f2258 | (unique, 0x100001c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c0, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x4f2258 | (unique, 0x100001c8, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001c8, 8) | (unique, 0x24100, 8) | inferred |
| 108 | 0x4f2268 | (unique, 0x24100, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000024, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 109 | 0x4f2268 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 110 | 0x4f2268 | (unique, 0x100001a0, 8) = copy((unique, 0x10000208, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000208, 8) | inferred |
| 111 | 0x4f2268 | (unique, 0x10000208, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000208, 8) | (unique, 0x24100, 8) | inferred |
| 112 | 0x4f226c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 113 | 0x4f226c | (register, 0x4050, 8) = phi((unique, 0x100001a0, 8), (unique, 0x100001a8, 8), (unique, 0x100001b0, 8)) | (register, 0x4050, 8) | (unique, 0x100001a0, 8), (unique, 0x100001a8, 8), (unique, 0x100001... | inferred |
| 114 | 0x4f2270 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 115 | 0x4f2274 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 116 | 0x4f2274 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8) | exact |
| 117 | 0x4f2278 | (register, 0x4040, 8) = phi((unique, 0x22800, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | inferred |
| 118 | 0x4f2280 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 119 | 0x4f2280 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 120 | 0x4f2280 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 121 | 0x4f2280 | (unique, 0x10000229, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000229, 8) | (unique, 0xe300, 8) | inferred |
| 122 | 0x4f2284 | branch((ram, 0x4f22c4, 1)) |  | (ram, 0x4f22c4, 1) | inferred |
| 123 | 0x4f228c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x4f228c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 125 | 0x4f2294 | (unique, 0x24100, 8) = ptradd((unique, 0x10000034, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000034, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 126 | 0x4f2294 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 127 | 0x4f2294 | (unique, 0x100001b8, 8) = copy((unique, 0x100001e8, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001e8, 8) | inferred |
| 128 | 0x4f2294 | (unique, 0x100001e8, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001e8, 8) | (unique, 0x24100, 8) | inferred |
| 129 | 0x4f2298 | (unique, 0x1000017c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000017c, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 130 | 0x4f2298 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 131 | 0x4f2298 | (register, 0x4058, 8) = phi((unique, 0x100001b8, 8), (unique, 0x100001c0, 8), (unique, 0x100001c8, 8)) | (register, 0x4058, 8) | (unique, 0x100001b8, 8), (unique, 0x100001c0, 8), (unique, 0x100001... | inferred |
| 132 | 0x4f2298 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 133 | 0x4f2298 | (unique, 0x4a500, 2) = subpiece((unique, 0x1000017c, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x1000017c, 4), (const, 0x0, 4) | inferred |
| 134 | 0x4f22a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 135 | 0x4f22a8 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 136 | 0x4f22b0 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 137 | 0x4f22b0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000054, 8), (unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000054, 8), (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 138 | 0x4f22b8 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 139 | 0x4f22b8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000144, 8), (unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000144, 8), (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 140 | 0x4f22bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 141 | 0x4f22bc | (unique, 0x10000180, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000180, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x4f22bc | (unique, 0x10000188, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000188, 8) | (unique, 0x24100, 8) | inferred |
| 143 | 0x4f22c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 144 | 0x4f22c0 | (register, 0x4040, 8) = phi((unique, 0x10000180, 8), (unique, 0x10000188, 8), (unique, 0x10000190, 8), (unique, 0x10000198, 8)) | (register, 0x4040, 8) | (unique, 0x10000180, 8), (unique, 0x10000188, 8), (unique, 0x100001... | inferred |
| 145 | 0x4f22c4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 146 | 0x4f22c4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x49100, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), ... | inferred |
| 147 | 0x4f22c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 148 | 0x4f22cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 149 | 0x4f22cc | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2144\n0x4f2170"]
    BB1["Block 1\n0x4f2184\n0x4f2188"]
    BB2["Block 2\n0x4f2228\n0x4f2234"]
    BB3["Block 3\n0x4f2288\n0x4f2294"]
    BB4["Block 4\n0x4f2238\n0x4f2258"]
    BB5["Block 5\n0x4f2258\n0x4f2258"]
    BB6["Block 6\n0x4f2298\n0x4f22bc"]
    BB7["Block 7\n0x4f22bc\n0x4f22bc"]
    BB8["Block 8\n0x4f21f0\n0x4f21fc"]
    BB9["Block 9\n0x4f2260\n0x4f2268"]
    BB10["Block 10\n0x4f2200\n0x4f2220"]
    BB11["Block 11\n0x4f2220\n0x4f2220"]
    BB12["Block 12\n0x4f226c\n0x4f2274"]
    BB13["Block 13\n0x4f21e0\n0x4f21ec"]
    BB14["Block 14\n0x4f21d0\n0x4f21dc"]
    BB15["Block 15\n0x4f219c\n0x4f21c8"]
    BB16["Block 16\n0x4f21c8\n0x4f21c8"]
    BB17["Block 17\n0x4f22c0\n0x4f22c0"]
    BB18["Block 18\n0x4f218c\n0x4f2198"]
    BB19["Block 19\n0x4f2278\n0x4f2284"]
    BB20["Block 20\n0x4f2174\n0x4f2180"]
    BB21["Block 21\n0x4f22c4\n0x4f22cc"]
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2144 | 0x4f2170 | 0 | 8 |
| 1 | 0x4f2184 | 0x4f2188 | 1 | 1 |
| 2 | 0x4f2228 | 0x4f2234 | 1 | 2 |
| 3 | 0x4f2288 | 0x4f2294 | 1 | 1 |
| 4 | 0x4f2238 | 0x4f2258 | 1 | 2 |
| 5 | 0x4f2258 | 0x4f2258 | 1 | 1 |
| 6 | 0x4f2298 | 0x4f22bc | 3 | 2 |
| 7 | 0x4f22bc | 0x4f22bc | 1 | 1 |
| 8 | 0x4f21f0 | 0x4f21fc | 1 | 2 |
| 9 | 0x4f2260 | 0x4f2268 | 1 | 1 |
| 10 | 0x4f2200 | 0x4f2220 | 1 | 2 |
| 11 | 0x4f2220 | 0x4f2220 | 1 | 1 |
| 12 | 0x4f226c | 0x4f2274 | 3 | 1 |
| 13 | 0x4f21e0 | 0x4f21ec | 1 | 1 |
| 14 | 0x4f21d0 | 0x4f21dc | 1 | 1 |
| 15 | 0x4f219c | 0x4f21c8 | 1 | 2 |
| 16 | 0x4f21c8 | 0x4f21c8 | 1 | 1 |
| 17 | 0x4f22c0 | 0x4f22c0 | 4 | 1 |
| 18 | 0x4f218c | 0x4f2198 | 1 | 1 |
| 19 | 0x4f2278 | 0x4f2284 | 2 | 1 |
| 20 | 0x4f2174 | 0x4f2180 | 1 | 1 |
| 21 | 0x4f22c4 | 0x4f22cc | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2144\n0x4f215f"]
    BB1["Block 1\n0x4f2160\n0x4f216f"]
    BB2["Block 2\n0x4f2170\n0x4f2173"]
    BB3["Block 3\n0x4f2174\n0x4f2183"]
    BB4["Block 4\n0x4f2184\n0x4f218b"]
    BB5["Block 5\n0x4f218c\n0x4f219b"]
    BB6["Block 6\n0x4f219c\n0x4f21cf"]
    BB7["Block 7\n0x4f21d0\n0x4f21df"]
    BB8["Block 8\n0x4f21e0\n0x4f21ef"]
    BB9["Block 9\n0x4f21f0\n0x4f21ff"]
    BB10["Block 10\n0x4f2200\n0x4f2227"]
    BB11["Block 11\n0x4f2228\n0x4f2237"]
    BB12["Block 12\n0x4f2238\n0x4f225f"]
    BB13["Block 13\n0x4f2260\n0x4f226b"]
    BB14["Block 14\n0x4f226c\n0x4f2277"]
    BB15["Block 15\n0x4f2278\n0x4f2287"]
    BB16["Block 16\n0x4f2288\n0x4f2297"]
    BB17["Block 17\n0x4f2298\n0x4f22bf"]
    BB18["Block 18\n0x4f22c0\n0x4f22c3"]
    BB19["Block 19\n0x4f22c4\n0x4f22cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB19
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"UNCONDITIONAL JUMP"| BB18
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f2144 | 0x4f215f | 7 |
| 1 | 0x4f2160 | 0x4f216f | 4 |
| 2 | 0x4f2170 | 0x4f2173 | 1 |
| 3 | 0x4f2174 | 0x4f2183 | 4 |
| 4 | 0x4f2184 | 0x4f218b | 2 |
| 5 | 0x4f218c | 0x4f219b | 4 |
| 6 | 0x4f219c | 0x4f21cf | 13 |
| 7 | 0x4f21d0 | 0x4f21df | 4 |
| 8 | 0x4f21e0 | 0x4f21ef | 4 |
| 9 | 0x4f21f0 | 0x4f21ff | 4 |
| 10 | 0x4f2200 | 0x4f2227 | 10 |
| 11 | 0x4f2228 | 0x4f2237 | 4 |
| 12 | 0x4f2238 | 0x4f225f | 10 |
| 13 | 0x4f2260 | 0x4f226b | 3 |
| 14 | 0x4f226c | 0x4f2277 | 3 |
| 15 | 0x4f2278 | 0x4f2287 | 4 |
| 16 | 0x4f2288 | 0x4f2297 | 4 |
| 17 | 0x4f2298 | 0x4f22bf | 10 |
| 18 | 0x4f22c0 | 0x4f22c3 | 1 |
| 19 | 0x4f22c4 | 0x4f22cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |
| 15 | 16 |
| 0 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 20, 18, 15, 14, 13, 8, 2, 1 | out_edges=8 |
| jump_table_candidate | 0 | 0x4f2170 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CollectNextParameterWithoutIncreasingPC["CollectNextParameterWithoutIncreasingPC"]
    CollectNextParameterWithoutIncreasingPC_caller["CollectNextParameterWithoutIncreasingPC"]
    CollectNextParameterWithoutIncreasingPC_caller --> CollectNextParameterWithoutIncreasingPC
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CollectNextParameterWithoutIncreasingPC` | `CRunningScript` | `0x31ecd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940718` | — | — | DATA | No | Yes |
| `0x31ecdc` | CRunningScript::CollectNextParameterWithoutIncreasingPC | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872968` | — | — | INDIRECTION | No | Yes |
| `0x8b87b8` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

