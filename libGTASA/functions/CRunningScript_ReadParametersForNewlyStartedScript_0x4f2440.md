# Function: `ReadParametersForNewlyStartedScript`

> **Qualified Name:** `CRunningScript::ReadParametersForNewlyStartedScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2440` |
| **Signature** | `void ReadParametersForNewlyStartedScript(CRunningScript * this, CRunningScript * pNewScript)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x4f2440` .. `0x4f259f` |

## Function Metadata

**Comment:**

script.cpp:2558
DWARF DIE: 6048e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReadParametersForNewlyStartedScript(CRunningScript * this, CRunningScript * pNewScript)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f2440
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void ReadParametersForNewlyStartedScript(CRunningScript * this, CRunningScript * pNewScript)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int32 * | Int32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* script.cpp:2558
   DWARF DIE: 6048e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReadParametersForNewlyStartedScript(CRunningScript * this,
   CRunningScript * pNewScript) */

void __thiscall
CRunningScript::ReadParametersForNewlyStartedScript(CRunningScript *this,CRunningScript *pNewScript)

{
  int iVar1;
  Bool8 BVar2;
  ushort uVar3;
  ushort uVar4;
  Int32 *pIVar5;
  ushort *puVar6;
  UInt8 UVar7;
  Int32 IVar8;
  ulong uVar9;
  Int32 *pIVar10;
  
                    /* Unresolved local var: Int32 * pLocals@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Int32 * pLocalVariable@[???]
                       Unresolved local var: Int8 ArgType@[???]
                       Unresolved local var: UInt16 VarIndex@[???]
                       Unresolved local var: UInt16 ArrayBaseAddress@[???]
                       Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
  puVar6 = (ushort *)(this->PCPointer + 1);
  UVar7 = *this->PCPointer;
  this->PCPointer = (UInt8 *)puVar6;
  if (UVar7 != '\0') {
    pIVar5 = pNewScript->Locals;
    do {
      switch(UVar7) {
      case '\x01':
      case '\x06':
                    /* Begin: inline Int32 ReadInt32FromScript(UInt8 * * PC)
                       Unresolved local var: Int32 NewVar@[???] */
        IVar8 = *(Int32 *)puVar6;
        this->PCPointer = (UInt8 *)(puVar6 + 2);
        break;
      case '\x02':
        uVar3 = *puVar6;
        this->PCPointer = (UInt8 *)(puVar6 + 1);
        IVar8 = *(Int32 *)(CTheScripts::ScriptSpace + uVar3);
        break;
      case '\x03':
        uVar9 = (ulong)*puVar6;
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
        BVar2 = this->ThisMustBeTheOnlyMissionRunning;
        this->PCPointer = (UInt8 *)(puVar6 + 1);
        goto LAB_004f256c;
      case '\x04':
        IVar8 = (Int32)(char)*puVar6;
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
        this->PCPointer = (UInt8 *)((long)puVar6 + 1);
        break;
      case '\x05':
        IVar8 = (Int32)(short)*puVar6;
                    /* Begin: inline Int16 ReadInt16FromScript(UInt8 * * PC) */
        this->PCPointer = (UInt8 *)(puVar6 + 1);
        break;
      case '\a':
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
        uVar3 = *puVar6;
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
        uVar4 = puVar6[1];
        if ((short)puVar6[2] < 0) {
          pIVar10 = (Int32 *)(CTheScripts::ScriptSpace + uVar4);
        }
        else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
          pIVar10 = this->Locals + uVar4;
          if (this->ThisMustBeTheOnlyMissionRunning != '\0') {
            pIVar10 = CTheScripts::LocalVariablesForCurrentMission + uVar4;
          }
        }
        iVar1 = *pIVar10;
        this->PCPointer = (UInt8 *)(puVar6 + 3);
        IVar8 = *(Int32 *)(CTheScripts::ScriptSpace + (ulong)uVar3 + (long)(iVar1 << 2));
        break;
      case '\b':
                    /* Begin: inline void ReadArrayInformation(CRunningScript * this, Int32
                       bUpdatePC, UInt16 * pReturnArrayBaseAddress, Int32 * pReturnArrayIndex)
                       Unresolved local var: Int32 * pLocalVariable@[???] */
        uVar3 = *puVar6;
                    /* Begin: inline UInt16 ReadUInt16FromScript(UInt8 * * PC) */
        uVar4 = puVar6[1];
        if ((short)puVar6[2] < 0) {
          BVar2 = this->ThisMustBeTheOnlyMissionRunning;
          pIVar10 = (Int32 *)(CTheScripts::ScriptSpace + uVar4);
        }
        else {
                    /* Begin: inline Int32 * GetPointerToLocalVariable(CRunningScript * this, UInt32
                       VarIndex) */
          BVar2 = this->ThisMustBeTheOnlyMissionRunning;
          pIVar10 = this->Locals + uVar4;
          if (BVar2 != '\0') {
            pIVar10 = CTheScripts::LocalVariablesForCurrentMission + uVar4;
          }
        }
        IVar8 = *pIVar10;
        this->PCPointer = (UInt8 *)(puVar6 + 3);
                    /* Begin: inline Int32 * GetPointerToLocalArrayElement(CRunningScript * this,
                       UInt32 BaseAddress, UInt16 ElementNumber, UInt8 SizeOfEachElement)
                       Unresolved local var: UInt32 VarIndex@[???] */
        uVar9 = (ulong)(ushort)IVar8 + (ulong)uVar3;
LAB_004f256c:
        pIVar10 = this->Locals;
        if (BVar2 != '\0') {
          pIVar10 = CTheScripts::LocalVariablesForCurrentMission;
        }
        IVar8 = pIVar10[uVar9];
        break;
      default:
        goto switchD_004f2484_default;
      }
      *pIVar5 = IVar8;
      puVar6 = (ushort *)this->PCPointer;
