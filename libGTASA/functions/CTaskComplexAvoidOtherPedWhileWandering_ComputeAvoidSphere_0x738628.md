# Function: `ComputeAvoidSphere`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::ComputeAvoidSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x738628` |
| **Signature** | `void ComputeAvoidSphere(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped, CColSphere * sphere)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x738628` .. `0x73871b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3754
DWARF DIE: fc4479
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAvoidSphere(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped, CColSphere * sphere)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x738628
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: void ComputeAvoidSphere(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * ped, CColSphere * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: ComputeSphere @ 0x73850c | CTaskComplexAvoidOtherPedWhileWandering
 * CALLEE: NearbyPedsInSphere @ 0x738320 | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: CColSphere * | CColSphere
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed *[16] | CPed *[16
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3754
   DWARF DIE: fc4479
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAvoidSphere(CTaskComplexAvoidOtherPedWhileWandering * this,
   CPed * ped, CColSphere * sphere) */

void __thiscall
CTaskComplexAvoidOtherPedWhileWandering::ComputeAvoidSphere
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *ped,CColSphere *sphere)

{
  CSimpleTransform *vecCentre;
  bool bVar1;
  CTaskComplexAvoidOtherPedWhileWandering *extraout_x0;
  CTaskComplexAvoidOtherPedWhileWandering *extraout_x0_00;
  CPed *pPed2;
  CPed *extraout_x1;
  CPed *extraout_x1_00;
  undefined8 uVar2;
  CMatrix *pCVar3;
  long lVar4;
  CPedIntelligence *pCVar5;
  CPed *local_150 [16];
  CPed *local_d0 [16];
  CTaskComplexAvoidOtherPedWhileWandering *this_00;
  
                    /* Unresolved local var: CPed *[16] nearbyPeds@[DW_OP_breg31(sp): +128]
                       Unresolved local var: CPed *[16] accountedPeds@[DW_OP_breg31(sp): 0]
                       Unresolved local var: CEntity * * ppNearbyPeds@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  pCVar5 = ped->m_pPedIntelligence;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (this->m_pOtherPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  vecCentre = &(this->m_pOtherPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    vecCentre = (CSimpleTransform *)&pCVar3->tx;
  }
  CColSphere::Set(sphere,1.05,&vecCentre->m_translate,'\0','\0',0xff);
  lVar4 = 0;
  this_00 = extraout_x0;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pPed@[???] */
    pPed2 = *(CPed **)((long)(pCVar5->m_pedScanner).super_CEntityScanner.m_entities + lVar4);
    if (pPed2 == this->m_pOtherPed) {
LAB_007386b4:
      uVar2 = 0;
    }
    else {
      bVar1 = CPedGroups::AreInSameGroup(ped,pPed2);
      this_00 = (CTaskComplexAvoidOtherPedWhileWandering *)(ulong)bVar1;
      pPed2 = extraout_x1;
      if (bVar1) goto LAB_007386b4;
      uVar2 = *(undefined8 *)((long)(pCVar5->m_pedScanner).super_CEntityScanner.m_entities + lVar4);
    }
    *(undefined8 *)((long)local_d0 + lVar4) = uVar2;
    *(undefined8 *)((long)local_150 + lVar4) = 0;
    lVar4 = lVar4 + 8;
    if (lVar4 == 0x80) {
      local_150[0] = this->m_pOtherPed;
      while( true ) {
        bVar1 = NearbyPedsInSphere(this_00,pPed2,sphere,local_d0,local_150);
        if (!bVar1) break;
        ComputeSphere((CTaskComplexAvoidOtherPedWhileWandering *)0x1,sphere,local_150);
        this_00 = extraout_x0_00;
        pPed2 = extraout_x1_00;
      }
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x738628` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x738628` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x738648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x738648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x738650` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x738650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x738658` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x738658` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x738658` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x738658` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x738658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73865c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73865c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73865c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73865c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x738668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73866c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x738670` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x738670` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c8, 8), (unique, 0x100001d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x738670` | **COPY** | `(unique, 0x100001c8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x738670` | **COPY** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000200, 8)` | Direct copy/assignment of a value |
| 21 | `0x738670` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x738684` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4010, 8), (const, 0x3f866666, 4), (u...` | Direct function call |
| 23 | `0x738684` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x738684` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x738688` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x738694` | **COPY** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x738698` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x738698` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001e0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x738698` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x738698` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x40b8, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x738698` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x738698` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000148, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x738698` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (register, 0x40b0, 8)` | Integer addition |
| 34 | `0x738698` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 35 | `0x738698` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 36 | `0x73869c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x73869c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7386a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 39 | `0x7386a4` | **CBRANCH** | `` | `(ram, 0x7386b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7386ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x7386ac` | **INT_ZEXT** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x7386ac` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7386ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 44 | `0x7386b0` | **CBRANCH** | `` | `(ram, 0x7386bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7386b0` | **COPY** | `(unique, 0x100001f0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 46 | `0x7386b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x7386b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7386b4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100001f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7386b8` | **BRANCH** | `` | `(ram, 0x7386c0, 1)` | Unconditional jump to target address |
| 50 | `0x7386bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x7386bc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x40b8, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7386bc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7386bc` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000158, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7386bc` | **INT_ADD** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (register, 0x40b0, 8)` | Integer addition |
| 55 | `0x7386bc` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 56 | `0x7386bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 57 | `0x7386c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 58 | `0x7386c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7386c0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100001f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7386c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7386c0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7386c0` | **INT_ADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (register, 0x40b0, 8)` | Integer addition |
| 63 | `0x7386c0` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 64 | `0x7386c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 65 | `0x7386c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x7386c4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7386c4` | **INT_ADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (register, 0x40b0, 8)` | Integer addition |
| 68 | `0x7386c4` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 69 | `0x7386c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 70 | `0x7386c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 71 | `0x7386cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer equality comparison (==) |
| 72 | `0x7386d0` | **CBRANCH** | `` | `(ram, 0x738698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7386d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x7386d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7386dc` | **BRANCH** | `` | `(ram, 0x7386ec, 1)` | Unconditional jump to target address |
| 76 | `0x7386e8` | **CALL** | `` | `(ram, 0x73850c, 8), (const, 0x1, 8), (register, 0x4010, 8), (register...` | Direct function call |
| 77 | `0x7386e8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7386e8` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7386e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7386e8` | **COPY** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 81 | `0x7386e8` | **COPY** | `(unique, 0x100001e8, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 82 | `0x7386ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100001d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7386ec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x100001e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7386ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(register, 0x4040, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7386ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7386f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x738320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 87 | `0x7386f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7386fc` | **CBRANCH** | `` | `(ram, 0x7386e0, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7386fc` | **BOOL_NEGATE** | `(unique, 0x10000047, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 90 | `0x738718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sphere | (register, 0x4010, 8) | ? | — | 91 | 230 | 139 |
| vecCentre | (unique, 0x3b500, 8) | ? | — | 274 | 652 | 378 |
| vecCentre | (unique, 0x100001c8, 8) | ? | — | 274 | 644 | 370 |
| vecCentre | (unique, 0x100001d0, 8) | ? | — | 274 | 645 | 371 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 360 | 647 | 287 |
| bVar1 | (register, 0x4000, 1) | ? | — | 127 | 357 | 230 |
| bVar1 | (register, 0x4000, 1) | ? | — | 182 | 595 | 413 |
| uVar2 | (register, 0x4040, 8) | ? | — | 140 | 408 | 268 |
| uVar2 | (register, 0x4040, 8) | ? | — | 133 | 408 | 275 |
| uVar2 | (register, 0x4040, 8) | ? | — | 235 | 408 | 173 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 371 | 648 | 277 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 151 | 427 | 276 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 151 | 641 | 490 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 92 | 427 | 335 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 46 | 605 | 559 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 363 | 646 | 283 |
| this | (register, 0x4000, 8) | ? | — | 599 | 622 | 23 |
| this_00 | (unique, 0x100001d8, 8) | ? | — | 364 | 646 | 282 |
| this_00 | (unique, 0x100001e0, 8) | ? | — | 367 | 647 | 280 |
| this_00 | (register, 0x4000, 8) | ? | — | 182 | 364 | 182 |
| this_00 | (register, 0x4000, 8) | ? | — | 364 | 367 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 365 | 366 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 365 | 367 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 365 | 655 | 290 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 369 | 649 | 280 |
| pPed2 | (unique, 0x100001e8, 8) | ? | — | 372 | 648 | 276 |
| pPed2 | (unique, 0x100001f0, 8) | ? | — | 373 | 649 | 276 |
| pPed2 | (register, 0x4008, 8) | ? | — | 182 | 372 | 190 |
| pPed2 | (register, 0x4008, 8) | ? | — | 372 | 374 | 2 |
| pPed2 | (register, 0x4008, 8) | ? | — | 373 | 374 | 1 |
| pPed2 | (register, 0x4008, 8) | ? | — | 112 | 373 | 261 |
| local_150 | (register, 0x4040, 8) | ? | — | 168 | 485 | 317 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 482 | 485 | 3 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 481 | 485 | 4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 481 | 482 | 1 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 43 | 614 | 571 |
| ped | (register, 0x4008, 8) | ? | — | 127 | 600 | 473 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sphere | CColSphere * | 1 |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecCentre | (unique, 0x3b500, 8) | 0x738670 | PTRSUB@0x738684 |
| uVar2 | (register, 0x4040, 8) | 0x7386c0 | STORE@0x7386c0 |
| lVar4 | (register, 0x40b0, 8) | 0x738698 | INT_ADD@0x738698, INT_ADD@0x7386bc, INT_ADD@0x7386c0, INT_ADD@0x7386c4, INT_ADD@0x7386c8 |
| this_00 | (register, 0x4000, 8) | 0x7386ec | CALL@0x7386f8 |
| this_00 | (register, 0x4000, 8) | 0x7386c0 | MULTIEQUAL@0x738698, MULTIEQUAL@0x7386ec |
| this_00 | (register, 0x4000, 8) | 0x7386b4 | MULTIEQUAL@0x7386c0 |
| this_00 | (register, 0x4000, 8) | 0x738698 | MULTIEQUAL@0x7386b4 |
| pPed2 | (register, 0x4008, 8) | 0x7386ec | CALL@0x7386f8 |
| pPed2 | (register, 0x4008, 8) | 0x7386c0 | MULTIEQUAL@0x7386ec |
| pPed2 | (register, 0x4008, 8) | 0x7386b4 | MULTIEQUAL@0x7386c0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7386ec | INDIRECT@0x7386f8 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 89

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x738628 | — |
| block_1 | BlockNode | B1 | 0x738670 | — |
| block_2 | BlockNode | B2 | 0x738670 | — |
| block_3 | BlockNode | B3 | 0x738698 | — |
| block_4 | BlockNode | B4 | 0x7386a8 | — |
| block_5 | BlockNode | B5 | 0x7386bc | — |
| block_6 | BlockNode | B6 | 0x7386b4 | — |
| block_7 | BlockNode | B7 | 0x7386c0 | — |
| block_8 | BlockNode | B8 | 0x7386d4 | — |
| block_9 | BlockNode | B9 | 0x7386ec | — |
| block_10 | BlockNode | B10 | 0x7386e0 | — |
| block_11 | BlockNode | B11 | 0x738700 | — |
| stmt_0 | StmtNode | assignment | 0x738628 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x738628 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x738648 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x738648 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x738650 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x738650 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | load | 0x738658 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x738658 | 7 |
| expr_15 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x738658 | 8 |
| expr_17 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x738658 | 9 |
| expr_19 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x738658 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73865c | 11 |
| expr_23 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73865c | 12 |
| expr_25 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73865c | 13 |
| expr_27 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73865c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000178, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x738668 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73866c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x738670 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x738670 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c8, 8), (unique, 0x100001d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x738670 | 19 |
| expr_39 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x738670 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x738670 | 21 |
| expr_43 | ExprNode | (unique, 0x10000200, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | call | 0x738684 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b450, 8), (register, 0x4010, 8), (const, 0x3f866666, 4), (uniq... | — | — |
| stmt_46 | StmtNode | assignment | 0x738684 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x738684 | 24 |
| expr_49 | ExprNode | (unique, 0x10000208, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x738688 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x738694 | 26 |
| expr_53 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x738698 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x738698 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x738698 | 29 |
| expr_59 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x738698 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b8, 8) (register, 0x40b8, 8), (const, 0x218, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x738698 | 31 |
| expr_63 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x738698 | 32 |
| expr_65 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000148, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x738698 | 33 |
| expr_67 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (register, 0x40b0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x738698 | 34 |
| expr_69 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000190, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x738698 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000218, 8) | — | — |
| stmt_72 | StmtNode | load | 0x73869c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73869c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7386a0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7386a4 | 39 |
| expr_79 | ExprNode | None (ram, 0x7386b4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7386ac | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x7386ac | 41 |
| expr_83 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7386ac | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x7f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7386ac | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x10000220, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7386b0 | 44 |
| expr_89 | ExprNode | None (ram, 0x7386bc, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7386b0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7386b4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7386b4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7386b4 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7386b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x7386c0, 1) | — | — |
| stmt_100 | StmtNode | load | 0x7386bc | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7386bc | 51 |
| expr_103 | ExprNode | (unique, 0x100000d8, 8) (register, 0x40b8, 8), (const, 0x218, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7386bc | 52 |
| expr_105 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7386bc | 53 |
| expr_107 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000158, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7386bc | 54 |
| expr_109 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (register, 0x40b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7386bc | 55 |
| expr_111 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7386bc | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000230, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7386c0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7386c0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7386c0 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7386c0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7386c0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f0, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7386c0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (register, 0x40b0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7386c0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7386c0 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000240, 8) | — | — |
| stmt_130 | StmtNode | store | 0x7386c4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7386c4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000108, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7386c4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (register, 0x40b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7386c4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000108, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7386c4 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000250, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7386c8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7386cc | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7386d0 | 72 |
| expr_145 | ExprNode | None (ram, 0x738698, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x7386d4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7386d4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7386dc | 75 |
| expr_151 | ExprNode | None (ram, 0x7386ec, 1) | — | — |
| stmt_152 | StmtNode | call | 0x7386e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x73850c, 8), (const, 0x1, 8), (register, 0x4010, 8), (register, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x7386e8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xe6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7386e8 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xe6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7386e8 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xe6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7386e8 | 80 |
| expr_161 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7386e8 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7386ec | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x100001d8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7386ec | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x100001e8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7386ec | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x7386ec | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_172 | StmtNode | call | 0x7386f8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (ram, 0x738320, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x7386f8 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xb6, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7386fc | 88 |
| expr_177 | ExprNode | None (ram, 0x7386e0, 1), (unique, 0x10000047, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7386fc | 89 |
| expr_179 | ExprNode | (unique, 0x10000047, 1) (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | return | 0x738718 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x738628 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 1 | 0x738628 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 2 | 0x738648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x738648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x738650 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x738650 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 6 | 0x738658 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x738658 | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x738658 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 9 | 0x738658 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 10 | 0x738658 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x18, 8) | inferred |
| 11 | 0x73865c | (unique, 0x10000080, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73865c | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73865c | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73865c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | inferred |
| 15 | 0x738668 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 16 | 0x73866c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x738670 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x738670 | (unique, 0x3b500, 8) = phi((unique, 0x100001c8, 8), (unique, 0x100001d0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c8, 8), (unique, 0x100001d0, 8) | inferred |
| 19 | 0x738670 | (unique, 0x100001c8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c8, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x738670 | (unique, 0x100001d0, 8) = copy((unique, 0x10000200, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000200, 8) | inferred |
| 21 | 0x738670 | (unique, 0x10000200, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000200, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x738684 | (ram, 0x32b450, 8)((register, 0x4010, 8), (const, 0x3f866666, 4), (unique, 0x10000208, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (register, 0x4010, 8), (const, 0x3f866666, 4), ... | inferred |
| 23 | 0x738684 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x5b, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x5b, 4) | inferred |
| 24 | 0x738684 | (unique, 0x10000208, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000208, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 25 | 0x738688 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x738694 | (unique, 0x100001e0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x738698 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x738698 | (register, 0x4000, 8) = phi((unique, 0x100001e0, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100001e0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x738698 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x738698 | (unique, 0x100000b8, 8) = ptrsub((register, 0x40b8, 8), (const, 0x218, 8)) | (unique, 0x100000b8, 8) | (register, 0x40b8, 8), (const, 0x218, 8) | inferred |
| 31 | 0x738698 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x738698 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x10, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000148, 8), (const, 0x10, 8) | inferred |
| 33 | 0x738698 | (unique, 0x10000218, 8) = (unique, 0x10000210, 8) + (register, 0x40b0, 8) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (register, 0x40b0, 8) | exact |
| 34 | 0x738698 | (unique, 0x10000210, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000190, 8) | inferred |
| 35 | 0x738698 | (unique, 0xe300, 8) = cast((unique, 0x10000218, 8)) | (unique, 0xe300, 8) | (unique, 0x10000218, 8) | inferred |
| 36 | 0x73869c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x73869c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x7386a0 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x7386a4 | if ((register, 0x108, 1)) goto (ram, 0x7386b4, 1) |  | (ram, 0x7386b4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7386ac | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x7386ac | (unique, 0x10000220, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000220, 8) | (register, 0x4000, 1) | inferred |
| 42 | 0x7386ac | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x7f, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x7f, 4) | inferred |
| 43 | 0x7386ac | (register, 0x4000, 8) = cast((unique, 0x10000220, 8)) | (register, 0x4000, 8) | (unique, 0x10000220, 8) | inferred |
| 44 | 0x7386b0 | if ((register, 0x4000, 1)) goto (ram, 0x7386bc, 1) |  | (ram, 0x7386bc, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x7386b0 | (unique, 0x100001f0, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001f0, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x7386b4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x7386b4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x7386b4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x100001f0, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x100001f0, 8) | inferred |
| 49 | 0x7386b8 | branch((ram, 0x7386c0, 1)) |  | (ram, 0x7386c0, 1) | inferred |
| 50 | 0x7386bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x7386bc | (unique, 0x100000d8, 8) = ptrsub((register, 0x40b8, 8), (const, 0x218, 8)) | (unique, 0x100000d8, 8) | (register, 0x40b8, 8), (const, 0x218, 8) | inferred |
| 52 | 0x7386bc | (unique, 0x10000158, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7386bc | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x10, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000158, 8), (const, 0x10, 8) | inferred |
| 54 | 0x7386bc | (unique, 0x10000230, 8) = (unique, 0x10000228, 8) + (register, 0x40b0, 8) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (register, 0x40b0, 8) | exact |
| 55 | 0x7386bc | (unique, 0x10000228, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x10000228, 8) | (unique, 0x100001a8, 8) | inferred |
| 56 | 0x7386bc | (unique, 0xe300, 8) = cast((unique, 0x10000230, 8)) | (unique, 0xe300, 8) | (unique, 0x10000230, 8) | inferred |
| 57 | 0x7386c0 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 58 | 0x7386c0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x7386c0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x100001f0, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x100001f0, 8) | inferred |
| 60 | 0x7386c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 61 | 0x7386c0 | (unique, 0x100000f0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x100000f0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 62 | 0x7386c0 | (unique, 0x10000240, 8) = (unique, 0x10000238, 8) + (register, 0x40b0, 8) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (register, 0x40b0, 8) | exact |
| 63 | 0x7386c0 | (unique, 0x10000238, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100000f0, 8) | inferred |
| 64 | 0x7386c0 | (unique, 0xe300, 8) = cast((unique, 0x10000240, 8)) | (unique, 0xe300, 8) | (unique, 0x10000240, 8) | inferred |
| 65 | 0x7386c4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 66 | 0x7386c4 | (unique, 0x10000108, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x10000108, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 67 | 0x7386c4 | (unique, 0x10000250, 8) = (unique, 0x10000248, 8) + (register, 0x40b0, 8) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (register, 0x40b0, 8) | exact |
| 68 | 0x7386c4 | (unique, 0x10000248, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000108, 8) | inferred |
| 69 | 0x7386c4 | (unique, 0xe300, 8) = cast((unique, 0x10000250, 8)) | (unique, 0xe300, 8) | (unique, 0x10000250, 8) | inferred |
| 70 | 0x7386c8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 71 | 0x7386cc | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 72 | 0x7386d0 | if ((register, 0x108, 1)) goto (ram, 0x738698, 1) |  | (ram, 0x738698, 1), (register, 0x108, 1) | inferred |
| 73 | 0x7386d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x7386d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x7386dc | branch((ram, 0x7386ec, 1)) |  | (ram, 0x7386ec, 1) | inferred |
| 76 | 0x7386e8 | (ram, 0x73850c, 8)((const, 0x1, 8), (register, 0x4010, 8), (register, 0x8, 8)) |  | (ram, 0x73850c, 8), (const, 0x1, 8), (register, 0x4010, 8), (regist... | inferred |
| 77 | 0x7386e8 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xe6, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xe6, 4) | inferred |
| 78 | 0x7386e8 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xe6, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xe6, 4) | inferred |
| 79 | 0x7386e8 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xe6, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xe6, 4) | inferred |
| 80 | 0x7386e8 | (unique, 0x100001d8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x7386e8 | (unique, 0x100001e8, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001e8, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x7386ec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x100001d8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x100001d8, 8) | inferred |
| 83 | 0x7386ec | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x100001e8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x100001e8, 8) | inferred |
| 84 | 0x7386ec | (stack, 0xfffffffffffffeb0, 8) = phi((register, 0x4040, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (register, 0x4040, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 85 | 0x7386ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 86 | 0x7386f8 | (register, 0x4000, 1) = (ram, 0x738320, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 1) | (ram, 0x738320, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 87 | 0x7386f8 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xb6, 4) | inferred |
| 88 | 0x7386fc | if ((unique, 0x10000047, 1)) goto (ram, 0x7386e0, 1) |  | (ram, 0x7386e0, 1), (unique, 0x10000047, 1) | inferred |
| 89 | 0x7386fc | (unique, 0x10000047, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000047, 1) | (register, 0x4000, 1) | inferred |
| 90 | 0x738718 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x738628\n0x738670"]
    BB1["Block 1\n0x738670\n0x738670"]
    BB2["Block 2\n0x738670\n0x738694"]
    BB3["Block 3\n0x738698\n0x7386a4"]
    BB4["Block 4\n0x7386a8\n0x7386b0"]
    BB5["Block 5\n0x7386bc\n0x7386bc"]
    BB6["Block 6\n0x7386b4\n0x7386b8"]
    BB7["Block 7\n0x7386c0\n0x7386d0"]
    BB8["Block 8\n0x7386d4\n0x7386dc"]
    BB9["Block 9\n0x7386ec\n0x7386fc"]
    BB10["Block 10\n0x7386e0\n0x7386e8"]
    BB11["Block 11\n0x738700\n0x738718"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB3
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x738628 | 0x738670 | 0 | 2 |
| 1 | 0x738670 | 0x738670 | 1 | 1 |
| 2 | 0x738670 | 0x738694 | 2 | 1 |
| 3 | 0x738698 | 0x7386a4 | 2 | 2 |
| 4 | 0x7386a8 | 0x7386b0 | 1 | 2 |
| 5 | 0x7386bc | 0x7386bc | 1 | 1 |
| 6 | 0x7386b4 | 0x7386b8 | 2 | 1 |
| 7 | 0x7386c0 | 0x7386d0 | 2 | 2 |
| 8 | 0x7386d4 | 0x7386dc | 1 | 1 |
| 9 | 0x7386ec | 0x7386fc | 2 | 2 |
| 10 | 0x7386e0 | 0x7386e8 | 1 | 1 |
| 11 | 0x738700 | 0x738718 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x738628\n0x738697"]
    BB1["Block 1\n0x738698\n0x7386a7"]
    BB2["Block 2\n0x7386a8\n0x7386b3"]
    BB3["Block 3\n0x7386b4\n0x7386bb"]
    BB4["Block 4\n0x7386bc\n0x7386bf"]
    BB5["Block 5\n0x7386c0\n0x7386d3"]
    BB6["Block 6\n0x7386d4\n0x7386df"]
    BB7["Block 7\n0x7386e0\n0x7386eb"]
    BB8["Block 8\n0x7386ec\n0x7386ff"]
    BB9["Block 9\n0x738700\n0x73871b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x738628 | 0x738697 | 28 |
| 1 | 0x738698 | 0x7386a7 | 4 |
| 2 | 0x7386a8 | 0x7386b3 | 3 |
| 3 | 0x7386b4 | 0x7386bb | 2 |
| 4 | 0x7386bc | 0x7386bf | 1 |
| 5 | 0x7386c0 | 0x7386d3 | 5 |
| 6 | 0x7386d4 | 0x7386df | 3 |
| 7 | 0x7386e0 | 0x7386eb | 3 |
| 8 | 0x7386ec | 0x7386ff | 5 |
| 9 | 0x738700 | 0x73871b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sphere | CColSphere * |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x73850c, 8) |
| call_arg | callee: (ram, 0x738320, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeAvoidSphere["ComputeAvoidSphere"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeAvoidSphere
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ComputeAvoidSphere
    ComputeDetourTarget_caller["ComputeDetourTarget"]
    ComputeDetourTarget_caller --> ComputeAvoidSphere
    Set_callee["Set"]
    ComputeAvoidSphere -->|"call"| Set_callee
    AreInSameGroup_callee["AreInSameGroup"]
    ComputeAvoidSphere -->|"call"| AreInSameGroup_callee
    ComputeSphere_callee["ComputeSphere"]
    ComputeAvoidSphere -->|"call"| ComputeSphere_callee
    NearbyPedsInSphere_callee["NearbyPedsInSphere"]
    ComputeAvoidSphere -->|"call"| NearbyPedsInSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x7380f8` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `ComputeDetourTarget` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73829c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColSphere` | `0x32b450` | `0x738684` | No | Yes | Set |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x7386ac` | No | Yes | AreInSameGroup |
| `ComputeSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73850c` | `0x7386e8` | No | No |  |
| `NearbyPedsInSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738320` | `0x7386f8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b60` | — | — | INDIRECTION | No | Yes |
| `0x8faac0` | — | — | DATA | No | Yes |
| `0x73814c` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7382b8` | CTaskComplexAvoidOtherPedWhileWandering::ComputeDetourTarget | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738d98` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
