# Function: `StartNewScript`

> **Qualified Name:** `CTheScripts::StartNewScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f38d8` |
| **Signature** | `CRunningScript * StartNewScript(UInt8 * pStartPC)` |
| **Return Type** | `CRunningScript *` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4f38d8` .. `0x4f39b3` |

## Function Metadata

**Comment:**

script.cpp:3752
DWARF DIE: 6059c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f38d8
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: CRunningScript * StartNewScript(UInt8 * pStartPC)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: UInt8 * | UInt8
 * TYPE: CRunningScript * | CRunningScript
 */

/* script.cpp:3752
   DWARF DIE: 6059c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CRunningScript * CTheScripts::StartNewScript(UInt8 *pStartPC)

{
  CRunningScript *pCVar1;
  CRunningScript *pCVar2;
  
                    /* Unresolved local var: CRunningScript * pNewOne@[???] */
  pCVar2 = pIdleScripts;
                    /* Begin: inline void RemoveScriptFromList(CRunningScript * this, CRunningScript
                       * * ppList) */
  pCVar1 = (CRunningScript *)&pIdleScripts;
  if (pIdleScripts->pPrevious != (CRunningScript *)0x0) {
    pCVar1 = pIdleScripts->pPrevious;
  }
  pCVar1->pNext = pIdleScripts->pNext;
  if (pCVar2->pNext != (CRunningScript *)0x0) {
    pCVar2->pNext->pPrevious = pCVar2->pPrevious;
  }
                    /* Begin: inline void Init(CRunningScript * this)
                       Unresolved local var: UInt16 loop@[???] */
  pCVar2->ScriptName[6] = '\0';
  pCVar2->ActivateTime = 0;
  builtin_memcpy(pCVar2->ScriptName,"noname",6);
  pCVar2->pNext = (CRunningScript *)0x0;
  memset(&pCVar2->BaseAddressOfThisScript,0,0x52);
  pCVar2->bActive = '\0';
  pCVar2->CmpFlag = '\0';
  pCVar2->IsThisAMissionScript = '\0';
  pCVar2->bIsThisAStreamedScript = '\0';
  pCVar2->bIsThisAMiniGameScript = '\0';
  pCVar2->ScriptBrainType = -1;
  memset(pCVar2->Locals,0,0xa8);
  pCVar2->DoneDeatharrest = '\0';
  pCVar2->EndOfScriptedCutscenePC = 0;
  pCVar2->ThisMustBeTheOnlyMissionRunning = '\0';
  pCVar2->PCPointer = pStartPC;
                    /* Begin: inline void AddScriptToList(CRunningScript * this, CRunningScript * *
                       ppList) */
  pCVar2->AndOrState = 0;
  pCVar2->NotForLatestExpression = '\0';
  pCVar2->DeatharrestCheckEnabled = '\x01';
  pCVar2->pNext = pActiveScripts;
  pCVar2->pPrevious = (CRunningScript *)0x0;
  if (pActiveScripts != (CRunningScript *)0x0) {
    pActiveScripts->pPrevious = pCVar2;
  }
  pActiveScripts = pCVar2;
  pCVar2->bActive = '\x01';
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f38d8` | **COPY** | `(unique, 0x1000019d, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f38e8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaa2030, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f38f4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 3 | `0x4f38f4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4 | `0x4f38f4` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(ram, 0xaa2030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f38f4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xaa2030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f38f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4f38fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4f38fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a5, 8), (unique, 0x100001ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4f38fc` | **COPY** | `(unique, 0x100001a5, 8)` | `(unique, 0x100001b5, 8)` | Direct copy/assignment of a value |
| 10 | `0x4f38fc` | **COPY** | `(unique, 0x100001ad, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 11 | `0x4f38fc` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 12 | `0x4f3900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 13 | `0x4f3900` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4f3900` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4f3900` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f3904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 17 | `0x4f3904` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f3908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4f3908` | **CBRANCH** | `` | `(ram, 0x4f3914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4f390c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4f390c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4f3910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 23 | `0x4f3910` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4f3910` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f3910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f3914` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4f3914` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4f3920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f392c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x4f392c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4f392c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4f392c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000019d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f392c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4f3930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x4f3930` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4f3930` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4f3930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f3934` | **COPY** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000019d, 8)` | Direct copy/assignment of a value |
| 39 | `0x4f3934` | **CALLOTHER** | `(unique, 0x1000015d, 8)` | `(const, 0x10000000, 4), (const, 0x7d775f2004f3934, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x4f3934` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000011d, 8), (unique, 0x1000015d,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x4f3934` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4f3934` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4f3938` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4f393c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x4f393c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4f393c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4f393c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f3940` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 49 | `0x4f3940` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4f3940` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4f3948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019d, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4f3954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x4f3954` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f3954` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4f3954` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000f5, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4f3954` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000f5, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f3954` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000f5, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4f3954` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000f5, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4f3954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x4f3954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x4f3954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x4f3958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x4f3958` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f3958` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4f3958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4f395c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 67 | `0x4f395c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4f395c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4f395c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4f3960` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 71 | `0x4f3960` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f3960` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f3964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x4f3964` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f3964` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4f3964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4f3968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x4f3968` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4f3968` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4f3968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4f396c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x4f396c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4f396c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4f396c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4f3970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 86 | `0x4f3970` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f3970` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4f3970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4f3980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 2)` | Store value to memory address |
| 90 | `0x4f3980` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4f3980` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4f3980` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000f5, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4f3980` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000f5, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4f3980` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000f5, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4f3980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x4f3980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x1, 1)` | Store value to memory address |
| 97 | `0x4f3988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (ram, 0xaa2028, 8)` | Store value to memory address |
| 98 | `0x4f3988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x4f3988` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4f3988` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4f3988` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4f3988` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4f3988` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4f3988` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4f3990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x4f3990` | **CBRANCH** | `` | `(ram, 0x4f3998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4f3994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000019d, 8)` | Store value to memory address |
| 108 | `0x4f3994` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4f3994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xaa2028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4f3998` | **COPY** | `(ram, 0xaa2028, 8)` | `(unique, 0x1000019d, 8)` | Direct copy/assignment of a value |
| 111 | `0x4f3998` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4f39a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 113 | `0x4f39a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4f39a0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4f39a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4f39a8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000019d, 8)` | Direct copy/assignment of a value |
| 117 | `0x4f39b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 118 | `0x4f39b0` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 119 | `0x4f39b0` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStartPC | (register, 0x4000, 8) | ? | — | 124 | 124 | 0 |
| pCVar2 | (unique, 0x100000f5, 8) | ? | — | 316 | 346 | 30 |
| pCVar2 | (unique, 0x1000019d, 8) | ? | — | 145 | 349 | 204 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 174 | 291 | 117 |
| pCVar1 | (unique, 0x100001a5, 8) | ? | — | 174 | 350 | 176 |
| pCVar1 | (unique, 0x100001ad, 8) | ? | — | 174 | 351 | 177 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStartPC | UInt8 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStartPC | UInt8 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4f38fc | PTRSUB@0x4f3900 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 37

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f38d8 | — |
| block_1 | BlockNode | B1 | 0x4f38fc | — |
| block_2 | BlockNode | B2 | 0x4f38fc | — |
| block_3 | BlockNode | B3 | 0x4f390c | — |
| block_4 | BlockNode | B4 | 0x4f3914 | — |
| block_5 | BlockNode | B5 | 0x4f3994 | — |
| block_6 | BlockNode | B6 | 0x4f3998 | — |
| stmt_0 | StmtNode | assignment | 0x4f38d8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000019d, 8) (ram, 0xaa2030, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f38e8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xaa2030, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4f38f4 | 2 |
| expr_5 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f38f4 | 3 |
| expr_7 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f38f4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001d, 8) (ram, 0xaa2030, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f38f4 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (ram, 0xaa2030, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f38f8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4f38fc | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f38fc | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a5, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f38fc | 9 |
| expr_19 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f38fc | 10 |
| expr_21 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x48700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f38fc | 11 |
| expr_23 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4f3900 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x48400, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f3900 | 13 |
| expr_27 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f3900 | 14 |
| expr_29 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f3900 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4f3904 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f3904 | 17 |
| expr_35 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f3908 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4f3908 | 19 |
| expr_39 | ExprNode | None (ram, 0x4f3914, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4f390c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f390c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4f3910 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f3910 | 23 |
| expr_47 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f3910 | 24 |
| expr_49 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f3910 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f3914 | 26 |
| expr_53 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f3914 | 27 |
| expr_55 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f3920 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019d, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4f392c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f392c | 30 |
| expr_61 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f392c | 31 |
| expr_63 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f392c | 32 |
| expr_65 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000019d, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f392c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4f3930 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f3930 | 35 |
| expr_71 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f3930 | 36 |
| expr_73 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x4c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f3930 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x11c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f3934 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4f3934 | 39 |
| expr_79 | ExprNode | (unique, 0x1000015d, 8) (const, 0x10000000, 4), (const, 0x7d775f2004f3934, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4f3934 | 40 |
| expr_81 | ExprNode | None (const, 0x10000003, 4), (unique, 0x1000011d, 8), (unique, 0x1000015d, 8)... | — | — |
| stmt_82 | StmtNode | assignment | 0x4f3934 | 41 |
| expr_83 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x14e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f3934 | 42 |
| expr_85 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x14e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f3938 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000f5, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4f393c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f393c | 45 |
| expr_91 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x54, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f393c | 46 |
| expr_93 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x54, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f393c | 47 |
| expr_95 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4f3940 | 48 |
| expr_97 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x52, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f3940 | 49 |
| expr_99 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x56, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f3940 | 50 |
| expr_101 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x56, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f3948 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019d, 8), (const, 0x6c, 8) | — | — |
| stmt_104 | StmtNode | store | 0x4f3954 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f3954 | 53 |
| expr_107 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x66, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f3954 | 54 |
| expr_109 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x66, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f3954 | 55 |
| expr_111 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000f5, 8), (const, 0x114, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f3954 | 56 |
| expr_113 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000f5, 8), (const, 0x115, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f3954 | 57 |
| expr_115 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000f5, 8), (const, 0x116, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f3954 | 58 |
| expr_117 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000f5, 8), (const, 0x117, 8) | — | — |
| stmt_118 | StmtNode | store | 0x4f3954 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x4f3954 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x4f3954 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | store | 0x4f3958 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f3958 | 63 |
| expr_127 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x6a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f3958 | 64 |
| expr_129 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x6a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f3958 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x118, 8) | — | — |
| stmt_132 | StmtNode | store | 0x4f395c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f395c | 67 |
| expr_135 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x6d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f395c | 68 |
| expr_137 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x6d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f395c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x119, 8) | — | — |
| stmt_140 | StmtNode | call | 0x4f3960 | 70 |
| expr_141 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f3960 | 71 |
| expr_143 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x6f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f3960 | 72 |
| expr_145 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x6f, 4) | — | — |
| stmt_146 | StmtNode | store | 0x4f3964 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f3964 | 74 |
| expr_149 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f3964 | 75 |
| expr_151 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x73, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f3964 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x124, 8) | — | — |
| stmt_154 | StmtNode | store | 0x4f3968 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f3968 | 78 |
| expr_157 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x76, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f3968 | 79 |
| expr_159 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x76, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f3968 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x128, 8) | — | — |
| stmt_162 | StmtNode | store | 0x4f396c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f396c | 82 |
| expr_165 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x7a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f396c | 83 |
| expr_167 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x7a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f396c | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x12c, 8) | — | — |
| stmt_170 | StmtNode | store | 0x4f3970 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f3970 | 86 |
| expr_173 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x7c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f3970 | 87 |
| expr_175 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x7c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f3970 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | store | 0x4f3980 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f3980 | 90 |
| expr_181 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x82, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f3980 | 91 |
| expr_183 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x82, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f3980 | 92 |
| expr_185 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000f5, 8), (const, 0x120, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f3980 | 93 |
| expr_187 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000f5, 8), (const, 0x122, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f3980 | 94 |
| expr_189 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000f5, 8), (const, 0x123, 8) | — | — |
| stmt_190 | StmtNode | store | 0x4f3980 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | store | 0x4f3980 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | store | 0x4f3988 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_196 | StmtNode | store | 0x4f3988 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f3988 | 99 |
| expr_199 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x89, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f3988 | 100 |
| expr_201 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x8b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f3988 | 101 |
| expr_203 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x89, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f3988 | 102 |
| expr_205 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x8b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f3988 | 103 |
| expr_207 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f3988 | 104 |
| expr_209 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f3990 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x4f3990 | 106 |
| expr_213 | ExprNode | None (ram, 0x4f3998, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | store | 0x4f3994 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000019d, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f3994 | 108 |
| expr_217 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x91, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f3994 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (ram, 0xaa2028, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f3998 | 110 |
| expr_221 | ExprNode | (ram, 0xaa2028, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f3998 | 111 |
| expr_223 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | — | — |
| stmt_224 | StmtNode | store | 0x4f39a0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f39a0 | 113 |
| expr_227 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x97, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f39a0 | 114 |
| expr_229 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x97, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f39a0 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x114, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f39a8 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_234 | StmtNode | return | 0x4f39b0 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f39b0 | 118 |
| expr_237 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f39b0 | 119 |
| expr_239 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f38d8 | (unique, 0x1000019d, 8) = copy((ram, 0xaa2030, 8)) | (unique, 0x1000019d, 8) | (ram, 0xaa2030, 8) | inferred |
| 1 | 0x4f38e8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2030, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xaa2030, 8) | inferred |
| 2 | 0x4f38f4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 3 | 0x4f38f4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 4 | 0x4f38f4 | (unique, 0x1000001d, 8) = ptrsub((ram, 0xaa2030, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (ram, 0xaa2030, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f38f4 | (unique, 0x48500, 8) = ptrsub((ram, 0xaa2030, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xaa2030, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4f38f8 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4f38fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4f38fc | (unique, 0x3b500, 8) = phi((unique, 0x100001a5, 8), (unique, 0x100001ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a5, 8), (unique, 0x100001ad, 8) | inferred |
| 9 | 0x4f38fc | (unique, 0x100001a5, 8) = copy((unique, 0x100001b5, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100001b5, 8) | inferred |
| 10 | 0x4f38fc | (unique, 0x100001ad, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100001ad, 8) | (unique, 0x48700, 8) | inferred |
| 11 | 0x4f38fc | (unique, 0x100001b5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b5, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x4f3900 | *((unique, 0x1000002d, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x48400, 8) | exact |
| 13 | 0x4f3900 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2e, 4) | inferred |
| 14 | 0x4f3900 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x2e, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x2e, 4) | inferred |
| 15 | 0x4f3900 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4f3904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 17 | 0x4f3904 | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f3908 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4f3908 | if ((unique, 0x31600, 1)) goto (ram, 0x4f3914, 1) |  | (ram, 0x4f3914, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x4f390c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4f390c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4f3910 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 23 | 0x4f3910 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x36, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x36, 4) | inferred |
| 24 | 0x4f3910 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x36, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x36, 4) | inferred |
| 25 | 0x4f3910 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4f3914 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 27 | 0x4f3914 | (ram, 0xaa2030, 8) = phi((ram, 0xaa2030, 8), (ram, 0xaa2030, 8)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | inferred |
| 28 | 0x4f3920 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019d, 8), (const, 0x18, 8) | inferred |
| 29 | 0x4f392c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x4f392c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x49, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x49, 4) | inferred |
| 31 | 0x4f392c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x49, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x49, 4) | inferred |
| 32 | 0x4f392c | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x10, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000019d, 8), (const, 0x10, 8) | inferred |
| 33 | 0x4f392c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000004d, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4f3930 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 35 | 0x4f3930 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4c, 4) | inferred |
| 36 | 0x4f3930 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x4c, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x4c, 4) | inferred |
| 37 | 0x4f3930 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x11c, 8) | inferred |
| 38 | 0x4f3934 | (unique, 0x100000f5, 8) = copy((unique, 0x1000019d, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000019d, 8) | inferred |
| 39 | 0x4f3934 | (unique, 0x1000015d, 8) = (const, 0x10000000, 4)((const, 0x7d775f2004f3934, 8)) | (unique, 0x1000015d, 8) | (const, 0x10000000, 4), (const, 0x7d775f2004f3934, 8) | inferred |
| 40 | 0x4f3934 | (const, 0x10000003, 4)((unique, 0x1000011d, 8), (unique, 0x1000015d, 8), (const, 0x6, 4)) |  | (const, 0x10000003, 4), (unique, 0x1000011d, 8), (unique, 0x1000015... | inferred |
| 41 | 0x4f3934 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x14e, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x14e, 4) | inferred |
| 42 | 0x4f3934 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x14e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x14e, 4) | inferred |
| 43 | 0x4f3938 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x10, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000f5, 8), (const, 0x10, 8) | inferred |
| 44 | 0x4f393c | *((unique, 0x1000007d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 8) | exact |
| 45 | 0x4f393c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x54, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x54, 4) | inferred |
| 46 | 0x4f393c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x54, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x54, 4) | inferred |
| 47 | 0x4f393c | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4f3940 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x52, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 49 | 0x4f3940 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x56, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x56, 4) | inferred |
| 50 | 0x4f3940 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x56, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x56, 4) | inferred |
| 51 | 0x4f3948 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019d, 8), (const, 0x6c, 8) | inferred |
| 52 | 0x4f3954 | *((unique, 0x10000165, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0x0, 1) | exact |
| 53 | 0x4f3954 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x66, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x66, 4) | inferred |
| 54 | 0x4f3954 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x66, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x66, 4) | inferred |
| 55 | 0x4f3954 | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x114, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000f5, 8), (const, 0x114, 8) | inferred |
| 56 | 0x4f3954 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x115, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000f5, 8), (const, 0x115, 8) | inferred |
| 57 | 0x4f3954 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x116, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000f5, 8), (const, 0x116, 8) | inferred |
| 58 | 0x4f3954 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x117, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000f5, 8), (const, 0x117, 8) | inferred |
| 59 | 0x4f3954 | *((unique, 0x1000016d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1) | exact |
| 60 | 0x4f3954 | *((unique, 0x10000175, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1) | exact |
| 61 | 0x4f3954 | *((unique, 0x1000017d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1) | exact |
| 62 | 0x4f3958 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 63 | 0x4f3958 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x6a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x6a, 4) | inferred |
| 64 | 0x4f3958 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x6a, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x6a, 4) | inferred |
| 65 | 0x4f3958 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x118, 8) | inferred |
| 66 | 0x4f395c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 67 | 0x4f395c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x6d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x6d, 4) | inferred |
| 68 | 0x4f395c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x6d, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x6d, 4) | inferred |
| 69 | 0x4f395c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x119, 8) | inferred |
| 70 | 0x4f3960 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa8, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 71 | 0x4f3960 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x6f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x6f, 4) | inferred |
| 72 | 0x4f3960 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x6f, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x6f, 4) | inferred |
| 73 | 0x4f3964 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 74 | 0x4f3964 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x73, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x73, 4) | inferred |
| 75 | 0x4f3964 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x73, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x73, 4) | inferred |
| 76 | 0x4f3964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x124, 8) | inferred |
| 77 | 0x4f3968 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 78 | 0x4f3968 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x76, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x76, 4) | inferred |
| 79 | 0x4f3968 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x76, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x76, 4) | inferred |
| 80 | 0x4f3968 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x128, 8) | inferred |
| 81 | 0x4f396c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 82 | 0x4f396c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x7a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x7a, 4) | inferred |
| 83 | 0x4f396c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x7a, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x7a, 4) | inferred |
| 84 | 0x4f396c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x12c, 8) | inferred |
| 85 | 0x4f3970 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 86 | 0x4f3970 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x7c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x7c, 4) | inferred |
| 87 | 0x4f3970 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x7c, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x7c, 4) | inferred |
| 88 | 0x4f3970 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8), (const, 0x20, 8) | inferred |
| 89 | 0x4f3980 | *((unique, 0x10000185, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 2) | exact |
| 90 | 0x4f3980 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x82, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x82, 4) | inferred |
| 91 | 0x4f3980 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x82, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x82, 4) | inferred |
| 92 | 0x4f3980 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x120, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000f5, 8), (const, 0x120, 8) | inferred |
| 93 | 0x4f3980 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x122, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000f5, 8), (const, 0x122, 8) | inferred |
| 94 | 0x4f3980 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x123, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000f5, 8), (const, 0x123, 8) | inferred |
| 95 | 0x4f3980 | *((unique, 0x1000018d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 1) | exact |
| 96 | 0x4f3980 | *((unique, 0x10000195, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x1, 1) | exact |
| 97 | 0x4f3988 | *((unique, 0x100000cd, 8)) = (ram, 0xaa2028, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (ram, 0xaa2028, 8) | exact |
| 98 | 0x4f3988 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 99 | 0x4f3988 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x89, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x89, 4) | inferred |
| 100 | 0x4f3988 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8b, 4) | inferred |
| 101 | 0x4f3988 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x89, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x89, 4) | inferred |
| 102 | 0x4f3988 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x8b, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x8b, 4) | inferred |
| 103 | 0x4f3988 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4f3988 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 105 | 0x4f3990 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4f3990 | if ((unique, 0x31600, 1)) goto (ram, 0x4f3998, 1) |  | (ram, 0x4f3998, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x4f3994 | *((unique, 0xc200, 8)) = (unique, 0x1000019d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000019d, 8) | exact |
| 108 | 0x4f3994 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x91, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x91, 4) | inferred |
| 109 | 0x4f3994 | (unique, 0xc200, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xaa2028, 8), (const, 0x8, 8) | inferred |
| 110 | 0x4f3998 | (ram, 0xaa2028, 8) = copy((unique, 0x1000019d, 8)) | (ram, 0xaa2028, 8) | (unique, 0x1000019d, 8) | inferred |
| 111 | 0x4f3998 | (ram, 0xaa2030, 8) = phi((ram, 0xaa2030, 8), (ram, 0xaa2030, 8)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | inferred |
| 112 | 0x4f39a0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 113 | 0x4f39a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x97, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x97, 4) | inferred |
| 114 | 0x4f39a0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x97, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x97, 4) | inferred |
| 115 | 0x4f39a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x114, 8) | inferred |
| 116 | 0x4f39a8 | (register, 0x4000, 8) = copy((unique, 0x1000019d, 8)) | (register, 0x4000, 8) | (unique, 0x1000019d, 8) | inferred |
| 117 | 0x4f39b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x4f39b0 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 119 | 0x4f39b0 | (ram, 0xaa2030, 8) = copy((ram, 0xaa2030, 8)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f38d8\n0x4f38fc"]
    BB1["Block 1\n0x4f38fc\n0x4f38fc"]
    BB2["Block 2\n0x4f38fc\n0x4f3908"]
    BB3["Block 3\n0x4f390c\n0x4f3910"]
    BB4["Block 4\n0x4f3914\n0x4f3990"]
    BB5["Block 5\n0x4f3994\n0x4f3994"]
    BB6["Block 6\n0x4f3998\n0x4f39b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f38d8 | 0x4f38fc | 0 | 2 |
| 1 | 0x4f38fc | 0x4f38fc | 1 | 1 |
| 2 | 0x4f38fc | 0x4f3908 | 2 | 2 |
| 3 | 0x4f390c | 0x4f3910 | 1 | 1 |
| 4 | 0x4f3914 | 0x4f3990 | 2 | 2 |
| 5 | 0x4f3994 | 0x4f3994 | 1 | 1 |
| 6 | 0x4f3998 | 0x4f39b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4f38d8\n0x4f390b"]
    BB1["Block 1\n0x4f390c\n0x4f3913"]
    BB2["Block 2\n0x4f3914\n0x4f3993"]
    BB3["Block 3\n0x4f3994\n0x4f3997"]
    BB4["Block 4\n0x4f3998\n0x4f39b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f38d8 | 0x4f390b | 13 |
| 1 | 0x4f390c | 0x4f3913 | 2 |
| 2 | 0x4f3914 | 0x4f3993 | 32 |
| 3 | 0x4f3994 | 0x4f3997 | 1 |
| 4 | 0x4f3998 | 0x4f39b3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStartPC | UInt8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| global_write | addr: (unique, 0x1000007d, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0x1000018d, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StartNewScript["StartNewScript"]
    StartNewScript_caller["StartNewScript"]
    StartNewScript_caller --> StartNewScript
    None_callee[""]
    StartNewScript -->|"call"| None_callee
    None_callee[""]
    StartNewScript -->|"call"| None_callee
    memset_callee["memset"]
    StartNewScript -->|"call"| memset_callee
    memset_callee["memset"]
    StartNewScript -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartNewScript` | `CTheScripts` | `0x32f2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x4f3934` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x4f3934` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f3940` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f3960` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a08` | — | — | DATA | No | Yes |
| `0x32f2bc` | CTheScripts::StartNewScript | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x8729d8` | — | — | INDIRECTION | No | Yes |
| `0x8b8960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheScripts::StartNewScript | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