switchD_004f2484_default:
      UVar7 = (UInt8)*puVar6;
      pIVar5 = pIVar5 + 1;
      this->PCPointer = (UInt8 *)((long)puVar6 + 1);
      puVar6 = (ushort *)((long)puVar6 + 1);
    } while (UVar7 != '\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f2440` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4f2440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f2444` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4f2444` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 4 | `0x4f2444` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 5 | `0x4f2448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000240, 8)` | Store value to memory address |
| 6 | `0x4f2448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f2448` | **CAST** | `(unique, 0x10000240, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 8 | `0x4f244c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4f244c` | **CBRANCH** | `` | `(ram, 0x4f259c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4f2464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4f2468` | **COPY** | `(unique, 0x100001e8, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12 | `0x4f246c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4f246c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001e8, 8), (unique, 0x100001f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4f246c` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4f2484` | **BRANCHIND** | `` | `(register, 0x4068, 1)` | Indirect (computed) branch; target from register/memory |
| 16 | `0x4f2488` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8)` | Load value from memory address |
| 17 | `0x4f2488` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4f2488` | **CAST** | `(unique, 0x100002a6, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 19 | `0x4f248c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ae, 8)` | Store value to memory address |
| 20 | `0x4f248c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f248c` | **CAST** | `(unique, 0x100002ae, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 22 | `0x4f2490` | **BRANCH** | `` | `(ram, 0x4f2584, 1)` | Unconditional jump to target address |
| 23 | `0x4f2494` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 24 | `0x4f2494` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4f2494` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4f2498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000296, 8)` | Store value to memory address |
| 27 | `0x4f2498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f2498` | **CAST** | `(unique, 0x10000296, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 29 | `0x4f249c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4f249c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 31 | `0x4f249c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f249c` | **CAST** | `(unique, 0x1000029e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x4f24a0` | **BRANCH** | `` | `(ram, 0x4f2584, 1)` | Unconditional jump to target address |
| 34 | `0x4f24a4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 35 | `0x4f24a4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x4f24a4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4f24a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x4f24a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4f24ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028e, 8)` | Store value to memory address |
| 40 | `0x4f24ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f24ac` | **CAST** | `(unique, 0x1000028e, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 42 | `0x4f24b4` | **BRANCH** | `` | `(ram, 0x4f256c, 1)` | Unconditional jump to target address |
| 43 | `0x4f24b8` | **INT_ADD** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x4f24b8` | **LOAD** | `(unique, 0x100001e0, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 45 | `0x4f24b8` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4af00, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4f24b8` | **SUBPIECE** | `(unique, 0x4af00, 1)` | `(unique, 0x100001e0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x4f24b8` | **CAST** | `(unique, 0x1000027e, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 48 | `0x4f24b8` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 49 | `0x4f24bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8)` | Store value to memory address |
| 50 | `0x4f24bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4f24c0` | **BRANCH** | `` | `(ram, 0x4f2584, 1)` | Unconditional jump to target address |
| 52 | `0x4f24c4` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 53 | `0x4f24c4` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x10000274, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4f24c4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4f24c4` | **CAST** | `(unique, 0x10000274, 2)` | `(unique, 0x4bf00, 2)` | Type cast without changing bit representation |
| 56 | `0x4f24c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000276, 8)` | Store value to memory address |
| 57 | `0x4f24c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4f24c8` | **CAST** | `(unique, 0x10000276, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 59 | `0x4f24cc` | **BRANCH** | `` | `(ram, 0x4f2584, 1)` | Unconditional jump to target address |
| 60 | `0x4f24d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 61 | `0x4f24d0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x4f24d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x4f24d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4f24d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x4f24d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4f24d8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4f24d8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x4f24d8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4f24dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4f24e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000025a, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 71 | `0x4f24e0` | **CBRANCH** | `` | `(ram, 0x4f2538, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4f24e0` | **CAST** | `(unique, 0x1000025a, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 73 | `0x4f24e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x4f24e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4f24ec` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4f24ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000048, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4f24f4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4f24f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000100, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4f24f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x4f24fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4f24fc` | **COPY** | `(unique, 0x10000200, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x4f24fc` | **COPY** | `(unique, 0x10000208, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 83 | `0x4f2504` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 84 | `0x4f2504` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 85 | `0x4f2508` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x4f2508` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4f250c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x4f250c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4f250c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 90 | `0x4f250c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 91 | `0x4f250c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 92 | `0x4f2510` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4f2514` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000248, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 94 | `0x4f2514` | **CBRANCH** | `` | `(ram, 0x4f2554, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4f2514` | **CAST** | `(unique, 0x10000248, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 96 | `0x4f2518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x4f2518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4f2520` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4f2520` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000050, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4f2528` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4f2528` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000148, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4f252c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x4f2530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4f2530` | **COPY** | `(unique, 0x10000218, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 105 | `0x4f2530` | **COPY** | `(unique, 0x10000220, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 106 | `0x4f2538` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000030, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4f2538` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4f2538` | **COPY** | `(unique, 0x100001f8, 8)` | `(unique, 0x1000025c, 8)` | Direct copy/assignment of a value |
| 109 | `0x4f2538` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 110 | `0x4f253c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 111 | `0x4f253c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100001f8, 8), (unique, 0x10000200, 8), (unique, 0x10000208...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4f2540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000264, 8)` | Store value to memory address |
| 113 | `0x4f2540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4f2540` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x4f2544` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 116 | `0x4f2548` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x4f2548` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8)` | Integer addition |
| 118 | `0x4f254c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000038, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4f254c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 120 | `0x4f254c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4f254c` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 122 | `0x4f2550` | **BRANCH** | `` | `(ram, 0x4f2584, 1)` | Unconditional jump to target address |
| 123 | `0x4f2554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x4f2554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4f2558` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000040, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4f2558` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4f2558` | **COPY** | `(unique, 0x10000210, 8)` | `(unique, 0x1000024a, 8)` | Direct copy/assignment of a value |
| 128 | `0x4f2558` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 129 | `0x4f255c` | **LOAD** | `(unique, 0x100001e2, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 130 | `0x4f255c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 131 | `0x4f255c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000210, 8), (unique, 0x10000218, 8), (unique, 0x10000220...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4f255c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4f255c` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x100001e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x4f2560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000252, 8)` | Store value to memory address |
| 135 | `0x4f2560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4f2560` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x4f2564` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4068, 8)` | Integer addition |
| 138 | `0x4f256c` | **MULTIEQUAL** | `(unique, 0x10000010, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4f256c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4f256c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xaf4c70, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4f2574` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4f2574` | **PTRADD** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c8, 8), (unique, 0x10000010, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4f2578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 144 | `0x4f257c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4f257c` | **MULTIEQUAL** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000228, 8), (unique, 0x10000230, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4f257c` | **COPY** | `(unique, 0x10000228, 8)` | `(unique, 0x10000188, 8)` | Direct copy/assignment of a value |
| 147 | `0x4f257c` | **COPY** | `(unique, 0x10000230, 8)` | `(unique, 0x10000058, 8)` | Direct copy/assignment of a value |
| 148 | `0x4f2580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 149 | `0x4f2584` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4068, 4)` | Store value to memory address |
| 150 | `0x4f2584` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x49300, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4f2588` | **LOAD** | `(unique, 0x100002b6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x4f2588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4f2588` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 154 | `0x4f258c` | **INT_ADD** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (const, 0x1, 8)` | Integer addition |
| 155 | `0x4f258c` | **LOAD** | `(unique, 0x100001e6, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 156 | `0x4f258c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4f258c` | **SUBPIECE** | `(unique, 0x49f00, 1)` | `(unique, 0x100001e6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x4f258c` | **CAST** | `(unique, 0x100002be, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 159 | `0x4f258c` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 160 | `0x4f2590` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4f2594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ce, 8)` | Store value to memory address |
| 162 | `0x4f2594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4f2594` | **CAST** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 164 | `0x4f2598` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 165 | `0x4f2598` | **CBRANCH** | `` | `(ram, 0x4f246c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4f2598` | **COPY** | `(unique, 0x100001f0, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 167 | `0x4f259c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar10 | (unique, 0x100001c8, 8) | ? | — | 742 | 744 | 2 |
| pIVar10 | (unique, 0x100001f8, 8) | ? | — | 630 | 756 | 126 |
| pIVar10 | (unique, 0x10000200, 8) | ? | — | 630 | 757 | 127 |
| pIVar10 | (unique, 0x10000208, 8) | ? | — | 630 | 758 | 128 |
| pIVar10 | (unique, 0x10000210, 8) | ? | — | 641 | 759 | 118 |
| pIVar10 | (unique, 0x10000218, 8) | ? | — | 641 | 760 | 119 |
| pIVar10 | (unique, 0x10000220, 8) | ? | — | 641 | 761 | 120 |
| pIVar10 | (unique, 0x10000228, 8) | ? | — | 742 | 762 | 20 |
| pIVar10 | (unique, 0x10000230, 8) | ? | — | 742 | 763 | 21 |
| pIVar10 | (register, 0x4070, 8) | ? | — | 269 | 630 | 361 |
| pIVar10 | (register, 0x4078, 8) | ? | — | 143 | 641 | 498 |
| IVar8 | (unique, 0x48f00, 4) | ? | — | 191 | 664 | 473 |
| IVar8 | (unique, 0x49300, 4) | ? | — | 301 | 664 | 363 |
| IVar8 | (unique, 0x49a00, 4) | ? | — | 289 | 664 | 375 |
| IVar8 | (unique, 0x49a00, 4) | ? | — | 341 | 664 | 323 |
| IVar8 | (unique, 0x100001e2, 4) | ? | — | 143 | 752 | 609 |
| IVar8 | (register, 0x4068, 4) | ? | — | 194 | 664 | 470 |
| IVar8 | (register, 0x4068, 4) | ? | — | 309 | 664 | 355 |
| IVar8 | (register, 0x4068, 4) | ? | — | 316 | 664 | 348 |
| uVar9 | (unique, 0x24100, 8) | ? | — | 150 | 673 | 523 |
| uVar9 | (unique, 0x10000010, 8) | ? | — | 673 | 744 | 71 |
| uVar9 | (register, 0x4068, 8) | ? | — | 323 | 673 | 350 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 181 | 674 | 493 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 672 | 674 | 2 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 198 | 672 | 474 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 103 | 672 | 569 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 325 | 674 | 349 |
| pNewScript | (register, 0x4008, 8) | ? | — | 699 | 699 | 0 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 82 | 83 | 1 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 208 | 209 | 1 |
| uVar3 | (unique, 0x4a700, 2) | ? | — | 333 | 334 | 1 |
| this | (register, 0x4000, 8) | ? | — | 697 | 738 | 41 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 269 | 273 | 4 |
| puVar6 | (unique, 0x100001e8, 8) | ? | — | 608 | 754 | 146 |
| puVar6 | (unique, 0x100001f0, 8) | ? | — | 608 | 755 | 147 |
| puVar6 | (register, 0x4060, 8) | ? | — | 66 | 783 | 717 |
| puVar6 | (register, 0x4060, 8) | ? | — | 82 | 780 | 698 |
| puVar6 | (register, 0x4060, 8) | ? | — | 606 | 782 | 176 |
| puVar6 | (register, 0x4060, 8) | ? | — | 754 | 765 | 11 |
| UVar7 | (unique, 0x49f00, 1) | ? | — | 4 | 687 | 683 |
| UVar7 | (unique, 0x49f00, 1) | ? | — | 77 | 753 | 676 |
| UVar7 | (register, 0x4068, 1) | ? | — | 63 | 687 | 624 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 88 | 751 | 663 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 214 | 748 | 534 |
| pIVar5 | (unique, 0x23700, 8) | ? | — | 599 | 699 | 100 |
| pIVar5 | (unique, 0x23700, 8) | ? | — | 599 | 737 | 138 |
| pIVar5 | (register, 0x4040, 8) | ? | — | 194 | 737 | 543 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNewScript | CRunningScript * | 1 |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar10 | (unique, 0x100001c8, 8) | 0x4f257c | PTRADD@0x4f2574 |
| pIVar10 | (register, 0x4070, 8) | 0x4f253c | LOAD@0x4f253c |
| pIVar10 | (register, 0x4078, 8) | 0x4f255c | LOAD@0x4f255c |
| IVar8 | (register, 0x4068, 4) | 0x4f2584 | STORE@0x4f2584 |
| uVar9 | (unique, 0x10000010, 8) | 0x4f256c | PTRADD@0x4f2574 |
| BVar2 | (unique, 0x4a100, 1) | 0x4f256c | INT_NOTEQUAL@0x4f2578 |
| BVar2 | (unique, 0x4a100, 1) | 0x4f255c | MULTIEQUAL@0x4f256c |
| puVar6 | (register, 0x4060, 8) | 0x4f258c | CAST@0x4f258c, LOAD@0x4f258c |
| puVar6 | (register, 0x4060, 8) | 0x4f246c | LOAD@0x4f2504, PTRADD@0x4f2508, PTRADD@0x4f250c, PTRADD@0x4f2510, LOAD@0x4f24d0, PTRADD... |
| UVar7 | (register, 0x4068, 1) | 0x4f246c | BRANCHIND@0x4f2484 |
| pIVar5 | (register, 0x4040, 8) | 0x4f246c | STORE@0x4f2584, PTRADD@0x4f2590 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 138

## Decompiler AST

Nodes: 361 | Edges: 360

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f2440 | — |
| block_1 | BlockNode | B1 | 0x4f2450 | — |
| block_2 | BlockNode | B2 | 0x4f246c | — |
| block_3 | BlockNode | B3 | 0x4f2504 | — |
| block_4 | BlockNode | B4 | 0x4f2554 | — |
| block_5 | BlockNode | B5 | 0x4f2518 | — |
| block_6 | BlockNode | B6 | 0x4f2530 | — |
| block_7 | BlockNode | B7 | 0x4f255c | — |
| block_8 | BlockNode | B8 | 0x4f24d0 | — |
| block_9 | BlockNode | B9 | 0x4f2538 | — |
| block_10 | BlockNode | B10 | 0x4f24e4 | — |
| block_11 | BlockNode | B11 | 0x4f24fc | — |
| block_12 | BlockNode | B12 | 0x4f253c | — |
| block_13 | BlockNode | B13 | 0x4f24c4 | — |
| block_14 | BlockNode | B14 | 0x4f24b8 | — |
| block_15 | BlockNode | B15 | 0x4f24a4 | — |
| block_16 | BlockNode | B16 | 0x4f256c | — |
| block_17 | BlockNode | B17 | 0x4f257c | — |
| block_18 | BlockNode | B18 | 0x4f257c | — |
| block_19 | BlockNode | B19 | 0x4f2494 | — |
| block_20 | BlockNode | B20 | 0x4f2488 | — |
| block_21 | BlockNode | B21 | 0x4f2584 | — |
| block_22 | BlockNode | B22 | 0x4f258c | — |
| block_23 | BlockNode | B23 | 0x4f259c | — |
| stmt_0 | StmtNode | load | 0x4f2440 | 0 |
| expr_1 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f2440 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f2444 | 2 |
| expr_5 | ExprNode | (unique, 0x10000238, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f2444 | 3 |
| expr_7 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f2444 | 4 |
| expr_9 | ExprNode | (register, 0x4060, 8) (unique, 0x10000238, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4f2448 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000240, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f2448 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f2448 | 7 |
| expr_15 | ExprNode | (unique, 0x10000240, 8) (register, 0x4060, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f244c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4f244c | 9 |
| expr_19 | ExprNode | None (ram, 0x4f259c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f2464 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x6c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f2468 | 11 |
| expr_23 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4060, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f246c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f246c | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (unique, 0x100001e8, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f246c | 14 |
| expr_29 | ExprNode | (register, 0x4068, 1) (unique, 0x49f00, 1), (unique, 0x49f00, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4f2484 | 15 |
| expr_31 | ExprNode | None (register, 0x4068, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4f2488 | 16 |
| expr_33 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100002a6, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f2488 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f2488 | 18 |
| expr_37 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4060, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4f248c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ae, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f248c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f248c | 21 |
| expr_43 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4060, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4f2490 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f2584, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4f2494 | 23 |
| expr_47 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f2494 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (unique, 0x4a700, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f2494 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4f2498 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000296, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f2498 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f2498 | 28 |
| expr_57 | ExprNode | (unique, 0x10000296, 8) (register, 0x4060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f249c | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x4f249c | 30 |
| expr_61 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000029e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f249c | 31 |
| expr_63 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f249c | 32 |
| expr_65 | ExprNode | (unique, 0x1000029e, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4f24a0 | 33 |
| expr_67 | ExprNode | None (ram, 0x4f2584, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4f24a4 | 34 |
| expr_69 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f24a4 | 35 |
| expr_71 | ExprNode | (register, 0x4068, 8) (unique, 0x4a700, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f24a4 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4f24a8 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f24a8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4f24ac | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f24ac | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f24ac | 41 |
| expr_83 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4060, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4f24b4 | 42 |
| expr_85 | ExprNode | None (ram, 0x4f256c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f24b8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4f24b8 | 44 |
| expr_89 | ExprNode | (unique, 0x100001e0, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f24b8 | 45 |
| expr_91 | ExprNode | (register, 0x4068, 4) (unique, 0x4af00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f24b8 | 46 |
| expr_93 | ExprNode | (unique, 0x4af00, 1) (unique, 0x100001e0, 2), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f24b8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4060, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f24b8 | 48 |
| expr_97 | ExprNode | (register, 0x4060, 8) (unique, 0x10000286, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4f24bc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f24bc | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4f24c0 | 51 |
| expr_103 | ExprNode | None (ram, 0x4f2584, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4f24c4 | 52 |
| expr_105 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f24c4 | 53 |
| expr_107 | ExprNode | (register, 0x4068, 4) (unique, 0x10000274, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f24c4 | 54 |
| expr_109 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f24c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000274, 2) (unique, 0x4bf00, 2) | — | — |
| stmt_112 | StmtNode | store | 0x4f24c8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000276, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f24c8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f24c8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000276, 8) (register, 0x4060, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x4f24cc | 59 |
| expr_119 | ExprNode | None (ram, 0x4f2584, 1) | — | — |
| stmt_120 | StmtNode | load | 0x4f24d0 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f24d0 | 61 |
| expr_123 | ExprNode | (register, 0x4068, 8) (unique, 0x4a500, 2) | — | — |
| stmt_124 | StmtNode | load | 0x4f24d4 | 62 |
| expr_125 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f24d4 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4f24d8 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f24d8 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f24d8 | 66 |
| expr_133 | ExprNode | (register, 0x4070, 8) (unique, 0x4a500, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f24d8 | 67 |
| expr_135 | ExprNode | (register, 0x4070, 8) (unique, 0x4a500, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f24d8 | 68 |
| expr_137 | ExprNode | (register, 0x4070, 8) (unique, 0x4a500, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f24dc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f24e0 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000025a, 2), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x4f24e0 | 71 |
| expr_143 | ExprNode | None (ram, 0x4f2538, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f24e0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000025a, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_146 | StmtNode | load | 0x4f24e4 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f24e4 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f24ec | 75 |
| expr_151 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f24ec | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000048, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_154 | StmtNode | assignment | 0x4f24f4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f24f4 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000100, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_158 | StmtNode | assignment | 0x4f24f8 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x4f24fc | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f24fc | 81 |
| expr_163 | ExprNode | (unique, 0x10000200, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f24fc | 82 |
| expr_165 | ExprNode | (unique, 0x10000208, 8) (unique, 0x24100, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4f2504 | 83 |
| expr_167 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f2504 | 84 |
| expr_169 | ExprNode | (register, 0x4068, 8) (unique, 0x4a500, 2) | — | — |
| stmt_170 | StmtNode | load | 0x4f2508 | 85 |
| expr_171 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f2508 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4f250c | 87 |
| expr_175 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f250c | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f250c | 89 |
| expr_179 | ExprNode | (register, 0x4078, 8) (unique, 0x4a500, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f250c | 90 |
| expr_181 | ExprNode | (register, 0x4078, 8) (unique, 0x4a500, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f250c | 91 |
| expr_183 | ExprNode | (register, 0x4078, 8) (unique, 0x4a500, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f2510 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f2514 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000248, 2), (const, 0x0, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x4f2514 | 94 |
| expr_189 | ExprNode | None (ram, 0x4f2554, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f2514 | 95 |
| expr_191 | ExprNode | (unique, 0x10000248, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_192 | StmtNode | load | 0x4f2518 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f2518 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f2520 | 98 |
| expr_197 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f2520 | 99 |
| expr_199 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000050, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_200 | StmtNode | assignment | 0x4f2528 | 100 |
| expr_201 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f2528 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000148, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_204 | StmtNode | assignment | 0x4f252c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x4f2530 | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f2530 | 104 |
| expr_209 | ExprNode | (unique, 0x10000218, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f2530 | 105 |
| expr_211 | ExprNode | (unique, 0x10000220, 8) (unique, 0x24100, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f2538 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000030, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_214 | StmtNode | assignment | 0x4f2538 | 107 |
| expr_215 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f2538 | 108 |
| expr_217 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f2538 | 109 |
| expr_219 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4f253c | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f253c | 111 |
| expr_223 | ExprNode | (register, 0x4070, 8) (unique, 0x100001f8, 8), (unique, 0x10000200, 8), (uniq... | — | — |
| stmt_224 | StmtNode | store | 0x4f2540 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000264, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f2540 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f2540 | 114 |
| expr_229 | ExprNode | (unique, 0x10000264, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f2544 | 115 |
| expr_231 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f2548 | 116 |
| expr_233 | ExprNode | (unique, 0xb700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f2548 | 117 |
| expr_235 | ExprNode | (unique, 0x22800, 8) (register, 0x4068, 8), (unique, 0xb700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f254c | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000038, 8), (unique, 0x22800, 8), (const, 0x... | — | — |
| stmt_238 | StmtNode | load | 0x4f254c | 119 |
| expr_239 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f254c | 120 |
| expr_241 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f254c | 121 |
| expr_243 | ExprNode | (unique, 0x1000026c, 8) (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x4f2550 | 122 |
| expr_245 | ExprNode | None (ram, 0x4f2584, 1) | — | — |
| stmt_246 | StmtNode | load | 0x4f2554 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f2554 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f2558 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000040, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_252 | StmtNode | assignment | 0x4f2558 | 126 |
| expr_253 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f2558 | 127 |
| expr_255 | ExprNode | (unique, 0x10000210, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f2558 | 128 |
| expr_257 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x24100, 8) | — | — |
| stmt_258 | StmtNode | load | 0x4f255c | 129 |
| expr_259 | ExprNode | (unique, 0x100001e2, 4) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f255c | 130 |
| expr_261 | ExprNode | (register, 0x4078, 8) (unique, 0x4a500, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f255c | 131 |
| expr_263 | ExprNode | (register, 0x4078, 8) (unique, 0x10000210, 8), (unique, 0x10000218, 8), (uniq... | — | — |
| stmt_264 | StmtNode | assignment | 0x4f255c | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_266 | StmtNode | assignment | 0x4f255c | 133 |
| expr_267 | ExprNode | (unique, 0x4a500, 2) (unique, 0x100001e2, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | store | 0x4f2560 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000252, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f2560 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f2560 | 136 |
| expr_273 | ExprNode | (unique, 0x10000252, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f2564 | 137 |
| expr_275 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (register, 0x4068, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f256c | 138 |
| expr_277 | ExprNode | (unique, 0x10000010, 8) (unique, 0x24100, 8), (register, 0x4068, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f256c | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f256c | 140 |
| expr_281 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xaf4c70, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f2574 | 141 |
| expr_283 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f2574 | 142 |
| expr_285 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c8, 8), (unique, 0x10000010, 8), (const... | — | — |
| stmt_286 | StmtNode | assignment | 0x4f2578 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x4f257c | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f257c | 145 |
| expr_291 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000228, 8), (unique, 0x10000230, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f257c | 146 |
| expr_293 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000188, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f257c | 147 |
| expr_295 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000058, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4f2580 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_298 | StmtNode | store | 0x4f2584 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4068, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f2584 | 150 |
| expr_301 | ExprNode | (register, 0x4068, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x... | — | — |
| stmt_302 | StmtNode | load | 0x4f2588 | 151 |
| expr_303 | ExprNode | (unique, 0x100002b6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f2588 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f2588 | 153 |
| expr_307 | ExprNode | (register, 0x4060, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f258c | 154 |
| expr_309 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | load | 0x4f258c | 155 |
| expr_311 | ExprNode | (unique, 0x100001e6, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f258c | 156 |
| expr_313 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f258c | 157 |
| expr_315 | ExprNode | (unique, 0x49f00, 1) (unique, 0x100001e6, 2), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f258c | 158 |
| expr_317 | ExprNode | (unique, 0x100002be, 8) (register, 0x4060, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f258c | 159 |
| expr_319 | ExprNode | (register, 0x4060, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f2590 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | store | 0x4f2594 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ce, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f2594 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4f2594 | 163 |
| expr_327 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f2598 | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x4f2598 | 165 |
| expr_331 | ExprNode | None (ram, 0x4f246c, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4f2598 | 166 |
| expr_333 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4060, 8) | — | — |
| stmt_334 | StmtNode | return | 0x4f259c | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f2440 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4f2440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4f2444 | (unique, 0x10000238, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000238, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4f2444 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 4 | 0x4f2444 | (register, 0x4060, 8) = cast((unique, 0x10000238, 8)) | (register, 0x4060, 8) | (unique, 0x10000238, 8) | inferred |
| 5 | 0x4f2448 | *((unique, 0xc200, 8)) = (unique, 0x10000240, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000240, 8) | exact |
| 6 | 0x4f2448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x4f2448 | (unique, 0x10000240, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000240, 8) | (register, 0x4060, 8) | inferred |
| 8 | 0x4f244c | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 9 | 0x4f244c | if ((unique, 0x31500, 1)) goto (ram, 0x4f259c, 1) |  | (ram, 0x4f259c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4f2464 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x6c, 8) | inferred |
| 11 | 0x4f2468 | (unique, 0x100001e8, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001e8, 8) | (register, 0x4060, 8) | inferred |
| 12 | 0x4f246c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x4f246c | (register, 0x4060, 8) = phi((unique, 0x100001e8, 8), (unique, 0x100001f0, 8)) | (register, 0x4060, 8) | (unique, 0x100001e8, 8), (unique, 0x100001f0, 8) | inferred |
| 14 | 0x4f246c | (register, 0x4068, 1) = phi((unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (register, 0x4068, 1) | (unique, 0x49f00, 1), (unique, 0x49f00, 1) | inferred |
| 15 | 0x4f2484 | goto *((register, 0x4068, 1)) |  | (register, 0x4068, 1) | inferred |
| 16 | 0x4f2488 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100002a6, 8) | exact |
| 17 | 0x4f2488 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 18 | 0x4f2488 | (unique, 0x100002a6, 8) = cast((register, 0x4060, 8)) | (unique, 0x100002a6, 8) | (register, 0x4060, 8) | inferred |
| 19 | 0x4f248c | *((unique, 0xc200, 8)) = (unique, 0x100002ae, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ae, 8) | exact |
| 20 | 0x4f248c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x4f248c | (unique, 0x100002ae, 8) = cast((register, 0x4060, 8)) | (unique, 0x100002ae, 8) | (register, 0x4060, 8) | inferred |
| 22 | 0x4f2490 | branch((ram, 0x4f2584, 1)) |  | (ram, 0x4f2584, 1) | inferred |
| 23 | 0x4f2494 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 24 | 0x4f2494 | (register, 0x4068, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4068, 8) | (unique, 0x4a700, 2) | inferred |
| 25 | 0x4f2494 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 26 | 0x4f2498 | *((unique, 0xc200, 8)) = (unique, 0x10000296, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000296, 8) | exact |
| 27 | 0x4f2498 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x4f2498 | (unique, 0x10000296, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000296, 8) | (register, 0x4060, 8) | inferred |
| 29 | 0x4f249c | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4f249c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 31 | 0x4f249c | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 32 | 0x4f249c | (unique, 0x1000029e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000029e, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x4f24a0 | branch((ram, 0x4f2584, 1)) |  | (ram, 0x4f2584, 1) | inferred |
| 34 | 0x4f24a4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 35 | 0x4f24a4 | (register, 0x4068, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4068, 8) | (unique, 0x4a700, 2) | inferred |
| 36 | 0x4f24a4 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 37 | 0x4f24a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x4f24a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 39 | 0x4f24ac | *((unique, 0xc200, 8)) = (unique, 0x1000028e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028e, 8) | exact |
| 40 | 0x4f24ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x4f24ac | (unique, 0x1000028e, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000028e, 8) | (register, 0x4060, 8) | inferred |
| 42 | 0x4f24b4 | branch((ram, 0x4f256c, 1)) |  | (ram, 0x4f256c, 1) | inferred |
| 43 | 0x4f24b8 | (unique, 0x10000286, 8) = (unique, 0x1000027e, 8) + (const, 0x1, 8) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (const, 0x1, 8) | exact |
| 44 | 0x4f24b8 | (unique, 0x100001e0, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001e0, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 45 | 0x4f24b8 | (register, 0x4068, 4) = int_sext((unique, 0x4af00, 1)) | (register, 0x4068, 4) | (unique, 0x4af00, 1) | inferred |
| 46 | 0x4f24b8 | (unique, 0x4af00, 1) = subpiece((unique, 0x100001e0, 2), (const, 0x0, 4)) | (unique, 0x4af00, 1) | (unique, 0x100001e0, 2), (const, 0x0, 4) | inferred |
| 47 | 0x4f24b8 | (unique, 0x1000027e, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000027e, 8) | (register, 0x4060, 8) | inferred |
| 48 | 0x4f24b8 | (register, 0x4060, 8) = cast((unique, 0x10000286, 8)) | (register, 0x4060, 8) | (unique, 0x10000286, 8) | inferred |
| 49 | 0x4f24bc | *((unique, 0xc200, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | exact |
| 50 | 0x4f24bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x4f24c0 | branch((ram, 0x4f2584, 1)) |  | (ram, 0x4f2584, 1) | inferred |
| 52 | 0x4f24c4 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 53 | 0x4f24c4 | (register, 0x4068, 4) = int_sext((unique, 0x10000274, 2)) | (register, 0x4068, 4) | (unique, 0x10000274, 2) | inferred |
| 54 | 0x4f24c4 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 55 | 0x4f24c4 | (unique, 0x10000274, 2) = cast((unique, 0x4bf00, 2)) | (unique, 0x10000274, 2) | (unique, 0x4bf00, 2) | inferred |
| 56 | 0x4f24c8 | *((unique, 0xc200, 8)) = (unique, 0x10000276, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000276, 8) | exact |
| 57 | 0x4f24c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x4f24c8 | (unique, 0x10000276, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000276, 8) | (register, 0x4060, 8) | inferred |
| 59 | 0x4f24cc | branch((ram, 0x4f2584, 1)) |  | (ram, 0x4f2584, 1) | inferred |
| 60 | 0x4f24d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 61 | 0x4f24d0 | (register, 0x4068, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 8) | (unique, 0x4a500, 2) | inferred |
| 62 | 0x4f24d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x4f24d4 | (unique, 0xbe00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 64 | 0x4f24d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x4f24d8 | (unique, 0xbe00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 66 | 0x4f24d8 | (register, 0x4070, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 8) | (unique, 0x4a500, 2) | inferred |
| 67 | 0x4f24d8 | (register, 0x4070, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 8) | (unique, 0x4a500, 2) | inferred |
| 68 | 0x4f24d8 | (register, 0x4070, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 8) | (unique, 0x4a500, 2) | inferred |
| 69 | 0x4f24dc | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 70 | 0x4f24e0 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000025a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000025a, 2), (const, 0x0, 2) | inferred |
| 71 | 0x4f24e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f2538, 1) |  | (ram, 0x4f2538, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x4f24e0 | (unique, 0x1000025a, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x1000025a, 2) | (unique, 0x4bb00, 2) | inferred |
| 73 | 0x4f24e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x4f24e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 75 | 0x4f24ec | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 76 | 0x4f24ec | (unique, 0x24100, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000048, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 77 | 0x4f24f4 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 78 | 0x4f24f4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000100, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000100, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 79 | 0x4f24f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 80 | 0x4f24fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x4f24fc | (unique, 0x10000200, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000200, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x4f24fc | (unique, 0x10000208, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000208, 8) | (unique, 0x24100, 8) | inferred |
| 83 | 0x4f2504 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 84 | 0x4f2504 | (register, 0x4068, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 8) | (unique, 0x4a500, 2) | inferred |
| 85 | 0x4f2508 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x4f2508 | (unique, 0xbe00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 87 | 0x4f250c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x4f250c | (unique, 0xbe00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 89 | 0x4f250c | (register, 0x4078, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4078, 8) | (unique, 0x4a500, 2) | inferred |
| 90 | 0x4f250c | (register, 0x4078, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4078, 8) | (unique, 0x4a500, 2) | inferred |
| 91 | 0x4f250c | (register, 0x4078, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4078, 8) | (unique, 0x4a500, 2) | inferred |
| 92 | 0x4f2510 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 93 | 0x4f2514 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000248, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000248, 2), (const, 0x0, 2) | inferred |
| 94 | 0x4f2514 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f2554, 1) |  | (ram, 0x4f2554, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x4f2514 | (unique, 0x10000248, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x10000248, 2) | (unique, 0x4bb00, 2) | inferred |
| 96 | 0x4f2518 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x4f2518 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 98 | 0x4f2520 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 99 | 0x4f2520 | (unique, 0x24100, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000050, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 100 | 0x4f2528 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 101 | 0x4f2528 | (unique, 0x23700, 8) = ptradd((unique, 0x10000148, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000148, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 102 | 0x4f252c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 103 | 0x4f2530 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 104 | 0x4f2530 | (unique, 0x10000218, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000218, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x4f2530 | (unique, 0x10000220, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000220, 8) | (unique, 0x24100, 8) | inferred |
| 106 | 0x4f2538 | (unique, 0x24100, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000030, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 107 | 0x4f2538 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 108 | 0x4f2538 | (unique, 0x100001f8, 8) = copy((unique, 0x1000025c, 8)) | (unique, 0x100001f8, 8) | (unique, 0x1000025c, 8) | inferred |
| 109 | 0x4f2538 | (unique, 0x1000025c, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000025c, 8) | (unique, 0x24100, 8) | inferred |
| 110 | 0x4f253c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 111 | 0x4f253c | (register, 0x4070, 8) = phi((unique, 0x100001f8, 8), (unique, 0x10000200, 8), (unique, 0x10000208, 8)) | (register, 0x4070, 8) | (unique, 0x100001f8, 8), (unique, 0x10000200, 8), (unique, 0x100002... | inferred |
| 112 | 0x4f2540 | *((unique, 0xc200, 8)) = (unique, 0x10000264, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000264, 8) | exact |
| 113 | 0x4f2540 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 114 | 0x4f2540 | (unique, 0x10000264, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000264, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x4f2544 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 116 | 0x4f2548 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 117 | 0x4f2548 | (unique, 0x22800, 8) = (register, 0x4068, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4068, 8), (unique, 0xb700, 8) | exact |
| 118 | 0x4f254c | (unique, 0xe300, 8) = ptradd((unique, 0x10000038, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000038, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 119 | 0x4f254c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 120 | 0x4f254c | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 121 | 0x4f254c | (unique, 0x1000026c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000026c, 8) | (unique, 0xe300, 8) | inferred |
| 122 | 0x4f2550 | branch((ram, 0x4f2584, 1)) |  | (ram, 0x4f2584, 1) | inferred |
| 123 | 0x4f2554 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x4f2554 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 125 | 0x4f2558 | (unique, 0x24100, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000040, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 126 | 0x4f2558 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 127 | 0x4f2558 | (unique, 0x10000210, 8) = copy((unique, 0x1000024a, 8)) | (unique, 0x10000210, 8) | (unique, 0x1000024a, 8) | inferred |
| 128 | 0x4f2558 | (unique, 0x1000024a, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000024a, 8) | (unique, 0x24100, 8) | inferred |
| 129 | 0x4f255c | (unique, 0x100001e2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e2, 4) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 130 | 0x4f255c | (register, 0x4078, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4078, 8) | (unique, 0x4a500, 2) | inferred |
| 131 | 0x4f255c | (register, 0x4078, 8) = phi((unique, 0x10000210, 8), (unique, 0x10000218, 8), (unique, 0x10000220, 8)) | (register, 0x4078, 8) | (unique, 0x10000210, 8), (unique, 0x10000218, 8), (unique, 0x100002... | inferred |
| 132 | 0x4f255c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 133 | 0x4f255c | (unique, 0x4a500, 2) = subpiece((unique, 0x100001e2, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x100001e2, 4), (const, 0x0, 4) | inferred |
| 134 | 0x4f2560 | *((unique, 0xc200, 8)) = (unique, 0x10000252, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000252, 8) | exact |
| 135 | 0x4f2560 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 136 | 0x4f2560 | (unique, 0x10000252, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000252, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x4f2564 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (register, 0x4068, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4068, 8) | exact |
| 138 | 0x4f256c | (unique, 0x10000010, 8) = phi((unique, 0x24100, 8), (register, 0x4068, 8)) | (unique, 0x10000010, 8) | (unique, 0x24100, 8), (register, 0x4068, 8) | inferred |
| 139 | 0x4f256c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 140 | 0x4f256c | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xaf4c70, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xaf4c70, 8) | inferred |
| 141 | 0x4f2574 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 142 | 0x4f2574 | (unique, 0x3b500, 8) = ptradd((unique, 0x100001c8, 8), (unique, 0x10000010, 8), (const, 0x4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c8, 8), (unique, 0x10000010, 8), (const, 0x4, 8) | inferred |
| 143 | 0x4f2578 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 144 | 0x4f257c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 145 | 0x4f257c | (unique, 0x100001c8, 8) = phi((unique, 0x10000228, 8), (unique, 0x10000230, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000228, 8), (unique, 0x10000230, 8) | inferred |
| 146 | 0x4f257c | (unique, 0x10000228, 8) = copy((unique, 0x10000188, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000188, 8) | inferred |
| 147 | 0x4f257c | (unique, 0x10000230, 8) = copy((unique, 0x10000058, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000058, 8) | inferred |
| 148 | 0x4f2580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 149 | 0x4f2584 | *((register, 0x4040, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4068, 4) | exact |
| 150 | 0x4f2584 | (register, 0x4068, 4) = phi((unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x49300, 4), (register, 0x4068, 4), (register, 0x4068, 4), (unique, 0x49a00, 4)) | (register, 0x4068, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x49300, 4), (... | inferred |
| 151 | 0x4f2588 | (unique, 0x100002b6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x4f2588 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 153 | 0x4f2588 | (register, 0x4060, 8) = cast((unique, 0x100002b6, 8)) | (register, 0x4060, 8) | (unique, 0x100002b6, 8) | inferred |
| 154 | 0x4f258c | (unique, 0x100002c6, 8) = (unique, 0x100002be, 8) + (const, 0x1, 8) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (const, 0x1, 8) | exact |
| 155 | 0x4f258c | (unique, 0x100001e6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001e6, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 156 | 0x4f258c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 157 | 0x4f258c | (unique, 0x49f00, 1) = subpiece((unique, 0x100001e6, 2), (const, 0x0, 4)) | (unique, 0x49f00, 1) | (unique, 0x100001e6, 2), (const, 0x0, 4) | inferred |
| 158 | 0x4f258c | (unique, 0x100002be, 8) = cast((register, 0x4060, 8)) | (unique, 0x100002be, 8) | (register, 0x4060, 8) | inferred |
| 159 | 0x4f258c | (register, 0x4060, 8) = cast((unique, 0x100002c6, 8)) | (register, 0x4060, 8) | (unique, 0x100002c6, 8) | inferred |
| 160 | 0x4f2590 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 161 | 0x4f2594 | *((unique, 0xc200, 8)) = (unique, 0x100002ce, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ce, 8) | exact |
| 162 | 0x4f2594 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 163 | 0x4f2594 | (unique, 0x100002ce, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8) | inferred |
| 164 | 0x4f2598 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 165 | 0x4f2598 | if ((unique, 0x31300, 1)) goto (ram, 0x4f246c, 1) |  | (ram, 0x4f246c, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x4f2598 | (unique, 0x100001f0, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001f0, 8) | (register, 0x4060, 8) | inferred |
| 167 | 0x4f259c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2440\n0x4f244c"]
    BB1["Block 1\n0x4f2450\n0x4f2468"]
    BB2["Block 2\n0x4f246c\n0x4f2484"]
    BB3["Block 3\n0x4f2504\n0x4f2514"]
    BB4["Block 4\n0x4f2554\n0x4f2558"]
    BB5["Block 5\n0x4f2518\n0x4f2530"]
    BB6["Block 6\n0x4f2530\n0x4f2530"]
    BB7["Block 7\n0x4f255c\n0x4f2568"]
    BB8["Block 8\n0x4f24d0\n0x4f24e0"]
    BB9["Block 9\n0x4f2538\n0x4f2538"]
    BB10["Block 10\n0x4f24e4\n0x4f24fc"]
    BB11["Block 11\n0x4f24fc\n0x4f24fc"]
    BB12["Block 12\n0x4f253c\n0x4f2550"]
    BB13["Block 13\n0x4f24c4\n0x4f24cc"]
    BB14["Block 14\n0x4f24b8\n0x4f24c0"]
    BB15["Block 15\n0x4f24a4\n0x4f24b4"]
    BB16["Block 16\n0x4f256c\n0x4f257c"]
    BB17["Block 17\n0x4f257c\n0x4f257c"]
    BB18["Block 18\n0x4f257c\n0x4f2580"]
    BB19["Block 19\n0x4f2494\n0x4f24a0"]
    BB20["Block 20\n0x4f2488\n0x4f2490"]
    BB21["Block 21\n0x4f2584\n0x4f2588"]
    BB22["Block 22\n0x4f258c\n0x4f2598"]
    BB23["Block 23\n0x4f259c\n0x4f259c"]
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
| 0 | 0x4f2440 | 0x4f244c | 0 | 2 |
| 1 | 0x4f2450 | 0x4f2468 | 1 | 1 |
| 2 | 0x4f246c | 0x4f2484 | 2 | 8 |
| 3 | 0x4f2504 | 0x4f2514 | 1 | 2 |
| 4 | 0x4f2554 | 0x4f2558 | 1 | 1 |
| 5 | 0x4f2518 | 0x4f2530 | 1 | 2 |
| 6 | 0x4f2530 | 0x4f2530 | 1 | 1 |
| 7 | 0x4f255c | 0x4f2568 | 3 | 1 |
| 8 | 0x4f24d0 | 0x4f24e0 | 1 | 2 |
| 9 | 0x4f2538 | 0x4f2538 | 1 | 1 |
| 10 | 0x4f24e4 | 0x4f24fc | 1 | 2 |
| 11 | 0x4f24fc | 0x4f24fc | 1 | 1 |
| 12 | 0x4f253c | 0x4f2550 | 3 | 1 |
| 13 | 0x4f24c4 | 0x4f24cc | 1 | 1 |
| 14 | 0x4f24b8 | 0x4f24c0 | 1 | 1 |
| 15 | 0x4f24a4 | 0x4f24b4 | 1 | 1 |
| 16 | 0x4f256c | 0x4f257c | 2 | 2 |
| 17 | 0x4f257c | 0x4f257c | 1 | 1 |
| 18 | 0x4f257c | 0x4f2580 | 2 | 1 |
| 19 | 0x4f2494 | 0x4f24a0 | 1 | 1 |
| 20 | 0x4f2488 | 0x4f2490 | 1 | 1 |
| 21 | 0x4f2584 | 0x4f2588 | 6 | 1 |
| 22 | 0x4f258c | 0x4f2598 | 2 | 2 |
| 23 | 0x4f259c | 0x4f259c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2440\n0x4f244f"]
    BB1["Block 1\n0x4f2450\n0x4f246b"]
    BB2["Block 2\n0x4f246c\n0x4f247b"]
    BB3["Block 3\n0x4f247c\n0x4f2483"]
    BB4["Block 4\n0x4f2484\n0x4f2487"]
    BB5["Block 5\n0x4f2488\n0x4f2493"]
    BB6["Block 6\n0x4f2494\n0x4f24a3"]
    BB7["Block 7\n0x4f24a4\n0x4f24b7"]
    BB8["Block 8\n0x4f24b8\n0x4f24c3"]
    BB9["Block 9\n0x4f24c4\n0x4f24cf"]
    BB10["Block 10\n0x4f24d0\n0x4f24e3"]
    BB11["Block 11\n0x4f24e4\n0x4f2503"]
    BB12["Block 12\n0x4f2504\n0x4f2517"]
    BB13["Block 13\n0x4f2518\n0x4f2537"]
    BB14["Block 14\n0x4f2538\n0x4f253b"]
    BB15["Block 15\n0x4f253c\n0x4f2553"]
    BB16["Block 16\n0x4f2554\n0x4f255b"]
    BB17["Block 17\n0x4f255c\n0x4f256b"]
    BB18["Block 18\n0x4f256c\n0x4f2583"]
    BB19["Block 19\n0x4f2584\n0x4f258b"]
    BB20["Block 20\n0x4f258c\n0x4f259b"]
    BB21["Block 21\n0x4f259c\n0x4f259f"]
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
| 0 | 0x4f2440 | 0x4f244f | 4 |
| 1 | 0x4f2450 | 0x4f246b | 7 |
| 2 | 0x4f246c | 0x4f247b | 4 |
| 3 | 0x4f247c | 0x4f2483 | 2 |
| 4 | 0x4f2484 | 0x4f2487 | 1 |
| 5 | 0x4f2488 | 0x4f2493 | 3 |
| 6 | 0x4f2494 | 0x4f24a3 | 4 |
| 7 | 0x4f24a4 | 0x4f24b7 | 5 |
| 8 | 0x4f24b8 | 0x4f24c3 | 3 |
| 9 | 0x4f24c4 | 0x4f24cf | 3 |
| 10 | 0x4f24d0 | 0x4f24e3 | 5 |
| 11 | 0x4f24e4 | 0x4f2503 | 8 |
| 12 | 0x4f2504 | 0x4f2517 | 5 |
| 13 | 0x4f2518 | 0x4f2537 | 8 |
| 14 | 0x4f2538 | 0x4f253b | 1 |
| 15 | 0x4f253c | 0x4f2553 | 6 |
| 16 | 0x4f2554 | 0x4f255b | 2 |
| 17 | 0x4f255c | 0x4f256b | 4 |
| 18 | 0x4f256c | 0x4f2583 | 6 |
| 19 | 0x4f2584 | 0x4f258b | 2 |
| 20 | 0x4f258c | 0x4f259b | 4 |
| 21 | 0x4f259c | 0x4f259f | 1 |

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
| jump_table_candidate | 2 | 0x4f2484 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNewScript | CRunningScript * |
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
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadParametersForNewlyStartedScript["ReadParametersForNewlyStartedScript"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> ReadParametersForNewlyStartedScript
    ReadParametersForNewlyStartedScript_caller["ReadParametersForNewlyStartedScript"]
    ReadParametersForNewlyStartedScript_caller --> ReadParametersForNewlyStartedScript
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `ReadParametersForNewlyStartedScript` | `CRunningScript` | `0x31ab20` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e640` | — | — | DATA | No | Yes |
| `0x31ab2c` | CRunningScript::ReadParametersForNewlyStartedScript | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872978` | — | — | INDIRECTION | No | Yes |
| `0x8b87e8` | — | — | DATA | No | Yes |
| `0x4f4cc0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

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

