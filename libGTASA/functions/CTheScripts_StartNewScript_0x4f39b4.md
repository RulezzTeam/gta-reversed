# Function: `StartNewScript`

> **Qualified Name:** `CTheScripts::StartNewScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f39b4` |
| **Signature** | `CRunningScript * StartNewScript(UInt8 * pStartPC, UInt16 ScriptIndex)` |
| **Return Type** | `CRunningScript *` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x4f39b4` .. `0x4f3ab7` |

## Function Metadata

**Comment:**

script.cpp:3773
DWARF DIE: 605a49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f39b4
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: CRunningScript * StartNewScript(UInt8 * pStartPC, UInt16 ScriptIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: Char * | Char
 * TYPE: UInt8 * | UInt8
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* script.cpp:3773
   DWARF DIE: 605a49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CRunningScript * CTheScripts::StartNewScript(UInt8 *pStartPC,UInt16 ScriptIndex)

{
  CRunningScript *pCVar1;
  Char *pCVar2;
  CRunningScript *pCVar3;
  
                    /* Unresolved local var: CRunningScript * pNewOne@[???]
                       Unresolved local var: CRunningScript * pScriptToUse@[???] */
  pCVar3 = (CRunningScript *)&pIdleScripts;
  do {
    pCVar3 = pCVar3->pNext;
    if (pCVar3 == (CRunningScript *)0x0) break;
  } while (pCVar3 != ScriptsArray + ScriptIndex);
  if (pCVar3 != (CRunningScript *)0x0) {
                    /* Begin: inline void RemoveScriptFromList(CRunningScript * this, CRunningScript
                       * * ppList) */
    pCVar1 = (CRunningScript *)&pIdleScripts;
    if (pCVar3->pPrevious != (CRunningScript *)0x0) {
      pCVar1 = pCVar3->pPrevious;
    }
    pCVar1->pNext = pCVar3->pNext;
    if (pCVar3->pNext != (CRunningScript *)0x0) {
      pCVar3->pNext->pPrevious = pCVar3->pPrevious;
    }
                    /* Begin: inline void Init(CRunningScript * this)
                       Unresolved local var: UInt16 loop@[???] */
    pCVar3->ScriptName[6] = '\0';
    pCVar3->ActivateTime = 0;
    builtin_memcpy(pCVar2,"noname",6);
    pCVar2 = pCVar3->ScriptName;
    pCVar3->pNext = (CRunningScript *)0x0;
    memset(&pCVar3->BaseAddressOfThisScript,0,0x52);
    pCVar3->bActive = '\0';
    pCVar3->CmpFlag = '\0';
    pCVar3->IsThisAMissionScript = '\0';
    pCVar3->bIsThisAStreamedScript = '\0';
    pCVar3->bIsThisAMiniGameScript = '\0';
    pCVar3->ScriptBrainType = -1;
    memset(pCVar3->Locals,0,0xa8);
    pCVar3->DoneDeatharrest = '\0';
    pCVar3->EndOfScriptedCutscenePC = 0;
    pCVar3->ThisMustBeTheOnlyMissionRunning = '\0';
    pCVar3->PCPointer = pStartPC;
                    /* Begin: inline void AddScriptToList(CRunningScript * this, CRunningScript * *
                       ppList) */
    pCVar3->AndOrState = 0;
    pCVar3->NotForLatestExpression = '\0';
    pCVar3->DeatharrestCheckEnabled = '\x01';
    pCVar3->pNext = pActiveScripts;
    pCVar3->pPrevious = (CRunningScript *)0x0;
    if (pActiveScripts != (CRunningScript *)0x0) {
      pActiveScripts->pPrevious = pCVar3;
    }
    pActiveScripts = pCVar3;
    pCVar3->bActive = '\x01';
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f39b4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4f39cc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaa2030, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f39dc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xa9ae28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f39dc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000026, 8), (register, 0x4008, 8), (const, 0x130, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4f39e0` | **COPY** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001d6, 8)` | Direct copy/assignment of a value |
| 5 | `0x4f39e0` | **CAST** | `(unique, 0x100001d6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x4f39e4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 7 | `0x4f39e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100001c6, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4f39e4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f39e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x4f39e8` | **CBRANCH** | `` | `(ram, 0x4f39f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f39ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4f39f0` | **CBRANCH** | `` | `(ram, 0x4f39e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4f39f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4f39f4` | **CBRANCH** | `` | `(ram, 0x4f3aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4f39f8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 16 | `0x4f39f8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x4f39f8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f39f8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f39fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x4f3a00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f3a00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b6, 8), (unique, 0x100001be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4f3a00` | **COPY** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001de, 8)` | Direct copy/assignment of a value |
| 23 | `0x4f3a00` | **COPY** | `(unique, 0x100001be, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 24 | `0x4f3a00` | **CAST** | `(unique, 0x100001de, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 25 | `0x4f3a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 26 | `0x4f3a04` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4f3a04` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f3a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 29 | `0x4f3a08` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f3a0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4f3a0c` | **CBRANCH** | `` | `(ram, 0x4f3a18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4f3a10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4f3a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f3a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 35 | `0x4f3a14` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4f3a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f3a18` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4f3a24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4f3a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x4f3a30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4f3a30` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f3a30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006e, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4f3a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x4f3a34` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4f3a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4f3a38` | **CALLOTHER** | `(unique, 0x10000176, 8)` | `(const, 0x10000000, 4), (const, 0x7d775f2004f3a38, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x4f3a38` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x10000136, 8), (unique, 0x10000176,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x4f3a38` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4f3a3c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4f3a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x4f3a40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4f3a40` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4f3a44` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 54 | `0x4f3a44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4f3a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4f3a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x4f3a58` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4f3a58` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4098, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4f3a58` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4098, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4f3a58` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4098, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4f3a58` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4098, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4f3a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x4f3a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x4f3a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x4f3a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x4f3a5c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4f3a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4f3a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 69 | `0x4f3a60` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4f3a60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4f3a64` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 72 | `0x4f3a64` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f3a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x4f3a68` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f3a68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4f3a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x4f3a6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4f3a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4f3a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x4f3a70` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4f3a70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4f3a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 83 | `0x4f3a74` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4f3a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4f3a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 2)` | Store value to memory address |
| 86 | `0x4f3a84` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f3a84` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4098, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4f3a84` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4098, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4f3a84` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4098, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4f3a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x4f3a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x1, 1)` | Store value to memory address |
| 92 | `0x4f3a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (ram, 0xaa2028, 8)` | Store value to memory address |
| 93 | `0x4f3a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x4f3a8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4f3a8c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4f3a8c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4f3a8c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4f3a94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x4f3a94` | **CBRANCH** | `` | `(ram, 0x4f3a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4f3a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8)` | Store value to memory address |
| 101 | `0x4f3a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xaa2028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4f3aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x4f3aa4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(unique, 0x100001ce, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4f3aa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4f3aa4` | **COPY** | `(unique, 0x100001ce, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 106 | `0x4f3aa8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4f3aac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 108 | `0x4f3ab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 109 | `0x4f3ab4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x100001c6, 8) | ? | — | 317 | 435 | 118 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 317 | 374 | 57 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 35 | 436 | 401 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 223 | 377 | 154 |
| pCVar1 | (unique, 0x100001b6, 8) | ? | — | 223 | 433 | 210 |
| pCVar1 | (unique, 0x100001be, 8) | ? | — | 223 | 434 | 211 |
| pCVar2 | (unique, 0x10000136, 8) | ? | — | 407 | 419 | 12 |
| pStartPC | (register, 0x4000, 8) | ? | — | 150 | 150 | 0 |
| ScriptIndex | (register, 0x4008, 2) | ? | — | 194 | 194 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStartPC | UInt8 * | 1 |
| ScriptIndex | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStartPC | UInt8 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4098, 8) | 0x4f39e4 | PTRSUB@0x4f39e4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4f3a00 | PTRSUB@0x4f3a04 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 48

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f39b4 | — |
| block_1 | BlockNode | B1 | 0x4f39e4 | — |
| block_2 | BlockNode | B2 | 0x4f39ec | — |
| block_3 | BlockNode | B3 | 0x4f39f4 | — |
| block_4 | BlockNode | B4 | 0x4f39f8 | — |
| block_5 | BlockNode | B5 | 0x4f3a00 | — |
| block_6 | BlockNode | B6 | 0x4f3a00 | — |
| block_7 | BlockNode | B7 | 0x4f3a10 | — |
| block_8 | BlockNode | B8 | 0x4f3a18 | — |
| block_9 | BlockNode | B9 | 0x4f3a98 | — |
| block_10 | BlockNode | B10 | 0x4f3a9c | — |
| block_11 | BlockNode | B11 | 0x4f3aa8 | — |
| stmt_0 | StmtNode | assignment | 0x4f39b4 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f39cc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xaa2030, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f39dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xa9ae28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f39dc | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x10000026, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_8 | StmtNode | assignment | 0x4f39e0 | 4 |
| expr_9 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f39e0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4f39e4 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f39e4 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (unique, 0x100001c6, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f39e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f39e8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4f39e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f39f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f39ec | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4f39f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x4f39e4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f39f4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4f39f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x4f3aa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4f39f8 | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4f39f8 | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f39f8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f39f8 | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f39fc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4f3a00 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f3a00 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b6, 8), (unique, 0x100001be, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f3a00 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001de, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f3a00 | 23 |
| expr_47 | ExprNode | (unique, 0x100001be, 8) (unique, 0x48700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f3a00 | 24 |
| expr_49 | ExprNode | (unique, 0x100001de, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | store | 0x4f3a04 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x48400, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f3a04 | 26 |
| expr_53 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f3a04 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4f3a08 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f3a08 | 29 |
| expr_59 | ExprNode | (unique, 0x10000056, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f3a0c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4f3a0c | 31 |
| expr_63 | ExprNode | None (ram, 0x4f3a18, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4f3a10 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f3a10 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4f3a14 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f3a14 | 35 |
| expr_71 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f3a14 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f3a18 | 37 |
| expr_75 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f3a24 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4f3a30 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f3a30 | 40 |
| expr_81 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f3a30 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f3a30 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006e, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | store | 0x4f3a34 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f3a34 | 44 |
| expr_89 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x66, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f3a34 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x11c, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4f3a38 | 46 |
| expr_93 | ExprNode | (unique, 0x10000176, 8) (const, 0x10000000, 4), (const, 0x7d775f2004f3a38, 8) | — | — |
| stmt_94 | StmtNode | call | 0x4f3a38 | 47 |
| expr_95 | ExprNode | None (const, 0x10000003, 4), (unique, 0x10000136, 8), (unique, 0x10000176, 8)... | — | — |
| stmt_96 | StmtNode | assignment | 0x4f3a38 | 48 |
| expr_97 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1a3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f3a3c | 49 |
| expr_99 | ExprNode | (unique, 0x10000136, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | store | 0x4f3a40 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f3a40 | 51 |
| expr_103 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x6e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f3a40 | 52 |
| expr_105 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x4f3a44 | 53 |
| expr_107 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x52, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f3a44 | 54 |
| expr_109 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x70, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f3a4c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x6c, 8) | — | — |
| stmt_112 | StmtNode | store | 0x4f3a58 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f3a58 | 57 |
| expr_115 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x80, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f3a58 | 58 |
| expr_117 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4098, 8), (const, 0x114, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f3a58 | 59 |
| expr_119 | ExprNode | (unique, 0x10000186, 8) (register, 0x4098, 8), (const, 0x115, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f3a58 | 60 |
| expr_121 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4098, 8), (const, 0x116, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f3a58 | 61 |
| expr_123 | ExprNode | (unique, 0x10000196, 8) (register, 0x4098, 8), (const, 0x117, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4f3a58 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x4f3a58 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | store | 0x4f3a58 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | store | 0x4f3a5c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f3a5c | 66 |
| expr_133 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x84, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f3a5c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x118, 8) | — | — |
| stmt_136 | StmtNode | store | 0x4f3a60 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f3a60 | 69 |
| expr_139 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x87, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f3a60 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x119, 8) | — | — |
| stmt_142 | StmtNode | call | 0x4f3a64 | 71 |
| expr_143 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f3a64 | 72 |
| expr_145 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | store | 0x4f3a68 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f3a68 | 74 |
| expr_149 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x8d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f3a68 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x124, 8) | — | — |
| stmt_152 | StmtNode | store | 0x4f3a6c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f3a6c | 77 |
| expr_155 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x90, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f3a6c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x128, 8) | — | — |
| stmt_158 | StmtNode | store | 0x4f3a70 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f3a70 | 80 |
| expr_161 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x94, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f3a70 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x12c, 8) | — | — |
| stmt_164 | StmtNode | store | 0x4f3a74 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f3a74 | 83 |
| expr_167 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x96, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f3a74 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | store | 0x4f3a84 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f3a84 | 86 |
| expr_173 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x9c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f3a84 | 87 |
| expr_175 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4098, 8), (const, 0x120, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f3a84 | 88 |
| expr_177 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4098, 8), (const, 0x122, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f3a84 | 89 |
| expr_179 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4098, 8), (const, 0x123, 8) | — | — |
| stmt_180 | StmtNode | store | 0x4f3a84 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | store | 0x4f3a84 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | store | 0x4f3a8c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_186 | StmtNode | store | 0x4f3a8c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f3a8c | 94 |
| expr_189 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f3a8c | 95 |
| expr_191 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f3a8c | 96 |
| expr_193 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f3a8c | 97 |
| expr_195 | ExprNode | (unique, 0x74100, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f3a94 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x4f3a94 | 99 |
| expr_199 | ExprNode | None (ram, 0x4f3a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | store | 0x4f3a98 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f3a98 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (ram, 0xaa2028, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x4f3aa4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f3aa4 | 103 |
| expr_207 | ExprNode | (ram, 0xaa2028, 8) (unique, 0x100001ce, 8), (const, 0xb1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f3aa4 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x114, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f3aa4 | 105 |
| expr_211 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f3aa8 | 106 |
| expr_213 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f3aac | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_216 | StmtNode | return | 0x4f3ab4 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f3ab4 | 109 |
| expr_219 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f39b4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x4f39cc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2030, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xaa2030, 8) | inferred |
| 2 | 0x4f39dc | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ae28, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xa9ae28, 8) | inferred |
| 3 | 0x4f39dc | (register, 0x4048, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4008, 8), (const, 0x130, 8)) | (register, 0x4048, 8) | (unique, 0x10000026, 8), (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 4 | 0x4f39e0 | (unique, 0x100001c6, 8) = copy((unique, 0x100001d6, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001d6, 8) | inferred |
| 5 | 0x4f39e0 | (unique, 0x100001d6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001d6, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x4f39e4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 7 | 0x4f39e4 | (register, 0x4098, 8) = phi((unique, 0x100001c6, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100001c6, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x4f39e4 | (unique, 0x10000036, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4f39e8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4f39e8 | if ((unique, 0x31600, 1)) goto (ram, 0x4f39f4, 1) |  | (ram, 0x4f39f4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x4f39ec | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4048, 8) | inferred |
| 12 | 0x4f39f0 | if ((register, 0x108, 1)) goto (ram, 0x4f39e4, 1) |  | (ram, 0x4f39e4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4f39f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4f39f4 | if ((unique, 0x31600, 1)) goto (ram, 0x4f3aa8, 1) |  | (ram, 0x4f3aa8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4f39f8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 16 | 0x4f39f8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x4f39f8 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f39f8 | (unique, 0x48500, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4f39fc | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4f3a00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4f3a00 | (unique, 0x3b500, 8) = phi((unique, 0x100001b6, 8), (unique, 0x100001be, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b6, 8), (unique, 0x100001be, 8) | inferred |
| 22 | 0x4f3a00 | (unique, 0x100001b6, 8) = copy((unique, 0x100001de, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001de, 8) | inferred |
| 23 | 0x4f3a00 | (unique, 0x100001be, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100001be, 8) | (unique, 0x48700, 8) | inferred |
| 24 | 0x4f3a00 | (unique, 0x100001de, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001de, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x4f3a04 | *((unique, 0x1000004e, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x48400, 8) | exact |
| 26 | 0x4f3a04 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x48, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x48, 4) | inferred |
| 27 | 0x4f3a04 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4f3a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 29 | 0x4f3a08 | (unique, 0x10000056, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4f3a0c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4f3a0c | if ((unique, 0x31600, 1)) goto (ram, 0x4f3a18, 1) |  | (ram, 0x4f3a18, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x4f3a10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4f3a10 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4f3a14 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 35 | 0x4f3a14 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x50, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x50, 4) | inferred |
| 36 | 0x4f3a14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4f3a18 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 38 | 0x4f3a24 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 39 | 0x4f3a30 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 40 | 0x4f3a30 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x63, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x63, 4) | inferred |
| 41 | 0x4f3a30 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x1000006e, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 42 | 0x4f3a30 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000006e, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006e, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 43 | 0x4f3a34 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x4f3a34 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x66, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x66, 4) | inferred |
| 45 | 0x4f3a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x11c, 8) | inferred |
| 46 | 0x4f3a38 | (unique, 0x10000176, 8) = (const, 0x10000000, 4)((const, 0x7d775f2004f3a38, 8)) | (unique, 0x10000176, 8) | (const, 0x10000000, 4), (const, 0x7d775f2004f3a38, 8) | inferred |
| 47 | 0x4f3a38 | (const, 0x10000003, 4)((unique, 0x10000136, 8), (unique, 0x10000176, 8), (const, 0x6, 4)) |  | (const, 0x10000003, 4), (unique, 0x10000136, 8), (unique, 0x1000017... | inferred |
| 48 | 0x4f3a38 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1a3, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1a3, 4) | inferred |
| 49 | 0x4f3a3c | (unique, 0x10000136, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x10000136, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 50 | 0x4f3a40 | *((unique, 0x1000009e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 8) | exact |
| 51 | 0x4f3a40 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x6e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x6e, 4) | inferred |
| 52 | 0x4f3a40 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4f3a44 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x52, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 54 | 0x4f3a44 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x70, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x70, 4) | inferred |
| 55 | 0x4f3a4c | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x6c, 8) | inferred |
| 56 | 0x4f3a58 | *((unique, 0x1000017e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1) | exact |
| 57 | 0x4f3a58 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x80, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x80, 4) | inferred |
| 58 | 0x4f3a58 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4098, 8), (const, 0x114, 8)) | (unique, 0x1000017e, 8) | (register, 0x4098, 8), (const, 0x114, 8) | inferred |
| 59 | 0x4f3a58 | (unique, 0x10000186, 8) = ptrsub((register, 0x4098, 8), (const, 0x115, 8)) | (unique, 0x10000186, 8) | (register, 0x4098, 8), (const, 0x115, 8) | inferred |
| 60 | 0x4f3a58 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4098, 8), (const, 0x116, 8)) | (unique, 0x1000018e, 8) | (register, 0x4098, 8), (const, 0x116, 8) | inferred |
| 61 | 0x4f3a58 | (unique, 0x10000196, 8) = ptrsub((register, 0x4098, 8), (const, 0x117, 8)) | (unique, 0x10000196, 8) | (register, 0x4098, 8), (const, 0x117, 8) | inferred |
| 62 | 0x4f3a58 | *((unique, 0x10000186, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 1) | exact |
| 63 | 0x4f3a58 | *((unique, 0x1000018e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1) | exact |
| 64 | 0x4f3a58 | *((unique, 0x10000196, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 1) | exact |
| 65 | 0x4f3a5c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 66 | 0x4f3a5c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x84, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x84, 4) | inferred |
| 67 | 0x4f3a5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x118, 8) | inferred |
| 68 | 0x4f3a60 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 69 | 0x4f3a60 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x87, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x87, 4) | inferred |
| 70 | 0x4f3a60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x119, 8) | inferred |
| 71 | 0x4f3a64 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa8, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 72 | 0x4f3a64 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x89, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x89, 4) | inferred |
| 73 | 0x4f3a68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 74 | 0x4f3a68 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8d, 4) | inferred |
| 75 | 0x4f3a68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x124, 8) | inferred |
| 76 | 0x4f3a6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 77 | 0x4f3a6c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x90, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x90, 4) | inferred |
| 78 | 0x4f3a6c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x128, 8) | inferred |
| 79 | 0x4f3a70 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 80 | 0x4f3a70 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x94, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x94, 4) | inferred |
| 81 | 0x4f3a70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x12c, 8) | inferred |
| 82 | 0x4f3a74 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 83 | 0x4f3a74 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x96, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x96, 4) | inferred |
| 84 | 0x4f3a74 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 85 | 0x4f3a84 | *((unique, 0x1000019e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 2) | exact |
| 86 | 0x4f3a84 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9c, 4) | inferred |
| 87 | 0x4f3a84 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4098, 8), (const, 0x120, 8)) | (unique, 0x1000019e, 8) | (register, 0x4098, 8), (const, 0x120, 8) | inferred |
| 88 | 0x4f3a84 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4098, 8), (const, 0x122, 8)) | (unique, 0x100001a6, 8) | (register, 0x4098, 8), (const, 0x122, 8) | inferred |
| 89 | 0x4f3a84 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4098, 8), (const, 0x123, 8)) | (unique, 0x100001ae, 8) | (register, 0x4098, 8), (const, 0x123, 8) | inferred |
| 90 | 0x4f3a84 | *((unique, 0x100001a6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 1) | exact |
| 91 | 0x4f3a84 | *((unique, 0x100001ae, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x1, 1) | exact |
| 92 | 0x4f3a8c | *((unique, 0x100000ee, 8)) = (ram, 0xaa2028, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (ram, 0xaa2028, 8) | exact |
| 93 | 0x4f3a8c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 94 | 0x4f3a8c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa3, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa3, 4) | inferred |
| 95 | 0x4f3a8c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa5, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa5, 4) | inferred |
| 96 | 0x4f3a8c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4f3a8c | (unique, 0x74100, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 98 | 0x4f3a94 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4f3a94 | if ((unique, 0x31600, 1)) goto (ram, 0x4f3a9c, 1) |  | (ram, 0x4f3a9c, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x4f3a98 | *((unique, 0xc200, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | exact |
| 101 | 0x4f3a98 | (unique, 0xc200, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xaa2028, 8), (const, 0x8, 8) | inferred |
| 102 | 0x4f3aa4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 103 | 0x4f3aa4 | (ram, 0xaa2028, 8) = indirect((unique, 0x100001ce, 8), (const, 0xb1, 4)) | (ram, 0xaa2028, 8) | (unique, 0x100001ce, 8), (const, 0xb1, 4) | inferred |
| 104 | 0x4f3aa4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x114, 8) | inferred |
| 105 | 0x4f3aa4 | (unique, 0x100001ce, 8) = copy((register, 0x4098, 8)) | (unique, 0x100001ce, 8) | (register, 0x4098, 8) | inferred |
| 106 | 0x4f3aa8 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 107 | 0x4f3aac | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 108 | 0x4f3ab4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x4f3ab4 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4f39b4\n0x4f39e0"]
    BB1["Block 1\n0x4f39e4\n0x4f39e8"]
    BB2["Block 2\n0x4f39ec\n0x4f39f0"]
    BB3["Block 3\n0x4f39f4\n0x4f39f4"]
    BB4["Block 4\n0x4f39f8\n0x4f3a00"]
    BB5["Block 5\n0x4f3a00\n0x4f3a00"]
    BB6["Block 6\n0x4f3a00\n0x4f3a0c"]
    BB7["Block 7\n0x4f3a10\n0x4f3a14"]
    BB8["Block 8\n0x4f3a18\n0x4f3a94"]
    BB9["Block 9\n0x4f3a98\n0x4f3a98"]
    BB10["Block 10\n0x4f3a9c\n0x4f3aa4"]
    BB11["Block 11\n0x4f3aa8\n0x4f3ab4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f39b4 | 0x4f39e0 | 0 | 1 |
| 1 | 0x4f39e4 | 0x4f39e8 | 2 | 2 |
| 2 | 0x4f39ec | 0x4f39f0 | 1 | 2 |
| 3 | 0x4f39f4 | 0x4f39f4 | 2 | 2 |
| 4 | 0x4f39f8 | 0x4f3a00 | 1 | 2 |
| 5 | 0x4f3a00 | 0x4f3a00 | 1 | 1 |
| 6 | 0x4f3a00 | 0x4f3a0c | 2 | 2 |
| 7 | 0x4f3a10 | 0x4f3a14 | 1 | 1 |
| 8 | 0x4f3a18 | 0x4f3a94 | 2 | 2 |
| 9 | 0x4f3a98 | 0x4f3a98 | 1 | 1 |
| 10 | 0x4f3a9c | 0x4f3aa4 | 2 | 1 |
| 11 | 0x4f3aa8 | 0x4f3ab4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4f39b4\n0x4f39e3"]
    BB1["Block 1\n0x4f39e4\n0x4f39eb"]
    BB2["Block 2\n0x4f39ec\n0x4f39f3"]
    BB3["Block 3\n0x4f39f4\n0x4f39f7"]
    BB4["Block 4\n0x4f39f8\n0x4f3a0f"]
    BB5["Block 5\n0x4f3a10\n0x4f3a17"]
    BB6["Block 6\n0x4f3a18\n0x4f3a97"]
    BB7["Block 7\n0x4f3a98\n0x4f3a9b"]
    BB8["Block 8\n0x4f3a9c\n0x4f3aa7"]
    BB9["Block 9\n0x4f3aa8\n0x4f3ab7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f39b4 | 0x4f39e3 | 12 |
| 1 | 0x4f39e4 | 0x4f39eb | 2 |
| 2 | 0x4f39ec | 0x4f39f3 | 2 |
| 3 | 0x4f39f4 | 0x4f39f7 | 1 |
| 4 | 0x4f39f8 | 0x4f3a0f | 6 |
| 5 | 0x4f3a10 | 0x4f3a17 | 2 |
| 6 | 0x4f3a18 | 0x4f3a97 | 32 |
| 7 | 0x4f3a98 | 0x4f3a9b | 1 |
| 8 | 0x4f3a9c | 0x4f3aa7 | 3 |
| 9 | 0x4f3aa8 | 0x4f3ab7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStartPC | UInt8 * |
| parameter | ScriptIndex | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| global_write | addr: (unique, 0x1000009e, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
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
| `StartNewScript` | `CTheScripts` | `0x319f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x4f3a38` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x4f3a38` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f3a44` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4f3a64` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e068` | — | — | DATA | No | Yes |
| `0x319f7c` | CTheScripts::StartNewScript | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x8729e0` | — | — | INDIRECTION | No | Yes |
| `0x8b8980` | — | — | DATA | No | Yes |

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

