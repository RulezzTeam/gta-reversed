# Function: `LoadMissionScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a5bc` |
| **Signature** | `void LoadMissionScript(int scriptIndex)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x51a5bc` .. `0x51a6c7` |

## Function Metadata

**Comment:**

script6.cpp:95
DWARF DIE: 6dd394
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51a5bc
 * Signature: void LoadMissionScript(int scriptIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: ChangeDir @ 0x3259f0 | CFileMgr
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: Seek @ 0x3268d0 | CFileMgr
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: WipeLocalVariableMemoryForMissionScript @ 0x32b810 | CTheScripts
 * CALLEE: StartNewScript @ 0x32f2b0 | CTheScripts
 * CALLEE: ClearSkip @ 0x3216c0 | CGameLogic
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* script6.cpp:95
   DWARF DIE: 6dd394
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LoadMissionScript(int scriptIndex)

{
  int32 offset;
  u_native id;
  CRunningScript *pCVar1;
  
                    /* Unresolved local var: Int32 SeekPosition@[???]
                       Unresolved local var: CRunningScript * pNewOne@[???]
                       Unresolved local var: char * ScriptName@[???] */
  if (0 < CTheScripts::NumberOfExclusiveMissionScripts) {
    if (scriptIndex < 0xfffd) {
      return;
    }
    scriptIndex = 0xffff - scriptIndex;
  }
  CTimer::Suspend();
  offset = CTheScripts::MultiScriptArray[scriptIndex].StartOfScriptIndex;
  CFileMgr::ChangeDir("\\");
  CFileMgr::SetDir("");
  if (CGame::bMissionPackGame == '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: u_native id@[???] */
    id = CFileMgr::OpenFile("data\\script\\mainV1.scm","rb");
    CFileMgr::Seek(id,offset,0);
    CFileMgr::ReadBytes(id,(char *)(CTheScripts::ScriptSpace + 270000),69000);
    CFileMgr::CloseFile(id);
    CTheScripts::WipeLocalVariableMemoryForMissionScript();
    pCVar1 = CTheScripts::StartNewScript(CTheScripts::ScriptSpace + 270000);
    pCVar1->BaseAddressOfThisScript = CTheScripts::ScriptSpace + 270000;
    pCVar1->IsThisAMissionScript = '\x01';
    pCVar1->ThisMustBeTheOnlyMissionRunning = '\x01';
    CTheScripts::bAlreadyRunningAMissionScript = '\x01';
    CGameLogic::ClearSkip(false);
  }
  CTimer::Resume();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a5dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (ram, 0xaff392, 2)` | Signed integer less-than (<) |
| 1 | `0x51a5dc` | **CBRANCH** | `` | `(ram, 0x51a5f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x51a5e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0xfffd, 4)` | Signed integer less-than (<) |
| 3 | `0x51a5e8` | **CBRANCH** | `` | `(ram, 0x51a6bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x51a5f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffff, 4), (register, 0x4000, 4)` | Integer subtraction |
| 5 | `0x51a5f4` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 6 | `0x51a5f4` | **MULTIEQUAL** | `(unique, 0x1000006f, 4)` | `(register, 0x4000, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x51a5f4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x51a5f4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x51a5f4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x51a608` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000006f, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x51a608` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 12 | `0x51a608` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xaff068, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x51a608` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c5, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x51a608` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x51a60c` | **CALL** | `` | `(ram, 0x3259f0, 8), (unique, 0x10000075, 8)` | Direct function call |
| 16 | `0x51a60c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x51a60c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x51a60c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x51a60c` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x8371f0, 8)` | Direct copy/assignment of a value |
| 20 | `0x51a618` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 21 | `0x51a618` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x51a618` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x51a618` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x51a618` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 25 | `0x51a628` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x51a628` | **CBRANCH** | `` | `(ram, 0x51a6b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x51a63c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000085, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 28 | `0x51a63c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x51a63c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x51a63c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x51a63c` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 32 | `0x51a63c` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x84330c, 8)` | Direct copy/assignment of a value |
| 33 | `0x51a64c` | **CALL** | `` | `(ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (con...` | Direct function call |
| 34 | `0x51a64c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x51a64c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x51a64c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x51a674` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x100000f5, 8), (...` | Direct function call |
| 38 | `0x51a674` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x51a674` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x51a674` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x51a674` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x51a674` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x51a674` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 44 | `0x51a67c` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x51a67c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x51a67c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x51a67c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x51a680` | **CALL** | `` | `(ram, 0x32b810, 8)` | Direct function call |
| 49 | `0x51a680` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x51a680` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x51a680` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x51a688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f2b0, 8), (unique, 0x100000ad, 8)` | Direct function call |
| 53 | `0x51a688` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x51a688` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x51a688` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x51a688` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x51a688` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x51a68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000bd, 8)` | Store value to memory address |
| 59 | `0x51a68c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x51a68c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x51a68c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x51a68c` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x51a68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x51a69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 65 | `0x51a69c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x51a69c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x51a69c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x51a6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 69 | `0x51a6a0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x51a6a0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x51a6a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x51a6a8` | **COPY** | `(ram, 0xaff398, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x51a6ac` | **CALL** | `` | `(ram, 0x3216c0, 8), (const, 0x0, 1)` | Direct function call |
| 74 | `0x51a6ac` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x51a6ac` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x51a6ac` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x51a6b0` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x51a6b0` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x51a6b0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x51a6b8` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 81 | `0x51a6b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x51a6b8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x51a6b8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 84 | `0x51a6b8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x51a6b8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 86 | `0x51a6b8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x51a6b8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 88 | `0x51a6c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x51a6c4` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 90 | `0x51a6c4` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 91 | `0x51a6c4` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 147 | 587 | 440 |
| scriptIndex | (unique, 0x79a00, 4) | ? | — | 53 | 459 | 406 |
| scriptIndex | (unique, 0x1000006f, 4) | ? | — | 68 | 459 | 391 |
| scriptIndex | (register, 0x4000, 4) | ? | — | 48 | 459 | 411 |
| offset | (unique, 0x49a00, 4) | ? | — | 72 | 117 | 45 |
| id | (register, 0x4000, 8) | ? | — | 111 | 142 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| scriptIndex | int | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| scriptIndex | (unique, 0x1000006f, 4) | 0x51a5f4 | INT_SEXT@0x51a608 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51a5bc | — |
| block_1 | BlockNode | B1 | 0x51a5e0 | — |
| block_2 | BlockNode | B2 | 0x51a6bc | — |
| block_3 | BlockNode | B3 | 0x51a5ec | — |
| block_4 | BlockNode | B4 | 0x51a5f4 | — |
| block_5 | BlockNode | B5 | 0x51a62c | — |
| block_6 | BlockNode | B6 | 0x51a6b0 | — |
| stmt_0 | StmtNode | assignment | 0x51a5dc | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (ram, 0xaff392, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x51a5dc | 1 |
| expr_3 | ExprNode | None (ram, 0x51a5f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x51a5e8 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0xfffd, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x51a5e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x51a6bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x51a5f0 | 4 |
| expr_9 | ExprNode | (unique, 0x79a00, 4) (const, 0xffff, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x51a5f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x51a5f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006f, 4) (register, 0x4000, 4), (unique, 0x79a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x51a5f4 | 7 |
| expr_15 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x51a5f4 | 8 |
| expr_17 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x51a5f4 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x51a608 | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000006f, 4) | — | — |
| stmt_22 | StmtNode | load | 0x51a608 | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x51a608 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0xaff068, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x51a608 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c5, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x51a608 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x51a60c | 15 |
| expr_31 | ExprNode | None (ram, 0x3259f0, 8), (unique, 0x10000075, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x51a60c | 16 |
| expr_33 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x4b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x51a60c | 17 |
| expr_35 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x51a60c | 18 |
| expr_37 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x51a60c | 19 |
| expr_39 | ExprNode | (unique, 0x10000075, 8) (const, 0x8371f0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x51a618 | 20 |
| expr_41 | ExprNode | None (ram, 0x319540, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x51a618 | 21 |
| expr_43 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x51a618 | 22 |
| expr_45 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x55, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x51a618 | 23 |
| expr_47 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x55, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x51a618 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008d, 8) (const, 0x856ffd, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x51a628 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2410, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x51a628 | 26 |
| expr_53 | ExprNode | None (ram, 0x51a6b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | call | 0x51a63c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000085, 8), (unique, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x51a63c | 28 |
| expr_57 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x6f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x51a63c | 29 |
| expr_59 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x6f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x51a63c | 30 |
| expr_61 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x6f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x51a63c | 31 |
| expr_63 | ExprNode | (unique, 0x1000007d, 8) (const, 0x83e378, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x51a63c | 32 |
| expr_65 | ExprNode | (unique, 0x10000085, 8) (const, 0x84330c, 8) | — | — |
| stmt_66 | StmtNode | call | 0x51a64c | 33 |
| expr_67 | ExprNode | None (ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x51a64c | 34 |
| expr_69 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x75, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x51a64c | 35 |
| expr_71 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x75, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x51a64c | 36 |
| expr_73 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x75, 4) | — | — |
| stmt_74 | StmtNode | call | 0x51a674 | 37 |
| expr_75 | ExprNode | None (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x100000f5, 8), (con... | — | — |
| stmt_76 | StmtNode | assignment | 0x51a674 | 38 |
| expr_77 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x8b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x51a674 | 39 |
| expr_79 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x51a674 | 40 |
| expr_81 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x8b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x51a674 | 41 |
| expr_83 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x51a674 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x41eb0, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x51a674 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_88 | StmtNode | call | 0x51a67c | 44 |
| expr_89 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x51a67c | 45 |
| expr_91 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x8e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x51a67c | 46 |
| expr_93 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x8e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x51a67c | 47 |
| expr_95 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x8e, 4) | — | — |
| stmt_96 | StmtNode | call | 0x51a680 | 48 |
| expr_97 | ExprNode | None (ram, 0x32b810, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x51a680 | 49 |
| expr_99 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x90, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x51a680 | 50 |
| expr_101 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x90, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x51a680 | 51 |
| expr_103 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | call | 0x51a688 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32f2b0, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x51a688 | 53 |
| expr_107 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x93, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x51a688 | 54 |
| expr_109 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x51a688 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x51a688 | 56 |
| expr_113 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x51a688 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x41eb0, 8), (const,... | — | — |
| stmt_116 | StmtNode | store | 0x51a68c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x51a68c | 59 |
| expr_119 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x51a68c | 60 |
| expr_121 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x95, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x51a68c | 61 |
| expr_123 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x51a68c | 62 |
| expr_125 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x41eb0, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x51a68c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | store | 0x51a69c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x51a69c | 65 |
| expr_131 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x9c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x51a69c | 66 |
| expr_133 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x9c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x51a69c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x116, 8) | — | — |
| stmt_136 | StmtNode | store | 0x51a6a0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x51a6a0 | 69 |
| expr_139 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0x9f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x51a6a0 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x9f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x51a6a0 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x51a6a8 | 72 |
| expr_145 | ExprNode | (ram, 0xaff398, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | call | 0x51a6ac | 73 |
| expr_147 | ExprNode | None (ram, 0x3216c0, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x51a6ac | 74 |
| expr_149 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0xa6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x51a6ac | 75 |
| expr_151 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xa6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x51a6ac | 76 |
| expr_153 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x51a6b0 | 77 |
| expr_155 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (ram, 0xaff392, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x51a6b0 | 78 |
| expr_157 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (ram, 0xaff398, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x51a6b0 | 79 |
| expr_159 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_160 | StmtNode | call | 0x51a6b8 | 80 |
| expr_161 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_162 | StmtNode | return | 0x51a6b8 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x51a6b8 | 82 |
| expr_165 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0xb4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x51a6b8 | 83 |
| expr_167 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x51a6b8 | 84 |
| expr_169 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xb4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x51a6b8 | 85 |
| expr_171 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x51a6b8 | 86 |
| expr_173 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x51a6b8 | 87 |
| expr_175 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_176 | StmtNode | return | 0x51a6c4 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x51a6c4 | 89 |
| expr_179 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x51a6c4 | 90 |
| expr_181 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x51a6c4 | 91 |
| expr_183 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51a5dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (ram, 0xaff392, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (ram, 0xaff392, 2) | inferred |
| 1 | 0x51a5dc | if ((unique, 0x2400, 1)) goto (ram, 0x51a5f4, 1) |  | (ram, 0x51a5f4, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x51a5e8 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0xfffd, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0xfffd, 4) | inferred |
| 3 | 0x51a5e8 | if ((unique, 0x2400, 1)) goto (ram, 0x51a6bc, 1) |  | (ram, 0x51a6bc, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x51a5f0 | (unique, 0x79a00, 4) = (const, 0xffff, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (const, 0xffff, 4), (register, 0x4000, 4) | exact |
| 5 | 0x51a5f4 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 6 | 0x51a5f4 | (unique, 0x1000006f, 4) = phi((register, 0x4000, 4), (unique, 0x79a00, 4)) | (unique, 0x1000006f, 4) | (register, 0x4000, 4), (unique, 0x79a00, 4) | inferred |
| 7 | 0x51a5f4 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x38, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x38, 4) | inferred |
| 8 | 0x51a5f4 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x38, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x38, 4) | inferred |
| 9 | 0x51a5f4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x38, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x38, 4) | inferred |
| 10 | 0x51a608 | (unique, 0xb700, 8) = int_sext((unique, 0x1000006f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000006f, 4) | inferred |
| 11 | 0x51a608 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 12 | 0x51a608 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xaff068, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xaff068, 8) | inferred |
| 13 | 0x51a608 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c5, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c5, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 14 | 0x51a608 | (unique, 0x100000ed, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 15 | 0x51a60c | (ram, 0x3259f0, 8)((unique, 0x10000075, 8)) |  | (ram, 0x3259f0, 8), (unique, 0x10000075, 8) | inferred |
| 16 | 0x51a60c | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x4b, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x4b, 4) | inferred |
| 17 | 0x51a60c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x4b, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x4b, 4) | inferred |
| 18 | 0x51a60c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x4b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x4b, 4) | inferred |
| 19 | 0x51a60c | (unique, 0x10000075, 8) = copy((const, 0x8371f0, 8)) | (unique, 0x10000075, 8) | (const, 0x8371f0, 8) | inferred |
| 20 | 0x51a618 | (ram, 0x319540, 8)((unique, 0x1000008d, 8)) |  | (ram, 0x319540, 8), (unique, 0x1000008d, 8) | inferred |
| 21 | 0x51a618 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x55, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x55, 4) | inferred |
| 22 | 0x51a618 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x55, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x55, 4) | inferred |
| 23 | 0x51a618 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x55, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x55, 4) | inferred |
| 24 | 0x51a618 | (unique, 0x1000008d, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000008d, 8) | (const, 0x856ffd, 8) | inferred |
| 25 | 0x51a628 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2410, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcc2410, 1), (const, 0x0, 1) | inferred |
| 26 | 0x51a628 | if ((unique, 0x31300, 1)) goto (ram, 0x51a6b0, 1) |  | (ram, 0x51a6b0, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x51a63c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000085, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000085, 8), (unique, 0x1000007d, 8) | inferred |
| 28 | 0x51a63c | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x6f, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x6f, 4) | inferred |
| 29 | 0x51a63c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x6f, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x6f, 4) | inferred |
| 30 | 0x51a63c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x6f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x6f, 4) | inferred |
| 31 | 0x51a63c | (unique, 0x1000007d, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000007d, 8) | (const, 0x83e378, 8) | inferred |
| 32 | 0x51a63c | (unique, 0x10000085, 8) = copy((const, 0x84330c, 8)) | (unique, 0x10000085, 8) | (const, 0x84330c, 8) | inferred |
| 33 | 0x51a64c | (ram, 0x3268d0, 8)((register, 0x4000, 8), (unique, 0x49a00, 4), (const, 0x0, 4)) |  | (ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (c... | inferred |
| 34 | 0x51a64c | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x75, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x75, 4) | inferred |
| 35 | 0x51a64c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x75, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x75, 4) | inferred |
| 36 | 0x51a64c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x75, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x75, 4) | inferred |
| 37 | 0x51a674 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (unique, 0x100000f5, 8), (const, 0x10d88, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x100000f5, 8),... | inferred |
| 38 | 0x51a674 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x8b, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x8b, 4) | inferred |
| 39 | 0x51a674 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x8b, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x8b, 4) | inferred |
| 40 | 0x51a674 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x8b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x8b, 4) | inferred |
| 41 | 0x51a674 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 42 | 0x51a674 | (unique, 0x1000009d, 8) = ptradd((unique, 0x10000095, 8), (const, 0x41eb0, 8), (const, 0x1, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x41eb0, 8), (const, 0x1, 8) | inferred |
| 43 | 0x51a674 | (unique, 0x100000f5, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000009d, 8) | inferred |
| 44 | 0x51a67c | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x51a67c | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x8e, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x8e, 4) | inferred |
| 46 | 0x51a67c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x8e, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x8e, 4) | inferred |
| 47 | 0x51a67c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x8e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x8e, 4) | inferred |
| 48 | 0x51a680 | (ram, 0x32b810, 8)() |  | (ram, 0x32b810, 8) | inferred |
| 49 | 0x51a680 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x90, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x90, 4) | inferred |
| 50 | 0x51a680 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x90, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x90, 4) | inferred |
| 51 | 0x51a680 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x90, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x90, 4) | inferred |
| 52 | 0x51a688 | (register, 0x4000, 8) = (ram, 0x32f2b0, 8)((unique, 0x100000ad, 8)) | (register, 0x4000, 8) | (ram, 0x32f2b0, 8), (unique, 0x100000ad, 8) | inferred |
| 53 | 0x51a688 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x93, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x93, 4) | inferred |
| 54 | 0x51a688 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x93, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x93, 4) | inferred |
| 55 | 0x51a688 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x93, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x93, 4) | inferred |
| 56 | 0x51a688 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 57 | 0x51a688 | (unique, 0x100000ad, 8) = ptradd((unique, 0x100000a5, 8), (const, 0x41eb0, 8), (const, 0x1, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x41eb0, 8), (const, 0x1, 8) | inferred |
| 58 | 0x51a68c | *((unique, 0xc200, 8)) = (unique, 0x100000bd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000bd, 8) | exact |
| 59 | 0x51a68c | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x95, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x95, 4) | inferred |
| 60 | 0x51a68c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x95, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x95, 4) | inferred |
| 61 | 0x51a68c | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 62 | 0x51a68c | (unique, 0x100000bd, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x41eb0, 8), (const, 0x1, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x41eb0, 8), (const, 0x1, 8) | inferred |
| 63 | 0x51a68c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 64 | 0x51a69c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 65 | 0x51a69c | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x9c, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x9c, 4) | inferred |
| 66 | 0x51a69c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x9c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x9c, 4) | inferred |
| 67 | 0x51a69c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x116, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x116, 8) | inferred |
| 68 | 0x51a6a0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 69 | 0x51a6a0 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x9f, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x9f, 4) | inferred |
| 70 | 0x51a6a0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x9f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x9f, 4) | inferred |
| 71 | 0x51a6a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 72 | 0x51a6a8 | (ram, 0xaff398, 1) = copy((const, 0x1, 1)) | (ram, 0xaff398, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x51a6ac | (ram, 0x3216c0, 8)((const, 0x0, 1)) |  | (ram, 0x3216c0, 8), (const, 0x0, 1) | inferred |
| 74 | 0x51a6ac | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xa6, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xa6, 4) | inferred |
| 75 | 0x51a6ac | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xa6, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xa6, 4) | inferred |
| 76 | 0x51a6ac | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa6, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa6, 4) | inferred |
| 77 | 0x51a6b0 | (ram, 0xaff392, 2) = phi((ram, 0xaff392, 2), (ram, 0xaff392, 2)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (ram, 0xaff392, 2) | inferred |
| 78 | 0x51a6b0 | (ram, 0xaff398, 1) = phi((ram, 0xaff398, 1), (ram, 0xaff398, 1)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (ram, 0xaff398, 1) | inferred |
| 79 | 0x51a6b0 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 80 | 0x51a6b8 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 81 | 0x51a6b8 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x51a6b8 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xb4, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xb4, 4) | inferred |
| 83 | 0x51a6b8 | (ram, 0xaff392, 2) = copy((ram, 0xaff392, 2)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2) | inferred |
| 84 | 0x51a6b8 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xb4, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xb4, 4) | inferred |
| 85 | 0x51a6b8 | (ram, 0xaff398, 1) = copy((ram, 0xaff398, 1)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1) | inferred |
| 86 | 0x51a6b8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xb4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xb4, 4) | inferred |
| 87 | 0x51a6b8 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 88 | 0x51a6c4 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x51a6c4 | (ram, 0xaff392, 2) = copy((ram, 0xaff392, 2)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2) | inferred |
| 90 | 0x51a6c4 | (ram, 0xaff398, 1) = copy((ram, 0xaff398, 1)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1) | inferred |
| 91 | 0x51a6c4 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x51a5bc\n0x51a5dc"]
    BB1["Block 1\n0x51a5e0\n0x51a5e8"]
    BB2["Block 2\n0x51a6bc\n0x51a6c4"]
    BB3["Block 3\n0x51a5ec\n0x51a5f0"]
    BB4["Block 4\n0x51a5f4\n0x51a628"]
    BB5["Block 5\n0x51a62c\n0x51a6ac"]
    BB6["Block 6\n0x51a6b0\n0x51a6b8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a5bc | 0x51a5dc | 0 | 2 |
| 1 | 0x51a5e0 | 0x51a5e8 | 1 | 2 |
| 2 | 0x51a6bc | 0x51a6c4 | 1 | 0 |
| 3 | 0x51a5ec | 0x51a5f0 | 1 | 1 |
| 4 | 0x51a5f4 | 0x51a628 | 2 | 2 |
| 5 | 0x51a62c | 0x51a6ac | 1 | 1 |
| 6 | 0x51a6b0 | 0x51a6b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x51a5bc\n0x51a5df"]
    BB1["Block 1\n0x51a5e0\n0x51a5eb"]
    BB2["Block 2\n0x51a5ec\n0x51a5f3"]
    BB3["Block 3\n0x51a5f4\n0x51a62b"]
    BB4["Block 4\n0x51a62c\n0x51a6af"]
    BB5["Block 5\n0x51a6b0\n0x51a6bb"]
    BB6["Block 6\n0x51a6bc\n0x51a6c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x51a5bc | 0x51a5df | 9 |
| 1 | 0x51a5e0 | 0x51a5eb | 3 |
| 2 | 0x51a5ec | 0x51a5f3 | 2 |
| 3 | 0x51a5f4 | 0x51a62b | 14 |
| 4 | 0x51a62c | 0x51a6af | 33 |
| 5 | 0x51a6b0 | 0x51a6bb | 3 |
| 6 | 0x51a6bc | 0x51a6c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | scriptIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x3259f0, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x32b810, 8) |
| call_arg | callee: (ram, 0x32f2b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3216c0, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadMissionScript["LoadMissionScript"]
    Suspend_callee["Suspend"]
    LoadMissionScript -->|"call"| Suspend_callee
    ChangeDir_callee["ChangeDir"]
    LoadMissionScript -->|"call"| ChangeDir_callee
    SetDir_callee["SetDir"]
    LoadMissionScript -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    LoadMissionScript -->|"call"| OpenFile_callee
    Seek_callee["Seek"]
    LoadMissionScript -->|"call"| Seek_callee
    ReadBytes_callee["ReadBytes"]
    LoadMissionScript -->|"call"| ReadBytes_callee
    CloseFile_callee["CloseFile"]
    LoadMissionScript -->|"call"| CloseFile_callee
    WipeLocalVariableMemoryForMissionScript_callee["WipeLocalVariableMemoryForMissionScript"]
    LoadMissionScript -->|"call"| WipeLocalVariableMemoryForMissionScript_callee
    StartNewScript_callee["StartNewScript"]
    LoadMissionScript -->|"call"| StartNewScript_callee
    ClearSkip_callee["ClearSkip"]
    LoadMissionScript -->|"call"| ClearSkip_callee
    Resume_callee["Resume"]
    LoadMissionScript -->|"call"| Resume_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x51a5f4` | No | Yes | Suspend |
| `ChangeDir` | `CFileMgr` | `0x3259f0` | `0x51a60c` | No | Yes | ChangeDir |
| `SetDir` | `CFileMgr` | `0x319540` | `0x51a618` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x51a63c` | No | Yes | OpenFile |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x51a64c` | No | Yes | Seek |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x51a674` | No | Yes | ReadBytes |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x51a67c` | No | Yes | CloseFile |
| `WipeLocalVariableMemoryForMissionScript` | `CTheScripts` | `0x32b810` | `0x51a680` | No | Yes | WipeLocalVariableMemoryForMissionScript |
| `StartNewScript` | `CTheScripts` | `0x32f2b0` | `0x51a688` | No | Yes | StartNewScript |
| `ClearSkip` | `CGameLogic` | `0x3216c0` | `0x51a6ac` | No | Yes | ClearSkip |
| `Resume` | `CTimer` | `0x32f900` | `0x51a6b8` | No | Yes | Resume |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872f08` | — | — | INDIRECTION | No | Yes |
| `0x8ba1d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | LoadMissionScript | — | WRITE | Yes | Yes |
