# Function: `GetActualScriptThingIndex`

> **Qualified Name:** `CTheScripts::GetActualScriptThingIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x515e9c` |
| **Signature** | `int32 GetActualScriptThingIndex(int32 Index, UInt8 ArrayToUse)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x515e9c` .. `0x51606b` |

## Function Metadata

**Comment:**

script4.cpp:6335
DWARF DIE: 6bf698
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x515e9c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: int32 GetActualScriptThingIndex(int32 Index, UInt8 ArrayToUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool * | bool
 * TYPE: script_checkpoint_struct * | script_checkpoint_struct
 * TYPE: script_searchlight_struct * | script_searchlight_struct
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script4.cpp:6335
   DWARF DIE: 6bf698
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CTheScripts::GetActualScriptThingIndex(int32 Index,UInt8 ArrayToUse)

{
  byte bVar1;
  uint uVar2;
  CDecisionMakerTypes *pCVar3;
  script_searchlight_struct *psVar4;
  script_checkpoint_struct *psVar5;
  bool *pbVar6;
  long lVar7;
  ulong uVar8;
  
                    /* Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisThing@[???] */
  if (Index == -1) {
    return -1;
  }
  if (8 < ArrayToUse) {
    return -1;
  }
  uVar8 = (ulong)(Index & 0xffffU);
  uVar2 = (uint)Index >> 0x10;
  switch(ArrayToUse) {
  case '\0':
    if (uVar2 != ScriptSphereArray[uVar8].ReferenceIndex) {
      return -1;
    }
    lVar7 = 0x18;
    psVar4 = (script_searchlight_struct *)ScriptSphereArray;
    goto LAB_00515f2c;
  case '\x01':
    psVar5 = (script_checkpoint_struct *)ScriptEffectSystemArray;
    goto LAB_00515f40;
  case '\x02':
    psVar4 = ScriptSearchLightArray;
    if (uVar2 != ScriptSearchLightArray[uVar8].ReferenceIndex) {
      return -1;
    }
    lVar7 = 0x98;
LAB_00515f2c:
    bVar1 = (&psVar4->bUsed)[uVar8 * lVar7];
    goto LAB_00516050;
  case '\x03':
    psVar5 = ScriptCheckpointArray;
LAB_00515f40:
    if (uVar2 != ((script_effect_struct *)(psVar5 + uVar8))->ReferenceIndex) {
      return -1;
    }
    bVar1 = ((script_effect_struct *)(psVar5 + uVar8))->bUsed;
    goto LAB_00516050;
  case '\x04':
    if (uVar2 != ScriptSequenceTaskArray[uVar8].ReferenceIndex) {
      return -1;
    }
    bVar1 = ScriptSequenceTaskArray[uVar8].bUsed;
    goto LAB_00516050;
  case '\x05':
    if (uVar2 != gFireManager.m_Fires[uVar8].ScriptReferenceIndex) {
      return -1;
    }
    bVar1 = *(byte *)(gFireManager.m_Fires + uVar8) & 2;
    goto LAB_00516050;
  case '\x06':
    if (uVar2 != CScripted2dEffects::ScriptReferenceIndex[uVar8]) {
      return -1;
    }
    pbVar6 = CScripted2dEffects::ms_activated;
    break;
  case '\a':
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
    if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
      pCVar3 = operator_new(0xf1c0);
      CDecisionMakerTypes::CDecisionMakerTypes(pCVar3);
      CDecisionMakerTypes::m_pPedDecisionTypes = pCVar3;
    }
    if (uVar2 != CDecisionMakerTypes::ScriptReferenceIndex[uVar8]) {
      return -1;
    }
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
    if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
      pCVar3 = operator_new(0xf1c0);
      CDecisionMakerTypes::CDecisionMakerTypes(pCVar3);
      CDecisionMakerTypes::m_pPedDecisionTypes = pCVar3;
    }
    pbVar6 = CDecisionMakerTypes::m_bIsActive;
    break;
  case '\b':
    if (uVar2 != CPedGroups::ScriptReferenceIndex[uVar8]) {
      return -1;
    }
    pbVar6 = CPedGroups::ms_activeGroups;
  }
  bVar1 = pbVar6[uVar8];
