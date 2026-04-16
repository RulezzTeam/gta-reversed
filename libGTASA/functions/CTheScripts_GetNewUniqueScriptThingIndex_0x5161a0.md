# Function: `GetNewUniqueScriptThingIndex`

> **Qualified Name:** `CTheScripts::GetNewUniqueScriptThingIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5161a0` |
| **Signature** | `int32 GetNewUniqueScriptThingIndex(int32 ArrayIndex, UInt8 ArrayToUse)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x5161a0` .. `0x516347` |

## Function Metadata

**Comment:**

script4.cpp:6201
DWARF DIE: 6bf806
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5161a0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: int32 GetNewUniqueScriptThingIndex(int32 ArrayIndex, UInt8 ArrayToUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: script_effect_struct * | script_effect_struct
 * TYPE: ulong | ulong
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: CFireManager * | CFireManager
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: UInt16 * | UInt16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script4.cpp:6201
   DWARF DIE: 6bf806
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CTheScripts::GetNewUniqueScriptThingIndex(int32 ArrayIndex,UInt8 ArrayToUse)

{
  uint uVar1;
  CDecisionMakerTypes *pCVar2;
  CFireManager *pCVar3;
  script_effect_struct *psVar4;
  ulong uVar5;
  int iVar6;
  UInt16 *pUVar7;
  ushort uVar8;
  ushort uVar9;
  
                    /* Unresolved local var: int32 UniqueId@[???] */
  switch(ArrayToUse) {
  case '\0':
    iVar6 = 0x18;
    pCVar3 = (CFireManager *)ScriptSphereArray;
    goto LAB_0051626c;
  case '\x01':
    psVar4 = ScriptEffectSystemArray + ArrayIndex;
    goto LAB_00516270;
  case '\x02':
    uVar8 = 1;
    if (ScriptSearchLightArray[ArrayIndex].ReferenceIndex < 0xfffe) {
      uVar8 = ScriptSearchLightArray[ArrayIndex].ReferenceIndex + 1;
    }
    ScriptSearchLightArray[ArrayIndex].ReferenceIndex = uVar8;
    uVar1 = ArrayIndex | (uint)uVar8 << 0x10;
    break;
  case '\x03':
    psVar4 = (script_effect_struct *)(ScriptCheckpointArray + ArrayIndex);
    goto LAB_00516270;
  case '\x04':
    psVar4 = (script_effect_struct *)(ScriptSequenceTaskArray + ArrayIndex);
    uVar8 = ScriptSequenceTaskArray[ArrayIndex].ReferenceIndex;
    psVar4->bUsed = '\x01';
    goto LAB_0051627c;
  case '\x05':
    pCVar3 = &gFireManager;
    iVar6 = 0x38;
LAB_0051626c:
    psVar4 = (script_effect_struct *)
             (&pCVar3->m_Fires[0].field_0x0 + (long)ArrayIndex * (long)iVar6);
LAB_00516270:
    uVar8 = psVar4->ReferenceIndex;
LAB_0051627c:
    uVar9 = 1;
    if (uVar8 < 0xfffe) {
      uVar9 = uVar8 + 1;
    }
    psVar4->ReferenceIndex = uVar9;
    uVar1 = ArrayIndex | (uint)uVar9 << 0x10;
    break;
  case '\x06':
    pUVar7 = CScripted2dEffects::ScriptReferenceIndex;
    goto LAB_00516314;
  case '\a':
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
    if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
      pCVar2 = operator_new(0xf1c0);
      CDecisionMakerTypes::CDecisionMakerTypes(pCVar2);
      CDecisionMakerTypes::m_pPedDecisionTypes = pCVar2;
    }
    pCVar2 = CDecisionMakerTypes::m_pPedDecisionTypes;
    uVar5 = -(ulong)((uint)ArrayIndex >> 0x1f) & 0xfffffffe00000000 | (ulong)(uint)ArrayIndex << 1;
    uVar9 = *(ushort *)((long)CDecisionMakerTypes::ScriptReferenceIndex + uVar5);
    uVar8 = 1;
    if (uVar9 < 0xfffe) {
      uVar8 = uVar9 + 1;
    }
    *(ushort *)((long)CDecisionMakerTypes::ScriptReferenceIndex + uVar5) = uVar8;
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
    if (pCVar2 == (CDecisionMakerTypes *)0x0) {
      pCVar2 = operator_new(0xf1c0);
      CDecisionMakerTypes::CDecisionMakerTypes(pCVar2);
      uVar8 = CDecisionMakerTypes::ScriptReferenceIndex[ArrayIndex];
      CDecisionMakerTypes::m_pPedDecisionTypes = pCVar2;
    }
    uVar1 = ArrayIndex | (uint)uVar8 << 0x10;
    break;
  case '\b':
    pUVar7 = CPedGroups::ScriptReferenceIndex;
LAB_00516314:
    uVar5 = -(ulong)((uint)ArrayIndex >> 0x1f) & 0xfffffffe00000000 | (ulong)(uint)ArrayIndex << 1;
    uVar9 = *(ushort *)((long)pUVar7 + uVar5);
    uVar8 = 1;
    if (uVar9 < 0xfffe) {
      uVar8 = uVar9 + 1;
    }
    uVar1 = ArrayIndex | (uint)uVar8 << 0x10;
    *(ushort *)((long)pUVar7 + uVar5) = uVar8;
    break;
  default:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5161bc` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100001ce, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5161bc` | **CAST** | `(unique, 0x100001ce, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x5161d4` | **BRANCHIND** | `` | `(register, 0x4008, 1)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x5161dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xafaf3c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5161e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 5 | `0x5161e4` | **BRANCH** | `` | `(ram, 0x51626c, 1)` | Unconditional jump to target address |
| 6 | `0x5161e4` | **COPY** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000022a, 8)` | Direct copy/assignment of a value |
| 7 | `0x5161e4` | **CAST** | `(unique, 0x1000022a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x5161e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x5161ec` | **BRANCH** | `` | `(ram, 0x516334, 1)` | Unconditional jump to target address |
| 10 | `0x5161f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5161f8` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5161f8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000007e, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5161fc` | **BRANCH** | `` | `(ram, 0x516270, 1)` | Unconditional jump to target address |
| 14 | `0x516214` | **INT_SEXT** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x516214` | **INT_SEXT** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x516218` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x516218` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x516218` | **PTRADD** | `(unique, 0x10000116, 8)` | `(unique, 0x10000086, 8), (unique, 0x1000017e, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x516218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000116, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x51621c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 21 | `0x516220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x516220` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 23 | `0x516220` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4058, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x516220` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 25 | `0x516224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 26 | `0x516224` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x516224` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x516224` | **PTRADD** | `(unique, 0x10000126, 8)` | `(unique, 0x10000096, 8), (unique, 0x10000186, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x516224` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000126, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x516228` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x10000068, 4), (const, 0x10, 4)` | Left bit shift |
| 31 | `0x516228` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 32 | `0x516228` | **INT_ZEXT** | `(unique, 0x10000068, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x51622c` | **BRANCH** | `` | `(ram, 0x516334, 1)` | Unconditional jump to target address |
| 34 | `0x516238` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x516238` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xaffd00, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x516238` | **PTRADD** | `(unique, 0x10000222, 8)` | `(unique, 0x100000a6, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x516238` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 38 | `0x51623c` | **BRANCH** | `` | `(ram, 0x516270, 1)` | Unconditional jump to target address |
| 39 | `0x516250` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xaffe42, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x516250` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x100000ae, 8), (unique, 0x1000018e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x516250` | **INT_SEXT** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x516250` | **INT_SEXT** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x516250` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 44 | `0x516254` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x516254` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xaffe42, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x516254` | **PTRADD** | `(unique, 0x10000136, 8)` | `(unique, 0x100000b6, 8), (unique, 0x10000196, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x516254` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000136, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x516258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x516258` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x516258` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x51625c` | **BRANCH** | `` | `(ram, 0x51627c, 1)` | Unconditional jump to target address |
| 52 | `0x516264` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x516268` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 54 | `0x51626c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x51626c` | **INT_SEXT** | `(unique, 0x6dd00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x51626c` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (unique, 0x6dd00, 8)` | Integer multiplication |
| 57 | `0x51626c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100001a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x51626c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x51626c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x51626c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x51626c` | **PTRADD** | `(unique, 0x10000232, 8)` | `(unique, 0x1000016e, 8), (unique, 0x6df00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x51626c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 63 | `0x516270` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x516270` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x516270` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x51627c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 67 | `0x51627c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x51627c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x51627c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x516280` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 71 | `0x516280` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 72 | `0x516280` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4058, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x516280` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 74 | `0x516284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 75 | `0x516284` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x516284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x516288` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007a, 4), (const, 0x10, 4)` | Left bit shift |
| 78 | `0x516288` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 79 | `0x516288` | **INT_ZEXT** | `(unique, 0x1000007a, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 80 | `0x51628c` | **BRANCH** | `` | `(ram, 0x516334, 1)` | Unconditional jump to target address |
| 81 | `0x516294` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdc0a44, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x516298` | **BRANCH** | `` | `(ram, 0x516314, 1)` | Unconditional jump to target address |
| 83 | `0x5162a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x5162a8` | **CBRANCH** | `` | `(ram, 0x5162c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5162a8` | **COPY** | `(unique, 0x100001be, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 86 | `0x5162b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 87 | `0x5162b0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5162b8` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x5162b8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5162bc` | **COPY** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x5162c0` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x100001be, 8), (unique, 0x100001c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5162c0` | **COPY** | `(unique, 0x1000019e, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 93 | `0x5162c8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Left bit shift |
| 94 | `0x5162c8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000034, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x5162c8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 96 | `0x5162c8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)` | Bitwise AND |
| 97 | `0x5162c8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 98 | `0x5162c8` | **INT_RIGHT** | `(unique, 0x10000034, 4)` | `(unique, 0x100001d2, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 99 | `0x5162c8` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 100 | `0x5162d0` | **INT_ADD** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (register, 0x4048, 8)` | Integer addition |
| 101 | `0x5162d0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x5162d0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xd8c30c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5162d0` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 104 | `0x5162d0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 105 | `0x5162d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 106 | `0x5162dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5162dc` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 2)` | Integer addition |
| 108 | `0x5162dc` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4050, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5162dc` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 110 | `0x5162e0` | **INT_ADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (register, 0x4048, 8)` | Integer addition |
| 111 | `0x5162e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 112 | `0x5162e0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5162e0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xd8c30c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5162e0` | **CAST** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 115 | `0x5162e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 116 | `0x5162e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x5162e4` | **CBRANCH** | `` | `(ram, 0x516304, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5162e4` | **COPY** | `(unique, 0x100001ae, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 119 | `0x5162ec` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x5162f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 121 | `0x5162f0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5162f8` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 123 | `0x5162f8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5162fc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x5162fc` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xd8c30c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5162fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d6, 8), (register, 0x40b8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x516300` | **COPY** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 128 | `0x516304` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006f, 4), (const, 0x10, 4)` | Left bit shift |
| 129 | `0x516304` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 130 | `0x516304` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x3c500, 2), (unique, 0x4a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x516304` | **INT_ZEXT** | `(unique, 0x1000006f, 4)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 132 | `0x516304` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x100001ae, 8), (unique, 0x100001b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x516308` | **BRANCH** | `` | `(ram, 0x516334, 1)` | Unconditional jump to target address |
| 134 | `0x516310` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd8c158, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x516314` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Left bit shift |
| 136 | `0x516314` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000044, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x516314` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 138 | `0x516314` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)` | Bitwise AND |
| 139 | `0x516314` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 140 | `0x516314` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x516314` | **INT_RIGHT** | `(unique, 0x10000044, 4)` | `(unique, 0x100001f6, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 142 | `0x516314` | **CAST** | `(unique, 0x100001f6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 143 | `0x516318` | **INT_ADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (register, 0x4040, 8)` | Integer addition |
| 144 | `0x516318` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x516318` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 146 | `0x516318` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 147 | `0x516324` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 148 | `0x516328` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 149 | `0x516328` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 2)` | Integer addition |
| 150 | `0x516328` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4060, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x516328` | **COPY** | `(register, 0x4060, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 152 | `0x51632c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x10000075, 4), (const, 0x10, 4)` | Left bit shift |
| 153 | `0x51632c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 154 | `0x51632c` | **INT_ZEXT** | `(unique, 0x10000075, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 155 | `0x516330` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (register, 0x4040, 8)` | Integer addition |
| 156 | `0x516330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 157 | `0x516330` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x516330` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 159 | `0x516330` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 160 | `0x516334` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x516334` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x516344` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 163 | `0x516344` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 164 | `0x516344` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArrayIndex | (register, 0x4000, 4) | ? | — | 134 | 837 | 703 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 134 | 669 | 535 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 222 | 669 | 447 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 263 | 669 | 406 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 336 | 669 | 333 |
| uVar1 | (register, 0x4000, 4) | ? | — | 531 | 669 | 138 |
| uVar1 | (register, 0x4000, 4) | ? | — | 669 | 673 | 4 |
| ArrayToUse | (register, 0x4008, 1) | ? | — | 66 | 66 | 0 |
| psVar4 | (unique, 0x22800, 8) | ? | — | 562 | 843 | 281 |
| psVar4 | (unique, 0x22800, 8) | ? | — | 562 | 801 | 239 |
| psVar4 | (unique, 0x22800, 8) | ? | — | 563 | 842 | 279 |
| psVar4 | (register, 0x4040, 8) | ? | — | 563 | 818 | 255 |
| psVar4 | (register, 0x4040, 8) | ? | — | 562 | 817 | 255 |
| psVar4 | (register, 0x4040, 8) | ? | — | 562 | 845 | 283 |
| uVar5 | (register, 0x4040, 8) | ? | — | 109 | 140 | 31 |
| uVar5 | (register, 0x4048, 8) | ? | — | 174 | 202 | 28 |
| pCVar2 | (unique, 0x1000019e, 8) | ? | — | 204 | 825 | 621 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 151 | 830 | 679 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 209 | 828 | 619 |
| pCVar3 | (unique, 0x100001a6, 8) | ? | — | 564 | 826 | 262 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 564 | 815 | 251 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 231 | 564 | 333 |
| uVar8 | (unique, 0x3c500, 2) | ? | — | 203 | 758 | 555 |
| uVar8 | (unique, 0x3c500, 2) | ? | — | 756 | 757 | 1 |
| uVar8 | (unique, 0x3c500, 2) | ? | — | 141 | 768 | 627 |
| uVar8 | (unique, 0x3c500, 2) | ? | — | 765 | 766 | 1 |
| uVar8 | (unique, 0x3c500, 2) | ? | — | 334 | 751 | 417 |
| uVar8 | (unique, 0x3c500, 2) | ? | — | 748 | 749 | 1 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 246 | 785 | 539 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 240 | 693 | 453 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 284 | 693 | 409 |
| uVar8 | (unique, 0x4a900, 2) | ? | — | 217 | 758 | 541 |
| uVar8 | (register, 0x4040, 2) | ? | — | 758 | 761 | 3 |
| uVar8 | (register, 0x4050, 2) | ? | — | 757 | 760 | 3 |
| uVar8 | (register, 0x4058, 2) | ? | — | 749 | 750 | 1 |
| uVar8 | (register, 0x4060, 2) | ? | — | 766 | 767 | 1 |
| uVar9 | (unique, 0x3c500, 2) | ? | — | 261 | 788 | 527 |
| uVar9 | (unique, 0x3c500, 2) | ? | — | 785 | 786 | 1 |
| uVar9 | (unique, 0x4a900, 2) | ? | — | 182 | 756 | 574 |
| uVar9 | (unique, 0x4a900, 2) | ? | — | 114 | 765 | 651 |
| uVar9 | (register, 0x4058, 2) | ? | — | 786 | 787 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 236 | 659 | 423 |
| iVar6 | (register, 0x4048, 4) | ? | — | 659 | 660 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 658 | 659 | 1 |
| pUVar7 | (register, 0x4048, 8) | ? | — | 586 | 840 | 254 |
| pUVar7 | (register, 0x4048, 8) | ? | — | 94 | 586 | 492 |
| pUVar7 | (register, 0x4048, 8) | ? | — | 227 | 586 | 359 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | 1 |
| ArrayToUse | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x516334 | COPY@0x516344 |
| psVar4 | (register, 0x4040, 8) | 0x51627c | PTRSUB@0x516284 |
| psVar4 | (register, 0x4040, 8) | 0x516270 | PTRSUB@0x516270, MULTIEQUAL@0x51627c |
| pCVar3 | (register, 0x4040, 8) | 0x51626c | PTRSUB@0x51626c |
| uVar8 | (unique, 0x3c500, 2) | 0x5162dc | STORE@0x5162e0, MULTIEQUAL@0x516304 |
| uVar8 | (unique, 0x3c500, 2) | 0x516328 | INT_ZEXT@0x51632c, STORE@0x516330 |
| uVar8 | (unique, 0x3c500, 2) | 0x516220 | STORE@0x516224, INT_ZEXT@0x516228 |
| uVar8 | (unique, 0x4a500, 2) | 0x51627c | INT_LESS@0x51627c, INT_ADD@0x516280 |
| uVar8 | (register, 0x4040, 2) | 0x516304 | INT_ZEXT@0x516304 |
| uVar9 | (unique, 0x3c500, 2) | 0x516280 | STORE@0x516284, INT_ZEXT@0x516288 |
| iVar6 | (register, 0x4048, 4) | 0x51626c | INT_SEXT@0x51626c |
| pUVar7 | (register, 0x4048, 8) | 0x516314 | CAST@0x516318, CAST@0x516330 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 120

## Decompiler AST

Nodes: 359 | Edges: 358

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5161a0 | — |
| block_1 | BlockNode | B1 | 0x5161e8 | — |
| block_2 | BlockNode | B2 | 0x51630c | — |
| block_3 | BlockNode | B3 | 0x51629c | — |
| block_4 | BlockNode | B4 | 0x5162ac | — |
| block_5 | BlockNode | B5 | 0x5162c0 | — |
| block_6 | BlockNode | B6 | 0x5162dc | — |
| block_7 | BlockNode | B7 | 0x5162dc | — |
| block_8 | BlockNode | B8 | 0x5162e8 | — |
| block_9 | BlockNode | B9 | 0x516304 | — |
| block_10 | BlockNode | B10 | 0x516290 | — |
| block_11 | BlockNode | B11 | 0x516314 | — |
| block_12 | BlockNode | B12 | 0x516328 | — |
| block_13 | BlockNode | B13 | 0x516328 | — |
| block_14 | BlockNode | B14 | 0x516260 | — |
| block_15 | BlockNode | B15 | 0x516240 | — |
| block_16 | BlockNode | B16 | 0x516230 | — |
| block_17 | BlockNode | B17 | 0x516200 | — |
| block_18 | BlockNode | B18 | 0x516220 | — |
| block_19 | BlockNode | B19 | 0x516220 | — |
| block_20 | BlockNode | B20 | 0x5161f0 | — |
| block_21 | BlockNode | B21 | 0x5161d8 | — |
| block_22 | BlockNode | B22 | 0x51626c | — |
| block_23 | BlockNode | B23 | 0x516270 | — |
| block_24 | BlockNode | B24 | 0x51627c | — |
| block_25 | BlockNode | B25 | 0x516280 | — |
| block_26 | BlockNode | B26 | 0x516280 | — |
| block_27 | BlockNode | B27 | 0x516334 | — |
| stmt_0 | StmtNode | assignment | 0x5161bc | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x100001ce, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5161bc | 1 |
| expr_3 | ExprNode | (unique, 0x100001ce, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5161d4 | 2 |
| expr_5 | ExprNode | None (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5161dc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xafaf3c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5161e0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5161e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x51626c, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5161e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5161e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5161e8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5161ec | 9 |
| expr_19 | ExprNode | None (ram, 0x516334, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5161f8 | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5161f8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xaff638, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5161f8 | 12 |
| expr_25 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000007e, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | branch | 0x5161fc | 13 |
| expr_27 | ExprNode | None (ram, 0x516270, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x516214 | 14 |
| expr_29 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x516214 | 15 |
| expr_31 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x516218 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x516218 | 17 |
| expr_35 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x516218 | 18 |
| expr_37 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000086, 8), (unique, 0x1000017e, 8), (co... | — | — |
| stmt_38 | StmtNode | assignment | 0x516218 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000116, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x51621c | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x516220 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x516220 | 22 |
| expr_45 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x516220 | 23 |
| expr_47 | ExprNode | (unique, 0x3c500, 2) (register, 0x4058, 2), (unique, 0x3c500, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x516220 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 2) (const, 0x1, 2) | — | — |
| stmt_50 | StmtNode | store | 0x516224 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x516224 | 26 |
| expr_53 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x14e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x516224 | 27 |
| expr_55 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x516224 | 28 |
| expr_57 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000096, 8), (unique, 0x10000186, 8), (co... | — | — |
| stmt_58 | StmtNode | assignment | 0x516224 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000126, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x516228 | 30 |
| expr_61 | ExprNode | (unique, 0x7d00, 4) (unique, 0x10000068, 4), (const, 0x10, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x516228 | 31 |
| expr_63 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x516228 | 32 |
| expr_65 | ExprNode | (unique, 0x10000068, 4) (unique, 0x3c500, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x51622c | 33 |
| expr_67 | ExprNode | None (ram, 0x516334, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x516238 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x516238 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xaffd00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x516238 | 36 |
| expr_73 | ExprNode | (unique, 0x10000222, 8) (unique, 0x100000a6, 8), (unique, 0xb700, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x516238 | 37 |
| expr_75 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000222, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x51623c | 38 |
| expr_77 | ExprNode | None (ram, 0x516270, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x516250 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xaffe42, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x516250 | 40 |
| expr_81 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100000ae, 8), (unique, 0x1000018e, 8), (co... | — | — |
| stmt_82 | StmtNode | assignment | 0x516250 | 41 |
| expr_83 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x516250 | 42 |
| expr_85 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x516250 | 43 |
| expr_87 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_88 | StmtNode | load | 0x516254 | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x516254 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xaffe42, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x516254 | 46 |
| expr_93 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000b6, 8), (unique, 0x10000196, 8), (co... | — | — |
| stmt_94 | StmtNode | assignment | 0x516254 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000136, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | store | 0x516258 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x516258 | 49 |
| expr_99 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x120, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x516258 | 50 |
| expr_101 | ExprNode | (unique, 0x10000146, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x51625c | 51 |
| expr_103 | ExprNode | None (ram, 0x51627c, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x516264 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x516268 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (const, 0x38, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x51626c | 54 |
| expr_109 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x51626c | 55 |
| expr_111 | ExprNode | (unique, 0x6dd00, 8) (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x51626c | 56 |
| expr_113 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (unique, 0x6dd00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x51626c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x100001a6, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x51626c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x51626c | 59 |
| expr_119 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x51626c | 60 |
| expr_121 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x51626c | 61 |
| expr_123 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000016e, 8), (unique, 0x6df00, 8), (const... | — | — |
| stmt_124 | StmtNode | assignment | 0x51626c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x10000232, 8) | — | — |
| stmt_126 | StmtNode | load | 0x516270 | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x516270 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x22800, 8), (unique, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x516270 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x51627c | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x51627c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x22800, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x51627c | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x51627c | 69 |
| expr_139 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x516280 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x516280 | 71 |
| expr_143 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x516280 | 72 |
| expr_145 | ExprNode | (unique, 0x3c500, 2) (register, 0x4058, 2), (unique, 0x3c500, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x516280 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 2) (const, 0x1, 2) | — | — |
| stmt_148 | StmtNode | store | 0x516284 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x516284 | 75 |
| expr_151 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x105, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x516284 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x516288 | 77 |
| expr_155 | ExprNode | (unique, 0x7d00, 4) (unique, 0x1000007a, 4), (const, 0x10, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x516288 | 78 |
| expr_157 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x516288 | 79 |
| expr_159 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x3c500, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x51628c | 80 |
| expr_161 | ExprNode | None (ram, 0x516334, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x516294 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdc0a44, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x516298 | 82 |
| expr_165 | ExprNode | None (ram, 0x516314, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5162a8 | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x5162a8 | 84 |
| expr_169 | ExprNode | None (ram, 0x5162c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5162a8 | 85 |
| expr_171 | ExprNode | (unique, 0x100001be, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_172 | StmtNode | call | 0x5162b0 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5162b0 | 87 |
| expr_175 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x97, 4) | — | — |
| stmt_176 | StmtNode | call | 0x5162b8 | 88 |
| expr_177 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5162b8 | 89 |
| expr_179 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x9a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5162bc | 90 |
| expr_181 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5162c0 | 91 |
| expr_183 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x100001be, 8), (unique, 0x100001c6, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5162c0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000019e, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5162c8 | 93 |
| expr_187 | ExprNode | (unique, 0x67500, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5162c8 | 94 |
| expr_189 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000034, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5162c8 | 95 |
| expr_191 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5162c8 | 96 |
| expr_193 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5162c8 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5162c8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000034, 4) (unique, 0x100001d2, 4), (const, 0x1f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5162c8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001d2, 4) (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5162d0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | load | 0x5162d0 | 101 |
| expr_203 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5162d0 | 102 |
| expr_205 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xd8c30c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5162d0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5162d0 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001de, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5162d4 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (unique, 0x4a900, 2), (const, 0xfffe, 2) | — | — |
| stmt_212 | StmtNode | branch | 0x5162dc | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5162dc | 107 |
| expr_215 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4a900, 2), (const, 0x1, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5162dc | 108 |
| expr_217 | ExprNode | (unique, 0x3c500, 2) (register, 0x4050, 2), (unique, 0x3c500, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x5162dc | 109 |
| expr_219 | ExprNode | (register, 0x4050, 2) (const, 0x1, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5162e0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | store | 0x5162e0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5162e0 | 112 |
| expr_225 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xcb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5162e0 | 113 |
| expr_227 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xd8c30c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5162e0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5162e0 | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5162e4 | 116 |
| expr_233 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x5162e4 | 117 |
| expr_235 | ExprNode | None (ram, 0x516304, 1), (unique, 0x31400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5162e4 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ae, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5162ec | 119 |
| expr_239 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | call | 0x5162f0 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5162f0 | 121 |
| expr_243 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xd1, 4) | — | — |
| stmt_244 | StmtNode | call | 0x5162f8 | 122 |
| expr_245 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5162f8 | 123 |
| expr_247 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xd4, 4) | — | — |
| stmt_248 | StmtNode | load | 0x5162fc | 124 |
| expr_249 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5162fc | 125 |
| expr_251 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xd8c30c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5162fc | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d6, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x516300 | 127 |
| expr_255 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x516304 | 128 |
| expr_257 | ExprNode | (unique, 0x7d00, 4) (unique, 0x1000006f, 4), (const, 0x10, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x516304 | 129 |
| expr_259 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x516304 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 2) (unique, 0x3c500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x516304 | 131 |
| expr_263 | ExprNode | (unique, 0x1000006f, 4) (register, 0x4040, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x516304 | 132 |
| expr_265 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x516308 | 133 |
| expr_267 | ExprNode | None (ram, 0x516334, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x516310 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xd8c158, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x516314 | 135 |
| expr_271 | ExprNode | (unique, 0x67500, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x516314 | 136 |
| expr_273 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000044, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x516314 | 137 |
| expr_275 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x516314 | 138 |
| expr_277 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x516314 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x516314 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x516314 | 141 |
| expr_283 | ExprNode | (unique, 0x10000044, 4) (unique, 0x100001f6, 4), (const, 0x1f, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x516314 | 142 |
| expr_285 | ExprNode | (unique, 0x100001f6, 4) (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x516318 | 143 |
| expr_287 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | load | 0x516318 | 144 |
| expr_289 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x516318 | 145 |
| expr_291 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4048, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x516318 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000202, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x516324 | 147 |
| expr_295 | ExprNode | (register, 0x105, 1) (unique, 0x4a900, 2), (const, 0xfffe, 2) | — | — |
| stmt_296 | StmtNode | branch | 0x516328 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x516328 | 149 |
| expr_299 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4a900, 2), (const, 0x1, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x516328 | 150 |
| expr_301 | ExprNode | (unique, 0x3c500, 2) (register, 0x4060, 2), (unique, 0x3c500, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x516328 | 151 |
| expr_303 | ExprNode | (register, 0x4060, 2) (const, 0x1, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x51632c | 152 |
| expr_305 | ExprNode | (unique, 0x7d00, 4) (unique, 0x10000075, 4), (const, 0x10, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x51632c | 153 |
| expr_307 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x51632c | 154 |
| expr_309 | ExprNode | (unique, 0x10000075, 4) (unique, 0x3c500, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x516330 | 155 |
| expr_311 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | store | 0x516330 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x516330 | 157 |
| expr_315 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x8d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x516330 | 158 |
| expr_317 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4048, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x516330 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000212, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x516334 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x5a100, 4), (unique, 0... | — | — |
| stmt_322 | StmtNode | assignment | 0x516334 | 161 |
| expr_323 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)... | — | — |
| stmt_324 | StmtNode | return | 0x516344 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x516344 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x516344 | 164 |
| expr_329 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5161bc | (register, 0x4098, 8) = int_zext((unique, 0x100001ce, 4)) | (register, 0x4098, 8) | (unique, 0x100001ce, 4) | inferred |
| 1 | 0x5161bc | (unique, 0x100001ce, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001ce, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x5161d4 | goto *((register, 0x4008, 1)) |  | (register, 0x4008, 1) | inferred |
| 3 | 0x5161dc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xafaf3c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xafaf3c, 8) | inferred |
| 4 | 0x5161e0 | (register, 0x4048, 4) = copy((const, 0x18, 4)) | (register, 0x4048, 4) | (const, 0x18, 4) | inferred |
| 5 | 0x5161e4 | branch((ram, 0x51626c, 1)) |  | (ram, 0x51626c, 1) | inferred |
| 6 | 0x5161e4 | (unique, 0x100001a6, 8) = copy((unique, 0x1000022a, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000022a, 8) | inferred |
| 7 | 0x5161e4 | (unique, 0x1000022a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000022a, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x5161e8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x5161ec | branch((ram, 0x516334, 1)) |  | (ram, 0x516334, 1) | inferred |
| 10 | 0x5161f8 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x5161f8 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xaff638, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xaff638, 8) | inferred |
| 12 | 0x5161f8 | (unique, 0x22800, 8) = ptradd((unique, 0x1000007e, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000007e, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 13 | 0x5161fc | branch((ram, 0x516270, 1)) |  | (ram, 0x516270, 1) | inferred |
| 14 | 0x516214 | (unique, 0x1000017e, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000017e, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x516214 | (unique, 0x10000186, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000186, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x516218 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x516218 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 18 | 0x516218 | (unique, 0x10000116, 8) = ptradd((unique, 0x10000086, 8), (unique, 0x1000017e, 8), (const, 0x98, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000086, 8), (unique, 0x1000017e, 8), (const, 0x98, 8) | inferred |
| 19 | 0x516218 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000116, 8), (const, 0x4, 8) | inferred |
| 20 | 0x51621c | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 21 | 0x516220 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 22 | 0x516220 | (unique, 0x3c500, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 23 | 0x516220 | (unique, 0x3c500, 2) = phi((register, 0x4058, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4058, 2), (unique, 0x3c500, 2) | inferred |
| 24 | 0x516220 | (register, 0x4058, 2) = copy((const, 0x1, 2)) | (register, 0x4058, 2) | (const, 0x1, 2) | inferred |
| 25 | 0x516224 | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 26 | 0x516224 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x14e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x14e, 4) | inferred |
| 27 | 0x516224 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 28 | 0x516224 | (unique, 0x10000126, 8) = ptradd((unique, 0x10000096, 8), (unique, 0x10000186, 8), (const, 0x98, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000096, 8), (unique, 0x10000186, 8), (const, 0x98, 8) | inferred |
| 29 | 0x516224 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000126, 8), (const, 0x4, 8) | inferred |
| 30 | 0x516228 | (unique, 0x7d00, 4) = int_left((unique, 0x10000068, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x10000068, 4), (const, 0x10, 4) | inferred |
| 31 | 0x516228 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 32 | 0x516228 | (unique, 0x10000068, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x10000068, 4) | (unique, 0x3c500, 2) | inferred |
| 33 | 0x51622c | branch((ram, 0x516334, 1)) |  | (ram, 0x516334, 1) | inferred |
| 34 | 0x516238 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 35 | 0x516238 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xaffd00, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xaffd00, 8) | inferred |
| 36 | 0x516238 | (unique, 0x10000222, 8) = ptradd((unique, 0x100000a6, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x10000222, 8) | (unique, 0x100000a6, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 37 | 0x516238 | (unique, 0x22800, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x22800, 8) | (unique, 0x10000222, 8) | inferred |
| 38 | 0x51623c | branch((ram, 0x516270, 1)) |  | (ram, 0x516270, 1) | inferred |
| 39 | 0x516250 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xaffe42, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xaffe42, 8) | inferred |
| 40 | 0x516250 | (unique, 0x1000021a, 8) = ptradd((unique, 0x100000ae, 8), (unique, 0x1000018e, 8), (const, 0x4, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100000ae, 8), (unique, 0x1000018e, 8), (const, 0x4, 8) | inferred |
| 41 | 0x516250 | (unique, 0x1000018e, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000018e, 8) | (register, 0x4000, 4) | inferred |
| 42 | 0x516250 | (unique, 0x10000196, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000196, 8) | (register, 0x4000, 4) | inferred |
| 43 | 0x516250 | (unique, 0x22800, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0x22800, 8) | (unique, 0x1000021a, 8) | inferred |
| 44 | 0x516254 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x516254 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xaffe42, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xaffe42, 8) | inferred |
| 46 | 0x516254 | (unique, 0x10000136, 8) = ptradd((unique, 0x100000b6, 8), (unique, 0x10000196, 8), (const, 0x4, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000b6, 8), (unique, 0x10000196, 8), (const, 0x4, 8) | inferred |
| 47 | 0x516254 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000136, 8), (const, 0x2, 8) | inferred |
| 48 | 0x516258 | *((unique, 0x10000146, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x1, 1) | exact |
| 49 | 0x516258 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x120, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x120, 4) | inferred |
| 50 | 0x516258 | (unique, 0x10000146, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 51 | 0x51625c | branch((ram, 0x51627c, 1)) |  | (ram, 0x51627c, 1) | inferred |
| 52 | 0x516264 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 53 | 0x516268 | (register, 0x4048, 4) = copy((const, 0x38, 4)) | (register, 0x4048, 4) | (const, 0x38, 4) | inferred |
| 54 | 0x51626c | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 55 | 0x51626c | (unique, 0x6dd00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6dd00, 8) | (register, 0x4048, 4) | inferred |
| 56 | 0x51626c | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (unique, 0x6dd00, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (unique, 0x6dd00, 8) | inferred |
| 57 | 0x51626c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x100001a6, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x100001a6, 8) | inferred |
| 58 | 0x51626c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 59 | 0x51626c | (unique, 0x1000014e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x51626c | (unique, 0x1000016e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 61 | 0x51626c | (unique, 0x10000232, 8) = ptradd((unique, 0x1000016e, 8), (unique, 0x6df00, 8), (const, 0x1, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000016e, 8), (unique, 0x6df00, 8), (const, 0x1, 8) | inferred |
| 62 | 0x51626c | (register, 0x4040, 8) = cast((unique, 0x10000232, 8)) | (register, 0x4040, 8) | (unique, 0x10000232, 8) | inferred |
| 63 | 0x516270 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x516270 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x22800, 8), (unique, 0x22800, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x22800, 8), (unique, 0x22800, 8) | inferred |
| 65 | 0x516270 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 66 | 0x51627c | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 67 | 0x51627c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x22800, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x22800, 8) | inferred |
| 68 | 0x51627c | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 69 | 0x51627c | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 70 | 0x516280 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 71 | 0x516280 | (unique, 0x3c500, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 72 | 0x516280 | (unique, 0x3c500, 2) = phi((register, 0x4058, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4058, 2), (unique, 0x3c500, 2) | inferred |
| 73 | 0x516280 | (register, 0x4058, 2) = copy((const, 0x1, 2)) | (register, 0x4058, 2) | (const, 0x1, 2) | inferred |
| 74 | 0x516284 | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 75 | 0x516284 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x105, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x105, 4) | inferred |
| 76 | 0x516284 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 77 | 0x516288 | (unique, 0x7d00, 4) = int_left((unique, 0x1000007a, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x1000007a, 4), (const, 0x10, 4) | inferred |
| 78 | 0x516288 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 79 | 0x516288 | (unique, 0x1000007a, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x1000007a, 4) | (unique, 0x3c500, 2) | inferred |
| 80 | 0x51628c | branch((ram, 0x516334, 1)) |  | (ram, 0x516334, 1) | inferred |
| 81 | 0x516294 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0a44, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdc0a44, 8) | inferred |
| 82 | 0x516298 | branch((ram, 0x516314, 1)) |  | (ram, 0x516314, 1) | inferred |
| 83 | 0x5162a8 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5162a8 | if ((unique, 0x31400, 1)) goto (ram, 0x5162c0, 1) |  | (ram, 0x5162c0, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x5162a8 | (unique, 0x100001be, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100001be, 8) | (ram, 0xd8c170, 8) | inferred |
| 86 | 0x5162b0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 87 | 0x5162b0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x97, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x97, 4) | inferred |
| 88 | 0x5162b8 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x5162b8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x9a, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x9a, 4) | inferred |
| 90 | 0x5162bc | (unique, 0x100001c6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x5162c0 | (ram, 0xd8c170, 8) = phi((unique, 0x100001be, 8), (unique, 0x100001c6, 8)) | (ram, 0xd8c170, 8) | (unique, 0x100001be, 8), (unique, 0x100001c6, 8) | inferred |
| 92 | 0x5162c0 | (unique, 0x1000019e, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x1000019e, 8) | (ram, 0xd8c170, 8) | inferred |
| 93 | 0x5162c8 | (unique, 0x67500, 8) = int_left((register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 94 | 0x5162c8 | (unique, 0x67600, 8) = int_zext((unique, 0x10000034, 4)) | (unique, 0x67600, 8) | (unique, 0x10000034, 4) | inferred |
| 95 | 0x5162c8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 96 | 0x5162c8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | inferred |
| 97 | 0x5162c8 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 98 | 0x5162c8 | (unique, 0x10000034, 4) = int_right((unique, 0x100001d2, 4), (const, 0x1f, 8)) | (unique, 0x10000034, 4) | (unique, 0x100001d2, 4), (const, 0x1f, 8) | inferred |
| 99 | 0x5162c8 | (unique, 0x100001d2, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001d2, 4) | (register, 0x4000, 4) | inferred |
| 100 | 0x5162d0 | (unique, 0x100001de, 8) = (unique, 0x100001d6, 8) + (register, 0x4048, 8) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (register, 0x4048, 8) | exact |
| 101 | 0x5162d0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x5162d0 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c30c, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xd8c30c, 8) | inferred |
| 103 | 0x5162d0 | (unique, 0x100001d6, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100000c6, 8) | inferred |
| 104 | 0x5162d0 | (unique, 0xe300, 8) = cast((unique, 0x100001de, 8)) | (unique, 0xe300, 8) | (unique, 0x100001de, 8) | inferred |
| 105 | 0x5162d4 | (register, 0x105, 1) = int_less((unique, 0x4a900, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x4a900, 2), (const, 0xfffe, 2) | inferred |
| 106 | 0x5162dc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 107 | 0x5162dc | (unique, 0x3c500, 2) = (unique, 0x4a900, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a900, 2), (const, 0x1, 2) | exact |
| 108 | 0x5162dc | (unique, 0x3c500, 2) = phi((register, 0x4050, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4050, 2), (unique, 0x3c500, 2) | inferred |
| 109 | 0x5162dc | (register, 0x4050, 2) = copy((const, 0x1, 2)) | (register, 0x4050, 2) | (const, 0x1, 2) | inferred |
| 110 | 0x5162e0 | (unique, 0x100001ee, 8) = (unique, 0x100001e6, 8) + (register, 0x4048, 8) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (register, 0x4048, 8) | exact |
| 111 | 0x5162e0 | *((unique, 0xe300, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 2) | exact |
| 112 | 0x5162e0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xcb, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xcb, 4) | inferred |
| 113 | 0x5162e0 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c30c, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xd8c30c, 8) | inferred |
| 114 | 0x5162e0 | (unique, 0x100001e6, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000ce, 8) | inferred |
| 115 | 0x5162e0 | (unique, 0xe300, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ee, 8) | inferred |
| 116 | 0x5162e4 | (unique, 0x31400, 1) = int_equal((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5162e4 | if ((unique, 0x31400, 1)) goto (ram, 0x516304, 1) |  | (ram, 0x516304, 1), (unique, 0x31400, 1) | inferred |
| 118 | 0x5162e4 | (unique, 0x100001ae, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100001ae, 8) | (ram, 0xd8c170, 8) | inferred |
| 119 | 0x5162ec | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 120 | 0x5162f0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 121 | 0x5162f0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xd1, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xd1, 4) | inferred |
| 122 | 0x5162f8 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x5162f8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xd4, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xd4, 4) | inferred |
| 124 | 0x5162fc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x5162fc | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c30c, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xd8c30c, 8) | inferred |
| 126 | 0x5162fc | (unique, 0xe300, 8) = ptradd((unique, 0x100000d6, 8), (register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d6, 8), (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 127 | 0x516300 | (unique, 0x100001b6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x516304 | (unique, 0x7d00, 4) = int_left((unique, 0x1000006f, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x1000006f, 4), (const, 0x10, 4) | inferred |
| 129 | 0x516304 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 130 | 0x516304 | (register, 0x4040, 2) = phi((unique, 0x3c500, 2), (unique, 0x4a900, 2)) | (register, 0x4040, 2) | (unique, 0x3c500, 2), (unique, 0x4a900, 2) | inferred |
| 131 | 0x516304 | (unique, 0x1000006f, 4) = int_zext((register, 0x4040, 2)) | (unique, 0x1000006f, 4) | (register, 0x4040, 2) | inferred |
| 132 | 0x516304 | (ram, 0xd8c170, 8) = phi((unique, 0x100001ae, 8), (unique, 0x100001b6, 8)) | (ram, 0xd8c170, 8) | (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | inferred |
| 133 | 0x516308 | branch((ram, 0x516334, 1)) |  | (ram, 0x516334, 1) | inferred |
| 134 | 0x516310 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c158, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xd8c158, 8) | inferred |
| 135 | 0x516314 | (unique, 0x67500, 8) = int_left((register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 136 | 0x516314 | (unique, 0x67600, 8) = int_zext((unique, 0x10000044, 4)) | (unique, 0x67600, 8) | (unique, 0x10000044, 4) | inferred |
| 137 | 0x516314 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 138 | 0x516314 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | inferred |
| 139 | 0x516314 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 140 | 0x516314 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 141 | 0x516314 | (unique, 0x10000044, 4) = int_right((unique, 0x100001f6, 4), (const, 0x1f, 8)) | (unique, 0x10000044, 4) | (unique, 0x100001f6, 4), (const, 0x1f, 8) | inferred |
| 142 | 0x516314 | (unique, 0x100001f6, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001f6, 4) | (register, 0x4000, 4) | inferred |
| 143 | 0x516318 | (unique, 0x10000202, 8) = (unique, 0x100001fa, 8) + (register, 0x4040, 8) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (register, 0x4040, 8) | exact |
| 144 | 0x516318 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x516318 | (unique, 0x100001fa, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001fa, 8) | (register, 0x4048, 8) | inferred |
| 146 | 0x516318 | (unique, 0xe300, 8) = cast((unique, 0x10000202, 8)) | (unique, 0xe300, 8) | (unique, 0x10000202, 8) | inferred |
| 147 | 0x516324 | (register, 0x105, 1) = int_less((unique, 0x4a900, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x4a900, 2), (const, 0xfffe, 2) | inferred |
| 148 | 0x516328 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 149 | 0x516328 | (unique, 0x3c500, 2) = (unique, 0x4a900, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a900, 2), (const, 0x1, 2) | exact |
| 150 | 0x516328 | (unique, 0x3c500, 2) = phi((register, 0x4060, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4060, 2), (unique, 0x3c500, 2) | inferred |
| 151 | 0x516328 | (register, 0x4060, 2) = copy((const, 0x1, 2)) | (register, 0x4060, 2) | (const, 0x1, 2) | inferred |
| 152 | 0x51632c | (unique, 0x7d00, 4) = int_left((unique, 0x10000075, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x10000075, 4), (const, 0x10, 4) | inferred |
| 153 | 0x51632c | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 154 | 0x51632c | (unique, 0x10000075, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x10000075, 4) | (unique, 0x3c500, 2) | inferred |
| 155 | 0x516330 | (unique, 0x10000212, 8) = (unique, 0x1000020a, 8) + (register, 0x4040, 8) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (register, 0x4040, 8) | exact |
| 156 | 0x516330 | *((unique, 0xe300, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 2) | exact |
| 157 | 0x516330 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x8d, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x8d, 4) | inferred |
| 158 | 0x516330 | (unique, 0x1000020a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000020a, 8) | (register, 0x4048, 8) | inferred |
| 159 | 0x516330 | (unique, 0xe300, 8) = cast((unique, 0x10000212, 8)) | (unique, 0xe300, 8) | (unique, 0x10000212, 8) | inferred |
| 160 | 0x516334 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4), ... | inferred |
| 161 | 0x516334 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0... | inferred |
| 162 | 0x516344 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 163 | 0x516344 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 164 | 0x516344 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5161a0\n0x5161d4"]
    BB1["Block 1\n0x5161e8\n0x5161ec"]
    BB2["Block 2\n0x51630c\n0x516310"]
    BB3["Block 3\n0x51629c\n0x5162a8"]
    BB4["Block 4\n0x5162ac\n0x5162bc"]
    BB5["Block 5\n0x5162c0\n0x5162dc"]
    BB6["Block 6\n0x5162dc\n0x5162dc"]
    BB7["Block 7\n0x5162dc\n0x5162e4"]
    BB8["Block 8\n0x5162e8\n0x516300"]
    BB9["Block 9\n0x516304\n0x516308"]
    BB10["Block 10\n0x516290\n0x516298"]
    BB11["Block 11\n0x516314\n0x516328"]
    BB12["Block 12\n0x516328\n0x516328"]
    BB13["Block 13\n0x516328\n0x516330"]
    BB14["Block 14\n0x516260\n0x516268"]
    BB15["Block 15\n0x516240\n0x51625c"]
    BB16["Block 16\n0x516230\n0x51623c"]
    BB17["Block 17\n0x516200\n0x516220"]
    BB18["Block 18\n0x516220\n0x516220"]
    BB19["Block 19\n0x516220\n0x51622c"]
    BB20["Block 20\n0x5161f0\n0x5161fc"]
    BB21["Block 21\n0x5161d8\n0x5161e4"]
    BB22["Block 22\n0x51626c\n0x51626c"]
    BB23["Block 23\n0x516270\n0x516278"]
    BB24["Block 24\n0x51627c\n0x516280"]
    BB25["Block 25\n0x516280\n0x516280"]
    BB26["Block 26\n0x516280\n0x51628c"]
    BB27["Block 27\n0x516334\n0x516344"]
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB27
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB27
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB27
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5161a0 | 0x5161d4 | 0 | 10 |
| 1 | 0x5161e8 | 0x5161ec | 1 | 1 |
| 2 | 0x51630c | 0x516310 | 1 | 1 |
| 3 | 0x51629c | 0x5162a8 | 1 | 2 |
| 4 | 0x5162ac | 0x5162bc | 1 | 1 |
| 5 | 0x5162c0 | 0x5162dc | 2 | 2 |
| 6 | 0x5162dc | 0x5162dc | 1 | 1 |
| 7 | 0x5162dc | 0x5162e4 | 2 | 2 |
| 8 | 0x5162e8 | 0x516300 | 1 | 1 |
| 9 | 0x516304 | 0x516308 | 2 | 1 |
| 10 | 0x516290 | 0x516298 | 1 | 1 |
| 11 | 0x516314 | 0x516328 | 2 | 2 |
| 12 | 0x516328 | 0x516328 | 1 | 1 |
| 13 | 0x516328 | 0x516330 | 2 | 1 |
| 14 | 0x516260 | 0x516268 | 1 | 1 |
| 15 | 0x516240 | 0x51625c | 1 | 1 |
| 16 | 0x516230 | 0x51623c | 1 | 1 |
| 17 | 0x516200 | 0x516220 | 1 | 2 |
| 18 | 0x516220 | 0x516220 | 1 | 1 |
| 19 | 0x516220 | 0x51622c | 2 | 1 |
| 20 | 0x5161f0 | 0x5161fc | 1 | 1 |
| 21 | 0x5161d8 | 0x5161e4 | 1 | 1 |
| 22 | 0x51626c | 0x51626c | 2 | 1 |
| 23 | 0x516270 | 0x516278 | 3 | 1 |
| 24 | 0x51627c | 0x516280 | 2 | 2 |
| 25 | 0x516280 | 0x516280 | 1 | 1 |
| 26 | 0x516280 | 0x51628c | 2 | 1 |
| 27 | 0x516334 | 0x516344 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5161a0\n0x5161c3"]
    BB1["Block 1\n0x5161c4\n0x5161d3"]
    BB2["Block 2\n0x5161d4\n0x5161d7"]
    BB3["Block 3\n0x5161d8\n0x5161e7"]
    BB4["Block 4\n0x5161e8\n0x5161ef"]
    BB5["Block 5\n0x5161f0\n0x5161ff"]
    BB6["Block 6\n0x516200\n0x51622f"]
    BB7["Block 7\n0x516230\n0x51623f"]
    BB8["Block 8\n0x516240\n0x51625f"]
    BB9["Block 9\n0x516260\n0x51626b"]
    BB10["Block 10\n0x51626c\n0x51626f"]
    BB11["Block 11\n0x516270\n0x51627b"]
    BB12["Block 12\n0x51627c\n0x51628f"]
    BB13["Block 13\n0x516290\n0x51629b"]
    BB14["Block 14\n0x51629c\n0x5162ab"]
    BB15["Block 15\n0x5162ac\n0x5162bf"]
    BB16["Block 16\n0x5162c0\n0x5162e7"]
    BB17["Block 17\n0x5162e8\n0x516303"]
    BB18["Block 18\n0x516304\n0x51630b"]
    BB19["Block 19\n0x51630c\n0x516313"]
    BB20["Block 20\n0x516314\n0x516333"]
    BB21["Block 21\n0x516334\n0x516347"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB21
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5161a0 | 0x5161c3 | 9 |
| 1 | 0x5161c4 | 0x5161d3 | 4 |
| 2 | 0x5161d4 | 0x5161d7 | 1 |
| 3 | 0x5161d8 | 0x5161e7 | 4 |
| 4 | 0x5161e8 | 0x5161ef | 2 |
| 5 | 0x5161f0 | 0x5161ff | 4 |
| 6 | 0x516200 | 0x51622f | 12 |
| 7 | 0x516230 | 0x51623f | 4 |
| 8 | 0x516240 | 0x51625f | 8 |
| 9 | 0x516260 | 0x51626b | 3 |
| 10 | 0x51626c | 0x51626f | 1 |
| 11 | 0x516270 | 0x51627b | 3 |
| 12 | 0x51627c | 0x51628f | 5 |
| 13 | 0x516290 | 0x51629b | 3 |
| 14 | 0x51629c | 0x5162ab | 4 |
| 15 | 0x5162ac | 0x5162bf | 5 |
| 16 | 0x5162c0 | 0x5162e7 | 10 |
| 17 | 0x5162e8 | 0x516303 | 7 |
| 18 | 0x516304 | 0x51630b | 2 |
| 19 | 0x51630c | 0x516313 | 2 |
| 20 | 0x516314 | 0x516333 | 8 |
| 21 | 0x516334 | 0x516347 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |
| 0 | 23 |
| 0 | 24 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 10 | 0..9 | 21, 20, 17, 16, 15, 14, 10, 3, 2, 1 | out_edges=10 |
| indirect_branch | 0 | 0x5161d4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrayIndex | typedef int32 sdword |
| parameter | ArrayToUse | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNewUniqueScriptThingIndex["GetNewUniqueScriptThingIndex"]
    GetNewUniqueScriptThingIndex_caller["GetNewUniqueScriptThingIndex"]
    GetNewUniqueScriptThingIndex_caller --> GetNewUniqueScriptThingIndex
    operator_new_callee["operator.new"]
    GetNewUniqueScriptThingIndex -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    GetNewUniqueScriptThingIndex -->|"call"| CDecisionMakerTypes_callee
    operator_new_callee["operator.new"]
    GetNewUniqueScriptThingIndex -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    GetNewUniqueScriptThingIndex -->|"call"| CDecisionMakerTypes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNewUniqueScriptThingIndex` | `CTheScripts` | `0x32afa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x5162b0` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x5162b8` | No | Yes | CDecisionMakerTypes |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x5162f0` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x5162f8` | No | Yes | CDecisionMakerTypes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946880` | — | — | DATA | No | Yes |
| `0x32afac` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872dd8` | — | — | INDIRECTION | No | Yes |
| `0x8b9b58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | WRITE | Yes | Yes |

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

