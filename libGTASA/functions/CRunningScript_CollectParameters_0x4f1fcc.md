# Function: `CollectParameters`

> **Qualified Name:** `CRunningScript::CollectParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1fcc` |
| **Signature** | `void CollectParameters(CRunningScript * this, Int16 Number)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x4f1fcc` .. `0x4f2143` |

## Function Metadata

**Comment:**

script.cpp:2358
DWARF DIE: 60408b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CollectParameters(CRunningScript * this, Int16 Number)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f1fcc
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void CollectParameters(CRunningScript * this, Int16 Number)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: UInt8 * | UInt8
 * TYPE: Int32 * | Int32
 * TYPE: ushort | ushort
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* script.cpp:2358
   DWARF DIE: 60408b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CollectParameters(CRunningScript * this, Int16 Number) */

void __thiscall CRunningScript::CollectParameters(CRunningScript *this,Int16 Number)

{
  int iVar1;
  Bool8 BVar2;
  UInt8 UVar3;
  ushort uVar4;
  ushort uVar5;
  Int32 *pIVar6;
  UInt8 *pUVar7;
  Int32 IVar8;
  ulong uVar9;
  Int32 *pIVar10;
  
                    /* Unresolved local var: Int32 * pScriptParams@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Int32 * pLocalVariable@[???]
                       Unresolved local var: Int8 ArgType@[???]
                       Unresolved local var: UInt16 VarIndex@[???]
                       Unresolved local var: UInt16 ArrayBaseAddress@[???] */
  if (Number != 0) {
    pIVar6 = ScriptParams;
    do {
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      pUVar7 = this->PCPointer;
      Number = Number + -1;
      UVar3 = *pUVar7;
      this->PCPointer = pUVar7 + 1;
      switch(UVar3) {
      case '\x01':
      case '\x06':
                    /* Begin: inline Int32 ReadInt32FromScript(UInt8 * * PC)
                       Unresolved local var: Int32 NewVar@[???] */
        IVar8 = *(Int32 *)(pUVar7 + 1);
        this->PCPointer = pUVar7 + 5;
        break;
      case '\x02':
        uVar4 = *(ushort *)(pUVar7 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
        this->PCPointer = pUVar7 + 3;
        IVar8 = *(Int32 *)(CTheScripts::ScriptSpace + uVar4);
        break;
      case '\x03':
        uVar9 = (ulong)*(ushort *)(pUVar7 + 1);
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
        BVar2 = this->ThisMustBeTheOnlyMissionRunning;
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
        this->PCPointer = pUVar7 + 3;
        goto LAB_004f2118;
      case '\x04':
        IVar8 = (Int32)(char)pUVar7[1];
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
        this->PCPointer = pUVar7 + 2;
        break;
      case '\x05':
        IVar8 = (Int32)*(short *)(pUVar7 + 1);
                    /* Begin: inline Int16 ReadInt16FromScript(UInt8 * * PC) */
        this->PCPointer = pUVar7 + 3;
        break;
      case '\a':
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
        uVar4 = *(ushort *)(pUVar7 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
        uVar5 = *(ushort *)(pUVar7 + 3);
        if (*(short *)(pUVar7 + 5) < 0) {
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
        this->PCPointer = pUVar7 + 7;
        IVar8 = *(Int32 *)(CTheScripts::ScriptSpace + (ulong)uVar4 + (long)(iVar1 << 2));
        break;
      case '\b':
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
        uVar4 = *(ushort *)(pUVar7 + 1);
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
        uVar5 = *(ushort *)(pUVar7 + 3);
        if (*(short *)(pUVar7 + 5) < 0) {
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
        IVar8 = *pIVar10;
        this->PCPointer = pUVar7 + 7;
                    /* Begin: inline Int32 * GetPointerToLocalArrayElement(CRunningScript * this,
                       UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement)
                       Unresolved local var: UInt32 VarIndex@[???] */
        uVar9 = (ulong)(ushort)IVar8 + (ulong)uVar4;
LAB_004f2118:
        pIVar10 = this->Locals;
        if (BVar2 != '\0') {
          pIVar10 = CTheScripts::LocalVariablesForCurrentMission;
        }
        IVar8 = pIVar10[uVar9];
        break;
      default:
        goto switchD_004f201c_default;
      }
      *pIVar6 = IVar8;
switchD_004f201c_default:
      pIVar6 = pIVar6 + 1;
    } while (Number != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f1fd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1 | `0x4f1fd0` | **CBRANCH** | `` | `(ram, 0x4f2140, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f1fe0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f1ff4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4f1ff4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4f1ff4` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (unique, 0x78c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4f1ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f1ff8` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Integer addition |
| 8 | `0x4f2000` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4f2000` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 10 | `0x4f200c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4070, 8)` | Store value to memory address |
| 11 | `0x4f200c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f201c` | **BRANCHIND** | `` | `(unique, 0x4af00, 1)` | Indirect (computed) branch; target from register/memory |
| 13 | `0x4f2020` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4f2020` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 15 | `0x4f2020` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x4f2024` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4f2028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 18 | `0x4f2028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f202c` | **BRANCH** | `` | `(ram, 0x4f2130, 1)` | Unconditional jump to target address |
| 20 | `0x4f2030` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4f2030` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 22 | `0x4f2030` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4f2030` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x4f2034` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4f2038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 26 | `0x4f2038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f203c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4f203c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 29 | `0x4f203c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f203c` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 31 | `0x4f2040` | **BRANCH** | `` | `(ram, 0x4f2130, 1)` | Unconditional jump to target address |
| 32 | `0x4f2044` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4f2044` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 34 | `0x4f2044` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4f2044` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x4f2048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4f2048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f204c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4f2050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 40 | `0x4f2050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f2058` | **BRANCH** | `` | `(ram, 0x4f2118, 1)` | Unconditional jump to target address |
| 42 | `0x4f205c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4f205c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x4f205c` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x10000210, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x4f205c` | **CAST** | `(unique, 0x10000210, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 46 | `0x4f2060` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4f2064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 48 | `0x4f2064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4f2068` | **BRANCH** | `` | `(ram, 0x4f2130, 1)` | Unconditional jump to target address |
| 50 | `0x4f206c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4f206c` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 52 | `0x4f206c` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x4f206c` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 54 | `0x4f2070` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4f2074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 56 | `0x4f2074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f2078` | **BRANCH** | `` | `(ram, 0x4f2130, 1)` | Unconditional jump to target address |
| 58 | `0x4f207c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4f207c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 60 | `0x4f207c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4f207c` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 62 | `0x4f2080` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4f2080` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8)` | Load value from memory address |
| 64 | `0x4f2080` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x4f2084` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4f2084` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 67 | `0x4f2084` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x4f2084` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4f2084` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 70 | `0x4f2084` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 71 | `0x4f2088` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4f208c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 73 | `0x4f208c` | **CBRANCH** | `` | `(ram, 0x4f20e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4f2090` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x4f2090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4f2098` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4f2098` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004c, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4f20a0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4f20a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c4, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4f20a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x4f20a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4f20a8` | **COPY** | `(unique, 0x10000188, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 83 | `0x4f20a8` | **COPY** | `(unique, 0x10000190, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 84 | `0x4f20b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4f20b0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 86 | `0x4f20b0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x4f20b0` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 88 | `0x4f20b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4f20b4` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 90 | `0x4f20b4` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 91 | `0x4f20b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4f20b8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 93 | `0x4f20b8` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4f20b8` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x4f20b8` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x4f20b8` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 97 | `0x4f20bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4f20c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bd00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 99 | `0x4f20c0` | **CBRANCH** | `` | `(ram, 0x4f2100, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4f20c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x4f20c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4f20cc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4f20cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000054, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4f20d4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4f20d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f4, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4f20d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x4f20dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4f20dc` | **COPY** | `(unique, 0x100001a0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x4f20dc` | **COPY** | `(unique, 0x100001a8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 110 | `0x4f20e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000034, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4f20e4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4f20e4` | **COPY** | `(unique, 0x10000180, 8)` | `(unique, 0x100001f8, 8)` | Direct copy/assignment of a value |
| 113 | `0x4f20e4` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 114 | `0x4f20e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 115 | `0x4f20e8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000180, 8), (unique, 0x10000188, 8), (unique, 0x10000190...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4f20ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 117 | `0x4f20ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4f20f0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 119 | `0x4f20f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x4f20f4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8)` | Integer addition |
| 121 | `0x4f20f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003c, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4f20f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 123 | `0x4f20f8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4f20f8` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 125 | `0x4f20fc` | **BRANCH** | `` | `(ram, 0x4f2130, 1)` | Unconditional jump to target address |
| 126 | `0x4f2100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x4f2100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4f2104` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000044, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4f2104` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4f2104` | **COPY** | `(unique, 0x10000198, 8)` | `(unique, 0x100001d8, 8)` | Direct copy/assignment of a value |
| 131 | `0x4f2104` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 132 | `0x4f2108` | **LOAD** | `(unique, 0x1000017c, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 133 | `0x4f2108` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 134 | `0x4f2108` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000198, 8), (unique, 0x100001a0, 8), (unique, 0x100001a8...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4f2108` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4f2108` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x1000017c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x4f210c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 138 | `0x4f210c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4f2110` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4068, 8)` | Integer addition |
| 140 | `0x4f2118` | **MULTIEQUAL** | `(unique, 0x10000014, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4f2118` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4f2118` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4f2120` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4f2120` | **PTRADD** | `(unique, 0x3b500, 8)` | `(unique, 0x10000164, 8), (unique, 0x10000014, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4f2124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 146 | `0x4f2128` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x4f2128` | **MULTIEQUAL** | `(unique, 0x10000164, 8)` | `(unique, 0x100001b0, 8), (unique, 0x100001b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4f2128` | **COPY** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000134, 8)` | Direct copy/assignment of a value |
| 149 | `0x4f2128` | **COPY** | `(unique, 0x100001b8, 8)` | `(unique, 0x1000005c, 8)` | Direct copy/assignment of a value |
| 150 | `0x4f212c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 151 | `0x4f2130` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4068, 4)` | Store value to memory address |
| 152 | `0x4f2130` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x49100, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4f2138` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x4f213c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 155 | `0x4f213c` | **CBRANCH** | `` | `(ram, 0x4f1ff4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4f2140` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Number | (unique, 0x78c00, 2) | ? | — | 71 | 704 | 633 |
| Number | (register, 0x4008, 2) | ? | — | 703 | 704 | 1 |
| Number | (register, 0x4008, 2) | ? | — | 2 | 703 | 701 |
| pUVar7 | (register, 0x4060, 8) | ? | — | 22 | 353 | 331 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 619 | 746 | 127 |
| pIVar6 | (register, 0x4040, 8) | ? | — | 188 | 746 | 558 |
| pIVar6 | (register, 0x4040, 8) | ? | — | 8 | 619 | 611 |
| uVar5 | (unique, 0x4d600, 2) | ? | — | 82 | 758 | 676 |
| uVar5 | (unique, 0x4d600, 2) | ? | — | 206 | 755 | 549 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 76 | 77 | 1 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 200 | 201 | 1 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 348 | 349 | 1 |
| UVar3 | (unique, 0x4af00, 1) | ? | — | 28 | 61 | 33 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 175 | 693 | 518 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 691 | 693 | 2 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 190 | 691 | 501 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 97 | 691 | 594 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 334 | 693 | 359 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 261 | 265 | 4 |
| this | (register, 0x4000, 8) | ? | — | 718 | 744 | 26 |
| pIVar10 | (unique, 0x10000164, 8) | ? | — | 750 | 752 | 2 |
| pIVar10 | (unique, 0x10000180, 8) | ? | — | 648 | 760 | 112 |
| pIVar10 | (unique, 0x10000188, 8) | ? | — | 648 | 761 | 113 |
| pIVar10 | (unique, 0x10000190, 8) | ? | — | 648 | 762 | 114 |
| pIVar10 | (unique, 0x10000198, 8) | ? | — | 659 | 763 | 104 |
| pIVar10 | (unique, 0x100001a0, 8) | ? | — | 659 | 764 | 105 |
| pIVar10 | (unique, 0x100001a8, 8) | ? | — | 659 | 765 | 106 |
| pIVar10 | (unique, 0x100001b0, 8) | ? | — | 750 | 766 | 16 |
| pIVar10 | (unique, 0x100001b8, 8) | ? | — | 750 | 767 | 17 |
| pIVar10 | (register, 0x4070, 8) | ? | — | 261 | 648 | 387 |
| pIVar10 | (register, 0x4078, 8) | ? | — | 137 | 659 | 522 |
| uVar9 | (unique, 0x24100, 8) | ? | — | 144 | 692 | 548 |
| uVar9 | (unique, 0x10000014, 8) | ? | — | 692 | 752 | 60 |
| uVar9 | (register, 0x4068, 8) | ? | — | 332 | 692 | 360 |
| IVar8 | (unique, 0x48f00, 4) | ? | — | 185 | 683 | 498 |
| IVar8 | (unique, 0x49100, 4) | ? | — | 292 | 683 | 391 |
| IVar8 | (unique, 0x49a00, 4) | ? | — | 281 | 683 | 402 |
| IVar8 | (unique, 0x49a00, 4) | ? | — | 363 | 683 | 320 |
| IVar8 | (unique, 0x1000017c, 4) | ? | — | 137 | 759 | 622 |
| IVar8 | (register, 0x4068, 4) | ? | — | 188 | 683 | 495 |
| IVar8 | (register, 0x4068, 4) | ? | — | 306 | 683 | 377 |
| IVar8 | (register, 0x4068, 4) | ? | — | 319 | 683 | 364 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Number | typedef Int16 sword | 3 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Number | (register, 0x4008, 2) | 0x4f1ff4 | INT_ADD@0x4f1ff8 |
| pIVar6 | (register, 0x4040, 8) | 0x4f1ff4 | STORE@0x4f2130, PTRADD@0x4f2138 |
| BVar2 | (unique, 0x4a100, 1) | 0x4f2118 | INT_NOTEQUAL@0x4f2124 |
| BVar2 | (unique, 0x4a100, 1) | 0x4f2108 | MULTIEQUAL@0x4f2118 |
| pIVar10 | (unique, 0x10000164, 8) | 0x4f2128 | PTRADD@0x4f2120 |
| pIVar10 | (register, 0x4070, 8) | 0x4f20e8 | LOAD@0x4f20e8 |
| pIVar10 | (register, 0x4078, 8) | 0x4f2108 | LOAD@0x4f2108 |
| uVar9 | (unique, 0x10000014, 8) | 0x4f2118 | PTRADD@0x4f2120 |
| IVar8 | (register, 0x4068, 4) | 0x4f2130 | STORE@0x4f2130 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 125

## Decompiler AST

Nodes: 339 | Edges: 338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f1fcc | — |
| block_1 | BlockNode | B1 | 0x4f1fd4 | — |
| block_2 | BlockNode | B2 | 0x4f1ff4 | — |
| block_3 | BlockNode | B3 | 0x4f20b0 | — |
| block_4 | BlockNode | B4 | 0x4f2100 | — |
| block_5 | BlockNode | B5 | 0x4f20c4 | — |
| block_6 | BlockNode | B6 | 0x4f20dc | — |
| block_7 | BlockNode | B7 | 0x4f2108 | — |
| block_8 | BlockNode | B8 | 0x4f207c | — |
| block_9 | BlockNode | B9 | 0x4f20e4 | — |
| block_10 | BlockNode | B10 | 0x4f2090 | — |
| block_11 | BlockNode | B11 | 0x4f20a8 | — |
| block_12 | BlockNode | B12 | 0x4f20e8 | — |
| block_13 | BlockNode | B13 | 0x4f206c | — |
| block_14 | BlockNode | B14 | 0x4f205c | — |
| block_15 | BlockNode | B15 | 0x4f2044 | — |
| block_16 | BlockNode | B16 | 0x4f2118 | — |
| block_17 | BlockNode | B17 | 0x4f2128 | — |
| block_18 | BlockNode | B18 | 0x4f2128 | — |
| block_19 | BlockNode | B19 | 0x4f2030 | — |
| block_20 | BlockNode | B20 | 0x4f2020 | — |
| block_21 | BlockNode | B21 | 0x4f2130 | — |
| block_22 | BlockNode | B22 | 0x4f2134 | — |
| block_23 | BlockNode | B23 | 0x4f2140 | — |
| stmt_0 | StmtNode | assignment | 0x4f1fd0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x4f1fd0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4f2140, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f1fe0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xb001ac, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f1ff4 | 3 |
| expr_7 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f1ff4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f1ff4 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (unique, 0x78c00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f1ff4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f1ff8 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 2) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f2000 | 8 |
| expr_17 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4f2000 | 9 |
| expr_19 | ExprNode | (unique, 0x4af00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4f200c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4070, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f200c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4f201c | 12 |
| expr_25 | ExprNode | None (unique, 0x4af00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f2020 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4f2020 | 14 |
| expr_29 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f2020 | 15 |
| expr_31 | ExprNode | (unique, 0x10000229, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f2024 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4f2028 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f2028 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4f202c | 19 |
| expr_39 | ExprNode | None (ram, 0x4f2130, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f2030 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4f2030 | 21 |
| expr_43 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f2030 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (unique, 0x4d600, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f2030 | 23 |
| expr_47 | ExprNode | (unique, 0x10000219, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f2034 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x4f2038 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f2038 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f203c | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | load | 0x4f203c | 28 |
| expr_57 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f203c | 29 |
| expr_59 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f203c | 30 |
| expr_61 | ExprNode | (unique, 0x10000221, 8) (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4f2040 | 31 |
| expr_63 | ExprNode | None (ram, 0x4f2130, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f2044 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4f2044 | 33 |
| expr_67 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f2044 | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (unique, 0x4d600, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f2044 | 35 |
| expr_71 | ExprNode | (unique, 0x10000211, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4f2048 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f2048 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f204c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4f2050 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f2050 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4f2058 | 41 |
| expr_83 | ExprNode | None (ram, 0x4f2118, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f205c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4f205c | 43 |
| expr_87 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f205c | 44 |
| expr_89 | ExprNode | (register, 0x4068, 4) (unique, 0x10000210, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f205c | 45 |
| expr_91 | ExprNode | (unique, 0x10000210, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f2060 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4f2064 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f2064 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4f2068 | 49 |
| expr_99 | ExprNode | None (ram, 0x4f2130, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f206c | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4f206c | 51 |
| expr_103 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f206c | 52 |
| expr_105 | ExprNode | (register, 0x4068, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f206c | 53 |
| expr_107 | ExprNode | (unique, 0x10000208, 8) (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f2070 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | store | 0x4f2074 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f2074 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4f2078 | 57 |
| expr_115 | ExprNode | None (ram, 0x4f2130, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f207c | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4f207c | 59 |
| expr_119 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f207c | 60 |
| expr_121 | ExprNode | (register, 0x4068, 8) (unique, 0x4d600, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f207c | 61 |
| expr_123 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f2080 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4f2080 | 63 |
| expr_127 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x100001e8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f2080 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f2084 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4f2084 | 66 |
| expr_133 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f2084 | 67 |
| expr_135 | ExprNode | (register, 0x4070, 8) (unique, 0x4d600, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f2084 | 68 |
| expr_137 | ExprNode | (register, 0x4070, 8) (unique, 0x4d600, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f2084 | 69 |
| expr_139 | ExprNode | (register, 0x4070, 8) (unique, 0x4d600, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f2084 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f2088 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f208c | 72 |
| expr_145 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x4f208c | 73 |
| expr_147 | ExprNode | None (ram, 0x4f20e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_148 | StmtNode | load | 0x4f2090 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f2090 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f2098 | 76 |
| expr_153 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f2098 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004c, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x4f20a0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f20a0 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c4, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_160 | StmtNode | assignment | 0x4f20a4 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x4f20a8 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f20a8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000188, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f20a8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000190, 8) (unique, 0x24100, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f20b0 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4f20b0 | 85 |
| expr_171 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f20b0 | 86 |
| expr_173 | ExprNode | (register, 0x4068, 8) (unique, 0x4d600, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f20b0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f20b4 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4f20b4 | 89 |
| expr_179 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f20b4 | 90 |
| expr_181 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f20b8 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4f20b8 | 92 |
| expr_185 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f20b8 | 93 |
| expr_187 | ExprNode | (register, 0x4078, 8) (unique, 0x4d600, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f20b8 | 94 |
| expr_189 | ExprNode | (register, 0x4078, 8) (unique, 0x4d600, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f20b8 | 95 |
| expr_191 | ExprNode | (register, 0x4078, 8) (unique, 0x4d600, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f20b8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f20bc | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f20c0 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bd00, 2), (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x4f20c0 | 99 |
| expr_199 | ExprNode | None (ram, 0x4f2100, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4f20c4 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f20c4 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f20cc | 102 |
| expr_205 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f20cc | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000054, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_208 | StmtNode | assignment | 0x4f20d4 | 104 |
| expr_209 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f20d4 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f4, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_212 | StmtNode | assignment | 0x4f20d8 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x4f20dc | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f20dc | 108 |
| expr_217 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f20dc | 109 |
| expr_219 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f20e4 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000034, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_222 | StmtNode | assignment | 0x4f20e4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f20e4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f20e4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x24100, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4f20e8 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f20e8 | 115 |
| expr_231 | ExprNode | (register, 0x4070, 8) (unique, 0x10000180, 8), (unique, 0x10000188, 8), (uniq... | — | — |
| stmt_232 | StmtNode | store | 0x4f20ec | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f20ec | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f20f0 | 118 |
| expr_237 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f20f4 | 119 |
| expr_239 | ExprNode | (unique, 0xb700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f20f4 | 120 |
| expr_241 | ExprNode | (unique, 0x22800, 8) (register, 0x4068, 8), (unique, 0xb700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f20f8 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003c, 8), (unique, 0x22800, 8), (const, 0x... | — | — |
| stmt_244 | StmtNode | load | 0x4f20f8 | 122 |
| expr_245 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f20f8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f20f8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000200, 8) (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x4f20fc | 125 |
| expr_251 | ExprNode | None (ram, 0x4f2130, 1) | — | — |
| stmt_252 | StmtNode | load | 0x4f2100 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f2100 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f2104 | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000044, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_258 | StmtNode | assignment | 0x4f2104 | 129 |
| expr_259 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f2104 | 130 |
| expr_261 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f2104 | 131 |
| expr_263 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x24100, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4f2108 | 132 |
| expr_265 | ExprNode | (unique, 0x1000017c, 4) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f2108 | 133 |
| expr_267 | ExprNode | (register, 0x4078, 8) (unique, 0x4a500, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f2108 | 134 |
| expr_269 | ExprNode | (register, 0x4078, 8) (unique, 0x10000198, 8), (unique, 0x100001a0, 8), (uniq... | — | — |
| stmt_270 | StmtNode | assignment | 0x4f2108 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_272 | StmtNode | assignment | 0x4f2108 | 136 |
| expr_273 | ExprNode | (unique, 0x4a500, 2) (unique, 0x1000017c, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | store | 0x4f210c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f210c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f2110 | 139 |
| expr_279 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (register, 0x4068, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f2118 | 140 |
| expr_281 | ExprNode | (unique, 0x10000014, 8) (unique, 0x24100, 8), (register, 0x4068, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f2118 | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f2118 | 142 |
| expr_285 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f2120 | 143 |
| expr_287 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f2120 | 144 |
| expr_289 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000164, 8), (unique, 0x10000014, 8), (const... | — | — |
| stmt_290 | StmtNode | assignment | 0x4f2124 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x4f2128 | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f2128 | 147 |
| expr_295 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100001b0, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f2128 | 148 |
| expr_297 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000134, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f2128 | 149 |
| expr_299 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4f212c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_302 | StmtNode | store | 0x4f2130 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4068, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f2130 | 152 |
| expr_305 | ExprNode | (register, 0x4068, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x... | — | — |
| stmt_306 | StmtNode | assignment | 0x4f2138 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f213c | 154 |
| expr_309 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 2), (const, 0x0, 2) | — | — |
| stmt_310 | StmtNode | branch | 0x4f213c | 155 |
| expr_311 | ExprNode | None (ram, 0x4f1ff4, 1), (unique, 0x31300, 1) | — | — |
| stmt_312 | StmtNode | return | 0x4f2140 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f1fd0 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 1 | 0x4f1fd0 | if ((unique, 0x31500, 1)) goto (ram, 0x4f2140, 1) |  | (ram, 0x4f2140, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4f1fe0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xb001ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xb001ac, 8) | inferred |
| 3 | 0x4f1ff4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4f1ff4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4f1ff4 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (unique, 0x78c00, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (unique, 0x78c00, 2) | inferred |
| 6 | 0x4f1ff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x4f1ff8 | (unique, 0x78c00, 2) = (register, 0x4008, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (register, 0x4008, 2), (const, 0xffff, 2) | exact |
| 8 | 0x4f2000 | (register, 0x4070, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4f2000 | (unique, 0x4af00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4af00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 10 | 0x4f200c | *((unique, 0xc200, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4070, 8) | exact |
| 11 | 0x4f200c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x4f201c | goto *((unique, 0x4af00, 1)) |  | (unique, 0x4af00, 1) | inferred |
| 13 | 0x4f2020 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 14 | 0x4f2020 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 15 | 0x4f2020 | (unique, 0x10000229, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000229, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x4f2024 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4f2028 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 18 | 0x4f2028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x4f202c | branch((ram, 0x4f2130, 1)) |  | (ram, 0x4f2130, 1) | inferred |
| 20 | 0x4f2030 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4f2030 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 22 | 0x4f2030 | (register, 0x4068, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 8) | (unique, 0x4d600, 2) | inferred |
| 23 | 0x4f2030 | (unique, 0x10000219, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000219, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x4f2034 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 25 | 0x4f2038 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 26 | 0x4f2038 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x4f203c | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4f203c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 29 | 0x4f203c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 30 | 0x4f203c | (unique, 0x10000221, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000221, 8) | (unique, 0xe300, 8) | inferred |
| 31 | 0x4f2040 | branch((ram, 0x4f2130, 1)) |  | (ram, 0x4f2130, 1) | inferred |
| 32 | 0x4f2044 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4f2044 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 34 | 0x4f2044 | (register, 0x4068, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 8) | (unique, 0x4d600, 2) | inferred |
| 35 | 0x4f2044 | (unique, 0x10000211, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000211, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x4f2048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4f2048 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 38 | 0x4f204c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4f2050 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 40 | 0x4f2050 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x4f2058 | branch((ram, 0x4f2118, 1)) |  | (ram, 0x4f2118, 1) | inferred |
| 42 | 0x4f205c | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 43 | 0x4f205c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x4f205c | (register, 0x4068, 4) = int_sext((unique, 0x10000210, 1)) | (register, 0x4068, 4) | (unique, 0x10000210, 1) | inferred |
| 45 | 0x4f205c | (unique, 0x10000210, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000210, 1) | (unique, 0x4ab00, 1) | inferred |
| 46 | 0x4f2060 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 47 | 0x4f2064 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 48 | 0x4f2064 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x4f2068 | branch((ram, 0x4f2130, 1)) |  | (ram, 0x4f2130, 1) | inferred |
| 50 | 0x4f206c | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4f206c | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 52 | 0x4f206c | (register, 0x4068, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4068, 4) | (unique, 0x4bd00, 2) | inferred |
| 53 | 0x4f206c | (unique, 0x10000208, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000208, 8) | (unique, 0xcb00, 8) | inferred |
| 54 | 0x4f2070 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 55 | 0x4f2074 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 56 | 0x4f2074 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x4f2078 | branch((ram, 0x4f2130, 1)) |  | (ram, 0x4f2130, 1) | inferred |
| 58 | 0x4f207c | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4f207c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 60 | 0x4f207c | (register, 0x4068, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 8) | (unique, 0x4d600, 2) | inferred |
| 61 | 0x4f207c | (unique, 0x100001e0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e0, 8) | (unique, 0xcb00, 8) | inferred |
| 62 | 0x4f2080 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4f2080 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x100001e8, 8) | exact |
| 64 | 0x4f2080 | (unique, 0x100001e8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e8, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x4f2084 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4f2084 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 67 | 0x4f2084 | (register, 0x4070, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4070, 8) | (unique, 0x4d600, 2) | inferred |
| 68 | 0x4f2084 | (register, 0x4070, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4070, 8) | (unique, 0x4d600, 2) | inferred |
| 69 | 0x4f2084 | (register, 0x4070, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4070, 8) | (unique, 0x4d600, 2) | inferred |
| 70 | 0x4f2084 | (unique, 0x100001f0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f0, 8) | (unique, 0xcb00, 8) | inferred |
| 71 | 0x4f2088 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 72 | 0x4f208c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 73 | 0x4f208c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f20e4, 1) |  | (ram, 0x4f20e4, 1), (unique, 0x30c00, 1) | inferred |
| 74 | 0x4f2090 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x4f2090 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 76 | 0x4f2098 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 77 | 0x4f2098 | (unique, 0x24100, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004c, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4f20a0 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 79 | 0x4f20a0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c4, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 80 | 0x4f20a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x4f20a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4f20a8 | (unique, 0x10000188, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000188, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x4f20a8 | (unique, 0x10000190, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000190, 8) | (unique, 0x24100, 8) | inferred |
| 84 | 0x4f20b0 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x4f20b0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 86 | 0x4f20b0 | (register, 0x4068, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 8) | (unique, 0x4d600, 2) | inferred |
| 87 | 0x4f20b0 | (unique, 0x100001c0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c0, 8) | (unique, 0xcb00, 8) | inferred |
| 88 | 0x4f20b4 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 89 | 0x4f20b4 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 90 | 0x4f20b4 | (unique, 0x100001c8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c8, 8) | (unique, 0xcb00, 8) | inferred |
| 91 | 0x4f20b8 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 92 | 0x4f20b8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 93 | 0x4f20b8 | (register, 0x4078, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4078, 8) | (unique, 0x4d600, 2) | inferred |
| 94 | 0x4f20b8 | (register, 0x4078, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4078, 8) | (unique, 0x4d600, 2) | inferred |
| 95 | 0x4f20b8 | (register, 0x4078, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4078, 8) | (unique, 0x4d600, 2) | inferred |
| 96 | 0x4f20b8 | (unique, 0x100001d0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d0, 8) | (unique, 0xcb00, 8) | inferred |
| 97 | 0x4f20bc | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 98 | 0x4f20c0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bd00, 2), (const, 0x0, 2) | inferred |
| 99 | 0x4f20c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f2100, 1) |  | (ram, 0x4f2100, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x4f20c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x4f20c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 102 | 0x4f20cc | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 103 | 0x4f20cc | (unique, 0x24100, 8) = ptradd((unique, 0x10000054, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000054, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 104 | 0x4f20d4 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 105 | 0x4f20d4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f4, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4f20d8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 107 | 0x4f20dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x4f20dc | (unique, 0x100001a0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a0, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x4f20dc | (unique, 0x100001a8, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001a8, 8) | (unique, 0x24100, 8) | inferred |
| 110 | 0x4f20e4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000034, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000034, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 111 | 0x4f20e4 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 112 | 0x4f20e4 | (unique, 0x10000180, 8) = copy((unique, 0x100001f8, 8)) | (unique, 0x10000180, 8) | (unique, 0x100001f8, 8) | inferred |
| 113 | 0x4f20e4 | (unique, 0x100001f8, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001f8, 8) | (unique, 0x24100, 8) | inferred |
| 114 | 0x4f20e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 115 | 0x4f20e8 | (register, 0x4070, 8) = phi((unique, 0x10000180, 8), (unique, 0x10000188, 8), (unique, 0x10000190, 8)) | (register, 0x4070, 8) | (unique, 0x10000180, 8), (unique, 0x10000188, 8), (unique, 0x100001... | inferred |
| 116 | 0x4f20ec | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 117 | 0x4f20ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 118 | 0x4f20f0 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 119 | 0x4f20f4 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 120 | 0x4f20f4 | (unique, 0x22800, 8) = (register, 0x4068, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4068, 8), (unique, 0xb700, 8) | exact |
| 121 | 0x4f20f8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003c, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003c, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 122 | 0x4f20f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 123 | 0x4f20f8 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 124 | 0x4f20f8 | (unique, 0x10000200, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000200, 8) | (unique, 0xe300, 8) | inferred |
| 125 | 0x4f20fc | branch((ram, 0x4f2130, 1)) |  | (ram, 0x4f2130, 1) | inferred |
| 126 | 0x4f2100 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x4f2100 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 128 | 0x4f2104 | (unique, 0x24100, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000044, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 129 | 0x4f2104 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 130 | 0x4f2104 | (unique, 0x10000198, 8) = copy((unique, 0x100001d8, 8)) | (unique, 0x10000198, 8) | (unique, 0x100001d8, 8) | inferred |
| 131 | 0x4f2104 | (unique, 0x100001d8, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001d8, 8) | (unique, 0x24100, 8) | inferred |
| 132 | 0x4f2108 | (unique, 0x1000017c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000017c, 4) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 133 | 0x4f2108 | (register, 0x4078, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4078, 8) | (unique, 0x4a500, 2) | inferred |
| 134 | 0x4f2108 | (register, 0x4078, 8) = phi((unique, 0x10000198, 8), (unique, 0x100001a0, 8), (unique, 0x100001a8, 8)) | (register, 0x4078, 8) | (unique, 0x10000198, 8), (unique, 0x100001a0, 8), (unique, 0x100001... | inferred |
| 135 | 0x4f2108 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 136 | 0x4f2108 | (unique, 0x4a500, 2) = subpiece((unique, 0x1000017c, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x1000017c, 4), (const, 0x0, 4) | inferred |
| 137 | 0x4f210c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 138 | 0x4f210c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 139 | 0x4f2110 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (register, 0x4068, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4068, 8) | exact |
| 140 | 0x4f2118 | (unique, 0x10000014, 8) = phi((unique, 0x24100, 8), (register, 0x4068, 8)) | (unique, 0x10000014, 8) | (unique, 0x24100, 8), (register, 0x4068, 8) | inferred |
| 141 | 0x4f2118 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 142 | 0x4f2118 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 143 | 0x4f2120 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 144 | 0x4f2120 | (unique, 0x3b500, 8) = ptradd((unique, 0x10000164, 8), (unique, 0x10000014, 8), (const, 0x4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000164, 8), (unique, 0x10000014, 8), (const, 0x4, 8) | inferred |
| 145 | 0x4f2124 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 146 | 0x4f2128 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x4f2128 | (unique, 0x10000164, 8) = phi((unique, 0x100001b0, 8), (unique, 0x100001b8, 8)) | (unique, 0x10000164, 8) | (unique, 0x100001b0, 8), (unique, 0x100001b8, 8) | inferred |
| 148 | 0x4f2128 | (unique, 0x100001b0, 8) = copy((unique, 0x10000134, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000134, 8) | inferred |
| 149 | 0x4f2128 | (unique, 0x100001b8, 8) = copy((unique, 0x1000005c, 8)) | (unique, 0x100001b8, 8) | (unique, 0x1000005c, 8) | inferred |
| 150 | 0x4f212c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 151 | 0x4f2130 | *((register, 0x4040, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4068, 4) | exact |
| 152 | 0x4f2130 | (register, 0x4068, 4) = phi((unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x49100, 4), (register, 0x4068, 4), (register, 0x4068, 4), (unique, 0x49a00, 4)) | (register, 0x4068, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x49100, 4), (... | inferred |
| 153 | 0x4f2138 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 154 | 0x4f213c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 155 | 0x4f213c | if ((unique, 0x31300, 1)) goto (ram, 0x4f1ff4, 1) |  | (ram, 0x4f1ff4, 1), (unique, 0x31300, 1) | inferred |
| 156 | 0x4f2140 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1fcc\n0x4f1fd0"]
    BB1["Block 1\n0x4f1fd4\n0x4f1ff0"]
    BB2["Block 2\n0x4f1ff4\n0x4f201c"]
    BB3["Block 3\n0x4f20b0\n0x4f20c0"]
    BB4["Block 4\n0x4f2100\n0x4f2104"]
    BB5["Block 5\n0x4f20c4\n0x4f20dc"]
    BB6["Block 6\n0x4f20dc\n0x4f20dc"]
    BB7["Block 7\n0x4f2108\n0x4f2114"]
    BB8["Block 8\n0x4f207c\n0x4f208c"]
    BB9["Block 9\n0x4f20e4\n0x4f20e4"]
    BB10["Block 10\n0x4f2090\n0x4f20a8"]
    BB11["Block 11\n0x4f20a8\n0x4f20a8"]
    BB12["Block 12\n0x4f20e8\n0x4f20fc"]
    BB13["Block 13\n0x4f206c\n0x4f2078"]
    BB14["Block 14\n0x4f205c\n0x4f2068"]
    BB15["Block 15\n0x4f2044\n0x4f2058"]
    BB16["Block 16\n0x4f2118\n0x4f2128"]
    BB17["Block 17\n0x4f2128\n0x4f2128"]
    BB18["Block 18\n0x4f2128\n0x4f212c"]
    BB19["Block 19\n0x4f2030\n0x4f2040"]
    BB20["Block 20\n0x4f2020\n0x4f202c"]
    BB21["Block 21\n0x4f2130\n0x4f2130"]
    BB22["Block 22\n0x4f2134\n0x4f213c"]
    BB23["Block 23\n0x4f2140\n0x4f2140"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB22
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1fcc | 0x4f1fd0 | 0 | 2 |
| 1 | 0x4f1fd4 | 0x4f1ff0 | 1 | 1 |
| 2 | 0x4f1ff4 | 0x4f201c | 2 | 8 |
| 3 | 0x4f20b0 | 0x4f20c0 | 1 | 2 |
| 4 | 0x4f2100 | 0x4f2104 | 1 | 1 |
| 5 | 0x4f20c4 | 0x4f20dc | 1 | 2 |
| 6 | 0x4f20dc | 0x4f20dc | 1 | 1 |
| 7 | 0x4f2108 | 0x4f2114 | 3 | 1 |
| 8 | 0x4f207c | 0x4f208c | 1 | 2 |
| 9 | 0x4f20e4 | 0x4f20e4 | 1 | 1 |
| 10 | 0x4f2090 | 0x4f20a8 | 1 | 2 |
| 11 | 0x4f20a8 | 0x4f20a8 | 1 | 1 |
| 12 | 0x4f20e8 | 0x4f20fc | 3 | 1 |
| 13 | 0x4f206c | 0x4f2078 | 1 | 1 |
| 14 | 0x4f205c | 0x4f2068 | 1 | 1 |
| 15 | 0x4f2044 | 0x4f2058 | 1 | 1 |
| 16 | 0x4f2118 | 0x4f2128 | 2 | 2 |
| 17 | 0x4f2128 | 0x4f2128 | 1 | 1 |
| 18 | 0x4f2128 | 0x4f212c | 2 | 1 |
| 19 | 0x4f2030 | 0x4f2040 | 1 | 1 |
| 20 | 0x4f2020 | 0x4f202c | 1 | 1 |
| 21 | 0x4f2130 | 0x4f2130 | 6 | 1 |
| 22 | 0x4f2134 | 0x4f213c | 2 | 2 |
| 23 | 0x4f2140 | 0x4f2140 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1fcc\n0x4f1fd3"]
    BB1["Block 1\n0x4f1fd4\n0x4f1ff3"]
    BB2["Block 2\n0x4f1ff4\n0x4f2013"]
    BB3["Block 3\n0x4f2014\n0x4f201b"]
    BB4["Block 4\n0x4f201c\n0x4f201f"]
    BB5["Block 5\n0x4f2020\n0x4f202f"]
    BB6["Block 6\n0x4f2030\n0x4f2043"]
    BB7["Block 7\n0x4f2044\n0x4f205b"]
    BB8["Block 8\n0x4f205c\n0x4f206b"]
    BB9["Block 9\n0x4f206c\n0x4f207b"]
    BB10["Block 10\n0x4f207c\n0x4f208f"]
    BB11["Block 11\n0x4f2090\n0x4f20af"]
    BB12["Block 12\n0x4f20b0\n0x4f20c3"]
    BB13["Block 13\n0x4f20c4\n0x4f20e3"]
    BB14["Block 14\n0x4f20e4\n0x4f20e7"]
    BB15["Block 15\n0x4f20e8\n0x4f20ff"]
    BB16["Block 16\n0x4f2100\n0x4f2107"]
    BB17["Block 17\n0x4f2108\n0x4f2117"]
    BB18["Block 18\n0x4f2118\n0x4f212f"]
    BB19["Block 19\n0x4f2130\n0x4f2133"]
    BB20["Block 20\n0x4f2134\n0x4f213f"]
    BB21["Block 21\n0x4f2140\n0x4f2143"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f1fcc | 0x4f1fd3 | 2 |
| 1 | 0x4f1fd4 | 0x4f1ff3 | 8 |
| 2 | 0x4f1ff4 | 0x4f2013 | 8 |
| 3 | 0x4f2014 | 0x4f201b | 2 |
| 4 | 0x4f201c | 0x4f201f | 1 |
| 5 | 0x4f2020 | 0x4f202f | 4 |
| 6 | 0x4f2030 | 0x4f2043 | 5 |
| 7 | 0x4f2044 | 0x4f205b | 6 |
| 8 | 0x4f205c | 0x4f206b | 4 |
| 9 | 0x4f206c | 0x4f207b | 4 |
| 10 | 0x4f207c | 0x4f208f | 5 |
| 11 | 0x4f2090 | 0x4f20af | 8 |
| 12 | 0x4f20b0 | 0x4f20c3 | 5 |
| 13 | 0x4f20c4 | 0x4f20e3 | 8 |
| 14 | 0x4f20e4 | 0x4f20e7 | 1 |
| 15 | 0x4f20e8 | 0x4f20ff | 6 |
| 16 | 0x4f2100 | 0x4f2107 | 2 |
| 17 | 0x4f2108 | 0x4f2117 | 4 |
| 18 | 0x4f2118 | 0x4f212f | 6 |
| 19 | 0x4f2130 | 0x4f2133 | 1 |
| 20 | 0x4f2134 | 0x4f213f | 3 |
| 21 | 0x4f2140 | 0x4f2143 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 2 | 13 |
| 2 | 14 |
| 2 | 15 |
| 2 | 16 |
| 2 | 19 |
| 2 | 20 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 8 | 0..7 | 20, 19, 15, 14, 13, 8, 3, 22 | out_edges=8 |
| jump_table_candidate | 2 | 0x4f201c | None | unknown |  | LOAD, PTRADD |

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
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CollectParameters["CollectParameters"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> CollectParameters
    CollectParameters_caller["CollectParameters"]
    CollectParameters_caller --> CollectParameters
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> CollectParameters
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> CollectParameters
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `CollectParameters` | `CRunningScript` | `0x324340` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |

## Reference Graph

**Incoming:** 82 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943250` | — | — | DATA | No | Yes |
| `0x32434c` | CRunningScript::CollectParameters | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872960` | — | — | INDIRECTION | No | Yes |
| `0x8b87a0` | — | — | DATA | No | Yes |
| `0x4f4520` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4638` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4670` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f46a8` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f46cc` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f46f0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4728` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4760` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4798` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f47d0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f47f0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4828` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4848` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4884` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f48a4` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f48e0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f636c` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4900` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f493c` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f63b0` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f496c` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4a18` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4a54` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4a64` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4aa4` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f64b0` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f64fc` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6550` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4be0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f65b0` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4cd0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6600` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4d34` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6640` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4d44` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f666c` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f677c` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6898` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f68d8` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6914` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f694c` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6974` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f69ac` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f69dc` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6a14` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6a50` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6a9c` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6adc` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6b54` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6bc8` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6c1c` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f50f8` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f513c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5234` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f527c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f52d0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5334` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5380` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f53c4` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5408` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f54bc` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f55d8` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5624` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5670` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f56c4` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5710` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f575c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f57a8` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f57e8` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5870` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f58bc` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f597c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f59cc` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5ab0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5b70` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5b94` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5bbc` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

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