LAB_00516050:
  if (bVar1 == 0) {
    return -1;
  }
  return Index & 0xffffU;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x515eac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x515eb0` | **CBRANCH** | `` | `(ram, 0x51605c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x515ebc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 1), (register, 0x4008, 1)` | Unsigned integer less-than (<) |
| 3 | `0x515ebc` | **CBRANCH** | `` | `(ram, 0x516058, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x515ecc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 5 | `0x515ecc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x515ed0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100001e9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x515ed0` | **CAST** | `(unique, 0x100001e9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x515ed8` | **BRANCHIND** | `` | `(register, 0x4008, 1)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x515ee0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xafaf3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x515eec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x515eec` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xafaf3c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x515eec` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000005f, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x515eec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x515ef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 15 | `0x515ef0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x515ef4` | **CBRANCH** | `` | `(ram, 0x516058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x515ef8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 18 | `0x515efc` | **BRANCH** | `` | `(ram, 0x515f2c, 1)` | Unconditional jump to target address |
| 19 | `0x515efc` | **COPY** | `(unique, 0x100001c1, 8)` | `(unique, 0x1000020d, 8)` | Direct copy/assignment of a value |
| 20 | `0x515efc` | **CAST** | `(unique, 0x1000020d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 21 | `0x515f04` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x515f08` | **BRANCH** | `` | `(ram, 0x515f40, 1)` | Unconditional jump to target address |
| 23 | `0x515f08` | **COPY** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001f5, 8)` | Direct copy/assignment of a value |
| 24 | `0x515f08` | **CAST** | `(unique, 0x100001f5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 25 | `0x515f10` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x515f1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x515f1c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x515f1c` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000006f, 8), (register, 0x40a0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x515f1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x515f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 31 | `0x515f20` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x515f24` | **CBRANCH** | `` | `(ram, 0x516058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x515f28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x98, 8)` | Direct copy/assignment of a value |
| 34 | `0x515f2c` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x40a0, 8), (register, 0x4048, 8)` | Integer multiplication |
| 35 | `0x515f2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100001c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x515f2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x515f30` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x515f30` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x515f30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000160, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x515f34` | **BRANCH** | `` | `(ram, 0x51604c, 1)` | Unconditional jump to target address |
| 41 | `0x515f3c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaffd00, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x515f40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100001b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x515f44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x515f44` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x515f44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000170, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x515f44` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 47 | `0x515f48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 48 | `0x515f48` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x515f4c` | **CBRANCH** | `` | `(ram, 0x516058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x515f54` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 51 | `0x515f54` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x515f54` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x515f54` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 54 | `0x515f58` | **BRANCH** | `` | `(ram, 0x51604c, 1)` | Unconditional jump to target address |
| 55 | `0x515f68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x515f68` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xaffe42, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x515f68` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000087, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x515f68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x515f6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 60 | `0x515f6c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x515f70` | **CBRANCH** | `` | `(ram, 0x516058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x515f78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 63 | `0x515f78` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xaffe42, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x515f78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007f, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x515f78` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x515f7c` | **BRANCH** | `` | `(ram, 0x51604c, 1)` | Unconditional jump to target address |
| 67 | `0x515f90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x515f90` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x515f90` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x515f90` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x1000014f, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x515f90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000190, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x515f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 73 | `0x515f94` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 74 | `0x515f98` | **CBRANCH** | `` | `(ram, 0x516058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x515fa4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 76 | `0x515fa4` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x515fa4` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x515fa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f7, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x515fa4` | **CAST** | `(unique, 0x100001ed, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 80 | `0x515fa8` | **INT_AND** | `(unique, 0x10000054, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 1)` | Bitwise AND |
| 81 | `0x515fac` | **BRANCH** | `` | `(ram, 0x516050, 1)` | Unconditional jump to target address |
| 82 | `0x515fb8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x515fb8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xdc0a44, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x515fb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bf, 8), (register, 0x40a0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x515fbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 86 | `0x515fbc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x515fc0` | **CBRANCH** | `` | `(ram, 0x516058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x515fc8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdc0a04, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x515fcc` | **BRANCH** | `` | `(ram, 0x516048, 1)` | Unconditional jump to target address |
| 90 | `0x515fdc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x515fdc` | **CBRANCH** | `` | `(ram, 0x515ff4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x515fdc` | **COPY** | `(unique, 0x100001d9, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 93 | `0x515fe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 94 | `0x515fe4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x515fec` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x515fec` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x515ff0` | **COPY** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x515ff4` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x100001d9, 8), (unique, 0x100001e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x515ffc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x515ffc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xd8c30c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x515ffc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b7, 8), (register, 0x40a0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x516000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 103 | `0x516000` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 104 | `0x516004` | **CBRANCH** | `` | `(ram, 0x516058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x516008` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x516008` | **CBRANCH** | `` | `(ram, 0x516020, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x516008` | **COPY** | `(unique, 0x100001c9, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 108 | `0x516010` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 109 | `0x516010` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x516018` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 111 | `0x516018` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x51601c` | **COPY** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 113 | `0x516020` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x100001c9, 8), (unique, 0x100001d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x516024` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x516028` | **BRANCH** | `` | `(ram, 0x516048, 1)` | Unconditional jump to target address |
| 116 | `0x516034` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 117 | `0x516034` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xd8c158, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x516034` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000af, 8), (register, 0x40a0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x516038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 120 | `0x516038` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 121 | `0x51603c` | **CBRANCH** | `` | `(ram, 0x516058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x516044` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x516048` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x516048` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x516048` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x516048` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x51604c` | **INT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000005e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x516050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 129 | `0x516050` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x516050` | **MULTIEQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x10000054, 1), (unique, 0x4a300, 1), (unique, 0x4a300, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x51605c` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 132 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 133 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 134 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 135 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 136 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 137 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 138 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 139 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 140 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 141 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 142 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 143 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 144 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 145 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 146 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 147 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 148 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 149 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 150 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 151 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 152 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 153 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 154 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 155 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 156 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 157 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 158 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 159 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 160 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 161 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 162 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 163 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 164 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 165 | `0x516068` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 166 | `0x516068` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 167 | `0x516068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Index | (register, 0x4000, 4) | ? | — | 30 | 1020 | 990 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 67 | 383 | 316 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 127 | 906 | 779 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 293 | 906 | 613 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 328 | 906 | 578 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 359 | 906 | 547 |
| bVar1 | (unique, 0x10000054, 1) | ? | — | 813 | 906 | 93 |
| bVar1 | (unique, 0x1000005e, 1) | ? | — | 134 | 906 | 772 |
| ArrayToUse | (register, 0x4008, 1) | ? | — | 49 | 77 | 28 |
| pbVar6 | (register, 0x4040, 8) | ? | — | 126 | 696 | 570 |
| pbVar6 | (register, 0x4040, 8) | ? | — | 122 | 696 | 574 |
| pbVar6 | (register, 0x4040, 8) | ? | — | 193 | 696 | 503 |
| pbVar6 | (register, 0x4040, 8) | ? | — | 217 | 696 | 479 |
| psVar5 | (unique, 0x100001b9, 8) | ? | — | 702 | 1014 | 312 |
| psVar5 | (register, 0x4040, 8) | ? | — | 702 | 944 | 242 |
| psVar5 | (register, 0x4040, 8) | ? | — | 298 | 702 | 404 |
| psVar4 | (unique, 0x100001c1, 8) | ? | — | 703 | 1015 | 312 |
| psVar4 | (register, 0x4040, 8) | ? | — | 703 | 940 | 237 |
| psVar4 | (register, 0x4040, 8) | ? | — | 333 | 703 | 370 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 155 | 1019 | 864 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 185 | 1017 | 832 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 66 | 948 | 882 |
| lVar7 | (register, 0x4048, 8) | ? | — | 354 | 732 | 378 |
| lVar7 | (register, 0x4048, 8) | ? | — | 353 | 732 | 379 |
| lVar7 | (register, 0x4048, 8) | ? | — | 392 | 732 | 340 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef int32 sdword | 1 |
| ArrayToUse | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Index | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000005e, 1) | 0x516050 | INT_EQUAL@0x51604c |
| pbVar6 | (register, 0x4040, 8) | 0x516048 | PTRADD@0x516048 |
| psVar5 | (register, 0x4040, 8) | 0x515f40 | PTRADD@0x515f44, PTRADD@0x515f54 |
| psVar4 | (register, 0x4040, 8) | 0x515f2c | PTRSUB@0x515f30 |
| lVar7 | (register, 0x4048, 8) | 0x515f2c | INT_MULT@0x515f2c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 73

## Decompiler AST

Nodes: 377 | Edges: 376

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x515e9c | — |
| block_1 | BlockNode | B1 | 0x51605c | — |
| block_2 | BlockNode | B2 | 0x515eb4 | — |
| block_3 | BlockNode | B3 | 0x516058 | — |
| block_4 | BlockNode | B4 | 0x515ec0 | — |
| block_5 | BlockNode | B5 | 0x51602c | — |
| block_6 | BlockNode | B6 | 0x516058 | — |
| block_7 | BlockNode | B7 | 0x516040 | — |
| block_8 | BlockNode | B8 | 0x515fd0 | — |
| block_9 | BlockNode | B9 | 0x515fe0 | — |
| block_10 | BlockNode | B10 | 0x515ff4 | — |
| block_11 | BlockNode | B11 | 0x516058 | — |
| block_12 | BlockNode | B12 | 0x516008 | — |
| block_13 | BlockNode | B13 | 0x51600c | — |
| block_14 | BlockNode | B14 | 0x516020 | — |
| block_15 | BlockNode | B15 | 0x515fb0 | — |
| block_16 | BlockNode | B16 | 0x516058 | — |
| block_17 | BlockNode | B17 | 0x515fc4 | — |
| block_18 | BlockNode | B18 | 0x516048 | — |
| block_19 | BlockNode | B19 | 0x515f80 | — |
| block_20 | BlockNode | B20 | 0x516058 | — |
| block_21 | BlockNode | B21 | 0x515f9c | — |
| block_22 | BlockNode | B22 | 0x515f5c | — |
| block_23 | BlockNode | B23 | 0x516058 | — |
| block_24 | BlockNode | B24 | 0x515f74 | — |
| block_25 | BlockNode | B25 | 0x515f38 | — |
| block_26 | BlockNode | B26 | 0x515f0c | — |
| block_27 | BlockNode | B27 | 0x516058 | — |
| block_28 | BlockNode | B28 | 0x515f28 | — |
| block_29 | BlockNode | B29 | 0x515f00 | — |
| block_30 | BlockNode | B30 | 0x515f40 | — |
| block_31 | BlockNode | B31 | 0x516058 | — |
| block_32 | BlockNode | B32 | 0x515f50 | — |
| block_33 | BlockNode | B33 | 0x515edc | — |
| block_34 | BlockNode | B34 | 0x516058 | — |
| block_35 | BlockNode | B35 | 0x515ef8 | — |
| block_36 | BlockNode | B36 | 0x515f2c | — |
| block_37 | BlockNode | B37 | 0x516050 | — |
| block_38 | BlockNode | B38 | 0x51605c | — |
| block_39 | BlockNode | B39 | 0x516050 | — |
| stmt_0 | StmtNode | assignment | 0x515eac | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x515eb0 | 1 |
| expr_3 | ExprNode | None (ram, 0x51605c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x515ebc | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (const, 0x8, 1), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x515ebc | 3 |
| expr_7 | ExprNode | None (ram, 0x516058, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x515ecc | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x515ecc | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x515ed0 | 6 |
| expr_13 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100001e9, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x515ed0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001e9, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x515ed8 | 8 |
| expr_17 | ExprNode | None (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x515ee0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xafaf3c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x515eec | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x515eec | 11 |
| expr_23 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xafaf3c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x515eec | 12 |
| expr_25 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000005f, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x515eec | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011f, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x515ef0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x515ef0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x515ef4 | 16 |
| expr_33 | ExprNode | None (ram, 0x516058, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x515ef8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x515efc | 18 |
| expr_37 | ExprNode | None (ram, 0x515f2c, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x515efc | 19 |
| expr_39 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x515efc | 20 |
| expr_41 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x515f04 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xaff638, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x515f08 | 22 |
| expr_45 | ExprNode | None (ram, 0x515f40, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x515f08 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x515f08 | 24 |
| expr_49 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x515f10 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_52 | StmtNode | load | 0x515f1c | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x515f1c | 27 |
| expr_55 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x515f1c | 28 |
| expr_57 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000006f, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x515f1c | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012f, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x515f20 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x515f20 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x515f24 | 32 |
| expr_65 | ExprNode | None (ram, 0x516058, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x515f28 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x98, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x515f2c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x40a0, 8), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x515f2c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x100001c1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x515f2c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | load | 0x515f30 | 37 |
| expr_75 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x515f30 | 38 |
| expr_77 | ExprNode | (unique, 0x10000160, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x515f30 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000160, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | branch | 0x515f34 | 40 |
| expr_81 | ExprNode | None (ram, 0x51604c, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x515f3c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xaffd00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x515f40 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x100001b9, 8) | — | — |
| stmt_86 | StmtNode | load | 0x515f44 | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x515f44 | 44 |
| expr_89 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x515f44 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000170, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x515f44 | 46 |
| expr_93 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x515f48 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x515f48 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x515f4c | 49 |
| expr_99 | ExprNode | None (ram, 0x516058, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x515f54 | 50 |
| expr_101 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x515f54 | 51 |
| expr_103 | ExprNode | (unique, 0x10000205, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x515f54 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x515f54 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000205, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x515f58 | 54 |
| expr_109 | ExprNode | None (ram, 0x51604c, 1) | — | — |
| stmt_110 | StmtNode | load | 0x515f68 | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x515f68 | 56 |
| expr_113 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xaffe42, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x515f68 | 57 |
| expr_115 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000087, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x515f68 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013f, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x515f6c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x515f6c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x515f70 | 61 |
| expr_123 | ExprNode | None (ram, 0x516058, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x515f78 | 62 |
| expr_125 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x515f78 | 63 |
| expr_127 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xaffe42, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x515f78 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007f, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x515f78 | 65 |
| expr_131 | ExprNode | (unique, 0x10000188, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x515f7c | 66 |
| expr_133 | ExprNode | None (ram, 0x51604c, 1) | — | — |
| stmt_134 | StmtNode | load | 0x515f90 | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x515f90 | 68 |
| expr_137 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x515f90 | 69 |
| expr_139 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x515f90 | 70 |
| expr_141 | ExprNode | (unique, 0x10000190, 8) (unique, 0x1000014f, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x515f90 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000190, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x515f94 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4048, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x515f94 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x515f98 | 74 |
| expr_149 | ExprNode | None (ram, 0x516058, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x515fa4 | 75 |
| expr_151 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x515fa4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x515fa4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x515fa4 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f7, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x515fa4 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ed, 8) (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x515fa8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000054, 1) (unique, 0x4a300, 1), (const, 0x2, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x515fac | 81 |
| expr_163 | ExprNode | None (ram, 0x516050, 1) | — | — |
| stmt_164 | StmtNode | load | 0x515fb8 | 82 |
| expr_165 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x515fb8 | 83 |
| expr_167 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xdc0a44, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x515fb8 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bf, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x515fbc | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x515fbc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x4a900, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x515fc0 | 87 |
| expr_175 | ExprNode | None (ram, 0x516058, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x515fc8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdc0a04, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x515fcc | 89 |
| expr_179 | ExprNode | None (ram, 0x516048, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x515fdc | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x515fdc | 91 |
| expr_183 | ExprNode | None (ram, 0x515ff4, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x515fdc | 92 |
| expr_185 | ExprNode | (unique, 0x100001d9, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_186 | StmtNode | call | 0x515fe4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x515fe4 | 94 |
| expr_189 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x9b, 4) | — | — |
| stmt_190 | StmtNode | call | 0x515fec | 95 |
| expr_191 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x515fec | 96 |
| expr_193 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x9e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x515ff0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x515ff4 | 98 |
| expr_197 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x100001d9, 8), (unique, 0x100001e1, 8) | — | — |
| stmt_198 | StmtNode | load | 0x515ffc | 99 |
| expr_199 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x515ffc | 100 |
| expr_201 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xd8c30c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x515ffc | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b7, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x516000 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x516000 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (unique, 0x4a900, 2) | — | — |
| stmt_208 | StmtNode | branch | 0x516004 | 104 |
| expr_209 | ExprNode | None (ram, 0x516058, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x516008 | 105 |
| expr_211 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x516008 | 106 |
| expr_213 | ExprNode | None (ram, 0x516020, 1), (unique, 0x31400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x516008 | 107 |
| expr_215 | ExprNode | (unique, 0x100001c9, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_216 | StmtNode | call | 0x516010 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x516010 | 109 |
| expr_219 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xb9, 4) | — | — |
| stmt_220 | StmtNode | call | 0x516018 | 110 |
| expr_221 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x516018 | 111 |
| expr_223 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xbc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x51601c | 112 |
| expr_225 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x516020 | 113 |
| expr_227 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x100001c9, 8), (unique, 0x100001d1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x516024 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd8c2f8, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x516028 | 115 |
| expr_231 | ExprNode | None (ram, 0x516048, 1) | — | — |
| stmt_232 | StmtNode | load | 0x516034 | 116 |
| expr_233 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x516034 | 117 |
| expr_235 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xd8c158, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x516034 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000af, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x516038 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x516038 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (unique, 0x4a900, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x51603c | 121 |
| expr_243 | ExprNode | None (ram, 0x516058, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x516044 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x516048 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_248 | StmtNode | load | 0x516048 | 124 |
| expr_249 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x516048 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_252 | StmtNode | assignment | 0x516048 | 126 |
| expr_253 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x51604c | 127 |
| expr_255 | ExprNode | (register, 0x101, 1) (unique, 0x1000005e, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x516050 | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x516050 | 129 |
| expr_259 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)... | — | — |
| stmt_260 | StmtNode | assignment | 0x516050 | 130 |
| expr_261 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x10000054, 1), (unique, 0x4a300, 1), (uniqu... | — | — |
| stmt_262 | StmtNode | assignment | 0x51605c | 131 |
| expr_263 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_264 | StmtNode | return | 0x516068 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x516068 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x516068 | 134 |
| expr_269 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x516068 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x516068 | 136 |
| expr_273 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_274 | StmtNode | return | 0x516068 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x516068 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x516068 | 139 |
| expr_279 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_280 | StmtNode | return | 0x516068 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x516068 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x516068 | 142 |
| expr_285 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_286 | StmtNode | return | 0x516068 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x516068 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x516068 | 145 |
| expr_291 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_292 | StmtNode | return | 0x516068 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x516068 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x516068 | 148 |
| expr_297 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_298 | StmtNode | return | 0x516068 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x516068 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x516068 | 151 |
| expr_303 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_304 | StmtNode | return | 0x516068 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x516068 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x516068 | 154 |
| expr_309 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_310 | StmtNode | return | 0x516068 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x516068 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x516068 | 157 |
| expr_315 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_316 | StmtNode | return | 0x516068 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x516068 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x516068 | 160 |
| expr_321 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_322 | StmtNode | return | 0x516068 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x516068 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x516068 | 163 |
| expr_327 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_328 | StmtNode | return | 0x516068 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x516068 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x516068 | 166 |
| expr_333 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_334 | StmtNode | return | 0x516068 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x515eac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x515eb0 | if ((register, 0x108, 1)) goto (ram, 0x51605c, 1) |  | (ram, 0x51605c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x515ebc | (unique, 0x1d00, 1) = int_less((const, 0x8, 1), (register, 0x4008, 1)) | (unique, 0x1d00, 1) | (const, 0x8, 1), (register, 0x4008, 1) | inferred |
| 3 | 0x515ebc | if ((unique, 0x1d00, 1)) goto (ram, 0x516058, 1) |  | (ram, 0x516058, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x515ecc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 5 | 0x515ecc | (register, 0x40a0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40a0, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x515ed0 | (unique, 0x50c00, 4) = int_right((unique, 0x100001e9, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x100001e9, 4), (const, 0x10, 4) | inferred |
| 7 | 0x515ed0 | (unique, 0x100001e9, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001e9, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x515ed8 | goto *((register, 0x4008, 1)) |  | (register, 0x4008, 1) | inferred |
| 9 | 0x515ee0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xafaf3c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xafaf3c, 8) | inferred |
| 10 | 0x515eec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x515eec | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xafaf3c, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xafaf3c, 8) | inferred |
| 12 | 0x515eec | (unique, 0x1000011f, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000005f, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 13 | 0x515eec | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011f, 8), (const, 0x2, 8) | inferred |
| 14 | 0x515ef0 | (register, 0x108, 1) = int_notequal((unique, 0x50c00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4048, 4) | inferred |
| 15 | 0x515ef0 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 16 | 0x515ef4 | if ((register, 0x108, 1)) goto (ram, 0x516058, 1) |  | (ram, 0x516058, 1), (register, 0x108, 1) | inferred |
| 17 | 0x515ef8 | (register, 0x4048, 8) = copy((const, 0x18, 8)) | (register, 0x4048, 8) | (const, 0x18, 8) | inferred |
| 18 | 0x515efc | branch((ram, 0x515f2c, 1)) |  | (ram, 0x515f2c, 1) | inferred |
| 19 | 0x515efc | (unique, 0x100001c1, 8) = copy((unique, 0x1000020d, 8)) | (unique, 0x100001c1, 8) | (unique, 0x1000020d, 8) | inferred |
| 20 | 0x515efc | (unique, 0x1000020d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000020d, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x515f04 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xaff638, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xaff638, 8) | inferred |
| 22 | 0x515f08 | branch((ram, 0x515f40, 1)) |  | (ram, 0x515f40, 1) | inferred |
| 23 | 0x515f08 | (unique, 0x100001b9, 8) = copy((unique, 0x100001f5, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001f5, 8) | inferred |
| 24 | 0x515f08 | (unique, 0x100001f5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001f5, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x515f10 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 26 | 0x515f1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x515f1c | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 28 | 0x515f1c | (unique, 0x1000012f, 8) = ptradd((unique, 0x1000006f, 8), (register, 0x40a0, 8), (const, 0x98, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000006f, 8), (register, 0x40a0, 8), (const, 0x98, 8) | inferred |
| 29 | 0x515f1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012f, 8), (const, 0x4, 8) | inferred |
| 30 | 0x515f20 | (register, 0x108, 1) = int_notequal((unique, 0x50c00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4048, 4) | inferred |
| 31 | 0x515f20 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 32 | 0x515f24 | if ((register, 0x108, 1)) goto (ram, 0x516058, 1) |  | (ram, 0x516058, 1), (register, 0x108, 1) | inferred |
| 33 | 0x515f28 | (register, 0x4048, 8) = copy((const, 0x98, 8)) | (register, 0x4048, 8) | (const, 0x98, 8) | inferred |
| 34 | 0x515f2c | (register, 0x4048, 8) = int_mult((register, 0x40a0, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x40a0, 8), (register, 0x4048, 8) | inferred |
| 35 | 0x515f2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x100001c1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x100001c1, 8) | inferred |
| 36 | 0x515f2c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 37 | 0x515f30 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x515f30 | (unique, 0x10000160, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x515f30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000160, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000160, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 40 | 0x515f34 | branch((ram, 0x51604c, 1)) |  | (ram, 0x51604c, 1) | inferred |
| 41 | 0x515f3c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xaffd00, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xaffd00, 8) | inferred |
| 42 | 0x515f40 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x100001b9, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x100001b9, 8) | inferred |
| 43 | 0x515f44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x515f44 | (unique, 0x100001fd, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x100001fd, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 45 | 0x515f44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000170, 8), (const, 0x2, 8) | inferred |
| 46 | 0x515f44 | (unique, 0x10000170, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x10000170, 8) | (unique, 0x100001fd, 8) | inferred |
| 47 | 0x515f48 | (register, 0x108, 1) = int_notequal((unique, 0x50c00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4048, 4) | inferred |
| 48 | 0x515f48 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 49 | 0x515f4c | if ((register, 0x108, 1)) goto (ram, 0x516058, 1) |  | (ram, 0x516058, 1), (register, 0x108, 1) | inferred |
| 50 | 0x515f54 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 51 | 0x515f54 | (unique, 0x10000205, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10000205, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 52 | 0x515f54 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 53 | 0x515f54 | (unique, 0xe300, 8) = cast((unique, 0x10000205, 8)) | (unique, 0xe300, 8) | (unique, 0x10000205, 8) | inferred |
| 54 | 0x515f58 | branch((ram, 0x51604c, 1)) |  | (ram, 0x51604c, 1) | inferred |
| 55 | 0x515f68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x515f68 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xaffe42, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xaffe42, 8) | inferred |
| 57 | 0x515f68 | (unique, 0x1000013f, 8) = ptradd((unique, 0x10000087, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000087, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 58 | 0x515f68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013f, 8), (const, 0x2, 8) | inferred |
| 59 | 0x515f6c | (register, 0x108, 1) = int_notequal((unique, 0x50c00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4048, 4) | inferred |
| 60 | 0x515f6c | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 61 | 0x515f70 | if ((register, 0x108, 1)) goto (ram, 0x516058, 1) |  | (ram, 0x516058, 1), (register, 0x108, 1) | inferred |
| 62 | 0x515f78 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 63 | 0x515f78 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xaffe42, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xaffe42, 8) | inferred |
| 64 | 0x515f78 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007f, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 65 | 0x515f78 | (unique, 0x10000188, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 66 | 0x515f7c | branch((ram, 0x51604c, 1)) |  | (ram, 0x51604c, 1) | inferred |
| 67 | 0x515f90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x515f90 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 69 | 0x515f90 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 70 | 0x515f90 | (unique, 0x10000190, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x10000190, 8) | (unique, 0x1000014f, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 71 | 0x515f90 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000190, 8), (const, 0x2, 8) | inferred |
| 72 | 0x515f94 | (register, 0x108, 1) = int_notequal((unique, 0x50c00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4048, 4) | inferred |
| 73 | 0x515f94 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 74 | 0x515f98 | if ((register, 0x108, 1)) goto (ram, 0x516058, 1) |  | (ram, 0x516058, 1), (register, 0x108, 1) | inferred |
| 75 | 0x515fa4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 76 | 0x515fa4 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 77 | 0x515fa4 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 78 | 0x515fa4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f7, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 79 | 0x515fa4 | (unique, 0x100001ed, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001ed, 8) | (unique, 0xe300, 8) | inferred |
| 80 | 0x515fa8 | (unique, 0x10000054, 1) = int_and((unique, 0x4a300, 1), (const, 0x2, 1)) | (unique, 0x10000054, 1) | (unique, 0x4a300, 1), (const, 0x2, 1) | inferred |
| 81 | 0x515fac | branch((ram, 0x516050, 1)) |  | (ram, 0x516050, 1) | inferred |
| 82 | 0x515fb8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x515fb8 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0a44, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xdc0a44, 8) | inferred |
| 84 | 0x515fb8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bf, 8), (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 85 | 0x515fbc | (register, 0x108, 1) = int_notequal((unique, 0x50c00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4040, 4) | inferred |
| 86 | 0x515fbc | (register, 0x4040, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4040, 4) | (unique, 0x4a900, 2) | inferred |
| 87 | 0x515fc0 | if ((register, 0x108, 1)) goto (ram, 0x516058, 1) |  | (ram, 0x516058, 1), (register, 0x108, 1) | inferred |
| 88 | 0x515fc8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0a04, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdc0a04, 8) | inferred |
| 89 | 0x515fcc | branch((ram, 0x516048, 1)) |  | (ram, 0x516048, 1) | inferred |
| 90 | 0x515fdc | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 91 | 0x515fdc | if ((unique, 0x31400, 1)) goto (ram, 0x515ff4, 1) |  | (ram, 0x515ff4, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x515fdc | (unique, 0x100001d9, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100001d9, 8) | (ram, 0xd8c170, 8) | inferred |
| 93 | 0x515fe4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 94 | 0x515fe4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x9b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x9b, 4) | inferred |
| 95 | 0x515fec | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x515fec | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x9e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x9e, 4) | inferred |
| 97 | 0x515ff0 | (unique, 0x100001e1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x515ff4 | (ram, 0xd8c170, 8) = phi((unique, 0x100001d9, 8), (unique, 0x100001e1, 8)) | (ram, 0xd8c170, 8) | (unique, 0x100001d9, 8), (unique, 0x100001e1, 8) | inferred |
| 99 | 0x515ffc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x515ffc | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c30c, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xd8c30c, 8) | inferred |
| 101 | 0x515ffc | (unique, 0xe300, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b7, 8), (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 102 | 0x516000 | (register, 0x108, 1) = int_notequal((unique, 0x50c00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4040, 4) | inferred |
| 103 | 0x516000 | (register, 0x4040, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4040, 4) | (unique, 0x4a900, 2) | inferred |
| 104 | 0x516004 | if ((register, 0x108, 1)) goto (ram, 0x516058, 1) |  | (ram, 0x516058, 1), (register, 0x108, 1) | inferred |
| 105 | 0x516008 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 106 | 0x516008 | if ((unique, 0x31400, 1)) goto (ram, 0x516020, 1) |  | (ram, 0x516020, 1), (unique, 0x31400, 1) | inferred |
| 107 | 0x516008 | (unique, 0x100001c9, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100001c9, 8) | (ram, 0xd8c170, 8) | inferred |
| 108 | 0x516010 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 109 | 0x516010 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xb9, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xb9, 4) | inferred |
| 110 | 0x516018 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x516018 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xbc, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xbc, 4) | inferred |
| 112 | 0x51601c | (unique, 0x100001d1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x516020 | (ram, 0xd8c170, 8) = phi((unique, 0x100001c9, 8), (unique, 0x100001d1, 8)) | (ram, 0xd8c170, 8) | (unique, 0x100001c9, 8), (unique, 0x100001d1, 8) | inferred |
| 114 | 0x516024 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c2f8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd8c2f8, 8) | inferred |
| 115 | 0x516028 | branch((ram, 0x516048, 1)) |  | (ram, 0x516048, 1) | inferred |
| 116 | 0x516034 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 117 | 0x516034 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c158, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xd8c158, 8) | inferred |
| 118 | 0x516034 | (unique, 0xe300, 8) = ptradd((unique, 0x100000af, 8), (register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000af, 8), (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 119 | 0x516038 | (register, 0x108, 1) = int_notequal((unique, 0x50c00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4040, 4) | inferred |
| 120 | 0x516038 | (register, 0x4040, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4040, 4) | (unique, 0x4a900, 2) | inferred |
| 121 | 0x51603c | if ((register, 0x108, 1)) goto (ram, 0x516058, 1) |  | (ram, 0x516058, 1), (register, 0x108, 1) | inferred |
| 122 | 0x516044 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 123 | 0x516048 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 124 | 0x516048 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x516048 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 126 | 0x516048 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 127 | 0x51604c | (register, 0x101, 1) = int_equal((unique, 0x1000005e, 1), (const, 0x0, 1)) | (register, 0x101, 1) | (unique, 0x1000005e, 1), (const, 0x0, 1) | inferred |
| 128 | 0x516050 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 129 | 0x516050 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0... | inferred |
| 130 | 0x516050 | (unique, 0x1000005e, 1) = phi((unique, 0x10000054, 1), (unique, 0x4a300, 1), (unique, 0x4a300, 1), (unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x1000005e, 1) | (unique, 0x10000054, 1), (unique, 0x4a300, 1), (unique, 0x4a300, 1)... | inferred |
| 131 | 0x51605c | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 132 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 133 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 134 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 135 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 136 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 137 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 138 | 0x516068 | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |
| 139 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 140 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 141 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 142 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 143 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 144 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 145 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 146 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 147 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 148 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 149 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 150 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 151 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 152 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 153 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 154 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 155 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 156 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 157 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 158 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 159 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 160 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 161 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 162 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 163 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 164 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 165 | 0x516068 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 166 | 0x516068 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 167 | 0x516068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x515e9c\n0x515eb0"]
    BB1["Block 1\n0x51605c\n0x516068"]
    BB2["Block 2\n0x515eb4\n0x515ebc"]
    BB3["Block 3\n0x516058\n0x516068"]
    BB4["Block 4\n0x515ec0\n0x515ed8"]
    BB5["Block 5\n0x51602c\n0x51603c"]
    BB6["Block 6\n0x516058\n0x516068"]
    BB7["Block 7\n0x516040\n0x516044"]
    BB8["Block 8\n0x515fd0\n0x515fdc"]
    BB9["Block 9\n0x515fe0\n0x515ff0"]
    BB10["Block 10\n0x515ff4\n0x516004"]
    BB11["Block 11\n0x516058\n0x516068"]
    BB12["Block 12\n0x516008\n0x516008"]
    BB13["Block 13\n0x51600c\n0x51601c"]
    BB14["Block 14\n0x516020\n0x516028"]
    BB15["Block 15\n0x515fb0\n0x515fc0"]
    BB16["Block 16\n0x516058\n0x516068"]
    BB17["Block 17\n0x515fc4\n0x515fcc"]
    BB18["Block 18\n0x516048\n0x516048"]
    BB19["Block 19\n0x515f80\n0x515f98"]
    BB20["Block 20\n0x516058\n0x516068"]
    BB21["Block 21\n0x515f9c\n0x515fac"]
    BB22["Block 22\n0x515f5c\n0x515f70"]
    BB23["Block 23\n0x516058\n0x516068"]
    BB24["Block 24\n0x515f74\n0x515f7c"]
    BB25["Block 25\n0x515f38\n0x515f3c"]
    BB26["Block 26\n0x515f0c\n0x515f24"]
    BB27["Block 27\n0x516058\n0x516068"]
    BB28["Block 28\n0x515f28\n0x515f28"]
    BB29["Block 29\n0x515f00\n0x515f08"]
    BB30["Block 30\n0x515f40\n0x515f4c"]
    BB31["Block 31\n0x516058\n0x516068"]
    BB32["Block 32\n0x515f50\n0x515f58"]
    BB33["Block 33\n0x515edc\n0x515ef4"]
    BB34["Block 34\n0x516058\n0x516068"]
    BB35["Block 35\n0x515ef8\n0x515efc"]
    BB36["Block 36\n0x515f2c\n0x515f34"]
    BB37["Block 37\n0x516050\n0x516050"]
    BB38["Block 38\n0x51605c\n0x516068"]
    BB39["Block 39\n0x516050\n0x516068"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB38
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB34
    BB4 -->|"switch case"| BB33
    BB4 -->|"switch case"| BB29
    BB4 -->|"switch case"| BB26
    BB4 -->|"switch case"| BB25
    BB4 -->|"switch case"| BB22
    BB4 -->|"switch case"| BB19
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB34
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB34
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB34
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB39
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB34
    BB21 -->|"fallthrough"| BB39
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB34
    BB24 -->|"fallthrough"| BB39
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB34
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB34
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x515e9c | 0x515eb0 | 0 | 2 |
| 1 | 0x51605c | 0x516068 | 1 | 0 |
| 2 | 0x515eb4 | 0x515ebc | 1 | 2 |
| 3 | 0x516058 | 0x516068 | 1 | 0 |
| 4 | 0x515ec0 | 0x515ed8 | 1 | 9 |
| 5 | 0x51602c | 0x51603c | 1 | 2 |
| 6 | 0x516058 | 0x516068 | 1 | 0 |
| 7 | 0x516040 | 0x516044 | 1 | 1 |
| 8 | 0x515fd0 | 0x515fdc | 1 | 2 |
| 9 | 0x515fe0 | 0x515ff0 | 1 | 1 |
| 10 | 0x515ff4 | 0x516004 | 2 | 2 |
| 11 | 0x516058 | 0x516068 | 1 | 0 |
| 12 | 0x516008 | 0x516008 | 1 | 2 |
| 13 | 0x51600c | 0x51601c | 1 | 1 |
| 14 | 0x516020 | 0x516028 | 2 | 1 |
| 15 | 0x515fb0 | 0x515fc0 | 1 | 2 |
| 16 | 0x516058 | 0x516068 | 1 | 0 |
| 17 | 0x515fc4 | 0x515fcc | 1 | 1 |
| 18 | 0x516048 | 0x516048 | 3 | 1 |
| 19 | 0x515f80 | 0x515f98 | 1 | 2 |
| 20 | 0x516058 | 0x516068 | 1 | 0 |
| 21 | 0x515f9c | 0x515fac | 1 | 1 |
| 22 | 0x515f5c | 0x515f70 | 1 | 2 |
| 23 | 0x516058 | 0x516068 | 1 | 0 |
| 24 | 0x515f74 | 0x515f7c | 1 | 1 |
| 25 | 0x515f38 | 0x515f3c | 1 | 1 |
| 26 | 0x515f0c | 0x515f24 | 1 | 2 |
| 27 | 0x516058 | 0x516068 | 1 | 0 |
| 28 | 0x515f28 | 0x515f28 | 1 | 1 |
| 29 | 0x515f00 | 0x515f08 | 1 | 1 |
| 30 | 0x515f40 | 0x515f4c | 2 | 2 |
| 31 | 0x516058 | 0x516068 | 1 | 0 |
| 32 | 0x515f50 | 0x515f58 | 1 | 1 |
| 33 | 0x515edc | 0x515ef4 | 1 | 2 |
| 34 | 0x516058 | 0x516068 | 1 | 0 |
| 35 | 0x515ef8 | 0x515efc | 1 | 1 |
| 36 | 0x515f2c | 0x515f34 | 2 | 1 |
| 37 | 0x516050 | 0x516050 | 5 | 2 |
| 38 | 0x51605c | 0x516068 | 1 | 0 |
| 39 | 0x516050 | 0x516068 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x515e9c\n0x515eb3"]
    BB1["Block 1\n0x515eb4\n0x515ebf"]
    BB2["Block 2\n0x515ec0\n0x515ed7"]
    BB3["Block 3\n0x515ed8\n0x515edb"]
    BB4["Block 4\n0x515edc\n0x515ef7"]
    BB5["Block 5\n0x515ef8\n0x515eff"]
    BB6["Block 6\n0x515f00\n0x515f0b"]
    BB7["Block 7\n0x515f0c\n0x515f27"]
    BB8["Block 8\n0x515f28\n0x515f2b"]
    BB9["Block 9\n0x515f2c\n0x515f37"]
    BB10["Block 10\n0x515f38\n0x515f3f"]
    BB11["Block 11\n0x515f40\n0x515f4f"]
    BB12["Block 12\n0x515f50\n0x515f5b"]
    BB13["Block 13\n0x515f5c\n0x515f73"]
    BB14["Block 14\n0x515f74\n0x515f7f"]
    BB15["Block 15\n0x515f80\n0x515f9b"]
    BB16["Block 16\n0x515f9c\n0x515faf"]
    BB17["Block 17\n0x515fb0\n0x515fc3"]
    BB18["Block 18\n0x515fc4\n0x515fcf"]
    BB19["Block 19\n0x515fd0\n0x515fdf"]
    BB20["Block 20\n0x515fe0\n0x515ff3"]
    BB21["Block 21\n0x515ff4\n0x516007"]
    BB22["Block 22\n0x516008\n0x51600b"]
    BB23["Block 23\n0x51600c\n0x51601f"]
    BB24["Block 24\n0x516020\n0x51602b"]
    BB25["Block 25\n0x51602c\n0x51603f"]
    BB26["Block 26\n0x516040\n0x516047"]
    BB27["Block 27\n0x516048\n0x51604b"]
    BB28["Block 28\n0x51604c\n0x51604f"]
    BB29["Block 29\n0x516050\n0x516057"]
    BB30["Block 30\n0x516058\n0x51605b"]
    BB31["Block 31\n0x51605c\n0x51606b"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"COMPUTED JUMP"| BB17
    BB3 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"COMPUTED JUMP"| BB25
    BB4 -->|"CONDITIONAL JUMP"| BB30
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB28
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB28
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB29
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x515e9c | 0x515eb3 | 6 |
| 1 | 0x515eb4 | 0x515ebf | 3 |
| 2 | 0x515ec0 | 0x515ed7 | 6 |
| 3 | 0x515ed8 | 0x515edb | 1 |
| 4 | 0x515edc | 0x515ef7 | 7 |
| 5 | 0x515ef8 | 0x515eff | 2 |
| 6 | 0x515f00 | 0x515f0b | 3 |
| 7 | 0x515f0c | 0x515f27 | 7 |
| 8 | 0x515f28 | 0x515f2b | 1 |
| 9 | 0x515f2c | 0x515f37 | 3 |
| 10 | 0x515f38 | 0x515f3f | 2 |
| 11 | 0x515f40 | 0x515f4f | 4 |
| 12 | 0x515f50 | 0x515f5b | 3 |
| 13 | 0x515f5c | 0x515f73 | 6 |
| 14 | 0x515f74 | 0x515f7f | 3 |
| 15 | 0x515f80 | 0x515f9b | 7 |
| 16 | 0x515f9c | 0x515faf | 5 |
| 17 | 0x515fb0 | 0x515fc3 | 5 |
| 18 | 0x515fc4 | 0x515fcf | 3 |
| 19 | 0x515fd0 | 0x515fdf | 4 |
| 20 | 0x515fe0 | 0x515ff3 | 5 |
| 21 | 0x515ff4 | 0x516007 | 5 |
| 22 | 0x516008 | 0x51600b | 1 |
| 23 | 0x51600c | 0x51601f | 5 |
| 24 | 0x516020 | 0x51602b | 3 |
| 25 | 0x51602c | 0x51603f | 5 |
| 26 | 0x516040 | 0x516047 | 2 |
| 27 | 0x516048 | 0x51604b | 1 |
| 28 | 0x51604c | 0x51604f | 1 |
| 29 | 0x516050 | 0x516057 | 2 |
| 30 | 0x516058 | 0x51605b | 1 |
| 31 | 0x51605c | 0x51606b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 4 | 15 |
| 15 | 17 |
| 4 | 18 |
| 4 | 19 |
| 19 | 21 |
| 4 | 22 |
| 22 | 24 |
| 4 | 25 |
| 4 | 26 |
| 26 | 28 |
| 4 | 29 |
| 4 | 30 |
| 30 | 32 |
| 4 | 33 |
| 2 | 34 |
| 33 | 35 |
| 4 | 36 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 9 | 0..8 | 33, 29, 26, 25, 22, 19, 15, 8, 5 | out_edges=9 |
| indirect_branch | 4 | 0x515ed8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef int32 sdword |
| parameter | ArrayToUse | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetActualScriptThingIndex["GetActualScriptThingIndex"]
    GetActualScriptThingIndex_caller["GetActualScriptThingIndex"]
    GetActualScriptThingIndex_caller --> GetActualScriptThingIndex
    operator_new_callee["operator.new"]
    GetActualScriptThingIndex -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    GetActualScriptThingIndex -->|"call"| CDecisionMakerTypes_callee
    operator_new_callee["operator.new"]
    GetActualScriptThingIndex -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    GetActualScriptThingIndex -->|"call"| CDecisionMakerTypes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x515fe4` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x515fec` | No | Yes | CDecisionMakerTypes |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x516010` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x516018` | No | Yes | CDecisionMakerTypes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d28` | — | — | DATA | No | Yes |
| `0x3238fc` | CTheScripts::GetActualScriptThingIndex | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872db8` | — | — | INDIRECTION | No | Yes |
| `0x8b9ae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheScripts::GetActualScriptThingIndex | CTheScripts | WRITE | Yes | Yes |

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

