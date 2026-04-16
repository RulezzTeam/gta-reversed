# Function: `PlayAnimScriptCommand`

> **Qualified Name:** `CRunningScript::PlayAnimScriptCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff208` |
| **Signature** | `void PlayAnimScriptCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x4ff208` .. `0x4ff44f` |

## Function Metadata

**Comment:**

script11.cpp:49
DWARF DIE: 6394d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayAnimScriptCommand(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff208
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void PlayAnimScriptCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunNamedAnim @ 0x325440 | CTaskSimpleRunNamedAnim
 * CALLEE: CTaskSimpleAffectSecondaryBehaviour @ 0x31dcb0 | CTaskSimpleAffectSecondaryBehaviour
 * CALLEE: GivePedScriptedTask @ 0x31a0d0 | CRunningScript
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: uint | uint
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* script11.cpp:49
   DWARF DIE: 6394d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayAnimScriptCommand(CRunningScript * this, Int32 CurrCommand) */

void __thiscall CRunningScript::PlayAnimScriptCommand(CRunningScript *this,Int32 CurrCommand)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  Int32 iPedID;
  Int32 fBlendDelta;
  bool bVar4;
  bool bOffsetPed;
  CTaskSimpleRunNamedAnim *this_00;
  CTaskSimpleRunNamedAnim *this_01;
  Int32 iTime;
  uint uVar5;
  Char aCStack_a0 [16];
  Char aCStack_90 [24];
  long local_78;
  
                    /* Unresolved local var: Char[24] AnimName@[DW_OP_breg31(sp): +32]
                       Unresolved local var: Char[16] AnimGroupName@[DW_OP_breg31(sp): +16]
                       Unresolved local var: Bool8 bInterruptable@[???]
                       Unresolved local var: Bool8 bRepositionWhenFinished@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: float fBlendDelta@[???]
                       Unresolved local var: Int32 flags@[???]
                       Unresolved local var: int iTime@[???]
                       Unresolved local var: bool bRunInSequence@[???]
                       Unresolved local var: CTask * pTask@[???] */
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  bVar4 = true;
  CollectParameters(this,1);
  iPedID = ScriptParams[0];
  ReadTextLabelFromScript(this,aCStack_90,'\x18');
  ReadTextLabelFromScript(this,aCStack_a0,'\x10');
  bOffsetPed = false;
  if (CurrCommand < 0x88a) {
    if (CurrCommand != 0x605) {
      if (CurrCommand == 0x812) {
        CollectParameters(this,6);
        bVar4 = false;
        bOffsetPed = false;
      }
      goto LAB_004ff2f4;
    }
  }
  else {
    if (CurrCommand == 0x88a) {
      CollectParameters(this,8);
      bVar4 = ScriptParams[6] != 0;
      bOffsetPed = ScriptParams[7] != 0;
      goto LAB_004ff2f4;
    }
    if (CurrCommand != 0xa1a) goto LAB_004ff2f4;
  }
  CollectParameters(this,6);
  bOffsetPed = false;
  bVar4 = true;
LAB_004ff2f4:
  iTime = ScriptParams[5];
  fBlendDelta = ScriptParams[0];
  iVar3 = CTaskSequences::ms_iActiveSequence;
  if ((ScriptParams[1] != 0) || ((uVar5 = 0x10, 0 < ScriptParams[5] && (ScriptParams[4] == 0)))) {
    uVar5 = 0x12;
  }
  if (ScriptParams[2] != 0) {
    uVar5 = uVar5 | 0x40;
  }
  if (ScriptParams[3] != 0) {
    uVar5 = uVar5 | 0x80;
  }
  uVar1 = uVar5 | 8;
  if (ScriptParams[4] != 0) {
    uVar1 = uVar5;
  }
  uVar5 = uVar1 | 0x400;
  if (CurrCommand != 0xa1a) {
    uVar5 = uVar1;
  }
  this_00 = CTask::operator_new(0x78);
  if (iTime < 1) {
    iTime = -1;
  }
  CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim
            (this_00,(char *)aCStack_90,(char *)aCStack_a0,uVar5,(float)fBlendDelta,iTime,!bVar4,
             (bool)((byte)((uint)iVar3 >> 0x1f) ^ 1),bOffsetPed,false);
  this_01 = this_00;
  if (CurrCommand == 0xa1a) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pTaskSecond@[???] */
    this_01 = CTask::operator_new(0x20);
    CTaskSimpleAffectSecondaryBehaviour::CTaskSimpleAffectSecondaryBehaviour
              ((CTaskSimpleAffectSecondaryBehaviour *)this_01,true,4,(CTask *)this_00);
  }
  GivePedScriptedTask(this,iPedID,(CTask *)this_01,CurrCommand);
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff22c` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4ff230` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4ff230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4ff230` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 4 | `0x4ff244` | **COPY** | `(unique, 0x100000d7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x4ff248` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 6 | `0x4ff248` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ff248` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ff248` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ff248` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ff248` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ff248` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ff248` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ff248` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ff248` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ff248` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ff248` | **COPY** | `(unique, 0x10000108, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 17 | `0x4ff254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ff264` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 19 | `0x4ff264` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ff264` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4ff264` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ff264` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ff264` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ff264` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ff264` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4ff264` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4ff264` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4ff264` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4ff268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4ff274` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 31 | `0x4ff274` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4ff274` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ff274` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4ff274` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4ff274` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4ff274` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ff274` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4ff274` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4ff274` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4ff274` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4ff27c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x4ff280` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x88a, 4)` | Signed integer less-than (<) |
| 43 | `0x4ff280` | **CBRANCH** | `` | `(ram, 0x4ff2ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4ff284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x605, 4)` | Integer inequality comparison (!=) |
| 45 | `0x4ff288` | **CBRANCH** | `` | `(ram, 0x4ff2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4ff28c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x812, 4)` | Integer equality comparison (==) |
| 47 | `0x4ff290` | **CBRANCH** | `` | `(ram, 0x4ff2f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4ff29c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 49 | `0x4ff29c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4ff29c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4ff29c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4ff29c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4ff29c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4ff29c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4ff29c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4ff29c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4ff29c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4ff29c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4ff2a0` | **COPY** | `(unique, 0x100000d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x4ff2a4` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x4ff2a8` | **BRANCH** | `` | `(ram, 0x4ff2f4, 1)` | Unconditional jump to target address |
| 62 | `0x4ff2ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x88a, 4)` | Integer equality comparison (==) |
| 63 | `0x4ff2b0` | **CBRANCH** | `` | `(ram, 0x4ff2d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4ff2b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa1a, 4)` | Integer inequality comparison (!=) |
| 65 | `0x4ff2b8` | **CBRANCH** | `` | `(ram, 0x4ff2f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4ff2c4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 67 | `0x4ff2c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4ff2c4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ff2c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4ff2c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4ff2c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4ff2c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4ff2c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4ff2c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4ff2c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4ff2c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4ff2c8` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x4ff2cc` | **COPY** | `(unique, 0x100000d5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x4ff2d0` | **BRANCH** | `` | `(ram, 0x4ff2f4, 1)` | Unconditional jump to target address |
| 80 | `0x4ff2dc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 81 | `0x4ff2dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4ff2dc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4ff2dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ff2dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ff2dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4ff2dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4ff2dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4ff2dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4ff2dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4ff2dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4ff2e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x4ff2ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x4ff2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4ff2f4` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4ff2f4` | **MULTIEQUAL** | `(unique, 0x100000d2, 1)` | `(unique, 0x100000d7, 1), (unique, 0x100000d6, 1), (unique, 0x100000d5...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4ff2f4` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4ff2f4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4ff2f4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4ff2f4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4ff2f4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4ff2f4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4ff2f4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4ff2f4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4ff2f4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4ff2f4` | **COPY** | `(unique, 0x10000104, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 106 | `0x4ff2f4` | **COPY** | `(unique, 0x1000010c, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 107 | `0x4ff2f4` | **COPY** | `(unique, 0x10000110, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 108 | `0x4ff300` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x4ff300` | **CBRANCH** | `` | `(ram, 0x4ff30c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4ff314` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 111 | `0x4ff318` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb001c0, 4)` | Signed integer less-than (<) |
| 112 | `0x4ff318` | **CBRANCH** | `` | `(ram, 0x4ff324, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4ff31c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x4ff31c` | **CBRANCH** | `` | `(ram, 0x4ff324, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4ff320` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 116 | `0x4ff324` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4ff328` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x40, 4)` | Bitwise OR |
| 118 | `0x4ff330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x4ff33c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4ff33c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4ff33c` | **COPY** | `(unique, 0x1000012c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 122 | `0x4ff33c` | **COPY** | `(unique, 0x10000130, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 123 | `0x4ff340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x4ff348` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x80, 4)` | Bitwise OR |
| 125 | `0x4ff34c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4ff34c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4ff34c` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 128 | `0x4ff34c` | **COPY** | `(unique, 0x10000128, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 129 | `0x4ff350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x4ff354` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Bitwise OR |
| 131 | `0x4ff358` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4ff358` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4ff358` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 134 | `0x4ff358` | **COPY** | `(unique, 0x10000120, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 135 | `0x4ff35c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x400, 4)` | Bitwise OR |
| 136 | `0x4ff360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa1a, 4)` | Integer inequality comparison (!=) |
| 137 | `0x4ff364` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4ff364` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4ff364` | **COPY** | `(unique, 0x10000114, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 140 | `0x4ff364` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 141 | `0x4ff368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 142 | `0x4ff368` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4ff368` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4ff368` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4ff368` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4ff368` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4ff368` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4ff368` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4ff368` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4ff368` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4ff368` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4ff374` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000110, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 153 | `0x4ff374` | **CBRANCH** | `` | `(ram, 0x4ff3a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4ff378` | **BOOL_NEGATE** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000d2, 1)` | Boolean NOT (logical negation) |
| 155 | `0x4ff384` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4ff388` | **INT_XOR** | `(register, 0x4030, 1)` | `(unique, 0x100000ca, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 157 | `0x4ff388` | **SUBPIECE** | `(unique, 0x100000ca, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x4ff388` | **INT_RIGHT** | `(unique, 0x10000100, 4)` | `(unique, 0x10000144, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x4ff388` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| 160 | `0x4ff38c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4ff3c0` | **COPY** | `(register, 0x4020, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 162 | `0x4ff3d4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4ff3d8` | **CALL** | `` | `(ram, 0x325440, 8), (register, 0x4000, 8), (unique, 0x10000148, 8), (...` | Direct function call |
| 164 | `0x4ff3d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4ff3d8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4ff3d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4ff3d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4ff3d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ff3d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ff3d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ff3d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4ff3d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4ff3d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4ff3d8` | **CAST** | `(unique, 0x10000148, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 175 | `0x4ff3d8` | **CAST** | `(unique, 0x10000150, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 176 | `0x4ff3d8` | **CAST** | `(unique, 0x10000158, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| 177 | `0x4ff3d8` | **CAST** | `(unique, 0x1000015c, 1)` | `(register, 0x4030, 1)` | Type cast without changing bit representation |
| 178 | `0x4ff3dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa1a, 4)` | Integer equality comparison (==) |
| 179 | `0x4ff3e0` | **CBRANCH** | `` | `(ram, 0x4ff404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x4ff3e0` | **COPY** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 181 | `0x4ff3e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 182 | `0x4ff3e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4ff3e8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4ff3e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4ff3e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4ff3e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4ff3e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4ff3e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4ff3e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4ff3e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4ff3e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4ff3fc` | **CALL** | `` | `(ram, 0x31dcb0, 8), (unique, 0x1000015d, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 193 | `0x4ff3fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4ff3fc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4ff3fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4ff3fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4ff3fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4ff3fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4ff3fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4ff3fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4ff3fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4ff3fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4ff3fc` | **CAST** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 204 | `0x4ff3fc` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 205 | `0x4ff404` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000134, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4ff404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4ff404` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4ff404` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4ff404` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4ff404` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4ff404` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4ff404` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4ff404` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4ff404` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4ff404` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4ff414` | **CALL** | `` | `(ram, 0x31a0d0, 8), (register, 0x4000, 8), (unique, 0x10000108, 4), (...` | Direct function call |
| 217 | `0x4ff414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4ff414` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4ff414` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4ff414` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4ff414` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4ff414` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4ff414` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4ff414` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4ff414` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4ff414` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4ff414` | **CAST** | `(unique, 0x1000016d, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 228 | `0x4ff418` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 229 | `0x4ff418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x4ff418` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 231 | `0x4ff420` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer inequality comparison (!=) |
| 232 | `0x4ff424` | **CBRANCH** | `` | `(ram, 0x4ff44c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4ff448` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 234 | `0x4ff448` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 235 | `0x4ff448` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 236 | `0x4ff448` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 237 | `0x4ff448` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 238 | `0x4ff448` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 239 | `0x4ff448` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 240 | `0x4ff448` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 241 | `0x4ff448` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 242 | `0x4ff448` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 243 | `0x4ff44c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 244 | `0x4ff44c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 245 | `0x4ff44c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4ff44c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4ff44c` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 248 | `0x4ff44c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4ff44c` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 250 | `0x4ff44c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4ff44c` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 252 | `0x4ff44c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4ff44c` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 254 | `0x4ff44c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4ff44c` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 256 | `0x4ff44c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4ff44c` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 258 | `0x4ff44c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4ff44c` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 260 | `0x4ff44c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4ff44c` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 262 | `0x4ff44c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4ff44c` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x10000104, 4) | ? | — | 1620 | 1634 | 14 |
| lVar2 | (unique, 0x1000006c, 8) | ? | — | 47 | 543 | 496 |
| fBlendDelta | (unique, 0x1000010c, 4) | ? | — | 1622 | 1637 | 15 |
| iPedID | (unique, 0x10000108, 4) | ? | — | 322 | 1621 | 1299 |
| bOffsetPed | (register, 0x108, 1) | ? | — | 511 | 1449 | 938 |
| bOffsetPed | (register, 0x40b0, 1) | ? | — | 294 | 1449 | 1155 |
| bOffsetPed | (register, 0x40b0, 1) | ? | — | 1449 | 1452 | 3 |
| bOffsetPed | (register, 0x40b0, 1) | ? | — | 1449 | 1451 | 2 |
| bOffsetPed | (register, 0x40b0, 1) | ? | — | 1449 | 1450 | 1 |
| bVar4 | (unique, 0x100000d2, 1) | ? | — | 1457 | 1458 | 1 |
| bVar4 | (unique, 0x100000d5, 1) | ? | — | 1457 | 1460 | 3 |
| bVar4 | (unique, 0x100000d6, 1) | ? | — | 1457 | 1461 | 4 |
| bVar4 | (unique, 0x100000d7, 1) | ? | — | 1457 | 1462 | 5 |
| bVar4 | (register, 0x108, 1) | ? | — | 499 | 1457 | 958 |
| this_01 | (unique, 0x10000134, 8) | ? | — | 1022 | 1632 | 610 |
| this_01 | (register, 0x4000, 8) | ? | — | 309 | 1639 | 1330 |
| this_01 | (register, 0x40c0, 8) | ? | — | 1022 | 1641 | 619 |
| this_00 | (register, 0x4000, 8) | ? | — | 238 | 1640 | 1402 |
| this | (register, 0x4000, 8) | ? | — | 56 | 485 | 429 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 221 | 1625 | 1404 |
| uVar1 | (unique, 0x1000011c, 4) | ? | — | 575 | 1626 | 1051 |
| uVar1 | (unique, 0x10000120, 4) | ? | — | 575 | 1627 | 1052 |
| local_78 | (register, 0x4040, 8) | ? | — | 48 | 1250 | 1202 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1250 | 1251 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1251 | 1252 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1252 | 1263 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1255 | 1263 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1254 | 1263 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1253 | 1263 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1256 | 1263 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1256 | 1257 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1257 | 1262 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1258 | 1259 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1259 | 1262 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1260 | 1262 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 331 | 1261 | 930 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1261 | 1261 | 0 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 101 | 475 | 374 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 215 | 1627 | 1412 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 199 | 1628 | 1429 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 294 | 574 | 280 |
| uVar5 | (unique, 0x10000114, 4) | ? | — | 574 | 1624 | 1050 |
| uVar5 | (unique, 0x10000118, 4) | ? | — | 574 | 1625 | 1051 |
| uVar5 | (unique, 0x10000124, 4) | ? | — | 576 | 1628 | 1052 |
| uVar5 | (unique, 0x10000128, 4) | ? | — | 576 | 1629 | 1053 |
| uVar5 | (unique, 0x1000012c, 4) | ? | — | 577 | 1630 | 1053 |
| uVar5 | (unique, 0x10000130, 4) | ? | — | 577 | 1631 | 1054 |
| uVar5 | (register, 0x4048, 4) | ? | — | 164 | 1630 | 1466 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1188 | 1190 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1189 | 1190 | 1 |
| iTime | (unique, 0x10000110, 4) | ? | — | 250 | 1623 | 1373 |
| iTime | (register, 0x4020, 4) | ? | — | 294 | 1216 | 922 |
| iTime | (register, 0x4020, 4) | ? | — | 1215 | 1216 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| CurrCommand | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bOffsetPed | (register, 0x40b0, 1) | 0x4ff2f4 | CALL@0x4ff3d8 |
| bVar4 | (unique, 0x100000d2, 1) | 0x4ff2f4 | BOOL_NEGATE@0x4ff378 |
| this_01 | (register, 0x40c0, 8) | 0x4ff404 | CAST@0x4ff414 |
| uVar1 | (unique, 0x3b200, 4) | 0x4ff358 | INT_OR@0x4ff35c, COPY@0x4ff364 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4ff2f4 | INDIRECT@0x4ff368 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4ff404 | INDIRECT@0x4ff414 |
| uVar5 | (unique, 0x3b200, 4) | 0x4ff34c | INT_OR@0x4ff354, COPY@0x4ff358 |
| uVar5 | (unique, 0x3b200, 4) | 0x4ff33c | INT_OR@0x4ff348, COPY@0x4ff34c |
| uVar5 | (unique, 0x3b200, 4) | 0x4ff364 | CALL@0x4ff3d8 |
| uVar5 | (register, 0x4048, 4) | 0x4ff324 | INT_OR@0x4ff328, COPY@0x4ff33c |
| iTime | (register, 0x4020, 4) | 0x4ff3d4 | CALL@0x4ff3d8 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 134

## Decompiler AST

Nodes: 556 | Edges: 555

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff208 | — |
| block_1 | BlockNode | B1 | 0x4ff2ac | — |
| block_2 | BlockNode | B2 | 0x4ff2d4 | — |
| block_3 | BlockNode | B3 | 0x4ff2b4 | — |
| block_4 | BlockNode | B4 | 0x4ff284 | — |
| block_5 | BlockNode | B5 | 0x4ff2bc | — |
| block_6 | BlockNode | B6 | 0x4ff28c | — |
| block_7 | BlockNode | B7 | 0x4ff294 | — |
| block_8 | BlockNode | B8 | 0x4ff2f4 | — |
| block_9 | BlockNode | B9 | 0x4ff30c | — |
| block_10 | BlockNode | B10 | 0x4ff31c | — |
| block_11 | BlockNode | B11 | 0x4ff320 | — |
| block_12 | BlockNode | B12 | 0x4ff324 | — |
| block_13 | BlockNode | B13 | 0x4ff33c | — |
| block_14 | BlockNode | B14 | 0x4ff33c | — |
| block_15 | BlockNode | B15 | 0x4ff34c | — |
| block_16 | BlockNode | B16 | 0x4ff34c | — |
| block_17 | BlockNode | B17 | 0x4ff358 | — |
| block_18 | BlockNode | B18 | 0x4ff358 | — |
| block_19 | BlockNode | B19 | 0x4ff364 | — |
| block_20 | BlockNode | B20 | 0x4ff364 | — |
| block_21 | BlockNode | B21 | 0x4ff3a8 | — |
| block_22 | BlockNode | B22 | 0x4ff3d4 | — |
| block_23 | BlockNode | B23 | 0x4ff3e4 | — |
| block_24 | BlockNode | B24 | 0x4ff404 | — |
| block_25 | BlockNode | B25 | 0x4ff428 | — |
| block_26 | BlockNode | B26 | 0x4ff44c | — |
| stmt_0 | StmtNode | call | 0x4ff22c | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff230 | 1 |
| expr_3 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4ff230 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff230 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff244 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d7, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4ff248 | 5 |
| expr_11 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff248 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4040, 8), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff248 | 7 |
| expr_15 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff248 | 8 |
| expr_17 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff248 | 9 |
| expr_19 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff248 | 10 |
| expr_21 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ff248 | 11 |
| expr_23 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff248 | 12 |
| expr_25 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff248 | 13 |
| expr_27 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ff248 | 14 |
| expr_29 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff248 | 15 |
| expr_31 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff248 | 16 |
| expr_33 | ExprNode | (unique, 0x10000108, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ff254 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4ff264 | 18 |
| expr_37 | ExprNode | None (ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x4ff264 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ff264 | 20 |
| expr_41 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ff264 | 21 |
| expr_43 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ff264 | 22 |
| expr_45 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ff264 | 23 |
| expr_47 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ff264 | 24 |
| expr_49 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ff264 | 25 |
| expr_51 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ff264 | 26 |
| expr_53 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ff264 | 27 |
| expr_55 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ff264 | 28 |
| expr_57 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ff268 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4ff274 | 30 |
| expr_61 | ExprNode | None (ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x4ff274 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ff274 | 32 |
| expr_65 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ff274 | 33 |
| expr_67 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ff274 | 34 |
| expr_69 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ff274 | 35 |
| expr_71 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ff274 | 36 |
| expr_73 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ff274 | 37 |
| expr_75 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ff274 | 38 |
| expr_77 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ff274 | 39 |
| expr_79 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ff274 | 40 |
| expr_81 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ff27c | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ff280 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x88a, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4ff280 | 43 |
| expr_87 | ExprNode | None (ram, 0x4ff2ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ff284 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x605, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4ff288 | 45 |
| expr_91 | ExprNode | None (ram, 0x4ff2bc, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ff28c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x812, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4ff290 | 47 |
| expr_95 | ExprNode | None (ram, 0x4ff2f4, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | call | 0x4ff29c | 48 |
| expr_97 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ff29c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x83, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ff29c | 50 |
| expr_101 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x83, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ff29c | 51 |
| expr_103 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x83, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ff29c | 52 |
| expr_105 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x83, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ff29c | 53 |
| expr_107 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x83, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ff29c | 54 |
| expr_109 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x83, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ff29c | 55 |
| expr_111 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x83, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ff29c | 56 |
| expr_113 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x83, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ff29c | 57 |
| expr_115 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x83, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ff29c | 58 |
| expr_117 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x83, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ff2a0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d6, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ff2a4 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x4ff2a8 | 61 |
| expr_123 | ExprNode | None (ram, 0x4ff2f4, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ff2ac | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x88a, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4ff2b0 | 63 |
| expr_127 | ExprNode | None (ram, 0x4ff2d4, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ff2b4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xa1a, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4ff2b8 | 65 |
| expr_131 | ExprNode | None (ram, 0x4ff2f4, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | call | 0x4ff2c4 | 66 |
| expr_133 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ff2c4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1c6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ff2c4 | 68 |
| expr_137 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x1c6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ff2c4 | 69 |
| expr_139 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x1c6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ff2c4 | 70 |
| expr_141 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x1c6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ff2c4 | 71 |
| expr_143 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x1c6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ff2c4 | 72 |
| expr_145 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x1c6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ff2c4 | 73 |
| expr_147 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x1c6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ff2c4 | 74 |
| expr_149 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x1c6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ff2c4 | 75 |
| expr_151 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x1c6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ff2c4 | 76 |
| expr_153 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x1c6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ff2c8 | 77 |
| expr_155 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ff2cc | 78 |
| expr_157 | ExprNode | (unique, 0x100000d5, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x4ff2d0 | 79 |
| expr_159 | ExprNode | None (ram, 0x4ff2f4, 1) | — | — |
| stmt_160 | StmtNode | call | 0x4ff2dc | 80 |
| expr_161 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ff2dc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1e5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ff2dc | 82 |
| expr_165 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x1e5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ff2dc | 83 |
| expr_167 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x1e5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ff2dc | 84 |
| expr_169 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x1e5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ff2dc | 85 |
| expr_171 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x1e5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ff2dc | 86 |
| expr_173 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x1e5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ff2dc | 87 |
| expr_175 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x1e5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ff2dc | 88 |
| expr_177 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x1e5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ff2dc | 89 |
| expr_179 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x1e5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ff2dc | 90 |
| expr_181 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x1e5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ff2e4 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (ram, 0xb001c4, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ff2ec | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (ram, 0xb001c8, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ff2f4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x4ff2f4 | 94 |
| expr_189 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x4ff2f4 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x100000d7, 1), (unique, 0x100000d6, 1), (un... | — | — |
| stmt_192 | StmtNode | assignment | 0x4ff2f4 | 96 |
| expr_193 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4)... | — | — |
| stmt_194 | StmtNode | assignment | 0x4ff2f4 | 97 |
| expr_195 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)... | — | — |
| stmt_196 | StmtNode | assignment | 0x4ff2f4 | 98 |
| expr_197 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)... | — | — |
| stmt_198 | StmtNode | assignment | 0x4ff2f4 | 99 |
| expr_199 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)... | — | — |
| stmt_200 | StmtNode | assignment | 0x4ff2f4 | 100 |
| expr_201 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)... | — | — |
| stmt_202 | StmtNode | assignment | 0x4ff2f4 | 101 |
| expr_203 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)... | — | — |
| stmt_204 | StmtNode | assignment | 0x4ff2f4 | 102 |
| expr_205 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)... | — | — |
| stmt_206 | StmtNode | assignment | 0x4ff2f4 | 103 |
| expr_207 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x4ff2f4 | 104 |
| expr_209 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x4ff2f4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000104, 4) (ram, 0x98cd98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ff2f4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000010c, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ff2f4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000110, 4) (ram, 0xb001c0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ff300 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (ram, 0xb001b0, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x4ff300 | 109 |
| expr_219 | ExprNode | None (ram, 0x4ff30c, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ff314 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 4) (const, 0x10, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ff318 | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x4ff318 | 112 |
| expr_225 | ExprNode | None (ram, 0x4ff324, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ff31c | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (ram, 0xb001bc, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4ff31c | 114 |
| expr_229 | ExprNode | None (ram, 0x4ff324, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ff320 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 4) (const, 0x12, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ff324 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x4ff328 | 117 |
| expr_235 | ExprNode | (unique, 0x59b00, 4) (register, 0x4048, 4), (const, 0x40, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ff330 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (ram, 0xb001b4, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x4ff33c | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ff33c | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000012c, 4), (unique, 0x10000130, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ff33c | 121 |
| expr_243 | ExprNode | (unique, 0x1000012c, 4) (register, 0x4048, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ff33c | 122 |
| expr_245 | ExprNode | (unique, 0x10000130, 4) (unique, 0x59b00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ff340 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (ram, 0xb001b8, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ff348 | 124 |
| expr_249 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x80, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4ff34c | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ff34c | 126 |
| expr_253 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000124, 4), (unique, 0x10000128, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ff34c | 127 |
| expr_255 | ExprNode | (unique, 0x10000124, 4) (unique, 0x3b200, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ff34c | 128 |
| expr_257 | ExprNode | (unique, 0x10000128, 4) (unique, 0x59b00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ff350 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (ram, 0xb001bc, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ff354 | 130 |
| expr_261 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x8, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4ff358 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ff358 | 132 |
| expr_265 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000011c, 4), (unique, 0x10000120, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ff358 | 133 |
| expr_267 | ExprNode | (unique, 0x1000011c, 4) (unique, 0x59b00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ff358 | 134 |
| expr_269 | ExprNode | (unique, 0x10000120, 4) (unique, 0x3b200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ff35c | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ff360 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xa1a, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x4ff364 | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ff364 | 138 |
| expr_277 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000114, 4), (unique, 0x10000118, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ff364 | 139 |
| expr_279 | ExprNode | (unique, 0x10000114, 4) (unique, 0x59b00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ff364 | 140 |
| expr_281 | ExprNode | (unique, 0x10000118, 4) (unique, 0x3b200, 4) | — | — |
| stmt_282 | StmtNode | call | 0x4ff368 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ff368 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xee, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ff368 | 143 |
| expr_287 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0xee, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ff368 | 144 |
| expr_289 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xee, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ff368 | 145 |
| expr_291 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xee, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ff368 | 146 |
| expr_293 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xee, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ff368 | 147 |
| expr_295 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xee, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ff368 | 148 |
| expr_297 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xee, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ff368 | 149 |
| expr_299 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xee, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ff368 | 150 |
| expr_301 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xee, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ff368 | 151 |
| expr_303 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0xee, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ff374 | 152 |
| expr_305 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000110, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x4ff374 | 153 |
| expr_307 | ExprNode | None (ram, 0x4ff3a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ff378 | 154 |
| expr_309 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x100000d2, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ff384 | 155 |
| expr_311 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ff388 | 156 |
| expr_313 | ExprNode | (register, 0x4030, 1) (unique, 0x100000ca, 1), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ff388 | 157 |
| expr_315 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x10000100, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ff388 | 158 |
| expr_317 | ExprNode | (unique, 0x10000100, 4) (unique, 0x10000144, 4), (const, 0x1f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ff388 | 159 |
| expr_319 | ExprNode | (unique, 0x10000144, 4) (unique, 0x10000104, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ff38c | 160 |
| expr_321 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ff3c0 | 161 |
| expr_323 | ExprNode | (register, 0x4020, 4) (const, 0xffffffff, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4ff3d4 | 162 |
| expr_325 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x10000110, 4) | — | — |
| stmt_326 | StmtNode | call | 0x4ff3d8 | 163 |
| expr_327 | ExprNode | None (ram, 0x325440, 8), (register, 0x4000, 8), (unique, 0x10000148, 8), (uni... | — | — |
| stmt_328 | StmtNode | assignment | 0x4ff3d8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x126, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ff3d8 | 165 |
| expr_331 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x126, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ff3d8 | 166 |
| expr_333 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x126, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ff3d8 | 167 |
| expr_335 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x126, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ff3d8 | 168 |
| expr_337 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x126, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ff3d8 | 169 |
| expr_339 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x126, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ff3d8 | 170 |
| expr_341 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x126, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ff3d8 | 171 |
| expr_343 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x126, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ff3d8 | 172 |
| expr_345 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x126, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ff3d8 | 173 |
| expr_347 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x126, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ff3d8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000148, 8) (register, 0x4008, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ff3d8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000150, 8) (register, 0x4010, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ff3d8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000158, 4) (unique, 0x1000010c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ff3d8 | 177 |
| expr_355 | ExprNode | (unique, 0x1000015c, 1) (register, 0x4030, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ff3dc | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xa1a, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x4ff3e0 | 179 |
| expr_359 | ExprNode | None (ram, 0x4ff404, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ff3e0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | call | 0x4ff3e8 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ff3e8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x135, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ff3e8 | 183 |
| expr_367 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x135, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ff3e8 | 184 |
| expr_369 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x135, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ff3e8 | 185 |
| expr_371 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x135, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ff3e8 | 186 |
| expr_373 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x135, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ff3e8 | 187 |
| expr_375 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x135, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ff3e8 | 188 |
| expr_377 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x135, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ff3e8 | 189 |
| expr_379 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x135, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ff3e8 | 190 |
| expr_381 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x135, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ff3e8 | 191 |
| expr_383 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x135, 4) | — | — |
| stmt_384 | StmtNode | call | 0x4ff3fc | 192 |
| expr_385 | ExprNode | None (ram, 0x31dcb0, 8), (unique, 0x1000015d, 8), (const, 0x1, 1), (const, 0x... | — | — |
| stmt_386 | StmtNode | assignment | 0x4ff3fc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x13b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ff3fc | 194 |
| expr_389 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x13b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ff3fc | 195 |
| expr_391 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x13b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ff3fc | 196 |
| expr_393 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x13b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ff3fc | 197 |
| expr_395 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x13b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ff3fc | 198 |
| expr_397 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x13b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ff3fc | 199 |
| expr_399 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x13b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ff3fc | 200 |
| expr_401 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x13b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ff3fc | 201 |
| expr_403 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x13b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ff3fc | 202 |
| expr_405 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x13b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ff3fc | 203 |
| expr_407 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ff3fc | 204 |
| expr_409 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ff404 | 205 |
| expr_411 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000134, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4ff404 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x4ff404 | 207 |
| expr_415 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ff404 | 208 |
| expr_417 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ff404 | 209 |
| expr_419 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ff404 | 210 |
| expr_421 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4ff404 | 211 |
| expr_423 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4ff404 | 212 |
| expr_425 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ff404 | 213 |
| expr_427 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ff404 | 214 |
| expr_429 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4ff404 | 215 |
| expr_431 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (ram, 0xb001c8, 4) | — | — |
| stmt_432 | StmtNode | call | 0x4ff414 | 216 |
| expr_433 | ExprNode | None (ram, 0x31a0d0, 8), (register, 0x4000, 8), (unique, 0x10000108, 4), (uni... | — | — |
| stmt_434 | StmtNode | assignment | 0x4ff414 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x142, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ff414 | 218 |
| expr_437 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4), (const, 0x142, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ff414 | 219 |
| expr_439 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x142, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ff414 | 220 |
| expr_441 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x142, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4ff414 | 221 |
| expr_443 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x142, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ff414 | 222 |
| expr_445 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x142, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ff414 | 223 |
| expr_447 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x142, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ff414 | 224 |
| expr_449 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x142, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4ff414 | 225 |
| expr_451 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x142, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4ff414 | 226 |
| expr_453 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x142, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4ff414 | 227 |
| expr_455 | ExprNode | (unique, 0x1000016d, 8) (register, 0x40c0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4ff418 | 228 |
| expr_457 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_458 | StmtNode | load | 0x4ff418 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4ff418 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000175, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4ff420 | 231 |
| expr_463 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_464 | StmtNode | branch | 0x4ff424 | 232 |
| expr_465 | ExprNode | None (ram, 0x4ff44c, 1), (register, 0x108, 1) | — | — |
| stmt_466 | StmtNode | return | 0x4ff448 | 233 |
| expr_467 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4ff448 | 234 |
| expr_469 | ExprNode | (ram, 0x98cd98, 4) (ram, 0x98cd98, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4ff448 | 235 |
| expr_471 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff22c | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4ff230 | (unique, 0x1000013c, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x1000013c, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 2 | 0x4ff230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4ff230 | (unique, 0xc200, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8) | inferred |
| 4 | 0x4ff244 | (unique, 0x100000d7, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d7, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x4ff248 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 6 | 0x4ff248 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4040, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (const, 0x38, 4) | inferred |
| 7 | 0x4ff248 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x38, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x38, 4) | inferred |
| 8 | 0x4ff248 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x38, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x38, 4) | inferred |
| 9 | 0x4ff248 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x38, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x38, 4) | inferred |
| 10 | 0x4ff248 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x38, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x38, 4) | inferred |
| 11 | 0x4ff248 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x38, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x38, 4) | inferred |
| 12 | 0x4ff248 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x38, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x38, 4) | inferred |
| 13 | 0x4ff248 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x38, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x38, 4) | inferred |
| 14 | 0x4ff248 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x38, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x38, 4) | inferred |
| 15 | 0x4ff248 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x38, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x38, 4) | inferred |
| 16 | 0x4ff248 | (unique, 0x10000108, 4) = copy((ram, 0xb001ac, 4)) | (unique, 0x10000108, 4) | (ram, 0xb001ac, 4) | inferred |
| 17 | 0x4ff254 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 18 | 0x4ff264 | (ram, 0x32ebd0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x18, 1)) |  | (ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 19 | 0x4ff264 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4b, 4) | inferred |
| 20 | 0x4ff264 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x4b, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x4b, 4) | inferred |
| 21 | 0x4ff264 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x4b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x4ff264 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x4b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x4ff264 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x4b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x4ff264 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x4b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x4ff264 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x4b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x4b, 4) | inferred |
| 26 | 0x4ff264 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x4b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x4ff264 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x4b, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x4b, 4) | inferred |
| 28 | 0x4ff264 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x4b, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x4ff268 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 30 | 0x4ff274 | (ram, 0x32ebd0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x10, 1)) |  | (ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 31 | 0x4ff274 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x56, 4) | inferred |
| 32 | 0x4ff274 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x56, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x56, 4) | inferred |
| 33 | 0x4ff274 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x56, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x56, 4) | inferred |
| 34 | 0x4ff274 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x56, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x56, 4) | inferred |
| 35 | 0x4ff274 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x56, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x56, 4) | inferred |
| 36 | 0x4ff274 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x56, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x56, 4) | inferred |
| 37 | 0x4ff274 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x56, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x56, 4) | inferred |
| 38 | 0x4ff274 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x56, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x56, 4) | inferred |
| 39 | 0x4ff274 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x56, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x56, 4) | inferred |
| 40 | 0x4ff274 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x56, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x56, 4) | inferred |
| 41 | 0x4ff27c | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x4ff280 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x88a, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x88a, 4) | inferred |
| 43 | 0x4ff280 | if ((unique, 0x2800, 1)) goto (ram, 0x4ff2ac, 1) |  | (ram, 0x4ff2ac, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x4ff284 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x605, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x605, 4) | inferred |
| 45 | 0x4ff288 | if ((register, 0x108, 1)) goto (ram, 0x4ff2bc, 1) |  | (ram, 0x4ff2bc, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4ff28c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x812, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x812, 4) | inferred |
| 47 | 0x4ff290 | if ((register, 0x108, 1)) goto (ram, 0x4ff2f4, 1) |  | (ram, 0x4ff2f4, 1), (register, 0x108, 1) | inferred |
| 48 | 0x4ff29c | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x6, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2) | inferred |
| 49 | 0x4ff29c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x83, 4) | inferred |
| 50 | 0x4ff29c | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x83, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x83, 4) | inferred |
| 51 | 0x4ff29c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x83, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x83, 4) | inferred |
| 52 | 0x4ff29c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x83, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x83, 4) | inferred |
| 53 | 0x4ff29c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x83, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x83, 4) | inferred |
| 54 | 0x4ff29c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x83, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x83, 4) | inferred |
| 55 | 0x4ff29c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x83, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x83, 4) | inferred |
| 56 | 0x4ff29c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x83, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x83, 4) | inferred |
| 57 | 0x4ff29c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x83, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x83, 4) | inferred |
| 58 | 0x4ff29c | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x83, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x83, 4) | inferred |
| 59 | 0x4ff2a0 | (unique, 0x100000d6, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d6, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x4ff2a4 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x4ff2a8 | branch((ram, 0x4ff2f4, 1)) |  | (ram, 0x4ff2f4, 1) | inferred |
| 62 | 0x4ff2ac | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x88a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x88a, 4) | inferred |
| 63 | 0x4ff2b0 | if ((register, 0x108, 1)) goto (ram, 0x4ff2d4, 1) |  | (ram, 0x4ff2d4, 1), (register, 0x108, 1) | inferred |
| 64 | 0x4ff2b4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xa1a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xa1a, 4) | inferred |
| 65 | 0x4ff2b8 | if ((register, 0x108, 1)) goto (ram, 0x4ff2f4, 1) |  | (ram, 0x4ff2f4, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4ff2c4 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x6, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2) | inferred |
| 67 | 0x4ff2c4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1c6, 4) | inferred |
| 68 | 0x4ff2c4 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x1c6, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x1c6, 4) | inferred |
| 69 | 0x4ff2c4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1c6, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1c6, 4) | inferred |
| 70 | 0x4ff2c4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1c6, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1c6, 4) | inferred |
| 71 | 0x4ff2c4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1c6, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1c6, 4) | inferred |
| 72 | 0x4ff2c4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1c6, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1c6, 4) | inferred |
| 73 | 0x4ff2c4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1c6, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1c6, 4) | inferred |
| 74 | 0x4ff2c4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1c6, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1c6, 4) | inferred |
| 75 | 0x4ff2c4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1c6, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1c6, 4) | inferred |
| 76 | 0x4ff2c4 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x1c6, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x1c6, 4) | inferred |
| 77 | 0x4ff2c8 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x4ff2cc | (unique, 0x100000d5, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d5, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x4ff2d0 | branch((ram, 0x4ff2f4, 1)) |  | (ram, 0x4ff2f4, 1) | inferred |
| 80 | 0x4ff2dc | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x8, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2) | inferred |
| 81 | 0x4ff2dc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1e5, 4) | inferred |
| 82 | 0x4ff2dc | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x1e5, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x1e5, 4) | inferred |
| 83 | 0x4ff2dc | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1e5, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1e5, 4) | inferred |
| 84 | 0x4ff2dc | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1e5, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1e5, 4) | inferred |
| 85 | 0x4ff2dc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1e5, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1e5, 4) | inferred |
| 86 | 0x4ff2dc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1e5, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1e5, 4) | inferred |
| 87 | 0x4ff2dc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1e5, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1e5, 4) | inferred |
| 88 | 0x4ff2dc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1e5, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1e5, 4) | inferred |
| 89 | 0x4ff2dc | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1e5, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1e5, 4) | inferred |
| 90 | 0x4ff2dc | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x1e5, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x1e5, 4) | inferred |
| 91 | 0x4ff2e4 | (register, 0x108, 1) = int_notequal((ram, 0xb001c4, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb001c4, 4), (const, 0x0, 4) | inferred |
| 92 | 0x4ff2ec | (register, 0x108, 1) = int_notequal((ram, 0xb001c8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb001c8, 4), (const, 0x0, 4) | inferred |
| 93 | 0x4ff2f4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 94 | 0x4ff2f4 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x108, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)... | inferred |
| 95 | 0x4ff2f4 | (unique, 0x100000d2, 1) = phi((unique, 0x100000d7, 1), (unique, 0x100000d6, 1), (unique, 0x100000d5, 1), (unique, 0x100000d7, 1), (register, 0x108, 1)) | (unique, 0x100000d2, 1) | (unique, 0x100000d7, 1), (unique, 0x100000d6, 1), (unique, 0x100000... | inferred |
| 96 | 0x4ff2f4 | (ram, 0x98cd98, 4) = phi((ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0... | inferred |
| 97 | 0x4ff2f4 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0... | inferred |
| 98 | 0x4ff2f4 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0... | inferred |
| 99 | 0x4ff2f4 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0... | inferred |
| 100 | 0x4ff2f4 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0... | inferred |
| 101 | 0x4ff2f4 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0... | inferred |
| 102 | 0x4ff2f4 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0... | inferred |
| 103 | 0x4ff2f4 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0... | inferred |
| 104 | 0x4ff2f4 | (ram, 0xb001c8, 4) = phi((ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0... | inferred |
| 105 | 0x4ff2f4 | (unique, 0x10000104, 4) = copy((ram, 0x98cd98, 4)) | (unique, 0x10000104, 4) | (ram, 0x98cd98, 4) | inferred |
| 106 | 0x4ff2f4 | (unique, 0x1000010c, 4) = copy((ram, 0xb001ac, 4)) | (unique, 0x1000010c, 4) | (ram, 0xb001ac, 4) | inferred |
| 107 | 0x4ff2f4 | (unique, 0x10000110, 4) = copy((ram, 0xb001c0, 4)) | (unique, 0x10000110, 4) | (ram, 0xb001c0, 4) | inferred |
| 108 | 0x4ff300 | (unique, 0x31500, 1) = int_notequal((ram, 0xb001b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb001b0, 4), (const, 0x0, 4) | inferred |
| 109 | 0x4ff300 | if ((unique, 0x31500, 1)) goto (ram, 0x4ff30c, 1) |  | (ram, 0x4ff30c, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x4ff314 | (register, 0x4048, 4) = copy((const, 0x10, 4)) | (register, 0x4048, 4) | (const, 0x10, 4) | inferred |
| 111 | 0x4ff318 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb001c0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb001c0, 4) | inferred |
| 112 | 0x4ff318 | if ((unique, 0x2400, 1)) goto (ram, 0x4ff324, 1) |  | (ram, 0x4ff324, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x4ff31c | (unique, 0x31300, 1) = int_equal((ram, 0xb001bc, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xb001bc, 4), (const, 0x0, 4) | inferred |
| 114 | 0x4ff31c | if ((unique, 0x31300, 1)) goto (ram, 0x4ff324, 1) |  | (ram, 0x4ff324, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x4ff320 | (register, 0x4048, 4) = copy((const, 0x12, 4)) | (register, 0x4048, 4) | (const, 0x12, 4) | inferred |
| 116 | 0x4ff324 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 117 | 0x4ff328 | (unique, 0x59b00, 4) = int_or((register, 0x4048, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (register, 0x4048, 4), (const, 0x40, 4) | inferred |
| 118 | 0x4ff330 | (register, 0x108, 1) = int_notequal((ram, 0xb001b4, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb001b4, 4), (const, 0x0, 4) | inferred |
| 119 | 0x4ff33c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 120 | 0x4ff33c | (unique, 0x3b200, 4) = phi((unique, 0x1000012c, 4), (unique, 0x10000130, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000012c, 4), (unique, 0x10000130, 4) | inferred |
| 121 | 0x4ff33c | (unique, 0x1000012c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000012c, 4) | (register, 0x4048, 4) | inferred |
| 122 | 0x4ff33c | (unique, 0x10000130, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000130, 4) | (unique, 0x59b00, 4) | inferred |
| 123 | 0x4ff340 | (register, 0x108, 1) = int_notequal((ram, 0xb001b8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb001b8, 4), (const, 0x0, 4) | inferred |
| 124 | 0x4ff348 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x80, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x80, 4) | inferred |
| 125 | 0x4ff34c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 126 | 0x4ff34c | (unique, 0x3b200, 4) = phi((unique, 0x10000124, 4), (unique, 0x10000128, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000124, 4), (unique, 0x10000128, 4) | inferred |
| 127 | 0x4ff34c | (unique, 0x10000124, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000124, 4) | (unique, 0x3b200, 4) | inferred |
| 128 | 0x4ff34c | (unique, 0x10000128, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000128, 4) | (unique, 0x59b00, 4) | inferred |
| 129 | 0x4ff350 | (register, 0x108, 1) = int_notequal((ram, 0xb001bc, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb001bc, 4), (const, 0x0, 4) | inferred |
| 130 | 0x4ff354 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x8, 4) | inferred |
| 131 | 0x4ff358 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 132 | 0x4ff358 | (unique, 0x3b200, 4) = phi((unique, 0x1000011c, 4), (unique, 0x10000120, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000011c, 4), (unique, 0x10000120, 4) | inferred |
| 133 | 0x4ff358 | (unique, 0x1000011c, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000011c, 4) | (unique, 0x59b00, 4) | inferred |
| 134 | 0x4ff358 | (unique, 0x10000120, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000120, 4) | (unique, 0x3b200, 4) | inferred |
| 135 | 0x4ff35c | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x400, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x400, 4) | inferred |
| 136 | 0x4ff360 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xa1a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xa1a, 4) | inferred |
| 137 | 0x4ff364 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 138 | 0x4ff364 | (unique, 0x3b200, 4) = phi((unique, 0x10000114, 4), (unique, 0x10000118, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000114, 4), (unique, 0x10000118, 4) | inferred |
| 139 | 0x4ff364 | (unique, 0x10000114, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000114, 4) | (unique, 0x59b00, 4) | inferred |
| 140 | 0x4ff364 | (unique, 0x10000118, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000118, 4) | (unique, 0x3b200, 4) | inferred |
| 141 | 0x4ff368 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 142 | 0x4ff368 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xee, 4) | inferred |
| 143 | 0x4ff368 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0xee, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0xee, 4) | inferred |
| 144 | 0x4ff368 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xee, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xee, 4) | inferred |
| 145 | 0x4ff368 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xee, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xee, 4) | inferred |
| 146 | 0x4ff368 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xee, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xee, 4) | inferred |
| 147 | 0x4ff368 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xee, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xee, 4) | inferred |
| 148 | 0x4ff368 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xee, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xee, 4) | inferred |
| 149 | 0x4ff368 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xee, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xee, 4) | inferred |
| 150 | 0x4ff368 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xee, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xee, 4) | inferred |
| 151 | 0x4ff368 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xee, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xee, 4) | inferred |
| 152 | 0x4ff374 | (unique, 0x2400, 1) = int_sless((unique, 0x10000110, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000110, 4), (const, 0x1, 4) | inferred |
| 153 | 0x4ff374 | if ((unique, 0x2400, 1)) goto (ram, 0x4ff3a8, 1) |  | (ram, 0x4ff3a8, 1), (unique, 0x2400, 1) | inferred |
| 154 | 0x4ff378 | (unique, 0x100000d3, 1) = bool_negate((unique, 0x100000d2, 1)) | (unique, 0x100000d3, 1) | (unique, 0x100000d2, 1) | inferred |
| 155 | 0x4ff384 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 156 | 0x4ff388 | (register, 0x4030, 1) = int_xor((unique, 0x100000ca, 1), (const, 0x1, 1)) | (register, 0x4030, 1) | (unique, 0x100000ca, 1), (const, 0x1, 1) | inferred |
| 157 | 0x4ff388 | (unique, 0x100000ca, 1) = subpiece((unique, 0x10000100, 4), (const, 0x0, 4)) | (unique, 0x100000ca, 1) | (unique, 0x10000100, 4), (const, 0x0, 4) | inferred |
| 158 | 0x4ff388 | (unique, 0x10000100, 4) = int_right((unique, 0x10000144, 4), (const, 0x1f, 4)) | (unique, 0x10000100, 4) | (unique, 0x10000144, 4), (const, 0x1f, 4) | inferred |
| 159 | 0x4ff388 | (unique, 0x10000144, 4) = cast((unique, 0x10000104, 4)) | (unique, 0x10000144, 4) | (unique, 0x10000104, 4) | inferred |
| 160 | 0x4ff38c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 161 | 0x4ff3c0 | (register, 0x4020, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4020, 4) | (const, 0xffffffff, 4) | inferred |
| 162 | 0x4ff3d4 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x10000110, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x10000110, 4) | inferred |
| 163 | 0x4ff3d8 | (ram, 0x325440, 8)((register, 0x4000, 8), (unique, 0x10000148, 8), (unique, 0x10000150, 8), (unique, 0x3b200, 4), (unique, 0x10000158, 4), (register, 0x4020, 4), (unique, 0x100000d3, 1), (unique, 0x1000015c, 1), (register, 0x40b0, 1), (const, 0x0, 1)) |  | (ram, 0x325440, 8), (register, 0x4000, 8), (unique, 0x10000148, 8),... | inferred |
| 164 | 0x4ff3d8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x126, 4) | inferred |
| 165 | 0x4ff3d8 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x126, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x126, 4) | inferred |
| 166 | 0x4ff3d8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x126, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x126, 4) | inferred |
| 167 | 0x4ff3d8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x126, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x126, 4) | inferred |
| 168 | 0x4ff3d8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x126, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x126, 4) | inferred |
| 169 | 0x4ff3d8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x126, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x126, 4) | inferred |
| 170 | 0x4ff3d8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x126, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x126, 4) | inferred |
| 171 | 0x4ff3d8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x126, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x126, 4) | inferred |
| 172 | 0x4ff3d8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x126, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x126, 4) | inferred |
| 173 | 0x4ff3d8 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x126, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x126, 4) | inferred |
| 174 | 0x4ff3d8 | (unique, 0x10000148, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000148, 8) | (register, 0x4008, 8) | inferred |
| 175 | 0x4ff3d8 | (unique, 0x10000150, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000150, 8) | (register, 0x4010, 8) | inferred |
| 176 | 0x4ff3d8 | (unique, 0x10000158, 4) = cast((unique, 0x1000010c, 4)) | (unique, 0x10000158, 4) | (unique, 0x1000010c, 4) | inferred |
| 177 | 0x4ff3d8 | (unique, 0x1000015c, 1) = cast((register, 0x4030, 1)) | (unique, 0x1000015c, 1) | (register, 0x4030, 1) | inferred |
| 178 | 0x4ff3dc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xa1a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xa1a, 4) | inferred |
| 179 | 0x4ff3e0 | if ((register, 0x108, 1)) goto (ram, 0x4ff404, 1) |  | (ram, 0x4ff404, 1), (register, 0x108, 1) | inferred |
| 180 | 0x4ff3e0 | (unique, 0x10000134, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x4ff3e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 182 | 0x4ff3e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x135, 4) | inferred |
| 183 | 0x4ff3e8 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x135, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x135, 4) | inferred |
| 184 | 0x4ff3e8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x135, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x135, 4) | inferred |
| 185 | 0x4ff3e8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x135, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x135, 4) | inferred |
| 186 | 0x4ff3e8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x135, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x135, 4) | inferred |
| 187 | 0x4ff3e8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x135, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x135, 4) | inferred |
| 188 | 0x4ff3e8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x135, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x135, 4) | inferred |
| 189 | 0x4ff3e8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x135, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x135, 4) | inferred |
| 190 | 0x4ff3e8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x135, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x135, 4) | inferred |
| 191 | 0x4ff3e8 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x135, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x135, 4) | inferred |
| 192 | 0x4ff3fc | (ram, 0x31dcb0, 8)((unique, 0x1000015d, 8), (const, 0x1, 1), (const, 0x4, 4), (unique, 0x10000165, 8)) |  | (ram, 0x31dcb0, 8), (unique, 0x1000015d, 8), (const, 0x1, 1), (cons... | inferred |
| 193 | 0x4ff3fc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x13b, 4) | inferred |
| 194 | 0x4ff3fc | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x13b, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x13b, 4) | inferred |
| 195 | 0x4ff3fc | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x13b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x13b, 4) | inferred |
| 196 | 0x4ff3fc | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x13b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x13b, 4) | inferred |
| 197 | 0x4ff3fc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x13b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x13b, 4) | inferred |
| 198 | 0x4ff3fc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x13b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x13b, 4) | inferred |
| 199 | 0x4ff3fc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x13b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x13b, 4) | inferred |
| 200 | 0x4ff3fc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x13b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x13b, 4) | inferred |
| 201 | 0x4ff3fc | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x13b, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x13b, 4) | inferred |
| 202 | 0x4ff3fc | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x13b, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x13b, 4) | inferred |
| 203 | 0x4ff3fc | (unique, 0x1000015d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x4ff3fc | (unique, 0x10000165, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8) | inferred |
| 205 | 0x4ff404 | (register, 0x40c0, 8) = phi((unique, 0x10000134, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (unique, 0x10000134, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x4ff404 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 207 | 0x4ff404 | (ram, 0x98cd98, 4) = phi((ram, 0x98cd98, 4), (ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (ram, 0x98cd98, 4) | inferred |
| 208 | 0x4ff404 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 209 | 0x4ff404 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 210 | 0x4ff404 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 211 | 0x4ff404 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 212 | 0x4ff404 | (ram, 0xb001bc, 4) = phi((ram, 0xb001bc, 4), (ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (ram, 0xb001bc, 4) | inferred |
| 213 | 0x4ff404 | (ram, 0xb001c0, 4) = phi((ram, 0xb001c0, 4), (ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (ram, 0xb001c0, 4) | inferred |
| 214 | 0x4ff404 | (ram, 0xb001c4, 4) = phi((ram, 0xb001c4, 4), (ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (ram, 0xb001c4, 4) | inferred |
| 215 | 0x4ff404 | (ram, 0xb001c8, 4) = phi((ram, 0xb001c8, 4), (ram, 0xb001c8, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (ram, 0xb001c8, 4) | inferred |
| 216 | 0x4ff414 | (ram, 0x31a0d0, 8)((register, 0x4000, 8), (unique, 0x10000108, 4), (unique, 0x1000016d, 8), (register, 0x4008, 4)) |  | (ram, 0x31a0d0, 8), (register, 0x4000, 8), (unique, 0x10000108, 4),... | inferred |
| 217 | 0x4ff414 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x142, 4) | inferred |
| 218 | 0x4ff414 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x142, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x142, 4) | inferred |
| 219 | 0x4ff414 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x142, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x142, 4) | inferred |
| 220 | 0x4ff414 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x142, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x142, 4) | inferred |
| 221 | 0x4ff414 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x142, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x142, 4) | inferred |
| 222 | 0x4ff414 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x142, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x142, 4) | inferred |
| 223 | 0x4ff414 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x142, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x142, 4) | inferred |
| 224 | 0x4ff414 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x142, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x142, 4) | inferred |
| 225 | 0x4ff414 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x142, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x142, 4) | inferred |
| 226 | 0x4ff414 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x142, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x142, 4) | inferred |
| 227 | 0x4ff414 | (unique, 0x1000016d, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000016d, 8) | (register, 0x40c0, 8) | inferred |
| 228 | 0x4ff418 | (unique, 0x10000175, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000175, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 229 | 0x4ff418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x4ff418 | (unique, 0xc200, 8) = cast((unique, 0x10000175, 8)) | (unique, 0xc200, 8) | (unique, 0x10000175, 8) | inferred |
| 231 | 0x4ff420 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 232 | 0x4ff424 | if ((register, 0x108, 1)) goto (ram, 0x4ff44c, 1) |  | (ram, 0x4ff44c, 1), (register, 0x108, 1) | inferred |
| 233 | 0x4ff448 | return  |  | (const, 0x0, 8) | inferred |
| 234 | 0x4ff448 | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |
| 235 | 0x4ff448 | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 236 | 0x4ff448 | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 237 | 0x4ff448 | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 238 | 0x4ff448 | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 239 | 0x4ff448 | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 240 | 0x4ff448 | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 241 | 0x4ff448 | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 242 | 0x4ff448 | (ram, 0xb001c8, 4) = copy((ram, 0xb001c8, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4) | inferred |
| 243 | 0x4ff44c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 244 | 0x4ff44c | return  |  | (const, 0x1, 4) | inferred |
| 245 | 0x4ff44c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x185, 4) | inferred |
| 246 | 0x4ff44c | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x185, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x185, 4) | inferred |
| 247 | 0x4ff44c | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |
| 248 | 0x4ff44c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x185, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x185, 4) | inferred |
| 249 | 0x4ff44c | (ram, 0xb001ac, 4) = copy((ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 250 | 0x4ff44c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x185, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x185, 4) | inferred |
| 251 | 0x4ff44c | (ram, 0xb001b0, 4) = copy((ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4) | inferred |
| 252 | 0x4ff44c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x185, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x185, 4) | inferred |
| 253 | 0x4ff44c | (ram, 0xb001b4, 4) = copy((ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4) | inferred |
| 254 | 0x4ff44c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x185, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x185, 4) | inferred |
| 255 | 0x4ff44c | (ram, 0xb001b8, 4) = copy((ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4) | inferred |
| 256 | 0x4ff44c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x185, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x185, 4) | inferred |
| 257 | 0x4ff44c | (ram, 0xb001bc, 4) = copy((ram, 0xb001bc, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4) | inferred |
| 258 | 0x4ff44c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x185, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x185, 4) | inferred |
| 259 | 0x4ff44c | (ram, 0xb001c0, 4) = copy((ram, 0xb001c0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4) | inferred |
| 260 | 0x4ff44c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x185, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x185, 4) | inferred |
| 261 | 0x4ff44c | (ram, 0xb001c4, 4) = copy((ram, 0xb001c4, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4) | inferred |
| 262 | 0x4ff44c | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x185, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x185, 4) | inferred |
| 263 | 0x4ff44c | (ram, 0xb001c8, 4) = copy((ram, 0xb001c8, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff208\n0x4ff280"]
    BB1["Block 1\n0x4ff2ac\n0x4ff2b0"]
    BB2["Block 2\n0x4ff2d4\n0x4ff2f0"]
    BB3["Block 3\n0x4ff2b4\n0x4ff2b8"]
    BB4["Block 4\n0x4ff284\n0x4ff288"]
    BB5["Block 5\n0x4ff2bc\n0x4ff2d0"]
    BB6["Block 6\n0x4ff28c\n0x4ff290"]
    BB7["Block 7\n0x4ff294\n0x4ff2a8"]
    BB8["Block 8\n0x4ff2f4\n0x4ff300"]
    BB9["Block 9\n0x4ff30c\n0x4ff318"]
    BB10["Block 10\n0x4ff31c\n0x4ff31c"]
    BB11["Block 11\n0x4ff320\n0x4ff320"]
    BB12["Block 12\n0x4ff324\n0x4ff33c"]
    BB13["Block 13\n0x4ff33c\n0x4ff33c"]
    BB14["Block 14\n0x4ff33c\n0x4ff34c"]
    BB15["Block 15\n0x4ff34c\n0x4ff34c"]
    BB16["Block 16\n0x4ff34c\n0x4ff358"]
    BB17["Block 17\n0x4ff358\n0x4ff358"]
    BB18["Block 18\n0x4ff358\n0x4ff364"]
    BB19["Block 19\n0x4ff364\n0x4ff364"]
    BB20["Block 20\n0x4ff364\n0x4ff374"]
    BB21["Block 21\n0x4ff3a8\n0x4ff3d0"]
    BB22["Block 22\n0x4ff3d4\n0x4ff3e0"]
    BB23["Block 23\n0x4ff3e4\n0x4ff400"]
    BB24["Block 24\n0x4ff404\n0x4ff424"]
    BB25["Block 25\n0x4ff428\n0x4ff448"]
    BB26["Block 26\n0x4ff44c\n0x4ff44c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff208 | 0x4ff280 | 0 | 2 |
| 1 | 0x4ff2ac | 0x4ff2b0 | 1 | 2 |
| 2 | 0x4ff2d4 | 0x4ff2f0 | 1 | 1 |
| 3 | 0x4ff2b4 | 0x4ff2b8 | 1 | 2 |
| 4 | 0x4ff284 | 0x4ff288 | 1 | 2 |
| 5 | 0x4ff2bc | 0x4ff2d0 | 2 | 1 |
| 6 | 0x4ff28c | 0x4ff290 | 1 | 2 |
| 7 | 0x4ff294 | 0x4ff2a8 | 1 | 1 |
| 8 | 0x4ff2f4 | 0x4ff300 | 5 | 2 |
| 9 | 0x4ff30c | 0x4ff318 | 1 | 2 |
| 10 | 0x4ff31c | 0x4ff31c | 1 | 2 |
| 11 | 0x4ff320 | 0x4ff320 | 2 | 1 |
| 12 | 0x4ff324 | 0x4ff33c | 3 | 2 |
| 13 | 0x4ff33c | 0x4ff33c | 1 | 1 |
| 14 | 0x4ff33c | 0x4ff34c | 2 | 2 |
| 15 | 0x4ff34c | 0x4ff34c | 1 | 1 |
| 16 | 0x4ff34c | 0x4ff358 | 2 | 2 |
| 17 | 0x4ff358 | 0x4ff358 | 1 | 1 |
| 18 | 0x4ff358 | 0x4ff364 | 2 | 2 |
| 19 | 0x4ff364 | 0x4ff364 | 1 | 1 |
| 20 | 0x4ff364 | 0x4ff374 | 2 | 2 |
| 21 | 0x4ff3a8 | 0x4ff3d0 | 1 | 1 |
| 22 | 0x4ff3d4 | 0x4ff3e0 | 2 | 2 |
| 23 | 0x4ff3e4 | 0x4ff400 | 1 | 1 |
| 24 | 0x4ff404 | 0x4ff424 | 2 | 2 |
| 25 | 0x4ff428 | 0x4ff448 | 1 | 0 |
| 26 | 0x4ff44c | 0x4ff44c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff208\n0x4ff283"]
    BB1["Block 1\n0x4ff284\n0x4ff28b"]
    BB2["Block 2\n0x4ff28c\n0x4ff293"]
    BB3["Block 3\n0x4ff294\n0x4ff2ab"]
    BB4["Block 4\n0x4ff2ac\n0x4ff2b3"]
    BB5["Block 5\n0x4ff2b4\n0x4ff2bb"]
    BB6["Block 6\n0x4ff2bc\n0x4ff2d3"]
    BB7["Block 7\n0x4ff2d4\n0x4ff2f3"]
    BB8["Block 8\n0x4ff2f4\n0x4ff303"]
    BB9["Block 9\n0x4ff304\n0x4ff30b"]
    BB10["Block 10\n0x4ff30c\n0x4ff31b"]
    BB11["Block 11\n0x4ff31c\n0x4ff31f"]
    BB12["Block 12\n0x4ff320\n0x4ff323"]
    BB13["Block 13\n0x4ff324\n0x4ff377"]
    BB14["Block 14\n0x4ff378\n0x4ff3a7"]
    BB15["Block 15\n0x4ff3a8\n0x4ff3d3"]
    BB16["Block 16\n0x4ff3d4\n0x4ff3e3"]
    BB17["Block 17\n0x4ff3e4\n0x4ff403"]
    BB18["Block 18\n0x4ff404\n0x4ff427"]
    BB19["Block 19\n0x4ff428\n0x4ff44b"]
    BB20["Block 20\n0x4ff44c\n0x4ff44f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff208 | 0x4ff283 | 31 |
| 1 | 0x4ff284 | 0x4ff28b | 2 |
| 2 | 0x4ff28c | 0x4ff293 | 2 |
| 3 | 0x4ff294 | 0x4ff2ab | 6 |
| 4 | 0x4ff2ac | 0x4ff2b3 | 2 |
| 5 | 0x4ff2b4 | 0x4ff2bb | 2 |
| 6 | 0x4ff2bc | 0x4ff2d3 | 6 |
| 7 | 0x4ff2d4 | 0x4ff2f3 | 8 |
| 8 | 0x4ff2f4 | 0x4ff303 | 4 |
| 9 | 0x4ff304 | 0x4ff30b | 2 |
| 10 | 0x4ff30c | 0x4ff31b | 4 |
| 11 | 0x4ff31c | 0x4ff31f | 1 |
| 12 | 0x4ff320 | 0x4ff323 | 1 |
| 13 | 0x4ff324 | 0x4ff377 | 21 |
| 14 | 0x4ff378 | 0x4ff3a7 | 12 |
| 15 | 0x4ff3a8 | 0x4ff3d3 | 11 |
| 16 | 0x4ff3d4 | 0x4ff3e3 | 4 |
| 17 | 0x4ff3e4 | 0x4ff403 | 8 |
| 18 | 0x4ff404 | 0x4ff427 | 9 |
| 19 | 0x4ff428 | 0x4ff44b | 9 |
| 20 | 0x4ff44c | 0x4ff44f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | CurrCommand | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32ebd0, 8) |
| call_arg | callee: (ram, 0x32ebd0, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325440, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31dcb0, 8) |
| call_arg | callee: (ram, 0x31a0d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    PlayAnimScriptCommand["PlayAnimScriptCommand"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> PlayAnimScriptCommand
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> PlayAnimScriptCommand
    PlayAnimScriptCommand_caller["PlayAnimScriptCommand"]
    PlayAnimScriptCommand_caller --> PlayAnimScriptCommand
    None_callee[""]
    PlayAnimScriptCommand -->|"call"| None_callee
    CollectParameters_callee["CollectParameters"]
    PlayAnimScriptCommand -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    PlayAnimScriptCommand -->|"call"| ReadTextLabelFromScript_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    PlayAnimScriptCommand -->|"call"| ReadTextLabelFromScript_callee
    CollectParameters_callee["CollectParameters"]
    PlayAnimScriptCommand -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    PlayAnimScriptCommand -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    PlayAnimScriptCommand -->|"call"| CollectParameters_callee
    operator_new_callee["operator_new"]
    PlayAnimScriptCommand -->|"call"| operator_new_callee
    CTaskSimpleRunNamedAnim_callee["CTaskSimpleRunNamedAnim"]
    PlayAnimScriptCommand -->|"call"| CTaskSimpleRunNamedAnim_callee
    operator_new_callee["operator_new"]
    PlayAnimScriptCommand -->|"call"| operator_new_callee
    CTaskSimpleAffectSecondaryBehaviour_callee["CTaskSimpleAffectSecondaryBehaviour"]
    PlayAnimScriptCommand -->|"call"| CTaskSimpleAffectSecondaryBehaviour_callee
    GivePedScriptedTask_callee["GivePedScriptedTask"]
    PlayAnimScriptCommand -->|"call"| GivePedScriptedTask_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    PlayAnimScriptCommand -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `PlayAnimScriptCommand` | `CRunningScript` | `0x31a6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4ff22c` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x4ff248` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x4ff264` | No | Yes | ReadTextLabelFromScript |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x4ff274` | No | Yes | ReadTextLabelFromScript |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x4ff29c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x4ff2c4` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x4ff2dc` | No | Yes | CollectParameters |
| `operator_new` | `CTask` | `0x32c460` | `0x4ff368` | No | Yes | operator_new |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x325440` | `0x4ff3d8` | No | Yes | CTaskSimpleRunNamedAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x4ff3e8` | No | Yes | operator_new |
| `CTaskSimpleAffectSecondaryBehaviour` | `CTaskSimpleAffectSecondaryBehaviour` | `0x31dcb0` | `0x4ff3fc` | No | Yes | CTaskSimpleAffectSecondaryBehaviour |
| `GivePedScriptedTask` | `CRunningScript` | `0x31a0d0` | `0x4ff414` | No | Yes | GivePedScriptedTask |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4ff44c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e400` | — | — | DATA | No | Yes |
| `0x31a6ac` | CRunningScript::PlayAnimScriptCommand | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872c48` | — | — | INDIRECTION | No | Yes |
| `0x8b93b0` | — | — | DATA | No | Yes |
| `0x502e4c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500e24` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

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

