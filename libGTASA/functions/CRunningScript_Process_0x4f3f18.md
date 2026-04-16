# Function: `Process`

> **Qualified Name:** `CRunningScript::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3f18` |
| **Signature** | `Bool8 Process(CRunningScript * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x4f3f18` .. `0x4f407b` |

## Function Metadata

**Comment:**

script.cpp:4393
DWARF DIE: 605be6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 Process(CRunningScript * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f3f18
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Bool8 Process(CRunningScript * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCutsceneSkipButtonBeingPressed @ 0x327020 | CCutsceneMgr
 * CALLEE: DoDeatharrestCheck @ 0x330560 | CRunningScript
 * CALLEE: ReinitialiseSwitchStatementData @ 0x32f070 | CTheScripts
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: UInt8 * | UInt8
 * TYPE: ulong | ulong
 */

/* script.cpp:4393
   DWARF DIE: 605be6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 Process(CRunningScript * this) */

Bool8 __thiscall CRunningScript::Process(CRunningScript *this)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  UInt8 *pUVar7;
  ulong uVar8;
  code *pcVar9;
  uint uVar10;
  CRunningScript *pCVar6;
  
  if ((this->EndOfScriptedCutscenePC != 0) &&
     (bVar4 = CCutsceneMgr::IsCutsceneSkipButtonBeingPressed(), bVar4)) {
    CHud::m_BigMessage[1][0] = 0;
    iVar3 = this->EndOfScriptedCutscenePC;
                    /* Begin: inline void UpdatePC(CRunningScript * this, Int32 NewPCValue) */
    if (iVar3 < 0) {
      pUVar7 = this->BaseAddressOfThisScript + -(long)iVar3;
    }
    else {
      pUVar7 = CTheScripts::ScriptSpace + iVar3;
    }
    this->PCPointer = pUVar7;
    this->EndOfScriptedCutscenePC = 0;
    this->ActivateTime = 0;
  }
  if (this->IsThisAMissionScript != '\0') {
    DoDeatharrestCheck(this);
  }
  if ((this->ThisMustBeTheOnlyMissionRunning != '\0') && (CTheScripts::FailCurrentMission == '\x01')
     ) {
    if (this->StackDepth < 2) {
      if (this->StackDepth != 1) goto LAB_004f3fd0;
    }
    else {
      this->StackDepth = 1;
    }
    this->StackDepth = 0;
    this->PCPointer = this->PCStack[0];
  }
LAB_004f3fd0:
  CTheScripts::ReinitialiseSwitchStatementData();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (this->ActivateTime <= CTimer::m_snTimeInMilliseconds) {
    do {
                    /* Begin: inline Int8 ProcessOneCommand(CRunningScript * this)
                       Unresolved local var: Int8 ReturnValue@[???]
                       Unresolved local var: ScriptFunction fn@[???] */
      CTheScripts::CommandsExecuted = CTheScripts::CommandsExecuted + 1;
                    /* Begin: inline Int16 ReadInt16FromScript(UInt8 * * PC) */
      sVar2 = *(short *)this->PCPointer;
      this->PCPointer = (UInt8 *)((long)this->PCPointer + 2);
      uVar10 = (uint)sVar2;
      uVar1 = uVar10 & 0x7fff;
      this->NotForLatestExpression = (byte)(uVar10 >> 0xf) & 1;
      pCVar6 = this;
      pcVar9 = ProcessCommands2600To2699;
      if (uVar1 < 0xa8c) {
        uVar8 = (ulong)uVar1 * 0x51eb851f >> 0x21 & 0x3ffffff0;
        pcVar9 = *(code **)((long)ProcessOneCommand::processCommandFuncs + uVar8);
        pCVar6 = (CRunningScript *)
                 (this->ScriptName +
                 (*(long *)((long)ProcessOneCommand::processCommandFuncs + uVar8 + 8) >> 1) + -0x10)
        ;
      }
      cVar5 = (*pcVar9)(pCVar6);
    } while (cVar5 == '\0');
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4f3f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f3f34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4f3f34` | **CBRANCH** | `` | `(ram, 0x4f3f78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4f3f38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327020, 8)` | Direct function call |
| 5 | `0x4f3f38` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4f3f38` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4f3f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4f3f38` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4f3f3c` | **CBRANCH** | `` | `(ram, 0x4f3f78, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4f3f48` | **COPY** | `(ram, 0xd1fe80, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11 | `0x4f3f4c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x4f3f4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4f3f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4f3f50` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 15 | `0x4f3f50` | **CBRANCH** | `` | `(ram, 0x4f3f64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4f3f5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000065, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4f3f5c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f3f60` | **BRANCH** | `` | `(ram, 0x4f3f6c, 1)` | Unconditional jump to target address |
| 19 | `0x4f3f64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4f3f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f3f68` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x10000024, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4f3f68` | **INT_2COMP** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 23 | `0x4f3f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 24 | `0x4f3f6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4f3f6c` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4f3f6c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4f3f6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4f3f6c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4f3f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f3f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x4f3f70` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4f3f70` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4f3f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4f3f70` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4f3f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f3f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x4f3f74` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4f3f74` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4f3f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4f3f74` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4f3f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f3f78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x4f3f78` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4f3f78` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4f3f78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4f3f78` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4f3f78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f3f7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x4f3f7c` | **CBRANCH** | `` | `(ram, 0x4f3f88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4f3f84` | **CALL** | `` | `(ram, 0x330560, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x4f3f84` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4f3f84` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4f3f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f3f84` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4f3f88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x4f3f88` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4f3f88` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4f3f88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4f3f88` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4f3f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4f3f8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x4f3f8c` | **CBRANCH** | `` | `(ram, 0x4f3fd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4f3f9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff399, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 64 | `0x4f3fa0` | **CBRANCH** | `` | `(ram, 0x4f3fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4f3fa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x4f3fa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4f3fa8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 68 | `0x4f3fac` | **CBRANCH** | `` | `(ram, 0x4f3fbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4f3fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 70 | `0x4f3fb4` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4f3fb4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f3fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f3fb4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4f3fb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4f3fb8` | **BRANCH** | `` | `(ram, 0x4f3fc4, 1)` | Unconditional jump to target address |
| 76 | `0x4f3fbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 77 | `0x4f3fc0` | **CBRANCH** | `` | `(ram, 0x4f3fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4f3fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4f3fc4` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4f3fc4` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4f3fc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4f3fc4` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4f3fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4f3fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 85 | `0x4f3fc8` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4f3fc8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f3fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4f3fc8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4f3fc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4f3fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 91 | `0x4f3fcc` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4f3fcc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4f3fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4f3fcc` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4f3fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4f3fd0` | **CALL** | `` | `(ram, 0x32f070, 8)` | Direct function call |
| 97 | `0x4f3fd0` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4f3fd0` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4f3fd0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4f3fd0` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4f3fd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4f3fd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4f3fd0` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4f3fd0` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4f3fdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x4f3fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4f3fe4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 108 | `0x4f3fe8` | **CBRANCH** | `` | `(ram, 0x4f4064, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4f3ff8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x50bd74, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4f400c` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4f400c` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4f400c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4f400c` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4f4014` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xaff05a, 2), (const, 0x1, 2)` | Integer addition |
| 115 | `0x4f401c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x4f401c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4f4020` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 118 | `0x4f4020` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x2, 8)` | Integer addition |
| 119 | `0x4f4020` | **CAST** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 120 | `0x4f4020` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 121 | `0x4f4020` | **CAST** | `(unique, 0x1000013d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 122 | `0x4f4024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 123 | `0x4f4024` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(unique, 0x22f00, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4f4024` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4f4024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4f4024` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4f4024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4f4028` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x4f4028` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 130 | `0x4f4028` | **INT_AND** | `(unique, 0x10000044, 1)` | `(unique, 0x10000042, 1), (const, 0x1, 1)` | Bitwise AND |
| 131 | `0x4f402c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 132 | `0x4f402c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x4f4034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000044, 1)` | Store value to memory address |
| 134 | `0x4f4034` | **SUBPIECE** | `(unique, 0x10000042, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x4f4034` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4f4034` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4f4034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4f4034` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4f4034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4f403c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0xa8c, 4)` | Unsigned integer less-than (<) |
| 141 | `0x4f403c` | **CBRANCH** | `` | `(ram, 0x4f4058, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4f403c` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 143 | `0x4f403c` | **COPY** | `(unique, 0x10000125, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 144 | `0x4f4040` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x51eb851f, 8)` | Integer multiplication |
| 145 | `0x4f4044` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x21, 8)` | Unsigned (logical) right bit shift |
| 146 | `0x4f4048` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ffffff0, 8)` | Bitwise AND |
| 147 | `0x4f404c` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (register, 0x4040, 8)` | Integer addition |
| 148 | `0x4f404c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x92bb28, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4f404c` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 150 | `0x4f404c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 151 | `0x4f4050` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 152 | `0x4f4050` | **INT_ADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (unique, 0x100000fd, 8)` | Integer addition |
| 153 | `0x4f4050` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 154 | `0x4f4050` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x92bb28, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4f4050` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 156 | `0x4f4050` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 157 | `0x4f4050` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 158 | `0x4f4054` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x48700, 8), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 159 | `0x4f4054` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(unique, 0x8c00, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 160 | `0x4f4054` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4f4054` | **PTRADD** | `(unique, 0x10000165, 8)` | `(unique, 0x1000010d, 8), (unique, 0x10000105, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4f4054` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 163 | `0x4f4058` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 164 | `0x4f4058` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000011d, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4f4058` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000125, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4f4058` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4f4058` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4f4058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4f4058` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4f4060` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x4f4060` | **CBRANCH** | `` | `(ram, 0x4f400c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x4f4064` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4f4064` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4f4064` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4f4064` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4f4078` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 177 | `0x4f4078` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 178 | `0x4f4078` | **COPY** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2)` | Direct copy/assignment of a value |
| 179 | `0x4f4078` | **COPY** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1)` | Direct copy/assignment of a value |
| 180 | `0x4f4078` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 181 | `0x4f4078` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar9 | (unique, 0x48400, 8) | ? | — | 236 | 569 | 333 |
| pcVar9 | (unique, 0x10000125, 8) | ? | — | 569 | 801 | 232 |
| pcVar9 | (register, 0x4040, 8) | ? | — | 251 | 569 | 318 |
| this | (register, 0x4000, 8) | ? | — | 82 | 800 | 718 |
| uVar10 | (register, 0x4048, 4) | ? | — | 197 | 578 | 381 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 204 | 221 | 17 |
| sVar2 | (unique, 0x4bf00, 2) | ? | — | 192 | 578 | 386 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 49 | 53 | 4 |
| bVar4 | (register, 0x4000, 1) | ? | — | 35 | 40 | 5 |
| cVar5 | (register, 0x4000, 1) | ? | — | 251 | 254 | 3 |
| pCVar6 | (unique, 0x24100, 8) | ? | — | 525 | 809 | 284 |
| pCVar6 | (unique, 0x1000011d, 8) | ? | — | 525 | 800 | 275 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 251 | 525 | 274 |
| pUVar7 | (unique, 0x24100, 8) | ? | — | 62 | 572 | 510 |
| pUVar7 | (register, 0x4040, 8) | ? | — | 68 | 572 | 504 |
| pUVar7 | (register, 0x4040, 8) | ? | — | 295 | 572 | 277 |
| uVar8 | (register, 0x4040, 8) | ? | — | 227 | 796 | 569 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| cVar5 | char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar9 | (register, 0x4040, 8) | 0x4f4058 | CALLIND@0x4f4058 |
| pCVar6 | (register, 0x4000, 8) | 0x4f4058 | CALLIND@0x4f4058 |
| pUVar7 | (register, 0x4040, 8) | 0x4f3f6c | STORE@0x4f3f6c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 56

## Decompiler AST

Nodes: 385 | Edges: 384

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f3f18 | — |
| block_1 | BlockNode | B1 | 0x4f3f38 | — |
| block_2 | BlockNode | B2 | 0x4f3f40 | — |
| block_3 | BlockNode | B3 | 0x4f3f64 | — |
| block_4 | BlockNode | B4 | 0x4f3f54 | — |
| block_5 | BlockNode | B5 | 0x4f3f6c | — |
| block_6 | BlockNode | B6 | 0x4f3f78 | — |
| block_7 | BlockNode | B7 | 0x4f3f80 | — |
| block_8 | BlockNode | B8 | 0x4f3f88 | — |
| block_9 | BlockNode | B9 | 0x4f3f90 | — |
| block_10 | BlockNode | B10 | 0x4f3fa4 | — |
| block_11 | BlockNode | B11 | 0x4f3fbc | — |
| block_12 | BlockNode | B12 | 0x4f3fb0 | — |
| block_13 | BlockNode | B13 | 0x4f3fc4 | — |
| block_14 | BlockNode | B14 | 0x4f3fd0 | — |
| block_15 | BlockNode | B15 | 0x4f3fec | — |
| block_16 | BlockNode | B16 | 0x4f400c | — |
| block_17 | BlockNode | B17 | 0x4f4040 | — |
| block_18 | BlockNode | B18 | 0x4f4058 | — |
| block_19 | BlockNode | B19 | 0x4f4064 | — |
| stmt_0 | StmtNode | load | 0x4f3f30 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f3f30 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f3f34 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4f3f34 | 3 |
| expr_7 | ExprNode | None (ram, 0x4f3f78, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4f3f38 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x327020, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f3f38 | 5 |
| expr_11 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f3f38 | 6 |
| expr_13 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f3f38 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f3f38 | 8 |
| expr_17 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4f3f3c | 9 |
| expr_19 | ExprNode | None (ram, 0x4f3f78, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f3f48 | 10 |
| expr_21 | ExprNode | (ram, 0xd1fe80, 2) (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | load | 0x4f3f4c | 11 |
| expr_23 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f3f4c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f3f4c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f3f50 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4f3f50 | 15 |
| expr_31 | ExprNode | None (ram, 0x4f3f64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f3f5c | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000065, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x4f3f5c | 17 |
| expr_35 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4f3f60 | 18 |
| expr_37 | ExprNode | None (ram, 0x4f3f6c, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4f3f64 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f3f64 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f3f68 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (unique, 0x10000024, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x4f3f68 | 22 |
| expr_45 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4f3f6c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f3f6c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f3f6c | 25 |
| expr_51 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f3f6c | 26 |
| expr_53 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f3f6c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f3f6c | 28 |
| expr_57 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f3f6c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4f3f70 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f3f70 | 31 |
| expr_63 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f3f70 | 32 |
| expr_65 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f3f70 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f3f70 | 34 |
| expr_69 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f3f70 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4f3f74 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f3f74 | 37 |
| expr_75 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f3f74 | 38 |
| expr_77 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f3f74 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f3f74 | 40 |
| expr_81 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f3f74 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4f3f78 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f3f78 | 43 |
| expr_87 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f3f78 | 44 |
| expr_89 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f3f78 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f3f78 | 46 |
| expr_93 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f3f78 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x116, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f3f7c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x4f3f7c | 49 |
| expr_99 | ExprNode | None (ram, 0x4f3f88, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | call | 0x4f3f84 | 50 |
| expr_101 | ExprNode | None (ram, 0x330560, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f3f84 | 51 |
| expr_103 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x52, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f3f84 | 52 |
| expr_105 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x52, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f3f84 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f3f84 | 54 |
| expr_109 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x52, 4) | — | — |
| stmt_110 | StmtNode | load | 0x4f3f88 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f3f88 | 56 |
| expr_113 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f3f88 | 57 |
| expr_115 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (ram, 0xaff399, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f3f88 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f3f88 | 59 |
| expr_119 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f3f88 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f3f8c | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x4f3f8c | 62 |
| expr_125 | ExprNode | None (ram, 0x4f3fd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f3f9c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (ram, 0xaff399, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x4f3fa0 | 64 |
| expr_129 | ExprNode | None (ram, 0x4f3fd0, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x4f3fa4 | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f3fa4 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f3fa8 | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x4f3fac | 68 |
| expr_137 | ExprNode | None (ram, 0x4f3fbc, 1), (register, 0x105, 1) | — | — |
| stmt_138 | StmtNode | store | 0x4f3fb4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f3fb4 | 70 |
| expr_141 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x7c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f3fb4 | 71 |
| expr_143 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f3fb4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f3fb4 | 73 |
| expr_147 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f3fb4 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4f3fb8 | 75 |
| expr_151 | ExprNode | None (ram, 0x4f3fc4, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f3fbc | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x4f3fc0 | 77 |
| expr_155 | ExprNode | None (ram, 0x4f3fd0, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x4f3fc4 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f3fc4 | 79 |
| expr_159 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f3fc4 | 80 |
| expr_161 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (ram, 0xaff399, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f3fc4 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f3fc4 | 82 |
| expr_165 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f3fc4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | store | 0x4f3fc8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f3fc8 | 85 |
| expr_171 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x83, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f3fc8 | 86 |
| expr_173 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x83, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f3fc8 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f3fc8 | 88 |
| expr_177 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x83, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f3fc8 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_180 | StmtNode | store | 0x4f3fcc | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f3fcc | 91 |
| expr_183 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x85, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f3fcc | 92 |
| expr_185 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x85, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f3fcc | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f3fcc | 94 |
| expr_189 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x85, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f3fcc | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | call | 0x4f3fd0 | 96 |
| expr_193 | ExprNode | None (ram, 0x32f070, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f3fd0 | 97 |
| expr_195 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x87, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f3fd0 | 98 |
| expr_197 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2)... | — | — |
| stmt_198 | StmtNode | assignment | 0x4f3fd0 | 99 |
| expr_199 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x87, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f3fd0 | 100 |
| expr_201 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1)... | — | — |
| stmt_202 | StmtNode | assignment | 0x4f3fd0 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f3fd0 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_206 | StmtNode | assignment | 0x4f3fd0 | 103 |
| expr_207 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x87, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f3fd0 | 104 |
| expr_209 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)... | — | — |
| stmt_210 | StmtNode | load | 0x4f3fdc | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f3fdc | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f3fe4 | 107 |
| expr_215 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x4f3fe8 | 108 |
| expr_217 | ExprNode | None (ram, 0x4f4064, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f3ff8 | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0x50bd74, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f400c | 110 |
| expr_221 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f400c | 111 |
| expr_223 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (ram, 0xaff399, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f400c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f400c | 113 |
| expr_227 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f4014 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 2) (ram, 0xaff05a, 2), (const, 0x1, 2) | — | — |
| stmt_230 | StmtNode | load | 0x4f401c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f401c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4f4020 | 117 |
| expr_235 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f4020 | 118 |
| expr_237 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f4020 | 119 |
| expr_239 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f4020 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x10000135, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f4020 | 121 |
| expr_243 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | store | 0x4f4024 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f4024 | 123 |
| expr_247 | ExprNode | (ram, 0xaff05a, 2) (unique, 0x22f00, 2), (const, 0xc3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f4024 | 124 |
| expr_249 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0xc3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f4024 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f4024 | 126 |
| expr_253 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xc3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f4024 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f4028 | 128 |
| expr_257 | ExprNode | (unique, 0x81900, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f4028 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f4028 | 130 |
| expr_261 | ExprNode | (unique, 0x10000044, 1) (unique, 0x10000042, 1), (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f402c | 131 |
| expr_263 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0x7fff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f402c | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (unique, 0x24300, 4) | — | — |
| stmt_266 | StmtNode | store | 0x4f4034 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000044, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f4034 | 134 |
| expr_269 | ExprNode | (unique, 0x10000042, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f4034 | 135 |
| expr_271 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0xda, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f4034 | 136 |
| expr_273 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0xda, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f4034 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f4034 | 138 |
| expr_277 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xda, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f4034 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x122, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f403c | 140 |
| expr_281 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0xa8c, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x4f403c | 141 |
| expr_283 | ExprNode | None (ram, 0x4f4058, 1), (unique, 0x1d00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f403c | 142 |
| expr_285 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f403c | 143 |
| expr_287 | ExprNode | (unique, 0x10000125, 8) (register, 0x40a8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f4040 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x51eb851f, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f4044 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x21, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f4048 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3ffffff0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f404c | 147 |
| expr_295 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f404c | 148 |
| expr_297 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x92bb28, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f404c | 149 |
| expr_299 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f404c | 150 |
| expr_301 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_302 | StmtNode | load | 0x4f4050 | 151 |
| expr_303 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f4050 | 152 |
| expr_305 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (unique, 0x100000fd, 8) | — | — |
| stmt_306 | StmtNode | load | 0x4f4050 | 153 |
| expr_307 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f4050 | 154 |
| expr_309 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x92bb28, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f4050 | 155 |
| expr_311 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f4050 | 156 |
| expr_313 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000055, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f4050 | 157 |
| expr_315 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f4054 | 158 |
| expr_317 | ExprNode | (unique, 0x8c00, 8) (unique, 0x48700, 8), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f4054 | 159 |
| expr_319 | ExprNode | (unique, 0x10000105, 8) (unique, 0x8c00, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f4054 | 160 |
| expr_321 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f4054 | 161 |
| expr_323 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000010d, 8), (unique, 0x10000105, 8), (co... | — | — |
| stmt_324 | StmtNode | assignment | 0x4f4054 | 162 |
| expr_325 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000165, 8) | — | — |
| stmt_326 | StmtNode | call | 0x4f4058 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f4058 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011d, 8), (unique, 0x24100, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f4058 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (unique, 0x10000125, 8), (unique, 0x48400, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4f4058 | 166 |
| expr_333 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0xfb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f4058 | 167 |
| expr_335 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0xfb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4f4058 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f4058 | 169 |
| expr_339 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xfb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f4060 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x4f4060 | 171 |
| expr_343 | ExprNode | None (ram, 0x4f400c, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f4064 | 172 |
| expr_345 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x4f4064 | 173 |
| expr_347 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (ram, 0xaff399, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f4064 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f4064 | 175 |
| expr_351 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | — | — |
| stmt_352 | StmtNode | return | 0x4f4078 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4f4078 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4f4078 | 178 |
| expr_357 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f4078 | 179 |
| expr_359 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f4078 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4f4078 | 181 |
| expr_363 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f3f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4f3f30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 2 | 0x4f3f34 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4f3f34 | if ((unique, 0x31500, 1)) goto (ram, 0x4f3f78, 1) |  | (ram, 0x4f3f78, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4f3f38 | (register, 0x4000, 1) = (ram, 0x327020, 8)() | (register, 0x4000, 1) | (ram, 0x327020, 8) | inferred |
| 5 | 0x4f3f38 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x23, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x23, 4) | inferred |
| 6 | 0x4f3f38 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x23, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x23, 4) | inferred |
| 7 | 0x4f3f38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 8 | 0x4f3f38 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x23, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x23, 4) | inferred |
| 9 | 0x4f3f3c | if ((register, 0x4000, 1)) goto (ram, 0x4f3f78, 1) |  | (ram, 0x4f3f78, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x4f3f48 | (ram, 0xd1fe80, 2) = copy((const, 0x0, 2)) | (ram, 0xd1fe80, 2) | (const, 0x0, 2) | inferred |
| 11 | 0x4f3f4c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x4f3f4c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x4f3f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 14 | 0x4f3f50 | (unique, 0x30c00, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x4f3f50 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f3f64, 1) |  | (ram, 0x4f3f64, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4f3f5c | (unique, 0x24100, 8) = ptradd((unique, 0x10000065, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000065, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4f3f5c | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 18 | 0x4f3f60 | branch((ram, 0x4f3f6c, 1)) |  | (ram, 0x4f3f6c, 1) | inferred |
| 19 | 0x4f3f64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4f3f64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x4f3f68 | (register, 0x4040, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000024, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (unique, 0x10000024, 8), (const, 0x1, 8) | inferred |
| 22 | 0x4f3f68 | (unique, 0x10000024, 8) = int_2comp((register, 0x4040, 8)) | (unique, 0x10000024, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x4f3f6c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 24 | 0x4f3f6c | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x4f3f6c | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x44, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x44, 4) | inferred |
| 26 | 0x4f3f6c | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x44, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x44, 4) | inferred |
| 27 | 0x4f3f6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 28 | 0x4f3f6c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x44, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x44, 4) | inferred |
| 29 | 0x4f3f6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x4f3f70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x4f3f70 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x47, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x47, 4) | inferred |
| 32 | 0x4f3f70 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x47, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x47, 4) | inferred |
| 33 | 0x4f3f70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 34 | 0x4f3f70 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x47, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x47, 4) | inferred |
| 35 | 0x4f3f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 36 | 0x4f3f74 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x4f3f74 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x4a, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x4a, 4) | inferred |
| 38 | 0x4f3f74 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x4a, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x4a, 4) | inferred |
| 39 | 0x4f3f74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 40 | 0x4f3f74 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x4a, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x4a, 4) | inferred |
| 41 | 0x4f3f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 42 | 0x4f3f78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x4f3f78 | (ram, 0xaff05a, 2) = phi((ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | inferred |
| 44 | 0x4f3f78 | (ram, 0xaff399, 1) = phi((ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1) | inferred |
| 45 | 0x4f3f78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 46 | 0x4f3f78 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 47 | 0x4f3f78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x116, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x116, 8) | inferred |
| 48 | 0x4f3f7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 49 | 0x4f3f7c | if ((unique, 0x31500, 1)) goto (ram, 0x4f3f88, 1) |  | (ram, 0x4f3f88, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x4f3f84 | (ram, 0x330560, 8)((register, 0x4000, 8)) |  | (ram, 0x330560, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x4f3f84 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x52, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x52, 4) | inferred |
| 52 | 0x4f3f84 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x52, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x52, 4) | inferred |
| 53 | 0x4f3f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 54 | 0x4f3f84 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x52, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x52, 4) | inferred |
| 55 | 0x4f3f88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x4f3f88 | (ram, 0xaff05a, 2) = phi((ram, 0xaff05a, 2), (ram, 0xaff05a, 2)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | inferred |
| 57 | 0x4f3f88 | (ram, 0xaff399, 1) = phi((ram, 0xaff399, 1), (ram, 0xaff399, 1)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (ram, 0xaff399, 1) | inferred |
| 58 | 0x4f3f88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x4f3f88 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 60 | 0x4f3f88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12c, 8) | inferred |
| 61 | 0x4f3f8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 62 | 0x4f3f8c | if ((unique, 0x31500, 1)) goto (ram, 0x4f3fd0, 1) |  | (ram, 0x4f3fd0, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x4f3f9c | (register, 0x108, 1) = int_equal((ram, 0xaff399, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xaff399, 1), (const, 0x1, 1) | inferred |
| 64 | 0x4f3fa0 | if ((register, 0x108, 1)) goto (ram, 0x4f3fd0, 1) |  | (ram, 0x4f3fd0, 1), (register, 0x108, 1) | inferred |
| 65 | 0x4f3fa4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x4f3fa4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 67 | 0x4f3fa8 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 68 | 0x4f3fac | if ((register, 0x105, 1)) goto (ram, 0x4f3fbc, 1) |  | (ram, 0x4f3fbc, 1), (register, 0x105, 1) | inferred |
| 69 | 0x4f3fb4 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 70 | 0x4f3fb4 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x7c, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x7c, 4) | inferred |
| 71 | 0x4f3fb4 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x7c, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x7c, 4) | inferred |
| 72 | 0x4f3fb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 73 | 0x4f3fb4 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x7c, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x7c, 4) | inferred |
| 74 | 0x4f3fb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 75 | 0x4f3fb8 | branch((ram, 0x4f3fc4, 1)) |  | (ram, 0x4f3fc4, 1) | inferred |
| 76 | 0x4f3fbc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 77 | 0x4f3fc0 | if ((register, 0x108, 1)) goto (ram, 0x4f3fd0, 1) |  | (ram, 0x4f3fd0, 1), (register, 0x108, 1) | inferred |
| 78 | 0x4f3fc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4f3fc4 | (ram, 0xaff05a, 2) = phi((ram, 0xaff05a, 2), (ram, 0xaff05a, 2)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | inferred |
| 80 | 0x4f3fc4 | (ram, 0xaff399, 1) = phi((ram, 0xaff399, 1), (ram, 0xaff399, 1)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (ram, 0xaff399, 1) | inferred |
| 81 | 0x4f3fc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 82 | 0x4f3fc4 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 83 | 0x4f3fc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 84 | 0x4f3fc8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 85 | 0x4f3fc8 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x83, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x83, 4) | inferred |
| 86 | 0x4f3fc8 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x83, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x83, 4) | inferred |
| 87 | 0x4f3fc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 88 | 0x4f3fc8 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x83, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x83, 4) | inferred |
| 89 | 0x4f3fc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 90 | 0x4f3fcc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 91 | 0x4f3fcc | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x85, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x85, 4) | inferred |
| 92 | 0x4f3fcc | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x85, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x85, 4) | inferred |
| 93 | 0x4f3fcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 94 | 0x4f3fcc | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x85, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x85, 4) | inferred |
| 95 | 0x4f3fcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 96 | 0x4f3fd0 | (ram, 0x32f070, 8)() |  | (ram, 0x32f070, 8) | inferred |
| 97 | 0x4f3fd0 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x87, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x87, 4) | inferred |
| 98 | 0x4f3fd0 | (ram, 0xaff05a, 2) = phi((ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0... | inferred |
| 99 | 0x4f3fd0 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x87, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x87, 4) | inferred |
| 100 | 0x4f3fd0 | (ram, 0xaff399, 1) = phi((ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0... | inferred |
| 101 | 0x4f3fd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 102 | 0x4f3fd0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 103 | 0x4f3fd0 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x87, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x87, 4) | inferred |
| 104 | 0x4f3fd0 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0... | inferred |
| 105 | 0x4f3fdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x4f3fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 107 | 0x4f3fe4 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x4f3fe8 | if ((register, 0x105, 1)) goto (ram, 0x4f4064, 1) |  | (ram, 0x4f4064, 1), (register, 0x105, 1) | inferred |
| 109 | 0x4f3ff8 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0x50bd74, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0x50bd74, 8) | inferred |
| 110 | 0x4f400c | (ram, 0xaff05a, 2) = phi((ram, 0xaff05a, 2), (ram, 0xaff05a, 2)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | inferred |
| 111 | 0x4f400c | (ram, 0xaff399, 1) = phi((ram, 0xaff399, 1), (ram, 0xaff399, 1)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (ram, 0xaff399, 1) | inferred |
| 112 | 0x4f400c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 113 | 0x4f400c | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 114 | 0x4f4014 | (unique, 0x22f00, 2) = (ram, 0xaff05a, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xaff05a, 2), (const, 0x1, 2) | exact |
| 115 | 0x4f401c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x4f401c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 117 | 0x4f4020 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 118 | 0x4f4020 | (unique, 0x10000135, 8) = (unique, 0x1000012d, 8) + (const, 0x2, 8) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x2, 8) | exact |
| 119 | 0x4f4020 | (unique, 0x1000012d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8) | inferred |
| 120 | 0x4f4020 | (register, 0x4040, 8) = cast((unique, 0x10000135, 8)) | (register, 0x4040, 8) | (unique, 0x10000135, 8) | inferred |
| 121 | 0x4f4020 | (unique, 0x1000013d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000013d, 8) | (register, 0x4040, 8) | inferred |
| 122 | 0x4f4024 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 123 | 0x4f4024 | (ram, 0xaff05a, 2) = indirect((unique, 0x22f00, 2), (const, 0xc3, 4)) | (ram, 0xaff05a, 2) | (unique, 0x22f00, 2), (const, 0xc3, 4) | inferred |
| 124 | 0x4f4024 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xc3, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xc3, 4) | inferred |
| 125 | 0x4f4024 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 126 | 0x4f4024 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xc3, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xc3, 4) | inferred |
| 127 | 0x4f4024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 128 | 0x4f4028 | (unique, 0x81900, 4) = int_right((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x81900, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 129 | 0x4f4028 | (register, 0x4048, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4048, 4) | (unique, 0x4bf00, 2) | inferred |
| 130 | 0x4f4028 | (unique, 0x10000044, 1) = int_and((unique, 0x10000042, 1), (const, 0x1, 1)) | (unique, 0x10000044, 1) | (unique, 0x10000042, 1), (const, 0x1, 1) | inferred |
| 131 | 0x4f402c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x7fff, 4) | inferred |
| 132 | 0x4f402c | (register, 0x4008, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4008, 8) | (unique, 0x24300, 4) | inferred |
| 133 | 0x4f4034 | *((unique, 0xbc00, 8)) = (unique, 0x10000044, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000044, 1) | exact |
| 134 | 0x4f4034 | (unique, 0x10000042, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000042, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 135 | 0x4f4034 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xda, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xda, 4) | inferred |
| 136 | 0x4f4034 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xda, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xda, 4) | inferred |
| 137 | 0x4f4034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 138 | 0x4f4034 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xda, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xda, 4) | inferred |
| 139 | 0x4f4034 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x122, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x122, 8) | inferred |
| 140 | 0x4f403c | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0xa8c, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0xa8c, 4) | inferred |
| 141 | 0x4f403c | if ((unique, 0x1d00, 1)) goto (ram, 0x4f4058, 1) |  | (ram, 0x4f4058, 1), (unique, 0x1d00, 1) | inferred |
| 142 | 0x4f403c | (unique, 0x1000011d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x4f403c | (unique, 0x10000125, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000125, 8) | (register, 0x40a8, 8) | inferred |
| 144 | 0x4f4040 | (register, 0x4040, 8) = int_mult((register, 0x4008, 8), (const, 0x51eb851f, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x51eb851f, 8) | inferred |
| 145 | 0x4f4044 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x21, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x21, 8) | inferred |
| 146 | 0x4f4048 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ffffff0, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ffffff0, 8) | inferred |
| 147 | 0x4f404c | (unique, 0x1000014d, 8) = (unique, 0x10000145, 8) + (register, 0x4040, 8) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (register, 0x4040, 8) | exact |
| 148 | 0x4f404c | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x92bb28, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x92bb28, 8) | inferred |
| 149 | 0x4f404c | (unique, 0x10000145, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000004d, 8) | inferred |
| 150 | 0x4f404c | (unique, 0x24100, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014d, 8) | inferred |
| 151 | 0x4f4050 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 152 | 0x4f4050 | (unique, 0x1000015d, 8) = (unique, 0x10000155, 8) + (unique, 0x100000fd, 8) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (unique, 0x100000fd, 8) | exact |
| 153 | 0x4f4050 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 154 | 0x4f4050 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x92bb28, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x92bb28, 8) | inferred |
| 155 | 0x4f4050 | (unique, 0x100000fd, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 156 | 0x4f4050 | (unique, 0x10000155, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000055, 8) | inferred |
| 157 | 0x4f4050 | (unique, 0x48500, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0x48500, 8) | (unique, 0x1000015d, 8) | inferred |
| 158 | 0x4f4054 | (unique, 0x8c00, 8) = int_sright((unique, 0x48700, 8), (const, 0x1, 4)) | (unique, 0x8c00, 8) | (unique, 0x48700, 8), (const, 0x1, 4) | inferred |
| 159 | 0x4f4054 | (unique, 0x10000105, 8) = (unique, 0x8c00, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x10000105, 8) | (unique, 0x8c00, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 160 | 0x4f4054 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 161 | 0x4f4054 | (unique, 0x10000165, 8) = ptradd((unique, 0x1000010d, 8), (unique, 0x10000105, 8), (const, 0x1, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000010d, 8), (unique, 0x10000105, 8), (const, 0x1, 8) | inferred |
| 162 | 0x4f4054 | (unique, 0x24100, 8) = cast((unique, 0x10000165, 8)) | (unique, 0x24100, 8) | (unique, 0x10000165, 8) | inferred |
| 163 | 0x4f4058 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x4f4058 | (register, 0x4000, 8) = phi((unique, 0x1000011d, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x1000011d, 8), (unique, 0x24100, 8) | inferred |
| 165 | 0x4f4058 | (register, 0x4040, 8) = phi((unique, 0x10000125, 8), (unique, 0x48400, 8)) | (register, 0x4040, 8) | (unique, 0x10000125, 8), (unique, 0x48400, 8) | inferred |
| 166 | 0x4f4058 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xfb, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xfb, 4) | inferred |
| 167 | 0x4f4058 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xfb, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xfb, 4) | inferred |
| 168 | 0x4f4058 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 169 | 0x4f4058 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xfb, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xfb, 4) | inferred |
| 170 | 0x4f4060 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 171 | 0x4f4060 | if ((unique, 0x31500, 1)) goto (ram, 0x4f400c, 1) |  | (ram, 0x4f400c, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x4f4064 | (ram, 0xaff05a, 2) = phi((ram, 0xaff05a, 2), (ram, 0xaff05a, 2)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | inferred |
| 173 | 0x4f4064 | (ram, 0xaff399, 1) = phi((ram, 0xaff399, 1), (ram, 0xaff399, 1)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (ram, 0xaff399, 1) | inferred |
| 174 | 0x4f4064 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 175 | 0x4f4064 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 176 | 0x4f4078 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 177 | 0x4f4078 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 178 | 0x4f4078 | (ram, 0xaff05a, 2) = copy((ram, 0xaff05a, 2)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2) | inferred |
| 179 | 0x4f4078 | (ram, 0xaff399, 1) = copy((ram, 0xaff399, 1)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1) | inferred |
| 180 | 0x4f4078 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 181 | 0x4f4078 | (ram, 0xd1fe80, 2) = copy((ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3f18\n0x4f3f34"]
    BB1["Block 1\n0x4f3f38\n0x4f3f3c"]
    BB2["Block 2\n0x4f3f40\n0x4f3f50"]
    BB3["Block 3\n0x4f3f64\n0x4f3f68"]
    BB4["Block 4\n0x4f3f54\n0x4f3f60"]
    BB5["Block 5\n0x4f3f6c\n0x4f3f74"]
    BB6["Block 6\n0x4f3f78\n0x4f3f7c"]
    BB7["Block 7\n0x4f3f80\n0x4f3f84"]
    BB8["Block 8\n0x4f3f88\n0x4f3f8c"]
    BB9["Block 9\n0x4f3f90\n0x4f3fa0"]
    BB10["Block 10\n0x4f3fa4\n0x4f3fac"]
    BB11["Block 11\n0x4f3fbc\n0x4f3fc0"]
    BB12["Block 12\n0x4f3fb0\n0x4f3fb8"]
    BB13["Block 13\n0x4f3fc4\n0x4f3fcc"]
    BB14["Block 14\n0x4f3fd0\n0x4f3fe8"]
    BB15["Block 15\n0x4f3fec\n0x4f4008"]
    BB16["Block 16\n0x4f400c\n0x4f403c"]
    BB17["Block 17\n0x4f4040\n0x4f4054"]
    BB18["Block 18\n0x4f4058\n0x4f4060"]
    BB19["Block 19\n0x4f4064\n0x4f4078"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3f18 | 0x4f3f34 | 0 | 2 |
| 1 | 0x4f3f38 | 0x4f3f3c | 1 | 2 |
| 2 | 0x4f3f40 | 0x4f3f50 | 1 | 2 |
| 3 | 0x4f3f64 | 0x4f3f68 | 1 | 1 |
| 4 | 0x4f3f54 | 0x4f3f60 | 1 | 1 |
| 5 | 0x4f3f6c | 0x4f3f74 | 2 | 1 |
| 6 | 0x4f3f78 | 0x4f3f7c | 3 | 2 |
| 7 | 0x4f3f80 | 0x4f3f84 | 1 | 1 |
| 8 | 0x4f3f88 | 0x4f3f8c | 2 | 2 |
| 9 | 0x4f3f90 | 0x4f3fa0 | 1 | 2 |
| 10 | 0x4f3fa4 | 0x4f3fac | 1 | 2 |
| 11 | 0x4f3fbc | 0x4f3fc0 | 1 | 2 |
| 12 | 0x4f3fb0 | 0x4f3fb8 | 1 | 1 |
| 13 | 0x4f3fc4 | 0x4f3fcc | 2 | 1 |
| 14 | 0x4f3fd0 | 0x4f3fe8 | 4 | 2 |
| 15 | 0x4f3fec | 0x4f4008 | 1 | 1 |
| 16 | 0x4f400c | 0x4f403c | 2 | 2 |
| 17 | 0x4f4040 | 0x4f4054 | 1 | 1 |
| 18 | 0x4f4058 | 0x4f4060 | 2 | 2 |
| 19 | 0x4f4064 | 0x4f4078 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3f18\n0x4f3f37"]
    BB1["Block 1\n0x4f3f38\n0x4f3f3f"]
    BB2["Block 2\n0x4f3f40\n0x4f3f53"]
    BB3["Block 3\n0x4f3f54\n0x4f3f63"]
    BB4["Block 4\n0x4f3f64\n0x4f3f6b"]
    BB5["Block 5\n0x4f3f6c\n0x4f3f77"]
    BB6["Block 6\n0x4f3f78\n0x4f3f7f"]
    BB7["Block 7\n0x4f3f80\n0x4f3f87"]
    BB8["Block 8\n0x4f3f88\n0x4f3f8f"]
    BB9["Block 9\n0x4f3f90\n0x4f3fa3"]
    BB10["Block 10\n0x4f3fa4\n0x4f3faf"]
    BB11["Block 11\n0x4f3fb0\n0x4f3fbb"]
    BB12["Block 12\n0x4f3fbc\n0x4f3fc3"]
    BB13["Block 13\n0x4f3fc4\n0x4f3fcf"]
    BB14["Block 14\n0x4f3fd0\n0x4f3feb"]
    BB15["Block 15\n0x4f3fec\n0x4f400b"]
    BB16["Block 16\n0x4f400c\n0x4f403f"]
    BB17["Block 17\n0x4f4040\n0x4f4057"]
    BB18["Block 18\n0x4f4058\n0x4f4063"]
    BB19["Block 19\n0x4f4064\n0x4f407b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f3f18 | 0x4f3f37 | 8 |
| 1 | 0x4f3f38 | 0x4f3f3f | 2 |
| 2 | 0x4f3f40 | 0x4f3f53 | 5 |
| 3 | 0x4f3f54 | 0x4f3f63 | 4 |
| 4 | 0x4f3f64 | 0x4f3f6b | 2 |
| 5 | 0x4f3f6c | 0x4f3f77 | 3 |
| 6 | 0x4f3f78 | 0x4f3f7f | 2 |
| 7 | 0x4f3f80 | 0x4f3f87 | 2 |
| 8 | 0x4f3f88 | 0x4f3f8f | 2 |
| 9 | 0x4f3f90 | 0x4f3fa3 | 5 |
| 10 | 0x4f3fa4 | 0x4f3faf | 3 |
| 11 | 0x4f3fb0 | 0x4f3fbb | 3 |
| 12 | 0x4f3fbc | 0x4f3fc3 | 2 |
| 13 | 0x4f3fc4 | 0x4f3fcf | 3 |
| 14 | 0x4f3fd0 | 0x4f3feb | 7 |
| 15 | 0x4f3fec | 0x4f400b | 8 |
| 16 | 0x4f400c | 0x4f403f | 13 |
| 17 | 0x4f4040 | 0x4f4057 | 6 |
| 18 | 0x4f4058 | 0x4f4063 | 3 |
| 19 | 0x4f4064 | 0x4f407b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330560, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f070, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    IsCutsceneSkipButtonBeingPressed_callee["IsCutsceneSkipButtonBeingPressed"]
    Process -->|"call"| IsCutsceneSkipButtonBeingPressed_callee
    DoDeatharrestCheck_callee["DoDeatharrestCheck"]
    Process -->|"call"| DoDeatharrestCheck_callee
    ReinitialiseSwitchStatementData_callee["ReinitialiseSwitchStatementData"]
    Process -->|"call"| ReinitialiseSwitchStatementData_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CTheScripts` | `0x4f3ad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCutsceneSkipButtonBeingPressed` | `CCutsceneMgr` | `0x327020` | `0x4f3f38` | No | Yes | IsCutsceneSkipButtonBeingPressed |
| `DoDeatharrestCheck` | `CRunningScript` | `0x330560` | `0x4f3f84` | No | Yes | DoDeatharrestCheck |
| `ReinitialiseSwitchStatementData` | `CTheScripts` | `0x32f070` | `0x4f3fd0` | No | Yes | ReinitialiseSwitchStatementData |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4f4058` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8729f8` | — | — | INDIRECTION | No | Yes |
| `0x8b89e8` | — | — | DATA | No | Yes |
| `0x4f3e1c` | CTheScripts::Process | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRunningScript::Process | CRunningScript | WRITE | Yes | Yes |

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

