# Function: `GetPointerToScriptVariable`

> **Qualified Name:** `CRunningScript::GetPointerToScriptVariable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2654` |
| **Signature** | `Int32 * GetPointerToScriptVariable(CRunningScript * this, UInt8 VariableScope)` |
| **Return Type** | `Int32 *` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x4f2654` .. `0x4f2817` |

## Function Metadata

**Comment:**

script.cpp:2813
DWARF DIE: 604d49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 * GetPointerToScriptVariable(CRunningScript * this, UInt8 VariableScope)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f2654
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int32 * GetPointerToScriptVariable(CRunningScript * this, UInt8 VariableScope)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int32 * | Int32
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: UInt8 * | UInt8
 * TYPE: uint | uint
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* script.cpp:2813
   DWARF DIE: 604d49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 * GetPointerToScriptVariable(CRunningScript * this, UInt8
   VariableScope) */

Int32 * __thiscall
CRunningScript::GetPointerToScriptVariable(CRunningScript *this,UInt8 VariableScope)

{
  uint uVar1;
  Bool8 BVar2;
  UInt8 UVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  ulong uVar7;
  UInt8 *pUVar8;
  Int32 *pIVar9;
  
                    /* Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Int32 * pLocalVariable@[???]
                       Unresolved local var: Int8 ArgType@[???]
                       Unresolved local var: UInt16 VarIndex@[???]
                       Unresolved local var: UInt16 ArrayBaseAddress@[???]
                       Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
  pUVar8 = this->PCPointer;
  UVar3 = *pUVar8;
  this->PCPointer = pUVar8 + 1;
  switch(UVar3) {
  case '\x02':
  case '\n':
  case '\x10':
    uVar7 = (ulong)*(ushort *)(pUVar8 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    this->PCPointer = pUVar8 + 3;
    break;
  case '\x03':
  case '\v':
  case '\x11':
    uVar7 = (ulong)*(ushort *)(pUVar8 + 1);
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    BVar2 = this->ThisMustBeTheOnlyMissionRunning;
    this->PCPointer = pUVar8 + 3;
    goto LAB_004f2768;
  default:
    return (Int32 *)0x0;
  case '\a':
  case '\f':
  case '\x12':
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
    uVar4 = *(ushort *)(pUVar8 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    uVar5 = *(ushort *)(pUVar8 + 3);
    if (*(short *)(pUVar8 + 5) < 0) {
      pIVar9 = (Int32 *)(CTheScripts::ScriptSpace + uVar5);
    }
    else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
      pIVar9 = this->Locals + uVar5;
      if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
        pIVar9 = CTheScripts::LocalVariablesForCurrentMission + uVar5;
      }
    }
    iVar6 = *pIVar9;
    this->PCPointer = pUVar8 + 7;
    if (UVar3 == '\x12') {
      iVar6 = iVar6 << 4;
    }
    else if (UVar3 == '\f') {
      iVar6 = iVar6 << 3;
    }
    else {
      iVar6 = iVar6 << 2;
    }
    uVar7 = (ulong)uVar4 + (long)iVar6;
    break;
  case '\b':
  case '\r':
  case '\x13':
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
    uVar4 = *(ushort *)(pUVar8 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
    uVar5 = *(ushort *)(pUVar8 + 3);
    if (*(short *)(pUVar8 + 5) < 0) {
      pIVar9 = (Int32 *)(CTheScripts::ScriptSpace + uVar5);
    }
    else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
      pIVar9 = this->Locals + uVar5;
      if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
        pIVar9 = CTheScripts::LocalVariablesForCurrentMission + uVar5;
      }
    }
    uVar1 = *pIVar9;
    this->PCPointer = pUVar8 + 7;
    if (UVar3 != '\x13') {
                    /* Begin: inline Int32 * GetPointerToLocalArrayElement(CRunningScript * this,
                       UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement) */
      uVar1 = uVar1 & 0xffff;
      if (UVar3 == '\r') {
        uVar1 = uVar1 * 2;
      }
      uVar1 = uVar4 + uVar1;
      if (this->ThisMustBeTheOnlyMissionRunning == '\0') {
        return this->Locals + uVar1;
      }
      return CTheScripts::LocalVariablesForCurrentMission + uVar1;
    }
                    /* Begin: inline Int32 * GetPointerToLocalArrayElement(CRunningScript * this,
                       UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement)
                       Unresolved local var: UInt32 VarIndex@[???] */
    BVar2 = this->ThisMustBeTheOnlyMissionRunning;
    uVar7 = (ulong)((uVar1 & 0xffff) << 2) + (ulong)uVar4;
LAB_004f2768:
    pIVar9 = this->Locals;
    if (BVar2 != '\0') {
      pIVar9 = CTheScripts::LocalVariablesForCurrentMission;
    }
    return pIVar9 + uVar7;
  }
  return (Int32 *)(CTheScripts::ScriptSpace + uVar7);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f2654` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4f2654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f2660` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4f2660` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 4 | `0x4f266c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8)` | Store value to memory address |
