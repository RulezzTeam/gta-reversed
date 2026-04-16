# Function: `HandleSlotMelee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c486c` |
| **Signature** | `void HandleSlotMelee(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x4c486c` .. `0x4c4a37` |

## Function Metadata

**Comment:**

cheat.cpp:3665
DWARF DIE: 51cef4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c486c
 * Signature: void HandleSlotMelee(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetSelectedEntry @ 0x324b90 | CWidgetList
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: long | long
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3665
   DWARF DIE: 51cef4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleSlotMelee(void)

{
  long lVar1;
  int iVar2;
  CPlayerPed *this;
  eWeaponType weaponType;
  long lVar3;
  char acStack_13c [268];
  
                    /* Unresolved local var: char[260] szEntry@[DW_OP_breg31(sp): +20]
                       Unresolved local var: int nSelectedEntry@[???] */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  iVar2 = CWidgetList::GetSelectedEntry
                    ((CWidgetList *)CTouchInterface::m_pWidgets[0x97],acStack_13c);
  switch(iVar2) {
  case 0:
    CStreaming::RequestModel(0x14b,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_BRASSKNUCKLE;
    break;
  case 1:
    CStreaming::RequestModel(0x150,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_BASEBALLBAT;
    break;
  case 2:
    CStreaming::RequestModel(0x14e,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_NIGHTSTICK;
    break;
  case 3:
    CStreaming::RequestModel(0x152,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_POOL_CUE;
    break;
  case 4:
    CStreaming::RequestModel(0x14d,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_GOLFCLUB;
    break;
  case 5:
    CStreaming::RequestModel(0x151,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_SHOVEL;
    break;
  case 6:
    CStreaming::RequestModel(0x14f,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_KNIFE;
    break;
  case 7:
    CStreaming::RequestModel(0x153,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_KATANA;
    break;
  case 8:
    CStreaming::RequestModel(0x155,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_CHAINSAW;
    break;
  default:
    goto switchD_004c48c0_default;
  }
  iVar2 = CPed::GiveWeapon(&this->super_CPed,weaponType,1,true);
switchD_004c48c0_default:
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4880` | **CALLOTHER** | `(unique, 0x1000010e, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c4884` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x1000010e, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c4884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c4884` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 4 | `0x4c488c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c48a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x1000013d, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4c48a0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c48a0` | **CAST** | `(unique, 0x1000013d, 8)` | `(ram, 0x9d24c8, 8)` | Type cast without changing bit representation |
| 8 | `0x4c48c0` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x4c48cc` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x14b, 4), (const, 0x2, 4)` | Direct function call |
| 10 | `0x4c48cc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c48d4` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 12 | `0x4c48d4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c48dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x4c48dc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c48e0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c48e4` | **BRANCH** | `` | `(ram, 0x4c4a04, 1)` | Unconditional jump to target address |
| 17 | `0x4c48f0` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x150, 4), (const, 0x2, 4)` | Direct function call |
| 18 | `0x4c48f0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c48f8` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 20 | `0x4c48f8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c4900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x4c4900` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c4904` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c4908` | **BRANCH** | `` | `(ram, 0x4c4a04, 1)` | Unconditional jump to target address |
| 25 | `0x4c4914` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x14e, 4), (const, 0x2, 4)` | Direct function call |
| 26 | `0x4c4914` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c491c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 28 | `0x4c491c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c4924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x4c4924` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c4928` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c492c` | **BRANCH** | `` | `(ram, 0x4c4a04, 1)` | Unconditional jump to target address |
| 33 | `0x4c4938` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x152, 4), (const, 0x2, 4)` | Direct function call |
| 34 | `0x4c4938` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c4940` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 36 | `0x4c4940` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c4948` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 38 | `0x4c4948` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c494c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c4950` | **BRANCH** | `` | `(ram, 0x4c4a04, 1)` | Unconditional jump to target address |
| 41 | `0x4c495c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x14d, 4), (const, 0x2, 4)` | Direct function call |
| 42 | `0x4c495c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c4964` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 44 | `0x4c4964` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c496c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 46 | `0x4c496c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c4970` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 48 | `0x4c4974` | **BRANCH** | `` | `(ram, 0x4c4a04, 1)` | Unconditional jump to target address |
| 49 | `0x4c4980` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x151, 4), (const, 0x2, 4)` | Direct function call |
| 50 | `0x4c4980` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c4988` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 52 | `0x4c4988` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c4990` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 54 | `0x4c4990` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c4994` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 56 | `0x4c4998` | **BRANCH** | `` | `(ram, 0x4c4a04, 1)` | Unconditional jump to target address |
| 57 | `0x4c49a4` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x14f, 4), (const, 0x2, 4)` | Direct function call |
| 58 | `0x4c49a4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c49ac` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 60 | `0x4c49ac` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c49b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 62 | `0x4c49b4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4c49b8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 64 | `0x4c49bc` | **BRANCH** | `` | `(ram, 0x4c4a04, 1)` | Unconditional jump to target address |
| 65 | `0x4c49c8` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x153, 4), (const, 0x2, 4)` | Direct function call |
| 66 | `0x4c49c8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c49d0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 68 | `0x4c49d0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c49d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 70 | `0x4c49d8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c49dc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 72 | `0x4c49e0` | **BRANCH** | `` | `(ram, 0x4c4a04, 1)` | Unconditional jump to target address |
| 73 | `0x4c49ec` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x155, 4), (const, 0x2, 4)` | Direct function call |
| 74 | `0x4c49ec` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c49f4` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 76 | `0x4c49f4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c49fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 78 | `0x4c49fc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c4a00` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 80 | `0x4c4a04` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4c4a04` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4c4a04` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4c4a0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (unique, 0x10000145, 8), (register, 0x4008, 4), (...` | Direct function call |
| 84 | `0x4c4a0c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c4a0c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x4c4a10` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000010e, 8), (const, 0x28, 8)` | Integer addition |
| 87 | `0x4c4a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4c4a10` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4c4a10` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4c4a10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 91 | `0x4c4a18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 92 | `0x4c4a1c` | **CBRANCH** | `` | `(ram, 0x4c4a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4c4a30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x4c4a30` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 95 | `0x4c4a34` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 96 | `0x4c4a34` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 97 | `0x4c4a34` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c4a34` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 676 | 1109 | 433 |
| this | (register, 0x4000, 8) | ? | — | 137 | 676 | 539 |
| this | (register, 0x4000, 8) | ? | — | 153 | 676 | 523 |
| this | (register, 0x4000, 8) | ? | — | 166 | 676 | 510 |
| this | (register, 0x4000, 8) | ? | — | 179 | 676 | 497 |
| this | (register, 0x4000, 8) | ? | — | 194 | 676 | 482 |
| this | (register, 0x4000, 8) | ? | — | 207 | 676 | 469 |
| this | (register, 0x4000, 8) | ? | — | 222 | 676 | 454 |
| this | (register, 0x4000, 8) | ? | — | 237 | 676 | 439 |
| this | (register, 0x4000, 8) | ? | — | 250 | 676 | 426 |
| weaponType | (register, 0x4008, 4) | ? | — | 142 | 858 | 716 |
| weaponType | (register, 0x4008, 4) | ? | — | 858 | 866 | 8 |
| weaponType | (register, 0x4008, 4) | ? | — | 858 | 865 | 7 |
| weaponType | (register, 0x4008, 4) | ? | — | 858 | 864 | 6 |
| weaponType | (register, 0x4008, 4) | ? | — | 858 | 863 | 5 |
| weaponType | (register, 0x4008, 4) | ? | — | 858 | 862 | 4 |
| weaponType | (register, 0x4008, 4) | ? | — | 858 | 861 | 3 |
| weaponType | (register, 0x4008, 4) | ? | — | 857 | 858 | 1 |
| weaponType | (register, 0x4008, 4) | ? | — | 858 | 860 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 858 | 859 | 1 |
| lVar1 | (unique, 0x1000010e, 8) | ? | — | 23 | 315 | 292 |
| iVar2 | (register, 0x4000, 4) | ? | — | 124 | 1103 | 979 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 1103 | 1056 |
| iVar2 | (register, 0x4000, 4) | ? | — | 142 | 1103 | 961 |
| lVar3 | (register, 0x4040, 8) | ? | — | 24 | 93 | 69 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x4c4a04 | PTRSUB@0x4c4a0c |
| weaponType | (register, 0x4008, 4) | 0x4c4a04 | CALL@0x4c4a0c |
| iVar2 | (register, 0x4000, 4) | 0x4c4a10 | CALL@0x4c4a34 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 52

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c486c | — |
| block_1 | BlockNode | B1 | 0x4c49e4 | — |
| block_2 | BlockNode | B2 | 0x4c49c0 | — |
| block_3 | BlockNode | B3 | 0x4c499c | — |
| block_4 | BlockNode | B4 | 0x4c4978 | — |
| block_5 | BlockNode | B5 | 0x4c4954 | — |
| block_6 | BlockNode | B6 | 0x4c4930 | — |
| block_7 | BlockNode | B7 | 0x4c490c | — |
| block_8 | BlockNode | B8 | 0x4c48e8 | — |
| block_9 | BlockNode | B9 | 0x4c48c4 | — |
| block_10 | BlockNode | B10 | 0x4c4a04 | — |
| block_11 | BlockNode | B11 | 0x4c4a10 | — |
| block_12 | BlockNode | B12 | 0x4c4a20 | — |
| block_13 | BlockNode | B13 | 0x4c4a34 | — |
| stmt_0 | StmtNode | call | 0x4c4880 | 0 |
| expr_1 | ExprNode | (unique, 0x1000010e, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c4884 | 1 |
| expr_3 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000010e, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c4884 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c4884 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c488c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c48a0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x1000013d, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c48a0 | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c48a0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013d, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4c48c0 | 8 |
| expr_17 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c48cc | 9 |
| expr_19 | ExprNode | None (ram, 0x322000, 8), (const, 0x14b, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c48cc | 10 |
| expr_21 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xf3, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4c48d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c48d4 | 12 |
| expr_25 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xf7, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4c48dc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c48dc | 14 |
| expr_29 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xfa, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c48e0 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4c48e4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4c4a04, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4c48f0 | 17 |
| expr_35 | ExprNode | None (ram, 0x322000, 8), (const, 0x150, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c48f0 | 18 |
| expr_37 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xe6, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4c48f8 | 19 |
| expr_39 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c48f8 | 20 |
| expr_41 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xea, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4c4900 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c4900 | 22 |
| expr_45 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xed, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c4904 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4c4908 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c4a04, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4c4914 | 25 |
| expr_51 | ExprNode | None (ram, 0x322000, 8), (const, 0x14e, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c4914 | 26 |
| expr_53 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xd7, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4c491c | 27 |
| expr_55 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c491c | 28 |
| expr_57 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xdb, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4c4924 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c4924 | 30 |
| expr_61 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xde, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c4928 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4c492c | 32 |
| expr_65 | ExprNode | None (ram, 0x4c4a04, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4c4938 | 33 |
| expr_67 | ExprNode | None (ram, 0x322000, 8), (const, 0x152, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c4938 | 34 |
| expr_69 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xc8, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4c4940 | 35 |
| expr_71 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c4940 | 36 |
| expr_73 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xcc, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4c4948 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c4948 | 38 |
| expr_77 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xcf, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c494c | 39 |
| expr_79 | ExprNode | (register, 0x4008, 4) (const, 0x7, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4c4950 | 40 |
| expr_81 | ExprNode | None (ram, 0x4c4a04, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4c495c | 41 |
| expr_83 | ExprNode | None (ram, 0x322000, 8), (const, 0x14d, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c495c | 42 |
| expr_85 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xbb, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4c4964 | 43 |
| expr_87 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c4964 | 44 |
| expr_89 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xbf, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4c496c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c496c | 46 |
| expr_93 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xc2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c4970 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4c4974 | 48 |
| expr_97 | ExprNode | None (ram, 0x4c4a04, 1) | — | — |
| stmt_98 | StmtNode | call | 0x4c4980 | 49 |
| expr_99 | ExprNode | None (ram, 0x322000, 8), (const, 0x151, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c4980 | 50 |
| expr_101 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xac, 4) | — | — |
| stmt_102 | StmtNode | call | 0x4c4988 | 51 |
| expr_103 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c4988 | 52 |
| expr_105 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb0, 4) | — | — |
| stmt_106 | StmtNode | call | 0x4c4990 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c4990 | 54 |
| expr_109 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c4994 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 4) (const, 0x6, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4c4998 | 56 |
| expr_113 | ExprNode | None (ram, 0x4c4a04, 1) | — | — |
| stmt_114 | StmtNode | call | 0x4c49a4 | 57 |
| expr_115 | ExprNode | None (ram, 0x322000, 8), (const, 0x14f, 4), (const, 0x2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c49a4 | 58 |
| expr_117 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x9f, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4c49ac | 59 |
| expr_119 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c49ac | 60 |
| expr_121 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa3, 4) | — | — |
| stmt_122 | StmtNode | call | 0x4c49b4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c49b4 | 62 |
| expr_125 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c49b8 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4c49bc | 64 |
| expr_129 | ExprNode | None (ram, 0x4c4a04, 1) | — | — |
| stmt_130 | StmtNode | call | 0x4c49c8 | 65 |
| expr_131 | ExprNode | None (ram, 0x322000, 8), (const, 0x153, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c49c8 | 66 |
| expr_133 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x92, 4) | — | — |
| stmt_134 | StmtNode | call | 0x4c49d0 | 67 |
| expr_135 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c49d0 | 68 |
| expr_137 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x96, 4) | — | — |
| stmt_138 | StmtNode | call | 0x4c49d8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c49d8 | 70 |
| expr_141 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c49dc | 71 |
| expr_143 | ExprNode | (register, 0x4008, 4) (const, 0x8, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4c49e0 | 72 |
| expr_145 | ExprNode | None (ram, 0x4c4a04, 1) | — | — |
| stmt_146 | StmtNode | call | 0x4c49ec | 73 |
| expr_147 | ExprNode | None (ram, 0x322000, 8), (const, 0x155, 4), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c49ec | 74 |
| expr_149 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x82, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4c49f4 | 75 |
| expr_151 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c49f4 | 76 |
| expr_153 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x86, 4) | — | — |
| stmt_154 | StmtNode | call | 0x4c49fc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c49fc | 78 |
| expr_157 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x89, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c4a00 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 4) (const, 0x9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c4a04 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x4c4a04 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x4c4a04 | 82 |
| expr_165 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)... | — | — |
| stmt_166 | StmtNode | call | 0x4c4a0c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x324800, 8), (unique, 0x10000145, 8), (register,... | — | — |
| stmt_168 | StmtNode | assignment | 0x4c4a0c | 84 |
| expr_169 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c4a0c | 85 |
| expr_171 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c4a10 | 86 |
| expr_173 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000010e, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4c4a10 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c4a10 | 88 |
| expr_177 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c4a10 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c4a10 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c4a18 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x4c4a1c | 92 |
| expr_185 | ExprNode | None (ram, 0x4c4a34, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | return | 0x4c4a30 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c4a30 | 94 |
| expr_189 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x4c4a34 | 95 |
| expr_191 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | return | 0x4c4a34 | 96 |
| expr_193 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c4a34 | 97 |
| expr_195 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x7c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c4a34 | 98 |
| expr_197 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4880 | (unique, 0x1000010e, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000010e, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c4884 | (unique, 0x10000135, 8) = (unique, 0x1000010e, 8) + (const, 0x28, 8) | (unique, 0x10000135, 8) | (unique, 0x1000010e, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c4884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c4884 | (unique, 0xc200, 8) = cast((unique, 0x10000135, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8) | inferred |
| 4 | 0x4c488c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 5 | 0x4c48a0 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x1000013d, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x1000013d, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c48a0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x4c48a0 | (unique, 0x1000013d, 8) = cast((ram, 0x9d24c8, 8)) | (unique, 0x1000013d, 8) | (ram, 0x9d24c8, 8) | inferred |
| 8 | 0x4c48c0 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 9 | 0x4c48cc | (ram, 0x322000, 8)((const, 0x14b, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x14b, 4), (const, 0x2, 4) | inferred |
| 10 | 0x4c48cc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xf3, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xf3, 4) | inferred |
| 11 | 0x4c48d4 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 12 | 0x4c48d4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xf7, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xf7, 4) | inferred |
| 13 | 0x4c48dc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x4c48dc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xfa, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xfa, 4) | inferred |
| 15 | 0x4c48e0 | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 16 | 0x4c48e4 | branch((ram, 0x4c4a04, 1)) |  | (ram, 0x4c4a04, 1) | inferred |
| 17 | 0x4c48f0 | (ram, 0x322000, 8)((const, 0x150, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x150, 4), (const, 0x2, 4) | inferred |
| 18 | 0x4c48f0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xe6, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xe6, 4) | inferred |
| 19 | 0x4c48f8 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 20 | 0x4c48f8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xea, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xea, 4) | inferred |
| 21 | 0x4c4900 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x4c4900 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xed, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xed, 4) | inferred |
| 23 | 0x4c4904 | (register, 0x4008, 4) = copy((const, 0x5, 4)) | (register, 0x4008, 4) | (const, 0x5, 4) | inferred |
| 24 | 0x4c4908 | branch((ram, 0x4c4a04, 1)) |  | (ram, 0x4c4a04, 1) | inferred |
| 25 | 0x4c4914 | (ram, 0x322000, 8)((const, 0x14e, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x14e, 4), (const, 0x2, 4) | inferred |
| 26 | 0x4c4914 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xd7, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xd7, 4) | inferred |
| 27 | 0x4c491c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 28 | 0x4c491c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xdb, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xdb, 4) | inferred |
| 29 | 0x4c4924 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x4c4924 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xde, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xde, 4) | inferred |
| 31 | 0x4c4928 | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 32 | 0x4c492c | branch((ram, 0x4c4a04, 1)) |  | (ram, 0x4c4a04, 1) | inferred |
| 33 | 0x4c4938 | (ram, 0x322000, 8)((const, 0x152, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x152, 4), (const, 0x2, 4) | inferred |
| 34 | 0x4c4938 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xc8, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xc8, 4) | inferred |
| 35 | 0x4c4940 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 36 | 0x4c4940 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xcc, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xcc, 4) | inferred |
| 37 | 0x4c4948 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 38 | 0x4c4948 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xcf, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xcf, 4) | inferred |
| 39 | 0x4c494c | (register, 0x4008, 4) = copy((const, 0x7, 4)) | (register, 0x4008, 4) | (const, 0x7, 4) | inferred |
| 40 | 0x4c4950 | branch((ram, 0x4c4a04, 1)) |  | (ram, 0x4c4a04, 1) | inferred |
| 41 | 0x4c495c | (ram, 0x322000, 8)((const, 0x14d, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x14d, 4), (const, 0x2, 4) | inferred |
| 42 | 0x4c495c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xbb, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xbb, 4) | inferred |
| 43 | 0x4c4964 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 44 | 0x4c4964 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xbf, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xbf, 4) | inferred |
| 45 | 0x4c496c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 46 | 0x4c496c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xc2, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xc2, 4) | inferred |
| 47 | 0x4c4970 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 48 | 0x4c4974 | branch((ram, 0x4c4a04, 1)) |  | (ram, 0x4c4a04, 1) | inferred |
| 49 | 0x4c4980 | (ram, 0x322000, 8)((const, 0x151, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x151, 4), (const, 0x2, 4) | inferred |
| 50 | 0x4c4980 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xac, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xac, 4) | inferred |
| 51 | 0x4c4988 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 52 | 0x4c4988 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb0, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb0, 4) | inferred |
| 53 | 0x4c4990 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 54 | 0x4c4990 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb3, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb3, 4) | inferred |
| 55 | 0x4c4994 | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 56 | 0x4c4998 | branch((ram, 0x4c4a04, 1)) |  | (ram, 0x4c4a04, 1) | inferred |
| 57 | 0x4c49a4 | (ram, 0x322000, 8)((const, 0x14f, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x14f, 4), (const, 0x2, 4) | inferred |
| 58 | 0x4c49a4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x9f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x9f, 4) | inferred |
| 59 | 0x4c49ac | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 60 | 0x4c49ac | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa3, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa3, 4) | inferred |
| 61 | 0x4c49b4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 62 | 0x4c49b4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa6, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa6, 4) | inferred |
| 63 | 0x4c49b8 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 64 | 0x4c49bc | branch((ram, 0x4c4a04, 1)) |  | (ram, 0x4c4a04, 1) | inferred |
| 65 | 0x4c49c8 | (ram, 0x322000, 8)((const, 0x153, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x153, 4), (const, 0x2, 4) | inferred |
| 66 | 0x4c49c8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x92, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x92, 4) | inferred |
| 67 | 0x4c49d0 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 68 | 0x4c49d0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x96, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x96, 4) | inferred |
| 69 | 0x4c49d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 70 | 0x4c49d8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x99, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x99, 4) | inferred |
| 71 | 0x4c49dc | (register, 0x4008, 4) = copy((const, 0x8, 4)) | (register, 0x4008, 4) | (const, 0x8, 4) | inferred |
| 72 | 0x4c49e0 | branch((ram, 0x4c4a04, 1)) |  | (ram, 0x4c4a04, 1) | inferred |
| 73 | 0x4c49ec | (ram, 0x322000, 8)((const, 0x155, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x155, 4), (const, 0x2, 4) | inferred |
| 74 | 0x4c49ec | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x82, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x82, 4) | inferred |
| 75 | 0x4c49f4 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 76 | 0x4c49f4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x86, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x86, 4) | inferred |
| 77 | 0x4c49fc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 78 | 0x4c49fc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x89, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x89, 4) | inferred |
| 79 | 0x4c4a00 | (register, 0x4008, 4) = copy((const, 0x9, 4)) | (register, 0x4008, 4) | (const, 0x9, 4) | inferred |
| 80 | 0x4c4a04 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 81 | 0x4c4a04 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 82 | 0x4c4a04 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0... | inferred |
| 83 | 0x4c4a0c | (register, 0x4000, 4) = (ram, 0x324800, 8)((unique, 0x10000145, 8), (register, 0x4008, 4), (const, 0x1, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x324800, 8), (unique, 0x10000145, 8), (register, 0x4008, 4),... | inferred |
| 84 | 0x4c4a0c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8e, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8e, 4) | inferred |
| 85 | 0x4c4a0c | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x4c4a10 | (unique, 0x1000014d, 8) = (unique, 0x1000010e, 8) + (const, 0x28, 8) | (unique, 0x1000014d, 8) | (unique, 0x1000010e, 8), (const, 0x28, 8) | exact |
| 87 | 0x4c4a10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x4c4a10 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 89 | 0x4c4a10 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 90 | 0x4c4a10 | (unique, 0xc200, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014d, 8) | inferred |
| 91 | 0x4c4a18 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 92 | 0x4c4a1c | if ((register, 0x108, 1)) goto (ram, 0x4c4a34, 1) |  | (ram, 0x4c4a34, 1), (register, 0x108, 1) | inferred |
| 93 | 0x4c4a30 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x4c4a30 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 95 | 0x4c4a34 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 96 | 0x4c4a34 | return  |  | (const, 0x1, 4) | inferred |
| 97 | 0x4c4a34 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x7c, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x7c, 4) | inferred |
| 98 | 0x4c4a34 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4c486c\n0x4c48c0"]
    BB1["Block 1\n0x4c49e4\n0x4c4a00"]
    BB2["Block 2\n0x4c49c0\n0x4c49e0"]
    BB3["Block 3\n0x4c499c\n0x4c49bc"]
    BB4["Block 4\n0x4c4978\n0x4c4998"]
    BB5["Block 5\n0x4c4954\n0x4c4974"]
    BB6["Block 6\n0x4c4930\n0x4c4950"]
    BB7["Block 7\n0x4c490c\n0x4c492c"]
    BB8["Block 8\n0x4c48e8\n0x4c4908"]
    BB9["Block 9\n0x4c48c4\n0x4c48e4"]
    BB10["Block 10\n0x4c4a04\n0x4c4a0c"]
    BB11["Block 11\n0x4c4a10\n0x4c4a1c"]
    BB12["Block 12\n0x4c4a20\n0x4c4a30"]
    BB13["Block 13\n0x4c4a34\n0x4c4a34"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB11
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c486c | 0x4c48c0 | 0 | 10 |
| 1 | 0x4c49e4 | 0x4c4a00 | 1 | 1 |
| 2 | 0x4c49c0 | 0x4c49e0 | 1 | 1 |
| 3 | 0x4c499c | 0x4c49bc | 1 | 1 |
| 4 | 0x4c4978 | 0x4c4998 | 1 | 1 |
| 5 | 0x4c4954 | 0x4c4974 | 1 | 1 |
| 6 | 0x4c4930 | 0x4c4950 | 1 | 1 |
| 7 | 0x4c490c | 0x4c492c | 1 | 1 |
| 8 | 0x4c48e8 | 0x4c4908 | 1 | 1 |
| 9 | 0x4c48c4 | 0x4c48e4 | 1 | 1 |
| 10 | 0x4c4a04 | 0x4c4a0c | 9 | 1 |
| 11 | 0x4c4a10 | 0x4c4a1c | 2 | 2 |
| 12 | 0x4c4a20 | 0x4c4a30 | 1 | 0 |
| 13 | 0x4c4a34 | 0x4c4a34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4c486c\n0x4c48ab"]
    BB1["Block 1\n0x4c48ac\n0x4c48bf"]
    BB2["Block 2\n0x4c48c0\n0x4c48c3"]
    BB3["Block 3\n0x4c48c4\n0x4c48e7"]
    BB4["Block 4\n0x4c48e8\n0x4c490b"]
    BB5["Block 5\n0x4c490c\n0x4c492f"]
    BB6["Block 6\n0x4c4930\n0x4c4953"]
    BB7["Block 7\n0x4c4954\n0x4c4977"]
    BB8["Block 8\n0x4c4978\n0x4c499b"]
    BB9["Block 9\n0x4c499c\n0x4c49bf"]
    BB10["Block 10\n0x4c49c0\n0x4c49e3"]
    BB11["Block 11\n0x4c49e4\n0x4c4a03"]
    BB12["Block 12\n0x4c4a04\n0x4c4a0f"]
    BB13["Block 13\n0x4c4a10\n0x4c4a1f"]
    BB14["Block 14\n0x4c4a20\n0x4c4a33"]
    BB15["Block 15\n0x4c4a34\n0x4c4a37"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c486c | 0x4c48ab | 16 |
| 1 | 0x4c48ac | 0x4c48bf | 5 |
| 2 | 0x4c48c0 | 0x4c48c3 | 1 |
| 3 | 0x4c48c4 | 0x4c48e7 | 9 |
| 4 | 0x4c48e8 | 0x4c490b | 9 |
| 5 | 0x4c490c | 0x4c492f | 9 |
| 6 | 0x4c4930 | 0x4c4953 | 9 |
| 7 | 0x4c4954 | 0x4c4977 | 9 |
| 8 | 0x4c4978 | 0x4c499b | 9 |
| 9 | 0x4c499c | 0x4c49bf | 9 |
| 10 | 0x4c49c0 | 0x4c49e3 | 9 |
| 11 | 0x4c49e4 | 0x4c4a03 | 8 |
| 12 | 0x4c4a04 | 0x4c4a0f | 3 |
| 13 | 0x4c4a10 | 0x4c4a1f | 4 |
| 14 | 0x4c4a20 | 0x4c4a33 | 5 |
| 15 | 0x4c4a34 | 0x4c4a37 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 10 | 0..9 | 9, 8, 7, 6, 5, 4, 3, 2, 1, 11 | out_edges=10 |
| jump_table_candidate | 0 | 0x4c48c0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324b90, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |

## Call Graph

```mermaid
flowchart LR
    HandleSlotMelee["HandleSlotMelee"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> HandleSlotMelee
    None_callee[""]
    HandleSlotMelee -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    HandleSlotMelee -->|"call"| GetSelectedEntry_callee
    RequestModel_callee["RequestModel"]
    HandleSlotMelee -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotMelee -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotMelee -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotMelee -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotMelee -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotMelee -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotMelee -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotMelee -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotMelee -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotMelee -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotMelee -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotMelee -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotMelee -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotMelee -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotMelee -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotMelee -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotMelee -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotMelee -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotMelee -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotMelee -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotMelee -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotMelee -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotMelee -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotMelee -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotMelee -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotMelee -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotMelee -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    HandleSlotMelee -->|"call"| GiveWeapon_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HandleSlotMelee -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4880` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c48a0` | No | Yes | GetSelectedEntry |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c48cc` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c48d4` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c48dc` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c48f0` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c48f8` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4900` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4914` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c491c` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4924` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4938` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4940` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4948` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c495c` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4964` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c496c` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4980` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4988` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4990` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c49a4` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c49ac` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c49b4` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c49c8` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c49d0` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c49d8` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c49ec` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c49f4` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c49fc` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c4a0c` | No | Yes | GiveWeapon |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4a34` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719a0` | — | — | INDIRECTION | No | Yes |
| `0x8b44b0` | — | — | DATA | No | Yes |
| `0x4c53d8` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
