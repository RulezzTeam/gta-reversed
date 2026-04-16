# Function: `StartTestScript`

> **Qualified Name:** `CTheScripts::StartTestScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f407c` |
| **Signature** | `void StartTestScript(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4f407c` .. `0x4f4157` |

## Function Metadata

**Comment:**

script.cpp:4247
DWARF DIE: 605c95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f407c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void StartTestScript(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CRunningScript * | CRunningScript
 */

/* script.cpp:4247
   DWARF DIE: 605c95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::StartTestScript(void)

{
  CRunningScript *pCVar1;
  CRunningScript *pCVar2;
  
  pCVar2 = pIdleScripts;
                    /* Begin: inline CRunningScript * StartNewScript(UInt8 * pStartPC)
                       Unresolved local var: CRunningScript * pNewOne@[???] */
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
                    /* Begin: inline void AddScriptToList(CRunningScript * this, CRunningScript * *
                       ppList) */
  pCVar2->AndOrState = 0;
  pCVar2->NotForLatestExpression = '\0';
  pCVar2->DeatharrestCheckEnabled = '\x01';
  pCVar2->PCPointer = ScriptSpace;
  pCVar2->pNext = pActiveScripts;
  pCVar2->pPrevious = (CRunningScript *)0x0;
  if (pActiveScripts != (CRunningScript *)0x0) {
    pActiveScripts->pPrevious = pCVar2;
  }
  pActiveScripts = pCVar2;
  pCVar2->bActive = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f407c` | **COPY** | `(unique, 0x100001a5, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f408c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaa2030, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f4094` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000025, 8)` | Load value from memory address |
| 3 | `0x4f4094` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4 | `0x4f4094` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(ram, 0xaa2030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f4094` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xaa2030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f4098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4f409c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4f409c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ad, 8), (unique, 0x100001b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4f409c` | **COPY** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001bd, 8)` | Direct copy/assignment of a value |
| 10 | `0x4f409c` | **COPY** | `(unique, 0x100001b5, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 11 | `0x4f409c` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 12 | `0x4f40a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 13 | `0x4f40a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4f40a0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4f40a0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f40a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 17 | `0x4f40a4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f40a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4f40a8` | **CBRANCH** | `` | `(ram, 0x4f40b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4f40ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4f40ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4f40b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 23 | `0x4f40b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4f40b0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f40b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f40b4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4f40b4` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4f40c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f40cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x4f40cc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4f40cc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4f40cc` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x100001a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f40cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000055, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4f40d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x4f40d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4f40d0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4f40d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a5, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f40d4` | **COPY** | `(unique, 0x100000fd, 8)` | `(unique, 0x100001a5, 8)` | Direct copy/assignment of a value |
| 39 | `0x4f40d4` | **CALLOTHER** | `(unique, 0x10000165, 8)` | `(const, 0x10000000, 4), (const, 0x7d775f2004f40d4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x4f40d4` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x10000125, 8), (unique, 0x10000165,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x4f40d4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4f40d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4f40d8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000fd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4f40dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x4f40dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4f40dc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4f40dc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f40e0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 49 | `0x4f40e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4f40e0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4f40e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a5, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4f40f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x4f40f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f40f4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4f40f4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000fd, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4f40f4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000fd, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f40f4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000fd, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4f40f4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000fd, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4f40f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x4f40f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x4f40f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x4f40f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x4f40f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f40f8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4f40f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a5, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4f40fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 67 | `0x4f40fc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4f40fc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4f40fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a5, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4f4100` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 71 | `0x4f4100` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f4100` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f4104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x4f4104` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f4104` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4f4104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a5, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4f4108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x4f4108` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4f4108` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4f4108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a5, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4f410c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x4f410c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4f410c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4f410c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a5, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4f4124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 2)` | Store value to memory address |
| 86 | `0x4f4124` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f4124` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4f4124` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000fd, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4f4124` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000fd, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4f4124` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000fd, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4f4124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x4f4124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x4f4128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001d, 8)` | Store value to memory address |
| 94 | `0x4f4128` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4f4128` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4f4128` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4f4128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4f4130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (ram, 0xaa2028, 8)` | Store value to memory address |
| 99 | `0x4f4130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x4f4130` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4f4130` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4f4130` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4f4130` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4f4130` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4f4130` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4f4138` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x4f4138` | **CBRANCH** | `` | `(ram, 0x4f4140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4f413c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001a5, 8)` | Store value to memory address |
| 109 | `0x4f413c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4f413c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xaa2028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4f4140` | **COPY** | `(ram, 0xaa2028, 8)` | `(unique, 0x100001a5, 8)` | Direct copy/assignment of a value |
| 112 | `0x4f4140` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4f4148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 114 | `0x4f4148` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4f4148` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4f4148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a5, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4f4154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x4f4154` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 119 | `0x4f4154` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |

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
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 168 | 284 | 116 |
| pCVar1 | (unique, 0x100001ad, 8) | ? | — | 168 | 343 | 175 |
| pCVar1 | (unique, 0x100001b5, 8) | ? | — | 168 | 344 | 176 |
| pCVar2 | (unique, 0x100000fd, 8) | ? | — | 309 | 339 | 30 |
| pCVar2 | (unique, 0x100001a5, 8) | ? | — | 144 | 342 | 198 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4f409c | PTRSUB@0x4f40a0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 35

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f407c | — |
| block_1 | BlockNode | B1 | 0x4f409c | — |
| block_2 | BlockNode | B2 | 0x4f409c | — |
| block_3 | BlockNode | B3 | 0x4f40ac | — |
| block_4 | BlockNode | B4 | 0x4f40b4 | — |
| block_5 | BlockNode | B5 | 0x4f413c | — |
| block_6 | BlockNode | B6 | 0x4f4140 | — |
| stmt_0 | StmtNode | assignment | 0x4f407c | 0 |
| expr_1 | ExprNode | (unique, 0x100001a5, 8) (ram, 0xaa2030, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f408c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xaa2030, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4f4094 | 2 |
| expr_5 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000025, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f4094 | 3 |
| expr_7 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f4094 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 8) (ram, 0xaa2030, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f4094 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (ram, 0xaa2030, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f4098 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4f409c | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f409c | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ad, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f409c | 9 |
| expr_19 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f409c | 10 |
| expr_21 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x48700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f409c | 11 |
| expr_23 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4f40a0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (unique, 0x48400, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f40a0 | 13 |
| expr_27 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f40a0 | 14 |
| expr_29 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f40a0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000035, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4f40a4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f40a4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f40a8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4f40a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x4f40b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4f40ac | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f40ac | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4f40b0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f40b0 | 23 |
| expr_47 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f40b0 | 24 |
| expr_49 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f40b0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f40b4 | 26 |
| expr_53 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f40b4 | 27 |
| expr_55 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f40c0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a5, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4f40cc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f40cc | 30 |
| expr_61 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f40cc | 31 |
| expr_63 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f40cc | 32 |
| expr_65 | ExprNode | (unique, 0x10000055, 8) (unique, 0x100001a5, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f40cc | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000055, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4f40d0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f40d0 | 35 |
| expr_71 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x48, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f40d0 | 36 |
| expr_73 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x48, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f40d0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a5, 8), (const, 0x11c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f40d4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4f40d4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000165, 8) (const, 0x10000000, 4), (const, 0x7d775f2004f40d4, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4f40d4 | 40 |
| expr_81 | ExprNode | None (const, 0x10000003, 4), (unique, 0x10000125, 8), (unique, 0x10000165, 8)... | — | — |
| stmt_82 | StmtNode | assignment | 0x4f40d4 | 41 |
| expr_83 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x147, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f40d4 | 42 |
| expr_85 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x147, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f40d8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000fd, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4f40dc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f40dc | 45 |
| expr_91 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f40dc | 46 |
| expr_93 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f40dc | 47 |
| expr_95 | ExprNode | (unique, 0x10000085, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4f40e0 | 48 |
| expr_97 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x52, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f40e0 | 49 |
| expr_99 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f40e0 | 50 |
| expr_101 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f40e8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a5, 8), (const, 0x6c, 8) | — | — |
| stmt_104 | StmtNode | store | 0x4f40f4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f40f4 | 53 |
| expr_107 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f40f4 | 54 |
| expr_109 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f40f4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000fd, 8), (const, 0x114, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f40f4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000fd, 8), (const, 0x115, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f40f4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000fd, 8), (const, 0x116, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f40f4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000fd, 8), (const, 0x117, 8) | — | — |
| stmt_118 | StmtNode | store | 0x4f40f4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x4f40f4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x4f40f4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | store | 0x4f40f8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f40f8 | 63 |
| expr_127 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x66, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f40f8 | 64 |
| expr_129 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x66, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f40f8 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a5, 8), (const, 0x118, 8) | — | — |
| stmt_132 | StmtNode | store | 0x4f40fc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f40fc | 67 |
| expr_135 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x69, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f40fc | 68 |
| expr_137 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x69, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f40fc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a5, 8), (const, 0x119, 8) | — | — |
| stmt_140 | StmtNode | call | 0x4f4100 | 70 |
| expr_141 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f4100 | 71 |
| expr_143 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x6b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f4100 | 72 |
| expr_145 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x6b, 4) | — | — |
| stmt_146 | StmtNode | store | 0x4f4104 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f4104 | 74 |
| expr_149 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x6f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f4104 | 75 |
| expr_151 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x6f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f4104 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a5, 8), (const, 0x124, 8) | — | — |
| stmt_154 | StmtNode | store | 0x4f4108 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f4108 | 78 |
| expr_157 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x72, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f4108 | 79 |
| expr_159 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x72, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f4108 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a5, 8), (const, 0x128, 8) | — | — |
| stmt_162 | StmtNode | store | 0x4f410c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f410c | 82 |
| expr_165 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x76, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f410c | 83 |
| expr_167 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x76, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f410c | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a5, 8), (const, 0x12c, 8) | — | — |
| stmt_170 | StmtNode | store | 0x4f4124 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f4124 | 86 |
| expr_173 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x7f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f4124 | 87 |
| expr_175 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x7f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f4124 | 88 |
| expr_177 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000fd, 8), (const, 0x120, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f4124 | 89 |
| expr_179 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000fd, 8), (const, 0x122, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f4124 | 90 |
| expr_181 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000fd, 8), (const, 0x123, 8) | — | — |
| stmt_182 | StmtNode | store | 0x4f4124 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | store | 0x4f4124 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | store | 0x4f4128 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f4128 | 94 |
| expr_189 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x81, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f4128 | 95 |
| expr_191 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x81, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f4128 | 96 |
| expr_193 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f4128 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a5, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | store | 0x4f4130 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_198 | StmtNode | store | 0x4f4130 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f4130 | 100 |
| expr_201 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x88, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f4130 | 101 |
| expr_203 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x8a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f4130 | 102 |
| expr_205 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x88, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f4130 | 103 |
| expr_207 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x8a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f4130 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f4130 | 105 |
| expr_211 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001a5, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f4138 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x4f4138 | 107 |
| expr_215 | ExprNode | None (ram, 0x4f4140, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | store | 0x4f413c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f413c | 109 |
| expr_219 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x90, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f413c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (ram, 0xaa2028, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f4140 | 111 |
| expr_223 | ExprNode | (ram, 0xaa2028, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f4140 | 112 |
| expr_225 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | — | — |
| stmt_226 | StmtNode | store | 0x4f4148 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f4148 | 114 |
| expr_229 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x96, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f4148 | 115 |
| expr_231 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x96, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f4148 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a5, 8), (const, 0x114, 8) | — | — |
| stmt_234 | StmtNode | return | 0x4f4154 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f4154 | 118 |
| expr_237 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f4154 | 119 |
| expr_239 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f407c | (unique, 0x100001a5, 8) = copy((ram, 0xaa2030, 8)) | (unique, 0x100001a5, 8) | (ram, 0xaa2030, 8) | inferred |
| 1 | 0x4f408c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2030, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xaa2030, 8) | inferred |
| 2 | 0x4f4094 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000025, 8) | exact |
| 3 | 0x4f4094 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 4 | 0x4f4094 | (unique, 0x10000025, 8) = ptrsub((ram, 0xaa2030, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (ram, 0xaa2030, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f4094 | (unique, 0x48500, 8) = ptrsub((ram, 0xaa2030, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xaa2030, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4f4098 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4f409c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4f409c | (unique, 0x3b500, 8) = phi((unique, 0x100001ad, 8), (unique, 0x100001b5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ad, 8), (unique, 0x100001b5, 8) | inferred |
| 9 | 0x4f409c | (unique, 0x100001ad, 8) = copy((unique, 0x100001bd, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001bd, 8) | inferred |
| 10 | 0x4f409c | (unique, 0x100001b5, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100001b5, 8) | (unique, 0x48700, 8) | inferred |
| 11 | 0x4f409c | (unique, 0x100001bd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001bd, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x4f40a0 | *((unique, 0x10000035, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (unique, 0x48400, 8) | exact |
| 13 | 0x4f40a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x4f40a0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x2a, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x4f40a0 | (unique, 0x10000035, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4f40a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 17 | 0x4f40a4 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f40a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4f40a8 | if ((unique, 0x31600, 1)) goto (ram, 0x4f40b4, 1) |  | (ram, 0x4f40b4, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x4f40ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4f40ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4f40b0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 23 | 0x4f40b0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x32, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x32, 4) | inferred |
| 24 | 0x4f40b0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x32, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x32, 4) | inferred |
| 25 | 0x4f40b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4f40b4 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 27 | 0x4f40b4 | (ram, 0xaa2030, 8) = phi((ram, 0xaa2030, 8), (ram, 0xaa2030, 8)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | inferred |
| 28 | 0x4f40c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a5, 8), (const, 0x18, 8) | inferred |
| 29 | 0x4f40cc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x4f40cc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x45, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x45, 4) | inferred |
| 31 | 0x4f40cc | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x45, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x45, 4) | inferred |
| 32 | 0x4f40cc | (unique, 0x10000055, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x10, 8)) | (unique, 0x10000055, 8) | (unique, 0x100001a5, 8), (const, 0x10, 8) | inferred |
| 33 | 0x4f40cc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000055, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000055, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4f40d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 35 | 0x4f40d0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x48, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x48, 4) | inferred |
| 36 | 0x4f40d0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x48, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x48, 4) | inferred |
| 37 | 0x4f40d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a5, 8), (const, 0x11c, 8) | inferred |
| 38 | 0x4f40d4 | (unique, 0x100000fd, 8) = copy((unique, 0x100001a5, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100001a5, 8) | inferred |
| 39 | 0x4f40d4 | (unique, 0x10000165, 8) = (const, 0x10000000, 4)((const, 0x7d775f2004f40d4, 8)) | (unique, 0x10000165, 8) | (const, 0x10000000, 4), (const, 0x7d775f2004f40d4, 8) | inferred |
| 40 | 0x4f40d4 | (const, 0x10000003, 4)((unique, 0x10000125, 8), (unique, 0x10000165, 8), (const, 0x6, 4)) |  | (const, 0x10000003, 4), (unique, 0x10000125, 8), (unique, 0x1000016... | inferred |
| 41 | 0x4f40d4 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x147, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x147, 4) | inferred |
| 42 | 0x4f40d4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x147, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x147, 4) | inferred |
| 43 | 0x4f40d8 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x10, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000fd, 8), (const, 0x10, 8) | inferred |
| 44 | 0x4f40dc | *((unique, 0x10000085, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 8) | exact |
| 45 | 0x4f40dc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x50, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x50, 4) | inferred |
| 46 | 0x4f40dc | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x50, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x50, 4) | inferred |
| 47 | 0x4f40dc | (unique, 0x10000085, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4f40e0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x52, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 49 | 0x4f40e0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x52, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x52, 4) | inferred |
| 50 | 0x4f40e0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x52, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x52, 4) | inferred |
| 51 | 0x4f40e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a5, 8), (const, 0x6c, 8) | inferred |
| 52 | 0x4f40f4 | *((unique, 0x1000016d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1) | exact |
| 53 | 0x4f40f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x62, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x62, 4) | inferred |
| 54 | 0x4f40f4 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x62, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x62, 4) | inferred |
| 55 | 0x4f40f4 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x114, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000fd, 8), (const, 0x114, 8) | inferred |
| 56 | 0x4f40f4 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x115, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000fd, 8), (const, 0x115, 8) | inferred |
| 57 | 0x4f40f4 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x116, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000fd, 8), (const, 0x116, 8) | inferred |
| 58 | 0x4f40f4 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x117, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000fd, 8), (const, 0x117, 8) | inferred |
| 59 | 0x4f40f4 | *((unique, 0x10000175, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1) | exact |
| 60 | 0x4f40f4 | *((unique, 0x1000017d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1) | exact |
| 61 | 0x4f40f4 | *((unique, 0x10000185, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1) | exact |
| 62 | 0x4f40f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 63 | 0x4f40f8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x66, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x66, 4) | inferred |
| 64 | 0x4f40f8 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x66, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x66, 4) | inferred |
| 65 | 0x4f40f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a5, 8), (const, 0x118, 8) | inferred |
| 66 | 0x4f40fc | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 67 | 0x4f40fc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x69, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x69, 4) | inferred |
| 68 | 0x4f40fc | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x69, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x69, 4) | inferred |
| 69 | 0x4f40fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a5, 8), (const, 0x119, 8) | inferred |
| 70 | 0x4f4100 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa8, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 71 | 0x4f4100 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x6b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x6b, 4) | inferred |
| 72 | 0x4f4100 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x6b, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x6b, 4) | inferred |
| 73 | 0x4f4104 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 74 | 0x4f4104 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x6f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x6f, 4) | inferred |
| 75 | 0x4f4104 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x6f, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x6f, 4) | inferred |
| 76 | 0x4f4104 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a5, 8), (const, 0x124, 8) | inferred |
| 77 | 0x4f4108 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 78 | 0x4f4108 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x72, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x72, 4) | inferred |
| 79 | 0x4f4108 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x72, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x72, 4) | inferred |
| 80 | 0x4f4108 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a5, 8), (const, 0x128, 8) | inferred |
| 81 | 0x4f410c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 82 | 0x4f410c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x76, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x76, 4) | inferred |
| 83 | 0x4f410c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x76, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x76, 4) | inferred |
| 84 | 0x4f410c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a5, 8), (const, 0x12c, 8) | inferred |
| 85 | 0x4f4124 | *((unique, 0x1000018d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 2) | exact |
| 86 | 0x4f4124 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x7f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x7f, 4) | inferred |
| 87 | 0x4f4124 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x7f, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x7f, 4) | inferred |
| 88 | 0x4f4124 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x120, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000fd, 8), (const, 0x120, 8) | inferred |
| 89 | 0x4f4124 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x122, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000fd, 8), (const, 0x122, 8) | inferred |
| 90 | 0x4f4124 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x123, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100000fd, 8), (const, 0x123, 8) | inferred |
| 91 | 0x4f4124 | *((unique, 0x10000195, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (const, 0x0, 1) | exact |
| 92 | 0x4f4124 | *((unique, 0x1000019d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x1, 1) | exact |
| 93 | 0x4f4128 | *((unique, 0xc200, 8)) = (unique, 0x1000001d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001d, 8) | exact |
| 94 | 0x4f4128 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x81, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x81, 4) | inferred |
| 95 | 0x4f4128 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x81, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x81, 4) | inferred |
| 96 | 0x4f4128 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 97 | 0x4f4128 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a5, 8), (const, 0x20, 8) | inferred |
| 98 | 0x4f4130 | *((unique, 0x100000d5, 8)) = (ram, 0xaa2028, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (ram, 0xaa2028, 8) | exact |
| 99 | 0x4f4130 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 100 | 0x4f4130 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x88, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x88, 4) | inferred |
| 101 | 0x4f4130 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8a, 4) | inferred |
| 102 | 0x4f4130 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x88, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x88, 4) | inferred |
| 103 | 0x4f4130 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x8a, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x8a, 4) | inferred |
| 104 | 0x4f4130 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4f4130 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100001a5, 8), (const, 0x8, 8) | inferred |
| 106 | 0x4f4138 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4f4138 | if ((unique, 0x31600, 1)) goto (ram, 0x4f4140, 1) |  | (ram, 0x4f4140, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x4f413c | *((unique, 0xc200, 8)) = (unique, 0x100001a5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001a5, 8) | exact |
| 109 | 0x4f413c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x90, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x90, 4) | inferred |
| 110 | 0x4f413c | (unique, 0xc200, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xaa2028, 8), (const, 0x8, 8) | inferred |
| 111 | 0x4f4140 | (ram, 0xaa2028, 8) = copy((unique, 0x100001a5, 8)) | (ram, 0xaa2028, 8) | (unique, 0x100001a5, 8) | inferred |
| 112 | 0x4f4140 | (ram, 0xaa2030, 8) = phi((ram, 0xaa2030, 8), (ram, 0xaa2030, 8)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | inferred |
| 113 | 0x4f4148 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 114 | 0x4f4148 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x96, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x96, 4) | inferred |
| 115 | 0x4f4148 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x96, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x96, 4) | inferred |
| 116 | 0x4f4148 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a5, 8), (const, 0x114, 8) | inferred |
| 117 | 0x4f4154 | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x4f4154 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 119 | 0x4f4154 | (ram, 0xaa2030, 8) = copy((ram, 0xaa2030, 8)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f407c\n0x4f409c"]
    BB1["Block 1\n0x4f409c\n0x4f409c"]
    BB2["Block 2\n0x4f409c\n0x4f40a8"]
    BB3["Block 3\n0x4f40ac\n0x4f40b0"]
    BB4["Block 4\n0x4f40b4\n0x4f4138"]
    BB5["Block 5\n0x4f413c\n0x4f413c"]
    BB6["Block 6\n0x4f4140\n0x4f4154"]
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
| 0 | 0x4f407c | 0x4f409c | 0 | 2 |
| 1 | 0x4f409c | 0x4f409c | 1 | 1 |
| 2 | 0x4f409c | 0x4f40a8 | 2 | 2 |
| 3 | 0x4f40ac | 0x4f40b0 | 1 | 1 |
| 4 | 0x4f40b4 | 0x4f4138 | 2 | 2 |
| 5 | 0x4f413c | 0x4f413c | 1 | 1 |
| 6 | 0x4f4140 | 0x4f4154 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4f407c\n0x4f40ab"]
    BB1["Block 1\n0x4f40ac\n0x4f40b3"]
    BB2["Block 2\n0x4f40b4\n0x4f413b"]
    BB3["Block 3\n0x4f413c\n0x4f413f"]
    BB4["Block 4\n0x4f4140\n0x4f4157"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f407c | 0x4f40ab | 12 |
| 1 | 0x4f40ac | 0x4f40b3 | 2 |
| 2 | 0x4f40b4 | 0x4f413b | 34 |
| 3 | 0x4f413c | 0x4f413f | 1 |
| 4 | 0x4f4140 | 0x4f4157 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| global_write | addr: (unique, 0x10000085, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000018d, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartTestScript["StartTestScript"]
    StartTestScript_caller["StartTestScript"]
    StartTestScript_caller --> StartTestScript
    None_callee[""]
    StartTestScript -->|"call"| None_callee
    None_callee[""]
    StartTestScript -->|"call"| None_callee
    memset_callee["memset"]
    StartTestScript -->|"call"| memset_callee
    memset_callee["memset"]
    StartTestScript -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartTestScript` | `CTheScripts` | `0x3306e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x4f40d4` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x4f40d4` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f40e0` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f4100` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949420` | — | — | DATA | No | Yes |
| `0x3306ec` | CTheScripts::StartTestScript | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872a00` | — | — | INDIRECTION | No | Yes |
| `0x8b8a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheScripts::StartTestScript | CTheScripts | WRITE | Yes | Yes |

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