| 5 | `0x4f266c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f2688` | **BRANCHIND** | `` | `(unique, 0x4af00, 1)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x4f268c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4f268c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 9 | `0x4f268c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4f268c` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11 | `0x4f2690` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4f2694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 13 | `0x4f2694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4f2698` | **BRANCH** | `` | `(ram, 0x4f2804, 1)` | Unconditional jump to target address |
| 15 | `0x4f269c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4f269c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 17 | `0x4f269c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4f269c` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 19 | `0x4f26a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4f26a0` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 21 | `0x4f26a0` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 22 | `0x4f26a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4f26a4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 24 | `0x4f26a4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4f26a4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4f26a4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4f26a4` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x4f26a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4f26ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 30 | `0x4f26ac` | **CBRANCH** | `` | `(ram, 0x4f2734, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4f26b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x4f26b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f26c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x4f26c4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f26c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000064, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4f26cc` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f26cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000bc, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4f26d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4f26d0` | **COPY** | `(unique, 0x100001d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x4f26d0` | **COPY** | `(unique, 0x100001de, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 41 | `0x4f26d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4f26d8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 43 | `0x4f26d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4f26d8` | **CAST** | `(unique, 0x10000236, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 45 | `0x4f26e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4f26e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x4f26e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f26ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 49 | `0x4f26ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4f26f4` | **BRANCH** | `` | `(ram, 0x4f2768, 1)` | Unconditional jump to target address |
| 51 | `0x4f26f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4f26f8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 53 | `0x4f26f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x4f26f8` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 55 | `0x4f26fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4f26fc` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8)` | Load value from memory address |
| 57 | `0x4f26fc` | **CAST** | `(unique, 0x1000021e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 58 | `0x4f2700` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4f2700` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 60 | `0x4f2700` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4f2700` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x4f2700` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x4f2700` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 64 | `0x4f2704` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4f2708` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 66 | `0x4f2708` | **CBRANCH** | `` | `(ram, 0x4f2798, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4f2710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x4f2710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4f271c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x4f2720` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4f2720` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000006c, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4f2728` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4f2728` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000fc, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4f272c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4f272c` | **COPY** | `(unique, 0x100001be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x4f272c` | **COPY** | `(unique, 0x100001c6, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 77 | `0x4f273c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004c, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4f273c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4f273c` | **COPY** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000020e, 8)` | Direct copy/assignment of a value |
| 80 | `0x4f273c` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 81 | `0x4f2740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 82 | `0x4f2740` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100001ce, 8), (unique, 0x100001d6, 8), (unique, 0x100001de...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4f2744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0x13, 1)` | Integer inequality comparison (!=) |
| 84 | `0x4f2748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 85 | `0x4f2748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4f274c` | **CBRANCH** | `` | `(ram, 0x4f2784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4f2750` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000040, 4), (const, 0x2, 4)` | Left bit shift |
| 88 | `0x4f2750` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x4f2750` | **INT_AND** | `(unique, 0x10000040, 4)` | `(unique, 0x48f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 90 | `0x4f2758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x4f2758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4f2760` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 93 | `0x4f2768` | **MULTIEQUAL** | `(unique, 0x10000018, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4f2768` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4f2768` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4f2770` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4f2770` | **PTRADD** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019d, 8), (unique, 0x10000018, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4f2774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x4f2778` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4f2778` | **MULTIEQUAL** | `(unique, 0x1000019d, 8)` | `(unique, 0x100001e6, 8), (unique, 0x100001ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4f2778` | **COPY** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000134, 8)` | Direct copy/assignment of a value |
| 102 | `0x4f2778` | **COPY** | `(unique, 0x100001ee, 8)` | `(unique, 0x1000007c, 8)` | Direct copy/assignment of a value |
| 103 | `0x4f277c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 104 | `0x4f2780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 105 | `0x4f2784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 106 | `0x4f2788` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 107 | `0x4f278c` | **CBRANCH** | `` | `(ram, 0x4f27cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4f278c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 109 | `0x4f2790` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer multiplication |
| 110 | `0x4f2790` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x10000044, 4)` | Integer addition |
| 111 | `0x4f2790` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x4f2790` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x4f2794` | **BRANCH** | `` | `(ram, 0x4f27d0, 1)` | Unconditional jump to target address |
| 114 | `0x4f27a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000054, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4f27a0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4f27a0` | **COPY** | `(unique, 0x100001b6, 8)` | `(unique, 0x1000022e, 8)` | Direct copy/assignment of a value |
| 117 | `0x4f27a0` | **CAST** | `(unique, 0x1000022e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 118 | `0x4f27a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 119 | `0x4f27a4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100001b6, 8), (unique, 0x100001be, 8), (unique, 0x100001c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4f27a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| 121 | `0x4f27ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 122 | `0x4f27ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4f27b0` | **CBRANCH** | `` | `(ram, 0x4f27bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4f27b4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Left bit shift |
| 125 | `0x4f27b8` | **BRANCH** | `` | `(ram, 0x4f2800, 1)` | Unconditional jump to target address |
| 126 | `0x4f27bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 127 | `0x4f27c0` | **CBRANCH** | `` | `(ram, 0x4f27fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4f27c4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 129 | `0x4f27c8` | **BRANCH** | `` | `(ram, 0x4f2800, 1)` | Unconditional jump to target address |
| 130 | `0x4f27d0` | **MULTIEQUAL** | `(unique, 0x10000044, 4)` | `(unique, 0x7d00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4f27d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x4f27d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4f27e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 134 | `0x4f27e4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4f27e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000074, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4f27ec` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4f27ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000016c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4f27f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4f27f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x4f27f4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 141 | `0x4f27f4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 142 | `0x4f27f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 143 | `0x4f27f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 144 | `0x4f27f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 145 | `0x4f27fc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 146 | `0x4f2800` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x4f2800` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer addition |
| 148 | `0x4f2800` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4f2804` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4f280c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4f280c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4f2810` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000246, 8)` | Direct copy/assignment of a value |
| 153 | `0x4f2810` | **CAST** | `(unique, 0x10000246, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 154 | `0x4f2814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar9 | (unique, 0x1000019d, 8) | ? | — | 761 | 763 | 2 |
| pIVar9 | (unique, 0x100001b6, 8) | ? | — | 658 | 779 | 121 |
| pIVar9 | (unique, 0x100001be, 8) | ? | — | 658 | 780 | 122 |
| pIVar9 | (unique, 0x100001c6, 8) | ? | — | 658 | 781 | 123 |
| pIVar9 | (unique, 0x100001ce, 8) | ? | — | 659 | 782 | 123 |
| pIVar9 | (unique, 0x100001d6, 8) | ? | — | 659 | 783 | 124 |
| pIVar9 | (unique, 0x100001de, 8) | ? | — | 659 | 784 | 125 |
| pIVar9 | (unique, 0x100001e6, 8) | ? | — | 761 | 785 | 24 |
| pIVar9 | (unique, 0x100001ee, 8) | ? | — | 761 | 786 | 25 |
| pIVar9 | (register, 0x4058, 8) | ? | — | 118 | 659 | 541 |
| pIVar9 | (register, 0x4058, 8) | ? | — | 341 | 658 | 317 |
| VariableScope | (register, 0x4008, 1) | ? | — | — | — | — |
| pUVar8 | (register, 0x4050, 8) | ? | — | 1 | 436 | 435 |
| uVar1 | (unique, 0x7d00, 4) | ? | — | 208 | 710 | 502 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 212 | 778 | 566 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 204 | 710 | 506 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 118 | 709 | 591 |
| uVar1 | (unique, 0x10000044, 4) | ? | — | 212 | 710 | 498 |
| this | (register, 0x4000, 8) | ? | — | 725 | 754 | 29 |
| UVar3 | (unique, 0x4af00, 1) | ? | — | 6 | 388 | 382 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 182 | 688 | 506 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 144 | 688 | 544 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 422 | 688 | 266 |
| uVar5 | (unique, 0x4d600, 2) | ? | — | 60 | 773 | 713 |
| uVar5 | (unique, 0x4d600, 2) | ? | — | 283 | 776 | 493 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 54 | 692 | 638 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 277 | 278 | 1 |
| uVar7 | (unique, 0x22800, 8) | ? | — | 366 | 615 | 249 |
| uVar7 | (unique, 0x24100, 8) | ? | — | 151 | 687 | 536 |
| uVar7 | (unique, 0x10000018, 8) | ? | — | 687 | 763 | 76 |
| uVar7 | (register, 0x4040, 8) | ? | — | 376 | 615 | 239 |
| uVar7 | (register, 0x4040, 8) | ? | — | 432 | 615 | 183 |
| uVar7 | (register, 0x4048, 8) | ? | — | 412 | 687 | 275 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 341 | 398 | 57 |
| iVar6 | (unique, 0x4fd00, 4) | ? | — | 357 | 696 | 339 |
| iVar6 | (unique, 0x4fd00, 4) | ? | — | 395 | 696 | 301 |
| iVar6 | (unique, 0x4fd00, 4) | ? | — | 398 | 696 | 298 |
| iVar6 | (register, 0x4048, 4) | ? | — | 360 | 696 | 336 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VariableScope | typedef UInt8 uchar | 1 |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CRunningScript * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar9 | (unique, 0x1000019d, 8) | 0x4f2778 | PTRADD@0x4f2770 |
| pIVar9 | (register, 0x4058, 8) | 0x4f2740 | LOAD@0x4f2740 |
| pIVar9 | (register, 0x4058, 8) | 0x4f27a4 | LOAD@0x4f27a4 |
| uVar1 | (unique, 0x10000044, 4) | 0x4f27d0 | INT_ADD@0x4f2790 |
| BVar2 | (unique, 0x4a100, 1) | 0x4f2768 | INT_NOTEQUAL@0x4f2774 |
| uVar7 | (unique, 0x10000018, 8) | 0x4f2768 | PTRADD@0x4f2770 |
| uVar7 | (register, 0x4040, 8) | 0x4f2804 | PTRADD@0x4f280c |
| iVar6 | (register, 0x4048, 4) | 0x4f2800 | INT_SEXT@0x4f2800 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 114

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f2654 | — |
| block_1 | BlockNode | B1 | 0x4f269c | — |
| block_2 | BlockNode | B2 | 0x4f2734 | — |
| block_3 | BlockNode | B3 | 0x4f26b0 | — |
| block_4 | BlockNode | B4 | 0x4f26d0 | — |
| block_5 | BlockNode | B5 | 0x4f2740 | — |
| block_6 | BlockNode | B6 | 0x4f2784 | — |
| block_7 | BlockNode | B7 | 0x4f2790 | — |
| block_8 | BlockNode | B8 | 0x4f27d0 | — |
| block_9 | BlockNode | B9 | 0x4f27f0 | — |
| block_10 | BlockNode | B10 | 0x4f27f4 | — |
| block_11 | BlockNode | B11 | 0x4f2750 | — |
| block_12 | BlockNode | B12 | 0x4f26f8 | — |
| block_13 | BlockNode | B13 | 0x4f2798 | — |
| block_14 | BlockNode | B14 | 0x4f270c | — |
| block_15 | BlockNode | B15 | 0x4f272c | — |
| block_16 | BlockNode | B16 | 0x4f27a4 | — |
| block_17 | BlockNode | B17 | 0x4f27bc | — |
| block_18 | BlockNode | B18 | 0x4f27fc | — |
| block_19 | BlockNode | B19 | 0x4f27c4 | — |
| block_20 | BlockNode | B20 | 0x4f27b4 | — |
| block_21 | BlockNode | B21 | 0x4f2800 | — |
| block_22 | BlockNode | B22 | 0x4f27f4 | — |
| block_23 | BlockNode | B23 | 0x4f26d8 | — |
| block_24 | BlockNode | B24 | 0x4f2768 | — |
| block_25 | BlockNode | B25 | 0x4f2778 | — |
| block_26 | BlockNode | B26 | 0x4f2778 | — |
| block_27 | BlockNode | B27 | 0x4f268c | — |
| block_28 | BlockNode | B28 | 0x4f2804 | — |
| stmt_0 | StmtNode | load | 0x4f2654 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f2654 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f2660 | 2 |
| expr_5 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f2660 | 3 |
| expr_7 | ExprNode | (unique, 0x4af00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4f266c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f266c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4f2688 | 6 |
| expr_13 | ExprNode | None (unique, 0x4af00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f268c | 7 |
| expr_15 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4f268c | 8 |
| expr_17 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f268c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4d600, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f268c | 10 |
| expr_21 | ExprNode | (unique, 0x1000023e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f2690 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4f2694 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f2694 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4f2698 | 14 |
| expr_29 | ExprNode | None (ram, 0x4f2804, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f269c | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4f269c | 16 |
| expr_33 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f269c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4d600, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f269c | 18 |
| expr_37 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f26a0 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4f26a0 | 20 |
| expr_41 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f26a0 | 21 |
| expr_43 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f26a4 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4f26a4 | 23 |
| expr_47 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f26a4 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f26a4 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f26a4 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f26a4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000206, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f26a8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f26ac | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x4f26ac | 30 |
| expr_61 | ExprNode | None (ram, 0x4f2734, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4f26b4 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f26b4 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f26c0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f26c4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f26c4 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000064, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x4f26cc | 36 |
| expr_73 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f26cc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bc, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_76 | StmtNode | branch | 0x4f26d0 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f26d0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f26d0 | 40 |
| expr_81 | ExprNode | (unique, 0x100001de, 8) (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f26d8 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4f26d8 | 42 |
| expr_85 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f26d8 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (unique, 0x4d600, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f26d8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000236, 8) (unique, 0xcb00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f26e0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4f26e4 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f26e4 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_96 | StmtNode | store | 0x4f26ec | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f26ec | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4f26f4 | 50 |
| expr_101 | ExprNode | None (ram, 0x4f2768, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f26f8 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4f26f8 | 52 |
| expr_105 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f26f8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4d600, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f26f8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000216, 8) (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f26fc | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4f26fc | 56 |
| expr_113 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x1000021e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f26fc | 57 |
| expr_115 | ExprNode | (unique, 0x1000021e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f2700 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4f2700 | 59 |
| expr_119 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f2700 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f2700 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f2700 | 62 |
| expr_125 | ExprNode | (register, 0x4058, 8) (unique, 0x4d600, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f2700 | 63 |
| expr_127 | ExprNode | (unique, 0x10000226, 8) (unique, 0xcb00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f2704 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f2708 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x4f2708 | 66 |
| expr_133 | ExprNode | None (ram, 0x4f2798, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | load | 0x4f2710 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f2710 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f271c | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f2720 | 70 |
| expr_141 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f2720 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006c, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_144 | StmtNode | assignment | 0x4f2728 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f2728 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fc, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_148 | StmtNode | branch | 0x4f272c | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f272c | 75 |
| expr_151 | ExprNode | (unique, 0x100001be, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f272c | 76 |
| expr_153 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x24100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f273c | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004c, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x4f273c | 78 |
| expr_157 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f273c | 79 |
| expr_159 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f273c | 80 |
| expr_161 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x24100, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4f2740 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f2740 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 8) (unique, 0x100001ce, 8), (unique, 0x100001d6, 8), (uniq... | — | — |
| stmt_166 | StmtNode | assignment | 0x4f2744 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4af00, 1), (const, 0x13, 1) | — | — |
| stmt_168 | StmtNode | store | 0x4f2748 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f2748 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x4f274c | 86 |
| expr_173 | ExprNode | None (ram, 0x4f2784, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f2750 | 87 |
| expr_175 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000040, 4), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f2750 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (unique, 0x7f400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f2750 | 89 |
| expr_179 | ExprNode | (unique, 0x10000040, 4) (unique, 0x48f00, 4), (const, 0xffff, 4) | — | — |
| stmt_180 | StmtNode | load | 0x4f2758 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f2758 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f2760 | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f2768 | 93 |
| expr_187 | ExprNode | (unique, 0x10000018, 8) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f2768 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f2768 | 95 |
| expr_191 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f2770 | 96 |
| expr_193 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f2770 | 97 |
| expr_195 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019d, 8), (unique, 0x10000018, 8), (const... | — | — |
| stmt_196 | StmtNode | assignment | 0x4f2774 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x4f2778 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f2778 | 100 |
| expr_201 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100001e6, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f2778 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000134, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f2778 | 102 |
| expr_205 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f277c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_208 | StmtNode | return | 0x4f2780 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f2784 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x4af00, 1), (const, 0xd, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f2788 | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffff, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4f278c | 107 |
| expr_215 | ExprNode | None (ram, 0x4f27cc, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f278c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (unique, 0x4d600, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f2790 | 109 |
| expr_219 | ExprNode | (unique, 0x7d00, 4) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f2790 | 110 |
| expr_221 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x10000044, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f2790 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f2790 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4f2794 | 113 |
| expr_227 | ExprNode | None (ram, 0x4f27d0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f27a0 | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000054, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_230 | StmtNode | assignment | 0x4f27a0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f27a0 | 116 |
| expr_233 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f27a0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x24100, 8) | — | — |
| stmt_236 | StmtNode | load | 0x4f27a4 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f27a4 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (unique, 0x100001b6, 8), (unique, 0x100001be, 8), (uniq... | — | — |
| stmt_240 | StmtNode | assignment | 0x4f27a8 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4af00, 1), (const, 0x12, 1) | — | — |
| stmt_242 | StmtNode | store | 0x4f27ac | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f27ac | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x4f27b0 | 123 |
| expr_247 | ExprNode | None (ram, 0x4f27bc, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f27b4 | 124 |
| expr_249 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4f27b8 | 125 |
| expr_251 | ExprNode | None (ram, 0x4f2800, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f27bc | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x4af00, 1), (const, 0xc, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x4f27c0 | 127 |
| expr_255 | ExprNode | None (ram, 0x4f27fc, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f27c4 | 128 |
| expr_257 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4f27c8 | 129 |
| expr_259 | ExprNode | None (ram, 0x4f2800, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f27d0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000044, 4) (unique, 0x7d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_262 | StmtNode | load | 0x4f27d4 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f27d4 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f27e0 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f27e4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f27e4 | 135 |
| expr_271 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000074, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_272 | StmtNode | assignment | 0x4f27ec | 136 |
| expr_273 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f27ec | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016c, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_276 | StmtNode | branch | 0x4f27f0 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f27f4 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f27f4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f27f4 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | return | 0x4f27f8 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | return | 0x4f27f8 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | return | 0x4f27f8 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f27fc | 145 |
| expr_291 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f2800 | 146 |
| expr_293 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f2800 | 147 |
| expr_295 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f2800 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 4) (unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (unique, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x4f2804 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (unique, 0x22800, 8), (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f280c | 150 |
| expr_301 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_302 | StmtNode | assignment | 0x4f280c | 151 |
| expr_303 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f2810 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (unique, 0x10000246, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f2810 | 153 |
| expr_307 | ExprNode | (unique, 0x10000246, 8) (unique, 0x24100, 8) | — | — |
| stmt_308 | StmtNode | return | 0x4f2814 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f2654 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4f2654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4f2660 | (register, 0x4060, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4f2660 | (unique, 0x4af00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4af00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 4 | 0x4f266c | *((unique, 0xc200, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | exact |
| 5 | 0x4f266c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x4f2688 | goto *((unique, 0x4af00, 1)) |  | (unique, 0x4af00, 1) | inferred |
| 7 | 0x4f268c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 8 | 0x4f268c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 9 | 0x4f268c | (register, 0x4040, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 8) | (unique, 0x4d600, 2) | inferred |
| 10 | 0x4f268c | (unique, 0x1000023e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000023e, 8) | (unique, 0xcb00, 8) | inferred |
| 11 | 0x4f2690 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4f2694 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 13 | 0x4f2694 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x4f2698 | branch((ram, 0x4f2804, 1)) |  | (ram, 0x4f2804, 1) | inferred |
| 15 | 0x4f269c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4f269c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 17 | 0x4f269c | (register, 0x4040, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 8) | (unique, 0x4d600, 2) | inferred |
| 18 | 0x4f269c | (unique, 0x100001f6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f6, 8) | (unique, 0xcb00, 8) | inferred |
| 19 | 0x4f26a0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 20 | 0x4f26a0 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 21 | 0x4f26a0 | (unique, 0x100001fe, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001fe, 8) | (unique, 0xcb00, 8) | inferred |
| 22 | 0x4f26a4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 23 | 0x4f26a4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 24 | 0x4f26a4 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 25 | 0x4f26a4 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 26 | 0x4f26a4 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 27 | 0x4f26a4 | (unique, 0x10000206, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000206, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x4f26a8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4f26ac | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 30 | 0x4f26ac | if ((unique, 0x30c00, 1)) goto (ram, 0x4f2734, 1) |  | (ram, 0x4f2734, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x4f26b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x4f26b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 33 | 0x4f26c0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x4f26c4 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 35 | 0x4f26c4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000064, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000064, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4f26cc | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 37 | 0x4f26cc | (unique, 0x23700, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bc, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4f26d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4f26d0 | (unique, 0x100001d6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d6, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x4f26d0 | (unique, 0x100001de, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001de, 8) | (unique, 0x24100, 8) | inferred |
| 41 | 0x4f26d8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 42 | 0x4f26d8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 43 | 0x4f26d8 | (register, 0x4048, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4048, 8) | (unique, 0x4d600, 2) | inferred |
| 44 | 0x4f26d8 | (unique, 0x10000236, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000236, 8) | (unique, 0xcb00, 8) | inferred |
| 45 | 0x4f26e0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 46 | 0x4f26e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x4f26e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 48 | 0x4f26ec | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 49 | 0x4f26ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x4f26f4 | branch((ram, 0x4f2768, 1)) |  | (ram, 0x4f2768, 1) | inferred |
| 51 | 0x4f26f8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 52 | 0x4f26f8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 53 | 0x4f26f8 | (register, 0x4040, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 8) | (unique, 0x4d600, 2) | inferred |
| 54 | 0x4f26f8 | (unique, 0x10000216, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000216, 8) | (unique, 0xcb00, 8) | inferred |
| 55 | 0x4f26fc | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 56 | 0x4f26fc | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x1000021e, 8) | exact |
| 57 | 0x4f26fc | (unique, 0x1000021e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000021e, 8) | (unique, 0xcb00, 8) | inferred |
| 58 | 0x4f2700 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4f2700 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 60 | 0x4f2700 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 61 | 0x4f2700 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 62 | 0x4f2700 | (register, 0x4058, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4058, 8) | (unique, 0x4d600, 2) | inferred |
| 63 | 0x4f2700 | (unique, 0x10000226, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000226, 8) | (unique, 0xcb00, 8) | inferred |
| 64 | 0x4f2704 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 65 | 0x4f2708 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 66 | 0x4f2708 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f2798, 1) |  | (ram, 0x4f2798, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x4f2710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x4f2710 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 69 | 0x4f271c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x4f2720 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 71 | 0x4f2720 | (unique, 0x24100, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006c, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 72 | 0x4f2728 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 73 | 0x4f2728 | (unique, 0x23700, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fc, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 74 | 0x4f272c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4f272c | (unique, 0x100001be, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001be, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x4f272c | (unique, 0x100001c6, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001c6, 8) | (unique, 0x24100, 8) | inferred |
| 77 | 0x4f273c | (unique, 0x24100, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004c, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 78 | 0x4f273c | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 79 | 0x4f273c | (unique, 0x100001ce, 8) = copy((unique, 0x1000020e, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000020e, 8) | inferred |
| 80 | 0x4f273c | (unique, 0x1000020e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000020e, 8) | (unique, 0x24100, 8) | inferred |
| 81 | 0x4f2740 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 82 | 0x4f2740 | (register, 0x4058, 8) = phi((unique, 0x100001ce, 8), (unique, 0x100001d6, 8), (unique, 0x100001de, 8)) | (register, 0x4058, 8) | (unique, 0x100001ce, 8), (unique, 0x100001d6, 8), (unique, 0x100001... | inferred |
| 83 | 0x4f2744 | (register, 0x108, 1) = int_notequal((unique, 0x4af00, 1), (const, 0x13, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0x13, 1) | inferred |
| 84 | 0x4f2748 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 85 | 0x4f2748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x4f274c | if ((register, 0x108, 1)) goto (ram, 0x4f2784, 1) |  | (ram, 0x4f2784, 1), (register, 0x108, 1) | inferred |
| 87 | 0x4f2750 | (unique, 0x7f400, 4) = int_left((unique, 0x10000040, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000040, 4), (const, 0x2, 4) | inferred |
| 88 | 0x4f2750 | (register, 0x4048, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4048, 8) | (unique, 0x7f400, 4) | inferred |
| 89 | 0x4f2750 | (unique, 0x10000040, 4) = int_and((unique, 0x48f00, 4), (const, 0xffff, 4)) | (unique, 0x10000040, 4) | (unique, 0x48f00, 4), (const, 0xffff, 4) | inferred |
| 90 | 0x4f2758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x4f2758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 92 | 0x4f2760 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 93 | 0x4f2768 | (unique, 0x10000018, 8) = phi((unique, 0x24100, 8), (register, 0x4048, 8)) | (unique, 0x10000018, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 94 | 0x4f2768 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 95 | 0x4f2768 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 96 | 0x4f2770 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 97 | 0x4f2770 | (unique, 0x3b500, 8) = ptradd((unique, 0x1000019d, 8), (unique, 0x10000018, 8), (const, 0x4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019d, 8), (unique, 0x10000018, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4f2774 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 99 | 0x4f2778 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x4f2778 | (unique, 0x1000019d, 8) = phi((unique, 0x100001e6, 8), (unique, 0x100001ee, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100001e6, 8), (unique, 0x100001ee, 8) | inferred |
| 101 | 0x4f2778 | (unique, 0x100001e6, 8) = copy((unique, 0x10000134, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000134, 8) | inferred |
| 102 | 0x4f2778 | (unique, 0x100001ee, 8) = copy((unique, 0x1000007c, 8)) | (unique, 0x100001ee, 8) | (unique, 0x1000007c, 8) | inferred |
| 103 | 0x4f277c | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 104 | 0x4f2780 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x4f2784 | (register, 0x108, 1) = int_equal((unique, 0x4af00, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0xd, 1) | inferred |
| 106 | 0x4f2788 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffff, 4) | inferred |
| 107 | 0x4f278c | if ((register, 0x108, 1)) goto (ram, 0x4f27cc, 1) |  | (ram, 0x4f27cc, 1), (register, 0x108, 1) | inferred |
| 108 | 0x4f278c | (register, 0x4040, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 4) | (unique, 0x4d600, 2) | inferred |
| 109 | 0x4f2790 | (unique, 0x7d00, 4) = int_mult((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 110 | 0x4f2790 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x10000044, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x10000044, 4) | exact |
| 111 | 0x4f2790 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 112 | 0x4f2790 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 113 | 0x4f2794 | branch((ram, 0x4f27d0, 1)) |  | (ram, 0x4f27d0, 1) | inferred |
| 114 | 0x4f27a0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000054, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000054, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 115 | 0x4f27a0 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 116 | 0x4f27a0 | (unique, 0x100001b6, 8) = copy((unique, 0x1000022e, 8)) | (unique, 0x100001b6, 8) | (unique, 0x1000022e, 8) | inferred |
| 117 | 0x4f27a0 | (unique, 0x1000022e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000022e, 8) | (unique, 0x24100, 8) | inferred |
| 118 | 0x4f27a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 119 | 0x4f27a4 | (register, 0x4058, 8) = phi((unique, 0x100001b6, 8), (unique, 0x100001be, 8), (unique, 0x100001c6, 8)) | (register, 0x4058, 8) | (unique, 0x100001b6, 8), (unique, 0x100001be, 8), (unique, 0x100001... | inferred |
| 120 | 0x4f27a8 | (register, 0x108, 1) = int_equal((unique, 0x4af00, 1), (const, 0x12, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0x12, 1) | inferred |
| 121 | 0x4f27ac | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 122 | 0x4f27ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 123 | 0x4f27b0 | if ((register, 0x108, 1)) goto (ram, 0x4f27bc, 1) |  | (ram, 0x4f27bc, 1), (register, 0x108, 1) | inferred |
| 124 | 0x4f27b4 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 125 | 0x4f27b8 | branch((ram, 0x4f2800, 1)) |  | (ram, 0x4f2800, 1) | inferred |
| 126 | 0x4f27bc | (register, 0x108, 1) = int_equal((unique, 0x4af00, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0xc, 1) | inferred |
| 127 | 0x4f27c0 | if ((register, 0x108, 1)) goto (ram, 0x4f27fc, 1) |  | (ram, 0x4f27fc, 1), (register, 0x108, 1) | inferred |
| 128 | 0x4f27c4 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 129 | 0x4f27c8 | branch((ram, 0x4f2800, 1)) |  | (ram, 0x4f2800, 1) | inferred |
| 130 | 0x4f27d0 | (unique, 0x10000044, 4) = phi((unique, 0x7d00, 4), (unique, 0x24300, 4)) | (unique, 0x10000044, 4) | (unique, 0x7d00, 4), (unique, 0x24300, 4) | inferred |
| 131 | 0x4f27d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x4f27d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 133 | 0x4f27e0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 134 | 0x4f27e4 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 135 | 0x4f27e4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000074, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000074, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 136 | 0x4f27ec | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 137 | 0x4f27ec | (unique, 0x23700, 8) = ptradd((unique, 0x1000016c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 138 | 0x4f27f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x4f27f4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x4f27f4 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 141 | 0x4f27f4 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x4f27f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x4f27f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x4f27f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x4f27fc | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 146 | 0x4f2800 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 147 | 0x4f2800 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8) | exact |
| 148 | 0x4f2800 | (register, 0x4048, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (register, 0x4048, 4) | (unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | inferred |
| 149 | 0x4f2804 | (register, 0x4040, 8) = phi((unique, 0x22800, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | inferred |
| 150 | 0x4f280c | (unique, 0x24100, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 151 | 0x4f280c | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 152 | 0x4f2810 | (register, 0x4000, 8) = copy((unique, 0x10000246, 8)) | (register, 0x4000, 8) | (unique, 0x10000246, 8) | inferred |
| 153 | 0x4f2810 | (unique, 0x10000246, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000246, 8) | (unique, 0x24100, 8) | inferred |
| 154 | 0x4f2814 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2654\n0x4f2688"]
    BB1["Block 1\n0x4f269c\n0x4f26ac"]
    BB2["Block 2\n0x4f2734\n0x4f273c"]
    BB3["Block 3\n0x4f26b0\n0x4f26d0"]
    BB4["Block 4\n0x4f26d0\n0x4f26d0"]
    BB5["Block 5\n0x4f2740\n0x4f274c"]
    BB6["Block 6\n0x4f2784\n0x4f278c"]
    BB7["Block 7\n0x4f2790\n0x4f2794"]
    BB8["Block 8\n0x4f27d0\n0x4f27f0"]
    BB9["Block 9\n0x4f27f0\n0x4f27f8"]
    BB10["Block 10\n0x4f27f4\n0x4f27f8"]
    BB11["Block 11\n0x4f2750\n0x4f2764"]
    BB12["Block 12\n0x4f26f8\n0x4f2708"]
    BB13["Block 13\n0x4f2798\n0x4f27a0"]
    BB14["Block 14\n0x4f270c\n0x4f272c"]
    BB15["Block 15\n0x4f272c\n0x4f272c"]
    BB16["Block 16\n0x4f27a4\n0x4f27b0"]
    BB17["Block 17\n0x4f27bc\n0x4f27c0"]
    BB18["Block 18\n0x4f27fc\n0x4f27fc"]
    BB19["Block 19\n0x4f27c4\n0x4f27c8"]
    BB20["Block 20\n0x4f27b4\n0x4f27b8"]
    BB21["Block 21\n0x4f2800\n0x4f2800"]
    BB22["Block 22\n0x4f27f4\n0x4f27f8"]
    BB23["Block 23\n0x4f26d8\n0x4f26f4"]
    BB24["Block 24\n0x4f2768\n0x4f2778"]
    BB25["Block 25\n0x4f2778\n0x4f2778"]
    BB26["Block 26\n0x4f2778\n0x4f2780"]
    BB27["Block 27\n0x4f268c\n0x4f2698"]
    BB28["Block 28\n0x4f2804\n0x4f2814"]
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB22
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB28
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2654 | 0x4f2688 | 0 | 5 |
| 1 | 0x4f269c | 0x4f26ac | 1 | 2 |
| 2 | 0x4f2734 | 0x4f273c | 1 | 1 |
| 3 | 0x4f26b0 | 0x4f26d0 | 1 | 2 |
| 4 | 0x4f26d0 | 0x4f26d0 | 1 | 1 |
| 5 | 0x4f2740 | 0x4f274c | 3 | 2 |
| 6 | 0x4f2784 | 0x4f278c | 1 | 2 |
| 7 | 0x4f2790 | 0x4f2794 | 1 | 1 |
| 8 | 0x4f27d0 | 0x4f27f0 | 2 | 2 |
| 9 | 0x4f27f0 | 0x4f27f8 | 1 | 0 |
| 10 | 0x4f27f4 | 0x4f27f8 | 1 | 0 |
| 11 | 0x4f2750 | 0x4f2764 | 1 | 1 |
| 12 | 0x4f26f8 | 0x4f2708 | 1 | 2 |
| 13 | 0x4f2798 | 0x4f27a0 | 1 | 1 |
| 14 | 0x4f270c | 0x4f272c | 1 | 2 |
| 15 | 0x4f272c | 0x4f272c | 1 | 1 |
| 16 | 0x4f27a4 | 0x4f27b0 | 3 | 2 |
| 17 | 0x4f27bc | 0x4f27c0 | 1 | 2 |
| 18 | 0x4f27fc | 0x4f27fc | 1 | 1 |
| 19 | 0x4f27c4 | 0x4f27c8 | 1 | 1 |
| 20 | 0x4f27b4 | 0x4f27b8 | 1 | 1 |
| 21 | 0x4f2800 | 0x4f2800 | 3 | 1 |
| 22 | 0x4f27f4 | 0x4f27f8 | 1 | 0 |
| 23 | 0x4f26d8 | 0x4f26f4 | 1 | 1 |
| 24 | 0x4f2768 | 0x4f2778 | 2 | 2 |
| 25 | 0x4f2778 | 0x4f2778 | 1 | 1 |
| 26 | 0x4f2778 | 0x4f2780 | 2 | 0 |
| 27 | 0x4f268c | 0x4f2698 | 1 | 1 |
| 28 | 0x4f2804 | 0x4f2814 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2654\n0x4f2673"]
    BB1["Block 1\n0x4f2674\n0x4f2687"]
    BB2["Block 2\n0x4f2688\n0x4f268b"]
    BB3["Block 3\n0x4f268c\n0x4f269b"]
    BB4["Block 4\n0x4f269c\n0x4f26af"]
    BB5["Block 5\n0x4f26b0\n0x4f26d7"]
    BB6["Block 6\n0x4f26d8\n0x4f26f7"]
    BB7["Block 7\n0x4f26f8\n0x4f270b"]
    BB8["Block 8\n0x4f270c\n0x4f2733"]
    BB9["Block 9\n0x4f2734\n0x4f273f"]
    BB10["Block 10\n0x4f2740\n0x4f274f"]
    BB11["Block 11\n0x4f2750\n0x4f2767"]
    BB12["Block 12\n0x4f2768\n0x4f2783"]
    BB13["Block 13\n0x4f2784\n0x4f278f"]
    BB14["Block 14\n0x4f2790\n0x4f2797"]
    BB15["Block 15\n0x4f2798\n0x4f27a3"]
    BB16["Block 16\n0x4f27a4\n0x4f27b3"]
    BB17["Block 17\n0x4f27b4\n0x4f27bb"]
    BB18["Block 18\n0x4f27bc\n0x4f27c3"]
    BB19["Block 19\n0x4f27c4\n0x4f27cb"]
    BB20["Block 20\n0x4f27cc\n0x4f27cf"]
    BB21["Block 21\n0x4f27d0\n0x4f27f3"]
    BB22["Block 22\n0x4f27f4\n0x4f27fb"]
    BB23["Block 23\n0x4f27fc\n0x4f27ff"]
    BB24["Block 24\n0x4f2800\n0x4f2803"]
    BB25["Block 25\n0x4f2804\n0x4f2817"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"UNCONDITIONAL JUMP"| BB25
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f2654 | 0x4f2673 | 8 |
| 1 | 0x4f2674 | 0x4f2687 | 5 |
| 2 | 0x4f2688 | 0x4f268b | 1 |
| 3 | 0x4f268c | 0x4f269b | 4 |
| 4 | 0x4f269c | 0x4f26af | 5 |
| 5 | 0x4f26b0 | 0x4f26d7 | 10 |
| 6 | 0x4f26d8 | 0x4f26f7 | 8 |
| 7 | 0x4f26f8 | 0x4f270b | 5 |
| 8 | 0x4f270c | 0x4f2733 | 10 |
| 9 | 0x4f2734 | 0x4f273f | 3 |
| 10 | 0x4f2740 | 0x4f274f | 4 |
| 11 | 0x4f2750 | 0x4f2767 | 6 |
| 12 | 0x4f2768 | 0x4f2783 | 7 |
| 13 | 0x4f2784 | 0x4f278f | 3 |
| 14 | 0x4f2790 | 0x4f2797 | 2 |
| 15 | 0x4f2798 | 0x4f27a3 | 3 |
| 16 | 0x4f27a4 | 0x4f27b3 | 4 |
| 17 | 0x4f27b4 | 0x4f27bb | 2 |
| 18 | 0x4f27bc | 0x4f27c3 | 2 |
| 19 | 0x4f27c4 | 0x4f27cb | 2 |
| 20 | 0x4f27cc | 0x4f27cf | 1 |
| 21 | 0x4f27d0 | 0x4f27f3 | 9 |
| 22 | 0x4f27f4 | 0x4f27fb | 2 |
| 23 | 0x4f27fc | 0x4f27ff | 1 |
| 24 | 0x4f2800 | 0x4f2803 | 1 |
| 25 | 0x4f2804 | 0x4f2817 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 5 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 16 | 21 |
| 0 | 22 |
| 0 | 23 |
| 0 | 24 |
| 0 | 27 |
| 0 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 27, 23, 22, 12, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x4f2688 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VariableScope | typedef UInt8 uchar |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPointerToScriptVariable["GetPointerToScriptVariable"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> GetPointerToScriptVariable
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> GetPointerToScriptVariable
    GetPointerToScriptVariable_caller["GetPointerToScriptVariable"]
    GetPointerToScriptVariable_caller --> GetPointerToScriptVariable
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x329880` |

## Reference Graph

**Incoming:** 74 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945cf0` | — | — | DATA | No | Yes |
| `0x32988c` | CRunningScript::GetPointerToScriptVariable | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872990` | — | — | INDIRECTION | No | Yes |
| `0x8b8830` | — | — | DATA | No | Yes |
| `0x4f4510` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4540` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f454c` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f455c` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4568` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4578` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4584` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4594` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f45a0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f45b0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f45bc` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f45cc` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f45d8` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f45e8` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f45f4` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4608` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4614` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4628` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4660` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4698` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f46bc` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f46e0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4718` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4750` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4788` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f47c0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f47f8` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4818` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4850` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4874` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f48ac` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f48d0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4908` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f492c` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f495c` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f49b4` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f49c0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f49e4` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f49f0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4ee8` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4ef4` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4f10` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4f1c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4f40` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4f4c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4f70` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4f7c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4fa0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4fac` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4fd0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4fdc` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5000` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f500c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f502c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5038` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5058` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5064` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5088` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5094` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f50b8` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f50c4` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f50e8` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f512c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5170` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5194` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f51b4` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f51c0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f51d4` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5210` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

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

