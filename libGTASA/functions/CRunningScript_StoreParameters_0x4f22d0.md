# Function: `StoreParameters`

> **Qualified Name:** `CRunningScript::StoreParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f22d0` |
| **Signature** | `void StoreParameters(CRunningScript * this, Int16 Number)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x4f22d0` .. `0x4f243f` |

## Function Metadata

**Comment:**

script.cpp:2503
DWARF DIE: 604678
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StoreParameters(CRunningScript * this, Int16 Number)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f22d0
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void StoreParameters(CRunningScript * this, Int16 Number)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int32 * | Int32
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: UInt8 * | UInt8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: ushort | ushort
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: int | int
 */

/* script.cpp:2503
   DWARF DIE: 604678
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StoreParameters(CRunningScript * this, Int16 Number) */

void __thiscall CRunningScript::StoreParameters(CRunningScript *this,Int16 Number)

{
  int iVar1;
  Bool8 BVar2;
  UInt8 UVar3;
  ushort uVar4;
  ushort uVar5;
  Int32 IVar6;
  ulong uVar7;
  Int32 *pIVar8;
  UInt8 *pUVar9;
  Int32 *pIVar10;
  
                    /* Unresolved local var: Int16 C@[???]
                       Unresolved local var: Int32 * pLocalVariable@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Int8 ArgType@[???]
                       Unresolved local var: UInt16 VarIndex@[???]
                       Unresolved local var: UInt16 ArrayBaseAddress@[???] */
  if (0 < Number) {
    pIVar8 = ScriptParams;
    uVar7 = (ulong)(ushort)Number;
    do {
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      pUVar9 = this->PCPointer;
      UVar3 = *pUVar9;
      this->PCPointer = pUVar9 + 1;
      switch(UVar3) {
      case '\x02':
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
        uVar4 = *(ushort *)(pUVar9 + 1);
        this->PCPointer = pUVar9 + 3;
        *(Int32 *)(CTheScripts::ScriptSpace + uVar4) = *pIVar8;
        break;
      case '\x03':
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
        uVar4 = *(ushort *)(pUVar9 + 1);
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
        this->PCPointer = pUVar9 + 3;
        pIVar10 = this->Locals;
        if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
          pIVar10 = CTheScripts::LocalVariablesForCurrentMission;
        }
        pIVar10[uVar4] = *pIVar8;
        break;
      case '\a':
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
        uVar4 = *(ushort *)(pUVar9 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
        uVar5 = *(ushort *)(pUVar9 + 3);
        if (*(short *)(pUVar9 + 5) < 0) {
          pIVar10 = (Int32 *)(CTheScripts::ScriptSpace + uVar5);
        }
        else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
          pIVar10 = this->Locals + uVar5;
          if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
            pIVar10 = CTheScripts::LocalVariablesForCurrentMission + uVar5;
          }
        }
        iVar1 = *pIVar10;
        this->PCPointer = pUVar9 + 7;
        *(Int32 *)(CTheScripts::ScriptSpace + (ulong)uVar4 + (long)(iVar1 << 2)) = *pIVar8;
        break;
      case '\b':
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
        uVar4 = *(ushort *)(pUVar9 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
        uVar5 = *(ushort *)(pUVar9 + 3);
        if (*(short *)(pUVar9 + 5) < 0) {
          BVar2 = this->ThisMustBeTheOnlyMissionRunning;
          pIVar10 = (Int32 *)(CTheScripts::ScriptSpace + uVar5);
        }
        else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
          BVar2 = this->ThisMustBeTheOnlyMissionRunning;
          pIVar10 = this->Locals + uVar5;
          if (BVar2 != '\0') {
            pIVar10 = CTheScripts::LocalVariablesForCurrentMission + uVar5;
          }
        }
        IVar6 = *pIVar10;
        this->PCPointer = pUVar9 + 7;
                    /* Begin: inline Int32 * GetPointerToLocalArrayElement(CRunningScript * this,
                       UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement)
                       Unresolved local var: UInt32 VarIndex@[???] */
        pIVar10 = this->Locals;
        if (BVar2 != '\0') {
          pIVar10 = CTheScripts::LocalVariablesForCurrentMission;
        }
        pIVar10[(ulong)(ushort)IVar6 + (ulong)uVar4] = *pIVar8;
      }
      uVar7 = uVar7 - 1;
      pIVar8 = pIVar8 + 1;
    } while (uVar7 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f22d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4008, 2)` | Signed integer less-than (<) |
| 1 | `0x4f22d8` | **CBRANCH** | `` | `(ram, 0x4f243c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f22e8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f22f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000020e, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4f22f8` | **CAST** | `(unique, 0x1000020e, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 5 | `0x4f2300` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4f2300` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4f2300` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4f2300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f2308` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4f2308` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 11 | `0x4f2314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4078, 8)` | Store value to memory address |
| 12 | `0x4f2314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f2324` | **BRANCHIND** | `` | `(unique, 0x4af00, 1)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x4f2328` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4f232c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4f232c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 17 | `0x4f232c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4f232c` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 19 | `0x4f2330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 20 | `0x4f2330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f2334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 22 | `0x4f2338` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4f2338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x4f2338` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f2338` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 26 | `0x4f233c` | **BRANCH** | `` | `(ram, 0x4f2430, 1)` | Unconditional jump to target address |
| 27 | `0x4f2340` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4f2344` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4f2344` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 30 | `0x4f2344` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4f2344` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x4f2348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x4f2348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f234c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 35 | `0x4f234c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f2350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 37 | `0x4f2358` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f2360` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4f2360` | **PTRADD** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018a, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4f2364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x4f2368` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4f2368` | **MULTIEQUAL** | `(unique, 0x1000018a, 8)` | `(unique, 0x100001ee, 8), (unique, 0x100001f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4f2368` | **COPY** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000b2, 8)` | Direct copy/assignment of a value |
| 44 | `0x4f2368` | **COPY** | `(unique, 0x100001f6, 8)` | `(unique, 0x10000052, 8)` | Direct copy/assignment of a value |
| 45 | `0x4f236c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 46 | `0x4f2370` | **BRANCH** | `` | `(ram, 0x4f2430, 1)` | Unconditional jump to target address |
| 47 | `0x4f2374` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4f2374` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 49 | `0x4f2374` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4f2374` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 51 | `0x4f2378` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4f2378` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 53 | `0x4f2378` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 54 | `0x4f237c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4f237c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 56 | `0x4f237c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x4f237c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x4f237c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4f237c` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x4f2380` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4f2384` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 62 | `0x4f2384` | **CBRANCH** | `` | `(ram, 0x4f23dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4f2388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x4f2388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4f2390` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4f2390` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000005a, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4f2398` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4f2398` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e2, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4f239c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x4f23a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4f23a0` | **COPY** | `(unique, 0x100001c6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x4f23a0` | **COPY** | `(unique, 0x100001ce, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 73 | `0x4f23a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4f23a8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 75 | `0x4f23a8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x4f23a8` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x4f23ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4f23ac` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 79 | `0x4f23ac` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 80 | `0x4f23b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4f23b0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 82 | `0x4f23b0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4f23b0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 84 | `0x4f23b0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 85 | `0x4f23b0` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 86 | `0x4f23b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4f23b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 88 | `0x4f23b8` | **CBRANCH** | `` | `(ram, 0x4f23fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4f23bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x4f23bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4f23c4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4f23c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000062, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4f23cc` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4f23cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000112, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4f23d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x4f23d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4f23d4` | **COPY** | `(unique, 0x100001de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x4f23d4` | **COPY** | `(unique, 0x100001e6, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 99 | `0x4f23dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000003a, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4f23dc` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4f23dc` | **COPY** | `(unique, 0x100001be, 8)` | `(unique, 0x10000248, 8)` | Direct copy/assignment of a value |
| 102 | `0x4f23dc` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 103 | `0x4f23e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 104 | `0x4f23e0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100001be, 8), (unique, 0x100001c6, 8), (unique, 0x100001ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4f23e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 106 | `0x4f23e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4f23e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 108 | `0x4f23ec` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 109 | `0x4f23f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x4f23f0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8)` | Integer addition |
| 111 | `0x4f23f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4f23f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000250, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 113 | `0x4f23f4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4f23f4` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 115 | `0x4f23f8` | **BRANCH** | `` | `(ram, 0x4f2430, 1)` | Unconditional jump to target address |
| 116 | `0x4f23fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x4f23fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4f2400` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004a, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4f2400` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4f2400` | **COPY** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000228, 8)` | Direct copy/assignment of a value |
| 121 | `0x4f2400` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 122 | `0x4f2404` | **LOAD** | `(unique, 0x100001ba, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 123 | `0x4f2404` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 124 | `0x4f2404` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100001d6, 8), (unique, 0x100001de, 8), (unique, 0x100001e6...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4f2404` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4f2404` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x100001ba, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x4f2408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 128 | `0x4f2408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4f240c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 130 | `0x4f2410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x4f2414` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4068, 8)` | Integer addition |
| 132 | `0x4f241c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4f2424` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4f2424` | **PTRADD** | `(unique, 0x3b500, 8)` | `(unique, 0x10000192, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4f2428` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4f2428` | **MULTIEQUAL** | `(unique, 0x10000192, 8)` | `(unique, 0x100001fe, 8), (unique, 0x10000206, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4f2428` | **COPY** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000152, 8)` | Direct copy/assignment of a value |
| 138 | `0x4f2428` | **COPY** | `(unique, 0x10000206, 8)` | `(unique, 0x1000006a, 8)` | Direct copy/assignment of a value |
| 139 | `0x4f242c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 140 | `0x4f2430` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 141 | `0x4f2434` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4f2438` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x4f2438` | **CBRANCH** | `` | `(ram, 0x4f2300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4f243c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar10 | (unique, 0x1000018a, 8) | ? | — | 691 | 695 | 4 |
| pIVar10 | (unique, 0x10000192, 8) | ? | — | 692 | 696 | 4 |
| pIVar10 | (unique, 0x100001be, 8) | ? | — | 595 | 704 | 109 |
| pIVar10 | (unique, 0x100001c6, 8) | ? | — | 595 | 705 | 110 |
| pIVar10 | (unique, 0x100001ce, 8) | ? | — | 595 | 706 | 111 |
| pIVar10 | (unique, 0x100001d6, 8) | ? | — | 603 | 707 | 104 |
| pIVar10 | (unique, 0x100001de, 8) | ? | — | 603 | 708 | 105 |
| pIVar10 | (unique, 0x100001e6, 8) | ? | — | 603 | 709 | 106 |
| pIVar10 | (unique, 0x100001ee, 8) | ? | — | 691 | 710 | 19 |
| pIVar10 | (unique, 0x100001f6, 8) | ? | — | 691 | 711 | 20 |
| pIVar10 | (unique, 0x100001fe, 8) | ? | — | 692 | 712 | 20 |
| pIVar10 | (unique, 0x10000206, 8) | ? | — | 692 | 713 | 21 |
| pIVar10 | (register, 0x4078, 8) | ? | — | 271 | 595 | 324 |
| pIVar10 | (register, 0x4080, 8) | ? | — | 147 | 603 | 456 |
| pIVar8 | (unique, 0x23700, 8) | ? | — | 565 | 686 | 121 |
| pIVar8 | (register, 0x4048, 8) | ? | — | 152 | 686 | 534 |
| pIVar8 | (register, 0x4048, 8) | ? | — | 19 | 565 | 546 |
| Number | (register, 0x4008, 2) | ? | — | 13 | 714 | 701 |
| pUVar9 | (register, 0x4070, 8) | ? | — | 35 | 368 | 333 |
| IVar6 | (unique, 0x100001ba, 4) | ? | — | 147 | 703 | 556 |
| uVar7 | (register, 0x4040, 8) | ? | — | 73 | 563 | 490 |
| uVar7 | (register, 0x4040, 8) | ? | — | 26 | 563 | 537 |
| uVar7 | (register, 0x4040, 8) | ? | — | 73 | 563 | 490 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 86 | 87 | 1 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 210 | 211 | 1 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 312 | 313 | 1 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 369 | 370 | 1 |
| uVar5 | (unique, 0x4d600, 2) | ? | — | 92 | 702 | 610 |
| uVar5 | (unique, 0x4d600, 2) | ? | — | 216 | 699 | 483 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 159 | 630 | 471 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 200 | 630 | 430 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 107 | 630 | 523 |
| UVar3 | (unique, 0x4af00, 1) | ? | — | 39 | 72 | 33 |
| this | (register, 0x4000, 8) | ? | — | 656 | 684 | 28 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 271 | 278 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Number | typedef Int16 sword | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar10 | (unique, 0x1000018a, 8) | 0x4f2368 | PTRADD@0x4f2360 |
| pIVar10 | (unique, 0x10000192, 8) | 0x4f2428 | PTRADD@0x4f2424 |
| pIVar10 | (register, 0x4078, 8) | 0x4f23e0 | LOAD@0x4f23e0 |
| pIVar10 | (register, 0x4080, 8) | 0x4f2404 | LOAD@0x4f2404 |
| pIVar8 | (register, 0x4048, 8) | 0x4f2300 | LOAD@0x4f240c, LOAD@0x4f23e8, LOAD@0x4f2350, LOAD@0x4f2334, PTRADD@0x4f2434 |
| uVar7 | (register, 0x4040, 8) | 0x4f2300 | INT_SUB@0x4f2430 |
| BVar2 | (unique, 0x4a100, 1) | 0x4f2404 | INT_NOTEQUAL@0x4f2410 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 106

## Decompiler AST

Nodes: 312 | Edges: 311

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f22d0 | — |
| block_1 | BlockNode | B1 | 0x4f22dc | — |
| block_2 | BlockNode | B2 | 0x4f2300 | — |
| block_3 | BlockNode | B3 | 0x4f23a8 | — |
| block_4 | BlockNode | B4 | 0x4f23fc | — |
| block_5 | BlockNode | B5 | 0x4f23bc | — |
| block_6 | BlockNode | B6 | 0x4f23d4 | — |
| block_7 | BlockNode | B7 | 0x4f2404 | — |
| block_8 | BlockNode | B8 | 0x4f2428 | — |
| block_9 | BlockNode | B9 | 0x4f2428 | — |
| block_10 | BlockNode | B10 | 0x4f2374 | — |
| block_11 | BlockNode | B11 | 0x4f23dc | — |
| block_12 | BlockNode | B12 | 0x4f2388 | — |
| block_13 | BlockNode | B13 | 0x4f23a0 | — |
| block_14 | BlockNode | B14 | 0x4f23e0 | — |
| block_15 | BlockNode | B15 | 0x4f2340 | — |
| block_16 | BlockNode | B16 | 0x4f2368 | — |
| block_17 | BlockNode | B17 | 0x4f2368 | — |
| block_18 | BlockNode | B18 | 0x4f2328 | — |
| block_19 | BlockNode | B19 | 0x4f2430 | — |
| block_20 | BlockNode | B20 | 0x4f243c | — |
| stmt_0 | StmtNode | assignment | 0x4f22d8 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x4f22d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x4f243c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f22e8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f22f8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000020e, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f22f8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000020e, 2) (register, 0x4008, 2) | — | — |
| stmt_10 | StmtNode | load | 0x4f2300 | 5 |
| expr_11 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f2300 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f2300 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f2300 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f2308 | 9 |
| expr_19 | ExprNode | (register, 0x4078, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4f2308 | 10 |
| expr_21 | ExprNode | (unique, 0x4af00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4f2314 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4078, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f2314 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4f2324 | 13 |
| expr_27 | ExprNode | None (unique, 0x4af00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f2328 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f232c | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4f232c | 16 |
| expr_33 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f232c | 17 |
| expr_35 | ExprNode | (register, 0x4070, 8) (unique, 0x4d600, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f232c | 18 |
| expr_37 | ExprNode | (unique, 0x10000260, 8) (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4f2330 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f2330 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4f2334 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f2338 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | store | 0x4f2338 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f2338 | 24 |
| expr_49 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f2338 | 25 |
| expr_51 | ExprNode | (unique, 0x10000268, 8) (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4f233c | 26 |
| expr_53 | ExprNode | None (ram, 0x4f2430, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f2340 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f2344 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4f2344 | 29 |
| expr_59 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f2344 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (unique, 0x4d600, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f2344 | 31 |
| expr_63 | ExprNode | (unique, 0x10000258, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4f2348 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f2348 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4f234c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f234c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4f2350 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f2358 | 37 |
| expr_75 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f2360 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f2360 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018a, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x4f2364 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x4f2368 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f2368 | 42 |
| expr_85 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100001ee, 8), (unique, 0x100001f6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f2368 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f2368 | 44 |
| expr_89 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x10000052, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4f236c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4f2370 | 46 |
| expr_93 | ExprNode | None (ram, 0x4f2430, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f2374 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4f2374 | 48 |
| expr_97 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f2374 | 49 |
| expr_99 | ExprNode | (register, 0x4068, 8) (unique, 0x4d600, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f2374 | 50 |
| expr_101 | ExprNode | (unique, 0x10000230, 8) (unique, 0xcb00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f2378 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4f2378 | 52 |
| expr_105 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f2378 | 53 |
| expr_107 | ExprNode | (unique, 0x10000238, 8) (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f237c | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4f237c | 55 |
| expr_111 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f237c | 56 |
| expr_113 | ExprNode | (register, 0x4078, 8) (unique, 0x4d600, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f237c | 57 |
| expr_115 | ExprNode | (register, 0x4078, 8) (unique, 0x4d600, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f237c | 58 |
| expr_117 | ExprNode | (register, 0x4078, 8) (unique, 0x4d600, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f237c | 59 |
| expr_119 | ExprNode | (unique, 0x10000240, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f2380 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f2384 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x4f2384 | 62 |
| expr_125 | ExprNode | None (ram, 0x4f23dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | load | 0x4f2388 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f2388 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f2390 | 65 |
| expr_131 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f2390 | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005a, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_134 | StmtNode | assignment | 0x4f2398 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f2398 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e2, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x4f239c | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x4f23a0 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f23a0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f23a0 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f23a8 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4f23a8 | 74 |
| expr_149 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f23a8 | 75 |
| expr_151 | ExprNode | (register, 0x4068, 8) (unique, 0x4d600, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f23a8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000210, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f23ac | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4f23ac | 78 |
| expr_157 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f23ac | 79 |
| expr_159 | ExprNode | (unique, 0x10000218, 8) (unique, 0xcb00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f23b0 | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4f23b0 | 81 |
| expr_163 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000220, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f23b0 | 82 |
| expr_165 | ExprNode | (register, 0x4080, 8) (unique, 0x4d600, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f23b0 | 83 |
| expr_167 | ExprNode | (register, 0x4080, 8) (unique, 0x4d600, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f23b0 | 84 |
| expr_169 | ExprNode | (register, 0x4080, 8) (unique, 0x4d600, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f23b0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000220, 8) (unique, 0xcb00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f23b4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f23b8 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x4f23b8 | 88 |
| expr_177 | ExprNode | None (ram, 0x4f23fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | load | 0x4f23bc | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f23bc | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f23c4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f23c4 | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000062, 8), (register, 0x4080, 8), (const, ... | — | — |
| stmt_186 | StmtNode | assignment | 0x4f23cc | 93 |
| expr_187 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f23cc | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000112, 8), (register, 0x4080, 8), (const, ... | — | — |
| stmt_190 | StmtNode | assignment | 0x4f23d0 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x4f23d4 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f23d4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001de, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f23d4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x24100, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f23dc | 99 |
| expr_199 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003a, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_200 | StmtNode | assignment | 0x4f23dc | 100 |
| expr_201 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f23dc | 101 |
| expr_203 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000248, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f23dc | 102 |
| expr_205 | ExprNode | (unique, 0x10000248, 8) (unique, 0x24100, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4f23e0 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f23e0 | 104 |
| expr_209 | ExprNode | (register, 0x4078, 8) (unique, 0x100001be, 8), (unique, 0x100001c6, 8), (uniq... | — | — |
| stmt_210 | StmtNode | store | 0x4f23e4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f23e4 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4f23e8 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f23ec | 108 |
| expr_217 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f23f0 | 109 |
| expr_219 | ExprNode | (unique, 0xb700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f23f0 | 110 |
| expr_221 | ExprNode | (unique, 0x22800, 8) (register, 0x4068, 8), (unique, 0xb700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f23f4 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8), (unique, 0x22800, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | store | 0x4f23f4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000250, 8), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f23f4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f23f4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000250, 8) (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x4f23f8 | 115 |
| expr_231 | ExprNode | None (ram, 0x4f2430, 1) | — | — |
| stmt_232 | StmtNode | load | 0x4f23fc | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f23fc | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f2400 | 118 |
| expr_237 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004a, 8), (register, 0x4080, 8), (const, ... | — | — |
| stmt_238 | StmtNode | assignment | 0x4f2400 | 119 |
| expr_239 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f2400 | 120 |
| expr_241 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000228, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f2400 | 121 |
| expr_243 | ExprNode | (unique, 0x10000228, 8) (unique, 0x24100, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4f2404 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ba, 4) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f2404 | 123 |
| expr_247 | ExprNode | (register, 0x4080, 8) (unique, 0x4a500, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f2404 | 124 |
| expr_249 | ExprNode | (register, 0x4080, 8) (unique, 0x100001d6, 8), (unique, 0x100001de, 8), (uniq... | — | — |
| stmt_250 | StmtNode | assignment | 0x4f2404 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_252 | StmtNode | assignment | 0x4f2404 | 126 |
| expr_253 | ExprNode | (unique, 0x4a500, 2) (unique, 0x100001ba, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | store | 0x4f2408 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f2408 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | load | 0x4f240c | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f2410 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f2414 | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (register, 0x4080, 8), (register, 0x4068, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f241c | 132 |
| expr_265 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f2424 | 133 |
| expr_267 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f2424 | 134 |
| expr_269 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000192, 8), (unique, 0x24100, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | branch | 0x4f2428 | 135 |
| expr_271 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f2428 | 136 |
| expr_273 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100001fe, 8), (unique, 0x10000206, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f2428 | 137 |
| expr_275 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000152, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f2428 | 138 |
| expr_277 | ExprNode | (unique, 0x10000206, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_278 | StmtNode | store | 0x4f242c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f2430 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f2434 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f2438 | 142 |
| expr_285 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x4f2438 | 143 |
| expr_287 | ExprNode | None (ram, 0x4f2300, 1), (unique, 0x31400, 1) | — | — |
| stmt_288 | StmtNode | return | 0x4f243c | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f22d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (register, 0x4008, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (register, 0x4008, 2) | inferred |
| 1 | 0x4f22d8 | if ((unique, 0x2400, 1)) goto (ram, 0x4f243c, 1) |  | (ram, 0x4f243c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x4f22e8 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 3 | 0x4f22f8 | (register, 0x4040, 8) = int_zext((unique, 0x1000020e, 2)) | (register, 0x4040, 8) | (unique, 0x1000020e, 2) | inferred |
| 4 | 0x4f22f8 | (unique, 0x1000020e, 2) = cast((register, 0x4008, 2)) | (unique, 0x1000020e, 2) | (register, 0x4008, 2) | inferred |
| 5 | 0x4f2300 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4f2300 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x4f2300 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4f2300 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x4f2308 | (register, 0x4078, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4078, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4f2308 | (unique, 0x4af00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4af00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 11 | 0x4f2314 | *((unique, 0xc200, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4078, 8) | exact |
| 12 | 0x4f2314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x4f2324 | goto *((unique, 0x4af00, 1)) |  | (unique, 0x4af00, 1) | inferred |
| 14 | 0x4f2328 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 15 | 0x4f232c | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4f232c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 17 | 0x4f232c | (register, 0x4070, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4070, 8) | (unique, 0x4d600, 2) | inferred |
| 18 | 0x4f232c | (unique, 0x10000260, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000260, 8) | (unique, 0xcb00, 8) | inferred |
| 19 | 0x4f2330 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 20 | 0x4f2330 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x4f2334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 22 | 0x4f2338 | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 23 | 0x4f2338 | *((unique, 0x10000268, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x4f2338 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 25 | 0x4f2338 | (unique, 0x10000268, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000268, 8) | (unique, 0xe300, 8) | inferred |
| 26 | 0x4f233c | branch((ram, 0x4f2430, 1)) |  | (ram, 0x4f2430, 1) | inferred |
| 27 | 0x4f2340 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4f2344 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4f2344 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 30 | 0x4f2344 | (register, 0x4070, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4070, 8) | (unique, 0x4d600, 2) | inferred |
| 31 | 0x4f2344 | (unique, 0x10000258, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000258, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x4f2348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x4f2348 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 34 | 0x4f234c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 35 | 0x4f234c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x4f2350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 37 | 0x4f2358 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 38 | 0x4f2360 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 39 | 0x4f2360 | (unique, 0x3b500, 8) = ptradd((unique, 0x1000018a, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018a, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 40 | 0x4f2364 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 41 | 0x4f2368 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x4f2368 | (unique, 0x1000018a, 8) = phi((unique, 0x100001ee, 8), (unique, 0x100001f6, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100001ee, 8), (unique, 0x100001f6, 8) | inferred |
| 43 | 0x4f2368 | (unique, 0x100001ee, 8) = copy((unique, 0x100000b2, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000b2, 8) | inferred |
| 44 | 0x4f2368 | (unique, 0x100001f6, 8) = copy((unique, 0x10000052, 8)) | (unique, 0x100001f6, 8) | (unique, 0x10000052, 8) | inferred |
| 45 | 0x4f236c | *((unique, 0x3b500, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48f00, 4) | exact |
| 46 | 0x4f2370 | branch((ram, 0x4f2430, 1)) |  | (ram, 0x4f2430, 1) | inferred |
| 47 | 0x4f2374 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x4f2374 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 49 | 0x4f2374 | (register, 0x4068, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 8) | (unique, 0x4d600, 2) | inferred |
| 50 | 0x4f2374 | (unique, 0x10000230, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000230, 8) | (unique, 0xcb00, 8) | inferred |
| 51 | 0x4f2378 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 52 | 0x4f2378 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 53 | 0x4f2378 | (unique, 0x10000238, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000238, 8) | (unique, 0xcb00, 8) | inferred |
| 54 | 0x4f237c | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 55 | 0x4f237c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 56 | 0x4f237c | (register, 0x4078, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4078, 8) | (unique, 0x4d600, 2) | inferred |
| 57 | 0x4f237c | (register, 0x4078, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4078, 8) | (unique, 0x4d600, 2) | inferred |
| 58 | 0x4f237c | (register, 0x4078, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4078, 8) | (unique, 0x4d600, 2) | inferred |
| 59 | 0x4f237c | (unique, 0x10000240, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000240, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x4f2380 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 61 | 0x4f2384 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 62 | 0x4f2384 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f23dc, 1) |  | (ram, 0x4f23dc, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x4f2388 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x4f2388 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 65 | 0x4f2390 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 66 | 0x4f2390 | (unique, 0x24100, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005a, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 67 | 0x4f2398 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 68 | 0x4f2398 | (unique, 0x23700, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e2, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 69 | 0x4f239c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x4f23a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x4f23a0 | (unique, 0x100001c6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c6, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x4f23a0 | (unique, 0x100001ce, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001ce, 8) | (unique, 0x24100, 8) | inferred |
| 73 | 0x4f23a8 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x4f23a8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 75 | 0x4f23a8 | (register, 0x4068, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 8) | (unique, 0x4d600, 2) | inferred |
| 76 | 0x4f23a8 | (unique, 0x10000210, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000210, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x4f23ac | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 78 | 0x4f23ac | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 79 | 0x4f23ac | (unique, 0x10000218, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000218, 8) | (unique, 0xcb00, 8) | inferred |
| 80 | 0x4f23b0 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 81 | 0x4f23b0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 82 | 0x4f23b0 | (register, 0x4080, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4080, 8) | (unique, 0x4d600, 2) | inferred |
| 83 | 0x4f23b0 | (register, 0x4080, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4080, 8) | (unique, 0x4d600, 2) | inferred |
| 84 | 0x4f23b0 | (register, 0x4080, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4080, 8) | (unique, 0x4d600, 2) | inferred |
| 85 | 0x4f23b0 | (unique, 0x10000220, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000220, 8) | (unique, 0xcb00, 8) | inferred |
| 86 | 0x4f23b4 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 87 | 0x4f23b8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 88 | 0x4f23b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f23fc, 1) |  | (ram, 0x4f23fc, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x4f23bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x4f23bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 91 | 0x4f23c4 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 92 | 0x4f23c4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000062, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 93 | 0x4f23cc | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 94 | 0x4f23cc | (unique, 0x23700, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000112, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4f23d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 96 | 0x4f23d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x4f23d4 | (unique, 0x100001de, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001de, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x4f23d4 | (unique, 0x100001e6, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001e6, 8) | (unique, 0x24100, 8) | inferred |
| 99 | 0x4f23dc | (unique, 0x24100, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003a, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 100 | 0x4f23dc | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 101 | 0x4f23dc | (unique, 0x100001be, 8) = copy((unique, 0x10000248, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000248, 8) | inferred |
| 102 | 0x4f23dc | (unique, 0x10000248, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000248, 8) | (unique, 0x24100, 8) | inferred |
| 103 | 0x4f23e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 104 | 0x4f23e0 | (register, 0x4078, 8) = phi((unique, 0x100001be, 8), (unique, 0x100001c6, 8), (unique, 0x100001ce, 8)) | (register, 0x4078, 8) | (unique, 0x100001be, 8), (unique, 0x100001c6, 8), (unique, 0x100001... | inferred |
| 105 | 0x4f23e4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 106 | 0x4f23e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x4f23e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 108 | 0x4f23ec | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 109 | 0x4f23f0 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 110 | 0x4f23f0 | (unique, 0x22800, 8) = (register, 0x4068, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4068, 8), (unique, 0xb700, 8) | exact |
| 111 | 0x4f23f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000042, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 112 | 0x4f23f4 | *((unique, 0x10000250, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000250, 8), (unique, 0x48f00, 4) | exact |
| 113 | 0x4f23f4 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 114 | 0x4f23f4 | (unique, 0x10000250, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000250, 8) | (unique, 0xe300, 8) | inferred |
| 115 | 0x4f23f8 | branch((ram, 0x4f2430, 1)) |  | (ram, 0x4f2430, 1) | inferred |
| 116 | 0x4f23fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x4f23fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 118 | 0x4f2400 | (unique, 0x24100, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004a, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 119 | 0x4f2400 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 120 | 0x4f2400 | (unique, 0x100001d6, 8) = copy((unique, 0x10000228, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000228, 8) | inferred |
| 121 | 0x4f2400 | (unique, 0x10000228, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000228, 8) | (unique, 0x24100, 8) | inferred |
| 122 | 0x4f2404 | (unique, 0x100001ba, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ba, 4) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 123 | 0x4f2404 | (register, 0x4080, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4080, 8) | (unique, 0x4a500, 2) | inferred |
| 124 | 0x4f2404 | (register, 0x4080, 8) = phi((unique, 0x100001d6, 8), (unique, 0x100001de, 8), (unique, 0x100001e6, 8)) | (register, 0x4080, 8) | (unique, 0x100001d6, 8), (unique, 0x100001de, 8), (unique, 0x100001... | inferred |
| 125 | 0x4f2404 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 126 | 0x4f2404 | (unique, 0x4a500, 2) = subpiece((unique, 0x100001ba, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x100001ba, 4), (const, 0x0, 4) | inferred |
| 127 | 0x4f2408 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 128 | 0x4f2408 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 129 | 0x4f240c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 130 | 0x4f2410 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 131 | 0x4f2414 | (unique, 0x24100, 8) = (register, 0x4080, 8) + (register, 0x4068, 8) | (unique, 0x24100, 8) | (register, 0x4080, 8), (register, 0x4068, 8) | exact |
| 132 | 0x4f241c | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 133 | 0x4f2424 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 134 | 0x4f2424 | (unique, 0x3b500, 8) = ptradd((unique, 0x10000192, 8), (unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000192, 8), (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 135 | 0x4f2428 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 136 | 0x4f2428 | (unique, 0x10000192, 8) = phi((unique, 0x100001fe, 8), (unique, 0x10000206, 8)) | (unique, 0x10000192, 8) | (unique, 0x100001fe, 8), (unique, 0x10000206, 8) | inferred |
| 137 | 0x4f2428 | (unique, 0x100001fe, 8) = copy((unique, 0x10000152, 8)) | (unique, 0x100001fe, 8) | (unique, 0x10000152, 8) | inferred |
| 138 | 0x4f2428 | (unique, 0x10000206, 8) = copy((unique, 0x1000006a, 8)) | (unique, 0x10000206, 8) | (unique, 0x1000006a, 8) | inferred |
| 139 | 0x4f242c | *((unique, 0x3b500, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48f00, 4) | exact |
| 140 | 0x4f2430 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 141 | 0x4f2434 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 142 | 0x4f2438 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4f2438 | if ((unique, 0x31400, 1)) goto (ram, 0x4f2300, 1) |  | (ram, 0x4f2300, 1), (unique, 0x31400, 1) | inferred |
| 144 | 0x4f243c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4f22d0\n0x4f22d8"]
    BB1["Block 1\n0x4f22dc\n0x4f22fc"]
    BB2["Block 2\n0x4f2300\n0x4f2324"]
    BB3["Block 3\n0x4f23a8\n0x4f23b8"]
    BB4["Block 4\n0x4f23fc\n0x4f2400"]
    BB5["Block 5\n0x4f23bc\n0x4f23d4"]
    BB6["Block 6\n0x4f23d4\n0x4f23d4"]
    BB7["Block 7\n0x4f2404\n0x4f2428"]
    BB8["Block 8\n0x4f2428\n0x4f2428"]
    BB9["Block 9\n0x4f2428\n0x4f242c"]
    BB10["Block 10\n0x4f2374\n0x4f2384"]
    BB11["Block 11\n0x4f23dc\n0x4f23dc"]
    BB12["Block 12\n0x4f2388\n0x4f23a0"]
    BB13["Block 13\n0x4f23a0\n0x4f23a0"]
    BB14["Block 14\n0x4f23e0\n0x4f23f8"]
    BB15["Block 15\n0x4f2340\n0x4f2368"]
    BB16["Block 16\n0x4f2368\n0x4f2368"]
    BB17["Block 17\n0x4f2368\n0x4f2370"]
    BB18["Block 18\n0x4f2328\n0x4f233c"]
    BB19["Block 19\n0x4f2430\n0x4f2438"]
    BB20["Block 20\n0x4f243c\n0x4f243c"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f22d0 | 0x4f22d8 | 0 | 2 |
| 1 | 0x4f22dc | 0x4f22fc | 1 | 1 |
| 2 | 0x4f2300 | 0x4f2324 | 2 | 5 |
| 3 | 0x4f23a8 | 0x4f23b8 | 1 | 2 |
| 4 | 0x4f23fc | 0x4f2400 | 1 | 1 |
| 5 | 0x4f23bc | 0x4f23d4 | 1 | 2 |
| 6 | 0x4f23d4 | 0x4f23d4 | 1 | 1 |
| 7 | 0x4f2404 | 0x4f2428 | 3 | 2 |
| 8 | 0x4f2428 | 0x4f2428 | 1 | 1 |
| 9 | 0x4f2428 | 0x4f242c | 2 | 1 |
| 10 | 0x4f2374 | 0x4f2384 | 1 | 2 |
| 11 | 0x4f23dc | 0x4f23dc | 1 | 1 |
| 12 | 0x4f2388 | 0x4f23a0 | 1 | 2 |
| 13 | 0x4f23a0 | 0x4f23a0 | 1 | 1 |
| 14 | 0x4f23e0 | 0x4f23f8 | 3 | 1 |
| 15 | 0x4f2340 | 0x4f2368 | 1 | 2 |
| 16 | 0x4f2368 | 0x4f2368 | 1 | 1 |
| 17 | 0x4f2368 | 0x4f2370 | 2 | 1 |
| 18 | 0x4f2328 | 0x4f233c | 1 | 1 |
| 19 | 0x4f2430 | 0x4f2438 | 5 | 2 |
| 20 | 0x4f243c | 0x4f243c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4f22d0\n0x4f22db"]
    BB1["Block 1\n0x4f22dc\n0x4f22ff"]
    BB2["Block 2\n0x4f2300\n0x4f231b"]
    BB3["Block 3\n0x4f231c\n0x4f2323"]
    BB4["Block 4\n0x4f2324\n0x4f2327"]
    BB5["Block 5\n0x4f2328\n0x4f233f"]
    BB6["Block 6\n0x4f2340\n0x4f2373"]
    BB7["Block 7\n0x4f2374\n0x4f2387"]
    BB8["Block 8\n0x4f2388\n0x4f23a7"]
    BB9["Block 9\n0x4f23a8\n0x4f23bb"]
    BB10["Block 10\n0x4f23bc\n0x4f23db"]
    BB11["Block 11\n0x4f23dc\n0x4f23df"]
    BB12["Block 12\n0x4f23e0\n0x4f23fb"]
    BB13["Block 13\n0x4f23fc\n0x4f2403"]
    BB14["Block 14\n0x4f2404\n0x4f242f"]
    BB15["Block 15\n0x4f2430\n0x4f243b"]
    BB16["Block 16\n0x4f243c\n0x4f243f"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f22d0 | 0x4f22db | 3 |
| 1 | 0x4f22dc | 0x4f22ff | 9 |
| 2 | 0x4f2300 | 0x4f231b | 7 |
| 3 | 0x4f231c | 0x4f2323 | 2 |
| 4 | 0x4f2324 | 0x4f2327 | 1 |
| 5 | 0x4f2328 | 0x4f233f | 6 |
| 6 | 0x4f2340 | 0x4f2373 | 13 |
| 7 | 0x4f2374 | 0x4f2387 | 5 |
| 8 | 0x4f2388 | 0x4f23a7 | 8 |
| 9 | 0x4f23a8 | 0x4f23bb | 5 |
| 10 | 0x4f23bc | 0x4f23db | 8 |
| 11 | 0x4f23dc | 0x4f23df | 1 |
| 12 | 0x4f23e0 | 0x4f23fb | 7 |
| 13 | 0x4f23fc | 0x4f2403 | 2 |
| 14 | 0x4f2404 | 0x4f242f | 11 |
| 15 | 0x4f2430 | 0x4f243b | 3 |
| 16 | 0x4f243c | 0x4f243f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 10 | 14 |
| 2 | 15 |
| 2 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 18, 15, 19, 10, 3 | out_edges=5 |
| jump_table_candidate | 2 | 0x4f2324 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Number | typedef Int16 sword |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000250, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreParameters["StoreParameters"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> StoreParameters
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> StoreParameters
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> StoreParameters
    StoreParameters_caller["StoreParameters"]
    StoreParameters_caller --> StoreParameters
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `StoreParameters` | `CRunningScript` | `0x32a650` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463d8` | — | — | DATA | No | Yes |
| `0x32a65c` | CRunningScript::StoreParameters | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872970` | — | — | INDIRECTION | No | Yes |
| `0x8b87d0` | — | — | DATA | No | Yes |
| `0x4f7284` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4e58` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6fa8` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7140` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6290` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5e34` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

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

