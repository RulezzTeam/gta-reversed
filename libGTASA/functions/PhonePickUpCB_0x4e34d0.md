# Function: `PhonePickUpCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e34d0` |
| **Signature** | `void PhonePickUpCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x4e34d0` .. `0x4e369f` |

## Function Metadata

**Comment:**

phones.cpp:28
DWARF DIE: 5a7b21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e34d0
 * Signature: void PhonePickUpCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMessage @ 0x328460 | CMessages
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: void * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* phones.cpp:28
   DWARF DIE: 5a7b21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void PhonePickUpCB(CAnimBlendAssociation *pAnim,void *pData)

{
  uint32 uVar1;
  GxtChar *pText;
  uint uVar2;
  
                    /* Unresolved local var: CPhone * pPhone@[???]
                       Unresolved local var: uint16 TotalPhoneMessageTime@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint16 Message@[???] */
  if (*(GxtChar **)((long)pData + 0xc) == (GxtChar *)0x0) {
    uVar2 = 0;
    pText = *(GxtChar **)((long)pData + 0x14);
  }
  else {
    uVar2 = 3000;
    CMessages::AddMessage("",*(GxtChar **)((long)pData + 0xc),3000,0,true);
    pText = *(GxtChar **)((long)pData + 0x14);
  }
  if (pText != (GxtChar *)0x0) {
    CMessages::AddMessage("",pText,3000,0,true);
    uVar2 = uVar2 + 3000;
  }
  if (*(GxtChar **)((long)pData + 0x1c) != (GxtChar *)0x0) {
    CMessages::AddMessage("",*(GxtChar **)((long)pData + 0x1c),3000,0,true);
    uVar2 = uVar2 + 3000;
  }
  if (*(GxtChar **)((long)pData + 0x24) != (GxtChar *)0x0) {
    CMessages::AddMessage("",*(GxtChar **)((long)pData + 0x24),3000,0,true);
    uVar2 = uVar2 + 3000;
  }
  if (*(GxtChar **)((long)pData + 0x2c) != (GxtChar *)0x0) {
    CMessages::AddMessage("",*(GxtChar **)((long)pData + 0x2c),3000,0,true);
    uVar2 = uVar2 + 3000;
  }
  if (*(GxtChar **)((long)pData + 0x34) != (GxtChar *)0x0) {
    CMessages::AddMessage("",*(GxtChar **)((long)pData + 0x34),3000,0,true);
    uVar2 = uVar2 + 3000;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  bDisplayingPhoneMessage = 1;
  PhoneEnableControlsTimer = CTimer::m_snTimeInMilliseconds + (uVar2 & 0xffff);
  bPickingUpPhone = 0;
  pPhoneDisplayingMessages = pData;
  if (*(int *)((long)pData + 0x48) == 4) {
    *(undefined4 *)((long)pData + 0x48) = 7;
  }
  else {
    *(undefined4 *)((long)pData + 0x48) = 8;
    *(uint32 *)((long)pData + 0x3c) = uVar1;
  }
  CPed::SetMoveState(pCallBackPed,PEDMOVE_STILL);
  CAnimManager::BlendAnimation
            ((RpClump *)(pCallBackPed->super_CPhysical).super_CEntity.m_pRwObject,
             pCallBackPed->m_motionAnimGroup,ANIM_STD_IDLE,8.0);
  if ((0.5 < pAnim->m_fBlendAmount) && (pCallBackPed != (CPed *)0x0)) {
    CAnimManager::BlendAnimation
              ((RpClump *)(pCallBackPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
               ANIM_STD_PHONE_TALK,8.0);
  }
  pCallBackPed = (CPed *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e34e4` | **INT_ADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0xc, 8)` | Integer addition |
| 1 | `0x4e34e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2 | `0x4e34e4` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x4e34e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 4 | `0x4e34ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x4e34ec` | **CBRANCH** | `` | `(ram, 0x4e3690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4e3504` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| 7 | `0x4e3508` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x10000063, 8), (register, 0x4008, 8), (...` | Direct function call |
| 8 | `0x4e3508` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4e3508` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4e3508` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4e3508` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4e3508` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4e3508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4e3508` | **COPY** | `(unique, 0x10000063, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 15 | `0x4e350c` | **INT_ADD** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x14, 8)` | Integer addition |
| 16 | `0x4e350c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 17 | `0x4e350c` | **CAST** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x4e350c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 19 | `0x4e3528` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x1000006b, 8), (unique, 0x100000c3, 8),...` | Direct function call |
| 20 | `0x4e3528` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(unique, 0x100000e2, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4e3528` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(unique, 0x100000e1, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4e3528` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(unique, 0x100000d9, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4e3528` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(unique, 0x100000d8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4e3528` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(unique, 0x100000d0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4e3528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100000e6, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4e3528` | **COPY** | `(unique, 0x1000006b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 27 | `0x4e352c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000cc, 4), (const, 0xbb8, 4)` | Integer addition |
| 28 | `0x4e3530` | **INT_ADD** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x1c, 8)` | Integer addition |
| 29 | `0x4e3530` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 30 | `0x4e3530` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100000cc, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4e3530` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(unique, 0x100000e2, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4e3530` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(unique, 0x100000e1, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4e3530` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(unique, 0x100000d9, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4e3530` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(unique, 0x100000d8, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4e3530` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(unique, 0x100000d0, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4e3530` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100000e6, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4e3530` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x4e3530` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 39 | `0x4e3534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x4e3534` | **CBRANCH** | `` | `(ram, 0x4e3558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4e354c` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x10000073, 8), (register, 0x4008, 8), (...` | Direct function call |
| 42 | `0x4e354c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4e354c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4e354c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4e354c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4e354c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4e354c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4e354c` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 49 | `0x4e3554` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0xbb8, 4)` | Integer addition |
| 50 | `0x4e3558` | **INT_ADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x24, 8)` | Integer addition |
| 51 | `0x4e3558` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 52 | `0x4e3558` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4e3558` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4e3558` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4e3558` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4e3558` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4e3558` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4e3558` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4e3558` | **CAST** | `(unique, 0x10000177, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 60 | `0x4e3558` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 61 | `0x4e355c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x4e355c` | **CBRANCH** | `` | `(ram, 0x4e3580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4e3574` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x1000007b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 64 | `0x4e3574` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4e3574` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4e3574` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4e3574` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4e3574` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4e3574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4e3574` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 71 | `0x4e357c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0xbb8, 4)` | Integer addition |
| 72 | `0x4e3580` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x2c, 8)` | Integer addition |
| 73 | `0x4e3580` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 74 | `0x4e3580` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4e3580` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4e3580` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4e3580` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4e3580` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4e3580` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4e3580` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4e3580` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 82 | `0x4e3580` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 83 | `0x4e3584` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x4e3584` | **CBRANCH** | `` | `(ram, 0x4e35a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4e359c` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x10000083, 8), (register, 0x4008, 8), (...` | Direct function call |
| 86 | `0x4e359c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4e359c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4e359c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4e359c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4e359c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4e359c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4e359c` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 93 | `0x4e35a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0xbb8, 4)` | Integer addition |
| 94 | `0x4e35a8` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x34, 8)` | Integer addition |
| 95 | `0x4e35a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 96 | `0x4e35a8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4e35a8` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4e35a8` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4e35a8` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4e35a8` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4e35a8` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4e35a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4e35a8` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 104 | `0x4e35a8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 105 | `0x4e35ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x4e35ac` | **CBRANCH** | `` | `(ram, 0x4e35d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4e35c4` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x1000008b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 108 | `0x4e35c4` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e35c4` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e35c4` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4e35c4` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4e35c4` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4e35c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4e35c4` | **COPY** | `(unique, 0x1000008b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 115 | `0x4e35cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0xbb8, 4)` | Integer addition |
| 116 | `0x4e35d0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4e35d0` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4e35d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4e35d0` | **COPY** | `(unique, 0x1000011b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 120 | `0x4e35f0` | **COPY** | `(ram, 0xa90ae4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 121 | `0x4e35f4` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x40a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 122 | `0x4e35f4` | **INT_ADD** | `(unique, 0x22400, 4)` | `(ram, 0xcdc558, 4), (unique, 0x9700, 4)` | Integer addition |
| 123 | `0x4e3600` | **COPY** | `(ram, 0xa90af0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x4e3604` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x48, 8)` | Integer addition |
| 125 | `0x4e3604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x4e3604` | **CAST** | `(unique, 0x100001a7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 127 | `0x4e3604` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 128 | `0x4e3608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 129 | `0x4e360c` | **CBRANCH** | `` | `(ram, 0x4e361c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4e360c` | **COPY** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 131 | `0x4e3614` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x48, 8)` | Integer addition |
| 132 | `0x4e3614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 133 | `0x4e3614` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(unique, 0x22400, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4e3614` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4e3614` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(unique, 0x1000012f, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4e3614` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4e3614` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4e3614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4e3614` | **CAST** | `(unique, 0x100001d7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 140 | `0x4e3614` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 141 | `0x4e3618` | **BRANCH** | `` | `(ram, 0x4e3628, 1)` | Unconditional jump to target address |
| 142 | `0x4e3620` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x48, 8)` | Integer addition |
| 143 | `0x4e3620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 144 | `0x4e3620` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(unique, 0x22400, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4e3620` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4e3620` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(unique, 0x1000012f, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4e3620` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4e3620` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4e3620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4e3620` | **CAST** | `(unique, 0x100001b7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 151 | `0x4e3620` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 152 | `0x4e3624` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x3c, 8)` | Integer addition |
| 153 | `0x4e3624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000011b, 4)` | Store value to memory address |
| 154 | `0x4e3624` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4e3624` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4e3624` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4e3624` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4e3624` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4e3624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4e3624` | **CAST** | `(unique, 0x100001c7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 161 | `0x4e3624` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 162 | `0x4e3628` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4e3628` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4e3628` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4e3628` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4e3628` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4e3628` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4e3634` | **CALL** | `` | `(ram, 0x3313f0, 8), (ram, 0xa90af8, 8), (const, 0x1, 4)` | Direct function call |
| 169 | `0x4e3634` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4e3634` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4e3634` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4e3634` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4e3634` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4e3634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4e3644` | **LOAD** | `(unique, 0x100001e7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x4e3644` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(ram, 0xa90af8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4e3644` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4e3644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4e3644` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 180 | `0x4e3648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x4e3648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa90af8, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4e364c` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 183 | `0x4e364c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4e364c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4e364c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4e364c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4e364c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4e364c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4e3650` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x4e3650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4e365c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 192 | `0x4e365c` | **CBRANCH** | `` | `(ram, 0x4e367c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4e3664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa90af8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x4e3664` | **CBRANCH** | `` | `(ram, 0x4e367c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x4e3668` | **LOAD** | `(unique, 0x100001ef, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x4e3668` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(ram, 0xa90af8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4e3668` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4e3668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4e3668` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 200 | `0x4e3678` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 201 | `0x4e3678` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4e3678` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4e3678` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4e3678` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4e3678` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4e3678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4e367c` | **COPY** | `(ram, 0xa90af8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 208 | `0x4e367c` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4e367c` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4e367c` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4e367c` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4e367c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4e368c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 214 | `0x4e368c` | **COPY** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4)` | Direct copy/assignment of a value |
| 215 | `0x4e368c` | **COPY** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1)` | Direct copy/assignment of a value |
| 216 | `0x4e368c` | **COPY** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8)` | Direct copy/assignment of a value |
| 217 | `0x4e368c` | **COPY** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1)` | Direct copy/assignment of a value |
| 218 | `0x4e368c` | **COPY** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8)` | Direct copy/assignment of a value |
| 219 | `0x4e368c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 220 | `0x4e3690` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x4e3694` | **INT_ADD** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x14, 8)` | Integer addition |
| 222 | `0x4e3694` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 223 | `0x4e3694` | **CAST** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 224 | `0x4e3694` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 225 | `0x4e3698` | **INT_NOTEQUAL** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x4e3698` | **CBRANCH** | `` | `(ram, 0x4e3514, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4e3698` | **MULTIEQUAL** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4e3698` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x4e3698` | **MULTIEQUAL** | `(unique, 0x100000d0, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4e3698` | **MULTIEQUAL** | `(unique, 0x100000d8, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4e3698` | **MULTIEQUAL** | `(unique, 0x100000d9, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4e3698` | **MULTIEQUAL** | `(unique, 0x100000e1, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4e3698` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4e3698` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x1000011b, 4) | ? | — | 319 | 1223 | 904 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 64 | 946 | 882 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 91 | 947 | 856 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 118 | 948 | 830 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 145 | 949 | 804 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 172 | 950 | 778 |
| uVar2 | (unique, 0x100000cc, 4) | ? | — | 64 | 1209 | 1145 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 191 | 950 | 759 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 172 | 950 | 778 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 145 | 949 | 804 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 118 | 948 | 830 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 91 | 947 | 856 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 955 | 1209 | 254 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 957 | 1209 | 252 |
| pText | (unique, 0x100000c3, 8) | ? | — | 60 | 1207 | 1147 |
| pText | (register, 0x4008, 8) | ? | — | 323 | 1207 | 884 |
| pText | (register, 0x4008, 8) | ? | — | 44 | 1207 | 1163 |
| pAnim | (register, 0x4000, 8) | ? | — | 1204 | 1204 | 0 |
| pData | (register, 0x4008, 8) | ? | — | 1226 | 1247 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x100000cc, 4) | 0x4e3698 | INT_ADD@0x4e352c, MULTIEQUAL@0x4e3530 |
| uVar2 | (register, 0x40a8, 4) | 0x4e35d0 | INT_AND@0x4e35f4 |
| uVar2 | (register, 0x40a8, 4) | 0x4e35a8 | INT_ADD@0x4e35cc, MULTIEQUAL@0x4e35d0 |
| uVar2 | (register, 0x40a8, 4) | 0x4e3580 | INT_ADD@0x4e35a4, MULTIEQUAL@0x4e35a8 |
| uVar2 | (register, 0x40a8, 4) | 0x4e3558 | INT_ADD@0x4e357c, MULTIEQUAL@0x4e3580 |
| uVar2 | (register, 0x40a8, 4) | 0x4e3530 | INT_ADD@0x4e3554, MULTIEQUAL@0x4e3558 |
| pText | (unique, 0x100000c3, 8) | 0x4e3698 | INT_NOTEQUAL@0x4e3698, CALL@0x4e3528 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 53

## Decompiler AST

Nodes: 491 | Edges: 490

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e34d0 | — |
| block_1 | BlockNode | B1 | 0x4e3690 | — |
| block_2 | BlockNode | B2 | 0x4e34f0 | — |
| block_3 | BlockNode | B3 | 0x4e3698 | — |
| block_4 | BlockNode | B4 | 0x4e3514 | — |
| block_5 | BlockNode | B5 | 0x4e3530 | — |
| block_6 | BlockNode | B6 | 0x4e3538 | — |
| block_7 | BlockNode | B7 | 0x4e3558 | — |
| block_8 | BlockNode | B8 | 0x4e3560 | — |
| block_9 | BlockNode | B9 | 0x4e3580 | — |
| block_10 | BlockNode | B10 | 0x4e3588 | — |
| block_11 | BlockNode | B11 | 0x4e35a8 | — |
| block_12 | BlockNode | B12 | 0x4e35b0 | — |
| block_13 | BlockNode | B13 | 0x4e35d0 | — |
| block_14 | BlockNode | B14 | 0x4e361c | — |
| block_15 | BlockNode | B15 | 0x4e3610 | — |
| block_16 | BlockNode | B16 | 0x4e3628 | — |
| block_17 | BlockNode | B17 | 0x4e3660 | — |
| block_18 | BlockNode | B18 | 0x4e3668 | — |
| block_19 | BlockNode | B19 | 0x4e367c | — |
| stmt_0 | StmtNode | assignment | 0x4e34e4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0xc, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4e34e4 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e34e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000137, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e34e4 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e34ec | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4e34ec | 5 |
| expr_11 | ExprNode | None (ram, 0x4e3690, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e3504 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 4) (const, 0xbb8, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4e3508 | 7 |
| expr_15 | ExprNode | None (ram, 0x328460, 8), (unique, 0x10000063, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x4e3508 | 8 |
| expr_17 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e3508 | 9 |
| expr_19 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e3508 | 10 |
| expr_21 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e3508 | 11 |
| expr_23 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e3508 | 12 |
| expr_25 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e3508 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e3508 | 14 |
| expr_29 | ExprNode | (unique, 0x10000063, 8) (const, 0x856ffd, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e350c | 15 |
| expr_31 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4e350c | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e350c | 17 |
| expr_35 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e350c | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4e3528 | 19 |
| expr_39 | ExprNode | None (ram, 0x328460, 8), (unique, 0x1000006b, 8), (unique, 0x100000c3, 8), (c... | — | — |
| stmt_40 | StmtNode | assignment | 0x4e3528 | 20 |
| expr_41 | ExprNode | (ram, 0xa90ae0, 4) (unique, 0x100000e2, 4), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e3528 | 21 |
| expr_43 | ExprNode | (ram, 0xa90ae4, 1) (unique, 0x100000e1, 1), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e3528 | 22 |
| expr_45 | ExprNode | (ram, 0xa90ae8, 8) (unique, 0x100000d9, 8), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e3528 | 23 |
| expr_47 | ExprNode | (ram, 0xa90af0, 1) (unique, 0x100000d8, 1), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e3528 | 24 |
| expr_49 | ExprNode | (ram, 0xa90af8, 8) (unique, 0x100000d0, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e3528 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100000e6, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e3528 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006b, 8) (const, 0x856ffd, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e352c | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000cc, 4), (const, 0xbb8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e3530 | 28 |
| expr_57 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x1c, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4e3530 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e3530 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 4) (unique, 0x100000cc, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e3530 | 31 |
| expr_63 | ExprNode | (ram, 0xa90ae0, 4) (unique, 0x100000e2, 4), (ram, 0xa90ae0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e3530 | 32 |
| expr_65 | ExprNode | (ram, 0xa90ae4, 1) (unique, 0x100000e1, 1), (ram, 0xa90ae4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e3530 | 33 |
| expr_67 | ExprNode | (ram, 0xa90ae8, 8) (unique, 0x100000d9, 8), (ram, 0xa90ae8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e3530 | 34 |
| expr_69 | ExprNode | (ram, 0xa90af0, 1) (unique, 0x100000d8, 1), (ram, 0xa90af0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e3530 | 35 |
| expr_71 | ExprNode | (ram, 0xa90af8, 8) (unique, 0x100000d0, 8), (ram, 0xa90af8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e3530 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100000e6, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e3530 | 37 |
| expr_75 | ExprNode | (unique, 0x10000167, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e3530 | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e3534 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4e3534 | 40 |
| expr_81 | ExprNode | None (ram, 0x4e3558, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4e354c | 41 |
| expr_83 | ExprNode | None (ram, 0x328460, 8), (unique, 0x10000073, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_84 | StmtNode | assignment | 0x4e354c | 42 |
| expr_85 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e354c | 43 |
| expr_87 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e354c | 44 |
| expr_89 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e354c | 45 |
| expr_91 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e354c | 46 |
| expr_93 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e354c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e354c | 48 |
| expr_97 | ExprNode | (unique, 0x10000073, 8) (const, 0x856ffd, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e3554 | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0xbb8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e3558 | 50 |
| expr_101 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4e3558 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e3558 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e3558 | 53 |
| expr_107 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e3558 | 54 |
| expr_109 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e3558 | 55 |
| expr_111 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e3558 | 56 |
| expr_113 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e3558 | 57 |
| expr_115 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e3558 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e3558 | 59 |
| expr_119 | ExprNode | (unique, 0x10000177, 8) (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e3558 | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e355c | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x4e355c | 62 |
| expr_125 | ExprNode | None (ram, 0x4e3580, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x4e3574 | 63 |
| expr_127 | ExprNode | None (ram, 0x328460, 8), (unique, 0x1000007b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_128 | StmtNode | assignment | 0x4e3574 | 64 |
| expr_129 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x70, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e3574 | 65 |
| expr_131 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x70, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e3574 | 66 |
| expr_133 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x70, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e3574 | 67 |
| expr_135 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x70, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e3574 | 68 |
| expr_137 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x70, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e3574 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e3574 | 70 |
| expr_141 | ExprNode | (unique, 0x1000007b, 8) (const, 0x856ffd, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e357c | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0xbb8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e3580 | 72 |
| expr_145 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x2c, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4e3580 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e3580 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e3580 | 75 |
| expr_151 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e3580 | 76 |
| expr_153 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e3580 | 77 |
| expr_155 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e3580 | 78 |
| expr_157 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e3580 | 79 |
| expr_159 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e3580 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e3580 | 81 |
| expr_163 | ExprNode | (unique, 0x10000187, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e3580 | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e3584 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4e3584 | 84 |
| expr_169 | ExprNode | None (ram, 0x4e35a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x4e359c | 85 |
| expr_171 | ExprNode | None (ram, 0x328460, 8), (unique, 0x10000083, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_172 | StmtNode | assignment | 0x4e359c | 86 |
| expr_173 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x8b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e359c | 87 |
| expr_175 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x8b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e359c | 88 |
| expr_177 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x8b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e359c | 89 |
| expr_179 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x8b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e359c | 90 |
| expr_181 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x8b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e359c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e359c | 92 |
| expr_185 | ExprNode | (unique, 0x10000083, 8) (const, 0x856ffd, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e35a4 | 93 |
| expr_187 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0xbb8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e35a8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x34, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4e35a8 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e35a8 | 96 |
| expr_193 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e35a8 | 97 |
| expr_195 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e35a8 | 98 |
| expr_197 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e35a8 | 99 |
| expr_199 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e35a8 | 100 |
| expr_201 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e35a8 | 101 |
| expr_203 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e35a8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e35a8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000197, 8) (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e35a8 | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e35ac | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x4e35ac | 106 |
| expr_213 | ExprNode | None (ram, 0x4e35d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | call | 0x4e35c4 | 107 |
| expr_215 | ExprNode | None (ram, 0x328460, 8), (unique, 0x1000008b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_216 | StmtNode | assignment | 0x4e35c4 | 108 |
| expr_217 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0xa6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e35c4 | 109 |
| expr_219 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xa6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e35c4 | 110 |
| expr_221 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xa6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e35c4 | 111 |
| expr_223 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xa6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e35c4 | 112 |
| expr_225 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xa6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e35c4 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e35c4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000008b, 8) (const, 0x856ffd, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e35cc | 115 |
| expr_231 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0xbb8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e35d0 | 116 |
| expr_233 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e35d0 | 117 |
| expr_235 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e35d0 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e35d0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000011b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e35f0 | 120 |
| expr_241 | ExprNode | (ram, 0xa90ae4, 1) (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e35f4 | 121 |
| expr_243 | ExprNode | (unique, 0x9700, 4) (register, 0x40a8, 4), (const, 0xffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e35f4 | 122 |
| expr_245 | ExprNode | (unique, 0x22400, 4) (ram, 0xcdc558, 4), (unique, 0x9700, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e3600 | 123 |
| expr_247 | ExprNode | (ram, 0xa90af0, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e3604 | 124 |
| expr_249 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x48, 8) | — | — |
| stmt_250 | StmtNode | load | 0x4e3604 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e3604 | 126 |
| expr_253 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4008, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e3604 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e3608 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4e360c | 129 |
| expr_259 | ExprNode | None (ram, 0x4e361c, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e360c | 130 |
| expr_261 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e3614 | 131 |
| expr_263 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x48, 8) | — | — |
| stmt_264 | StmtNode | store | 0x4e3614 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e3614 | 133 |
| expr_267 | ExprNode | (ram, 0xa90ae0, 4) (unique, 0x22400, 4), (const, 0xe4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e3614 | 134 |
| expr_269 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xe4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e3614 | 135 |
| expr_271 | ExprNode | (ram, 0xa90ae8, 8) (unique, 0x1000012f, 8), (const, 0xe4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e3614 | 136 |
| expr_273 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xe4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e3614 | 137 |
| expr_275 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xe4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e3614 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e3614 | 139 |
| expr_279 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4008, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e3614 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x4e3618 | 141 |
| expr_283 | ExprNode | None (ram, 0x4e3628, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e3620 | 142 |
| expr_285 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x48, 8) | — | — |
| stmt_286 | StmtNode | store | 0x4e3620 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e3620 | 144 |
| expr_289 | ExprNode | (ram, 0xa90ae0, 4) (unique, 0x22400, 4), (const, 0x13d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e3620 | 145 |
| expr_291 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x13d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e3620 | 146 |
| expr_293 | ExprNode | (ram, 0xa90ae8, 8) (unique, 0x1000012f, 8), (const, 0x13d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e3620 | 147 |
| expr_295 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x13d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e3620 | 148 |
| expr_297 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x13d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e3620 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e3620 | 150 |
| expr_301 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4008, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e3620 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e3624 | 152 |
| expr_305 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x3c, 8) | — | — |
| stmt_306 | StmtNode | store | 0x4e3624 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000011b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e3624 | 154 |
| expr_309 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x13f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e3624 | 155 |
| expr_311 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x13f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e3624 | 156 |
| expr_313 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x13f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e3624 | 157 |
| expr_315 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x13f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e3624 | 158 |
| expr_317 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x13f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e3624 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e3624 | 160 |
| expr_321 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4008, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e3624 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e3628 | 162 |
| expr_325 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e3628 | 163 |
| expr_327 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e3628 | 164 |
| expr_329 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e3628 | 165 |
| expr_331 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e3628 | 166 |
| expr_333 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e3628 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_336 | StmtNode | call | 0x4e3634 | 168 |
| expr_337 | ExprNode | None (ram, 0x3313f0, 8), (ram, 0xa90af8, 8), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e3634 | 169 |
| expr_339 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0xeb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e3634 | 170 |
| expr_341 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xeb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e3634 | 171 |
| expr_343 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xeb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e3634 | 172 |
| expr_345 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xeb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e3634 | 173 |
| expr_347 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xeb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e3634 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_350 | StmtNode | load | 0x4e3644 | 175 |
| expr_351 | ExprNode | (unique, 0x100001e7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e3644 | 176 |
| expr_353 | ExprNode | (unique, 0x10000093, 8) (ram, 0xa90af8, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e3644 | 177 |
| expr_355 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e3644 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e3644 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4e3648 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e3648 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (ram, 0xa90af8, 8), (const, 0x630, 8) | — | — |
| stmt_364 | StmtNode | call | 0x4e364c | 182 |
| expr_365 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_366 | StmtNode | assignment | 0x4e364c | 183 |
| expr_367 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0xfc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e364c | 184 |
| expr_369 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xfc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e364c | 185 |
| expr_371 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xfc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e364c | 186 |
| expr_373 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xfc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e364c | 187 |
| expr_375 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xfc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e364c | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_378 | StmtNode | load | 0x4e3650 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e3650 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e365c | 191 |
| expr_383 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x4e365c | 192 |
| expr_385 | ExprNode | None (ram, 0x4e367c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e3664 | 193 |
| expr_387 | ExprNode | (unique, 0x31600, 1) (ram, 0xa90af8, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x4e3664 | 194 |
| expr_389 | ExprNode | None (ram, 0x4e367c, 1), (unique, 0x31600, 1) | — | — |
| stmt_390 | StmtNode | load | 0x4e3668 | 195 |
| expr_391 | ExprNode | (unique, 0x100001ef, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e3668 | 196 |
| expr_393 | ExprNode | (unique, 0x100000b3, 8) (ram, 0xa90af8, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e3668 | 197 |
| expr_395 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e3668 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e3668 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_400 | StmtNode | call | 0x4e3678 | 200 |
| expr_401 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x93... | — | — |
| stmt_402 | StmtNode | assignment | 0x4e3678 | 201 |
| expr_403 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x126, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e3678 | 202 |
| expr_405 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x126, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4e3678 | 203 |
| expr_407 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x126, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e3678 | 204 |
| expr_409 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x126, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e3678 | 205 |
| expr_411 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x126, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e3678 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e367c | 207 |
| expr_415 | ExprNode | (ram, 0xa90af8, 8) (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e367c | 208 |
| expr_417 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e367c | 209 |
| expr_419 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e367c | 210 |
| expr_421 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e367c | 211 |
| expr_423 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e367c | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_426 | StmtNode | return | 0x4e368c | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e368c | 214 |
| expr_429 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e368c | 215 |
| expr_431 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e368c | 216 |
| expr_433 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e368c | 217 |
| expr_435 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e368c | 218 |
| expr_437 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4e368c | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4e3690 | 220 |
| expr_441 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e3694 | 221 |
| expr_443 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x14, 8) | — | — |
| stmt_444 | StmtNode | load | 0x4e3694 | 222 |
| expr_445 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4e3694 | 223 |
| expr_447 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4e3694 | 224 |
| expr_449 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4e3698 | 225 |
| expr_451 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x4e3698 | 226 |
| expr_453 | ExprNode | None (ram, 0x4e3514, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x4e3698 | 227 |
| expr_455 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4e3698 | 228 |
| expr_457 | ExprNode | (unique, 0x100000cc, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4e3698 | 229 |
| expr_459 | ExprNode | (unique, 0x100000d0, 8) (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4e3698 | 230 |
| expr_461 | ExprNode | (unique, 0x100000d8, 1) (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x4e3698 | 231 |
| expr_463 | ExprNode | (unique, 0x100000d9, 8) (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4e3698 | 232 |
| expr_465 | ExprNode | (unique, 0x100000e1, 1) (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x4e3698 | 233 |
| expr_467 | ExprNode | (unique, 0x100000e2, 4) (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4e3698 | 234 |
| expr_469 | ExprNode | (unique, 0x100000e6, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e34e4 | (unique, 0x1000013f, 8) = (unique, 0x10000137, 8) + (const, 0xc, 8) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0xc, 8) | exact |
| 1 | 0x4e34e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 2 | 0x4e34e4 | (unique, 0x10000137, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000137, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x4e34e4 | (unique, 0xcb00, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000013f, 8) | inferred |
| 4 | 0x4e34ec | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4e34ec | if ((unique, 0x31600, 1)) goto (ram, 0x4e3690, 1) |  | (ram, 0x4e3690, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4e3504 | (register, 0x40a8, 4) = copy((const, 0xbb8, 4)) | (register, 0x40a8, 4) | (const, 0xbb8, 4) | inferred |
| 7 | 0x4e3508 | (ram, 0x328460, 8)((unique, 0x10000063, 8), (register, 0x4008, 8), (const, 0xbb8, 4), (const, 0x0, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x10000063, 8), (register, 0x4008, 8),... | inferred |
| 8 | 0x4e3508 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x2a, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x4e3508 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x2a, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x2a, 4) | inferred |
| 10 | 0x4e3508 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x2a, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x2a, 4) | inferred |
| 11 | 0x4e3508 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x2a, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x2a, 4) | inferred |
| 12 | 0x4e3508 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x2a, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x4e3508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x4e3508 | (unique, 0x10000063, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000063, 8) | (const, 0x856ffd, 8) | inferred |
| 15 | 0x4e350c | (unique, 0x1000015f, 8) = (unique, 0x10000157, 8) + (const, 0x14, 8) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x14, 8) | exact |
| 16 | 0x4e350c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 17 | 0x4e350c | (unique, 0x10000157, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x4e350c | (unique, 0xcb00, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015f, 8) | inferred |
| 19 | 0x4e3528 | (ram, 0x328460, 8)((unique, 0x1000006b, 8), (unique, 0x100000c3, 8), (const, 0xbb8, 4), (const, 0x0, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x1000006b, 8), (unique, 0x100000c3, 8... | inferred |
| 20 | 0x4e3528 | (ram, 0xa90ae0, 4) = indirect((unique, 0x100000e2, 4), (const, 0x3c, 4)) | (ram, 0xa90ae0, 4) | (unique, 0x100000e2, 4), (const, 0x3c, 4) | inferred |
| 21 | 0x4e3528 | (ram, 0xa90ae4, 1) = indirect((unique, 0x100000e1, 1), (const, 0x3c, 4)) | (ram, 0xa90ae4, 1) | (unique, 0x100000e1, 1), (const, 0x3c, 4) | inferred |
| 22 | 0x4e3528 | (ram, 0xa90ae8, 8) = indirect((unique, 0x100000d9, 8), (const, 0x3c, 4)) | (ram, 0xa90ae8, 8) | (unique, 0x100000d9, 8), (const, 0x3c, 4) | inferred |
| 23 | 0x4e3528 | (ram, 0xa90af0, 1) = indirect((unique, 0x100000d8, 1), (const, 0x3c, 4)) | (ram, 0xa90af0, 1) | (unique, 0x100000d8, 1), (const, 0x3c, 4) | inferred |
| 24 | 0x4e3528 | (ram, 0xa90af8, 8) = indirect((unique, 0x100000d0, 8), (const, 0x3c, 4)) | (ram, 0xa90af8, 8) | (unique, 0x100000d0, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x4e3528 | (ram, 0xcdc558, 4) = indirect((unique, 0x100000e6, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100000e6, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x4e3528 | (unique, 0x1000006b, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000006b, 8) | (const, 0x856ffd, 8) | inferred |
| 27 | 0x4e352c | (unique, 0x22f00, 4) = (unique, 0x100000cc, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (unique, 0x100000cc, 4), (const, 0xbb8, 4) | exact |
| 28 | 0x4e3530 | (unique, 0x1000016f, 8) = (unique, 0x10000167, 8) + (const, 0x1c, 8) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x1c, 8) | exact |
| 29 | 0x4e3530 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 30 | 0x4e3530 | (register, 0x40a8, 4) = phi((unique, 0x100000cc, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x100000cc, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x4e3530 | (ram, 0xa90ae0, 4) = phi((unique, 0x100000e2, 4), (ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (unique, 0x100000e2, 4), (ram, 0xa90ae0, 4) | inferred |
| 32 | 0x4e3530 | (ram, 0xa90ae4, 1) = phi((unique, 0x100000e1, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (unique, 0x100000e1, 1), (ram, 0xa90ae4, 1) | inferred |
| 33 | 0x4e3530 | (ram, 0xa90ae8, 8) = phi((unique, 0x100000d9, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (unique, 0x100000d9, 8), (ram, 0xa90ae8, 8) | inferred |
| 34 | 0x4e3530 | (ram, 0xa90af0, 1) = phi((unique, 0x100000d8, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (unique, 0x100000d8, 1), (ram, 0xa90af0, 1) | inferred |
| 35 | 0x4e3530 | (ram, 0xa90af8, 8) = phi((unique, 0x100000d0, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (unique, 0x100000d0, 8), (ram, 0xa90af8, 8) | inferred |
| 36 | 0x4e3530 | (ram, 0xcdc558, 4) = phi((unique, 0x100000e6, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100000e6, 4), (ram, 0xcdc558, 4) | inferred |
| 37 | 0x4e3530 | (unique, 0x10000167, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000167, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x4e3530 | (unique, 0xcb00, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016f, 8) | inferred |
| 39 | 0x4e3534 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4e3534 | if ((unique, 0x31600, 1)) goto (ram, 0x4e3558, 1) |  | (ram, 0x4e3558, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x4e354c | (ram, 0x328460, 8)((unique, 0x10000073, 8), (register, 0x4008, 8), (const, 0xbb8, 4), (const, 0x0, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x10000073, 8), (register, 0x4008, 8),... | inferred |
| 42 | 0x4e354c | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x55, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x55, 4) | inferred |
| 43 | 0x4e354c | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x55, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x55, 4) | inferred |
| 44 | 0x4e354c | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x55, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x55, 4) | inferred |
| 45 | 0x4e354c | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x55, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x55, 4) | inferred |
| 46 | 0x4e354c | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x55, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x55, 4) | inferred |
| 47 | 0x4e354c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 48 | 0x4e354c | (unique, 0x10000073, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000073, 8) | (const, 0x856ffd, 8) | inferred |
| 49 | 0x4e3554 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0xbb8, 4) | exact |
| 50 | 0x4e3558 | (unique, 0x1000017f, 8) = (unique, 0x10000177, 8) + (const, 0x24, 8) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x24, 8) | exact |
| 51 | 0x4e3558 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 52 | 0x4e3558 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 53 | 0x4e3558 | (ram, 0xa90ae0, 4) = phi((ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | inferred |
| 54 | 0x4e3558 | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 55 | 0x4e3558 | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 56 | 0x4e3558 | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 57 | 0x4e3558 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 58 | 0x4e3558 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x4e3558 | (unique, 0x10000177, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000177, 8) | (register, 0x4008, 8) | inferred |
| 60 | 0x4e3558 | (unique, 0xcb00, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000017f, 8) | inferred |
| 61 | 0x4e355c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4e355c | if ((unique, 0x31600, 1)) goto (ram, 0x4e3580, 1) |  | (ram, 0x4e3580, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x4e3574 | (ram, 0x328460, 8)((unique, 0x1000007b, 8), (register, 0x4008, 8), (const, 0xbb8, 4), (const, 0x0, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x1000007b, 8), (register, 0x4008, 8),... | inferred |
| 64 | 0x4e3574 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x70, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x70, 4) | inferred |
| 65 | 0x4e3574 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x70, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x70, 4) | inferred |
| 66 | 0x4e3574 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x70, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x70, 4) | inferred |
| 67 | 0x4e3574 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x70, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x70, 4) | inferred |
| 68 | 0x4e3574 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x70, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x70, 4) | inferred |
| 69 | 0x4e3574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 70 | 0x4e3574 | (unique, 0x1000007b, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000007b, 8) | (const, 0x856ffd, 8) | inferred |
| 71 | 0x4e357c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0xbb8, 4) | exact |
| 72 | 0x4e3580 | (unique, 0x1000018f, 8) = (unique, 0x10000187, 8) + (const, 0x2c, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x2c, 8) | exact |
| 73 | 0x4e3580 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 74 | 0x4e3580 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 75 | 0x4e3580 | (ram, 0xa90ae0, 4) = phi((ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | inferred |
| 76 | 0x4e3580 | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 77 | 0x4e3580 | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 78 | 0x4e3580 | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 79 | 0x4e3580 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 80 | 0x4e3580 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 81 | 0x4e3580 | (unique, 0x10000187, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000187, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x4e3580 | (unique, 0xcb00, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000018f, 8) | inferred |
| 83 | 0x4e3584 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4e3584 | if ((unique, 0x31600, 1)) goto (ram, 0x4e35a8, 1) |  | (ram, 0x4e35a8, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x4e359c | (ram, 0x328460, 8)((unique, 0x10000083, 8), (register, 0x4008, 8), (const, 0xbb8, 4), (const, 0x0, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x10000083, 8), (register, 0x4008, 8),... | inferred |
| 86 | 0x4e359c | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x8b, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x8b, 4) | inferred |
| 87 | 0x4e359c | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x8b, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x8b, 4) | inferred |
| 88 | 0x4e359c | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x8b, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x8b, 4) | inferred |
| 89 | 0x4e359c | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x8b, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x8b, 4) | inferred |
| 90 | 0x4e359c | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x8b, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x8b, 4) | inferred |
| 91 | 0x4e359c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 92 | 0x4e359c | (unique, 0x10000083, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000083, 8) | (const, 0x856ffd, 8) | inferred |
| 93 | 0x4e35a4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0xbb8, 4) | exact |
| 94 | 0x4e35a8 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (const, 0x34, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x34, 8) | exact |
| 95 | 0x4e35a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 96 | 0x4e35a8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 97 | 0x4e35a8 | (ram, 0xa90ae0, 4) = phi((ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | inferred |
| 98 | 0x4e35a8 | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 99 | 0x4e35a8 | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 100 | 0x4e35a8 | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 101 | 0x4e35a8 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 102 | 0x4e35a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 103 | 0x4e35a8 | (unique, 0x10000197, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000197, 8) | (register, 0x4008, 8) | inferred |
| 104 | 0x4e35a8 | (unique, 0xcb00, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019f, 8) | inferred |
| 105 | 0x4e35ac | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4e35ac | if ((unique, 0x31600, 1)) goto (ram, 0x4e35d0, 1) |  | (ram, 0x4e35d0, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x4e35c4 | (ram, 0x328460, 8)((unique, 0x1000008b, 8), (register, 0x4008, 8), (const, 0xbb8, 4), (const, 0x0, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x1000008b, 8), (register, 0x4008, 8),... | inferred |
| 108 | 0x4e35c4 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0xa6, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0xa6, 4) | inferred |
| 109 | 0x4e35c4 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xa6, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xa6, 4) | inferred |
| 110 | 0x4e35c4 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xa6, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xa6, 4) | inferred |
| 111 | 0x4e35c4 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xa6, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xa6, 4) | inferred |
| 112 | 0x4e35c4 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xa6, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xa6, 4) | inferred |
| 113 | 0x4e35c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 114 | 0x4e35c4 | (unique, 0x1000008b, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000008b, 8) | (const, 0x856ffd, 8) | inferred |
| 115 | 0x4e35cc | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0xbb8, 4) | exact |
| 116 | 0x4e35d0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 117 | 0x4e35d0 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 118 | 0x4e35d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 119 | 0x4e35d0 | (unique, 0x1000011b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000011b, 4) | (ram, 0xcdc558, 4) | inferred |
| 120 | 0x4e35f0 | (ram, 0xa90ae4, 1) = copy((const, 0x1, 1)) | (ram, 0xa90ae4, 1) | (const, 0x1, 1) | inferred |
| 121 | 0x4e35f4 | (unique, 0x9700, 4) = int_and((register, 0x40a8, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x40a8, 4), (const, 0xffff, 4) | inferred |
| 122 | 0x4e35f4 | (unique, 0x22400, 4) = (ram, 0xcdc558, 4) + (unique, 0x9700, 4) | (unique, 0x22400, 4) | (ram, 0xcdc558, 4), (unique, 0x9700, 4) | exact |
| 123 | 0x4e3600 | (ram, 0xa90af0, 1) = copy((const, 0x0, 1)) | (ram, 0xa90af0, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x4e3604 | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (const, 0x48, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x48, 8) | exact |
| 125 | 0x4e3604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x4e3604 | (unique, 0x100001a7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a7, 8) | (register, 0x4008, 8) | inferred |
| 127 | 0x4e3604 | (unique, 0xc000, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8) | inferred |
| 128 | 0x4e3608 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 129 | 0x4e360c | if ((register, 0x108, 1)) goto (ram, 0x4e361c, 1) |  | (ram, 0x4e361c, 1), (register, 0x108, 1) | inferred |
| 130 | 0x4e360c | (unique, 0x1000012f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8) | inferred |
| 131 | 0x4e3614 | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (const, 0x48, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x48, 8) | exact |
| 132 | 0x4e3614 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 133 | 0x4e3614 | (ram, 0xa90ae0, 4) = indirect((unique, 0x22400, 4), (const, 0xe4, 4)) | (ram, 0xa90ae0, 4) | (unique, 0x22400, 4), (const, 0xe4, 4) | inferred |
| 134 | 0x4e3614 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xe4, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xe4, 4) | inferred |
| 135 | 0x4e3614 | (ram, 0xa90ae8, 8) = indirect((unique, 0x1000012f, 8), (const, 0xe4, 4)) | (ram, 0xa90ae8, 8) | (unique, 0x1000012f, 8), (const, 0xe4, 4) | inferred |
| 136 | 0x4e3614 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xe4, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xe4, 4) | inferred |
| 137 | 0x4e3614 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xe4, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xe4, 4) | inferred |
| 138 | 0x4e3614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 139 | 0x4e3614 | (unique, 0x100001d7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d7, 8) | (register, 0x4008, 8) | inferred |
| 140 | 0x4e3614 | (unique, 0xc000, 8) = cast((unique, 0x100001df, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8) | inferred |
| 141 | 0x4e3618 | branch((ram, 0x4e3628, 1)) |  | (ram, 0x4e3628, 1) | inferred |
| 142 | 0x4e3620 | (unique, 0x100001bf, 8) = (unique, 0x100001b7, 8) + (const, 0x48, 8) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x48, 8) | exact |
| 143 | 0x4e3620 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 144 | 0x4e3620 | (ram, 0xa90ae0, 4) = indirect((unique, 0x22400, 4), (const, 0x13d, 4)) | (ram, 0xa90ae0, 4) | (unique, 0x22400, 4), (const, 0x13d, 4) | inferred |
| 145 | 0x4e3620 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x13d, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x13d, 4) | inferred |
| 146 | 0x4e3620 | (ram, 0xa90ae8, 8) = indirect((unique, 0x1000012f, 8), (const, 0x13d, 4)) | (ram, 0xa90ae8, 8) | (unique, 0x1000012f, 8), (const, 0x13d, 4) | inferred |
| 147 | 0x4e3620 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x13d, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x13d, 4) | inferred |
| 148 | 0x4e3620 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x13d, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x13d, 4) | inferred |
| 149 | 0x4e3620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 150 | 0x4e3620 | (unique, 0x100001b7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001b7, 8) | (register, 0x4008, 8) | inferred |
| 151 | 0x4e3620 | (unique, 0xc000, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8) | inferred |
| 152 | 0x4e3624 | (unique, 0x100001cf, 8) = (unique, 0x100001c7, 8) + (const, 0x3c, 8) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x3c, 8) | exact |
| 153 | 0x4e3624 | *((unique, 0xc000, 8)) = (unique, 0x1000011b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000011b, 4) | exact |
| 154 | 0x4e3624 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x13f, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x13f, 4) | inferred |
| 155 | 0x4e3624 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x13f, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x13f, 4) | inferred |
| 156 | 0x4e3624 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x13f, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x13f, 4) | inferred |
| 157 | 0x4e3624 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x13f, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x13f, 4) | inferred |
| 158 | 0x4e3624 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x13f, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x13f, 4) | inferred |
| 159 | 0x4e3624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 160 | 0x4e3624 | (unique, 0x100001c7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c7, 8) | (register, 0x4008, 8) | inferred |
| 161 | 0x4e3624 | (unique, 0xc000, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8) | inferred |
| 162 | 0x4e3628 | (ram, 0xa90ae0, 4) = phi((ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | inferred |
| 163 | 0x4e3628 | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 164 | 0x4e3628 | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 165 | 0x4e3628 | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 166 | 0x4e3628 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 167 | 0x4e3628 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 168 | 0x4e3634 | (ram, 0x3313f0, 8)((ram, 0xa90af8, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (ram, 0xa90af8, 8), (const, 0x1, 4) | inferred |
| 169 | 0x4e3634 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0xeb, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0xeb, 4) | inferred |
| 170 | 0x4e3634 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xeb, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xeb, 4) | inferred |
| 171 | 0x4e3634 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xeb, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xeb, 4) | inferred |
| 172 | 0x4e3634 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xeb, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xeb, 4) | inferred |
| 173 | 0x4e3634 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xeb, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xeb, 4) | inferred |
| 174 | 0x4e3634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 175 | 0x4e3644 | (unique, 0x100001e7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x4e3644 | (unique, 0x10000093, 8) = ptrsub((ram, 0xa90af8, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (ram, 0xa90af8, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4e3644 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4e3644 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8), (const, 0x20, 8) | inferred |
| 179 | 0x4e3644 | (register, 0x4000, 8) = cast((unique, 0x100001e7, 8)) | (register, 0x4000, 8) | (unique, 0x100001e7, 8) | inferred |
| 180 | 0x4e3648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x4e3648 | (unique, 0xc000, 8) = ptrsub((ram, 0xa90af8, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (ram, 0xa90af8, 8), (const, 0x630, 8) | inferred |
| 182 | 0x4e364c | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x41000000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 183 | 0x4e364c | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0xfc, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0xfc, 4) | inferred |
| 184 | 0x4e364c | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xfc, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xfc, 4) | inferred |
| 185 | 0x4e364c | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xfc, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xfc, 4) | inferred |
| 186 | 0x4e364c | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xfc, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xfc, 4) | inferred |
| 187 | 0x4e364c | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xfc, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xfc, 4) | inferred |
| 188 | 0x4e364c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 189 | 0x4e3650 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x4e3650 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 191 | 0x4e365c | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x4e365c | if ((unique, 0x2b00, 1)) goto (ram, 0x4e367c, 1) |  | (ram, 0x4e367c, 1), (unique, 0x2b00, 1) | inferred |
| 193 | 0x4e3664 | (unique, 0x31600, 1) = int_notequal((ram, 0xa90af8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa90af8, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4e3664 | if ((unique, 0x31600, 1)) goto (ram, 0x4e367c, 1) |  | (ram, 0x4e367c, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x4e3668 | (unique, 0x100001ef, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ef, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x4e3668 | (unique, 0x100000b3, 8) = ptrsub((ram, 0xa90af8, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (ram, 0xa90af8, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4e3668 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4e3668 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x20, 8) | inferred |
| 199 | 0x4e3668 | (register, 0x4000, 8) = cast((unique, 0x100001ef, 8)) | (register, 0x4000, 8) | (unique, 0x100001ef, 8) | inferred |
| 200 | 0x4e3678 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x93, 4), (const, 0x41000000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 201 | 0x4e3678 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x126, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x126, 4) | inferred |
| 202 | 0x4e3678 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x126, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x126, 4) | inferred |
| 203 | 0x4e3678 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x126, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x126, 4) | inferred |
| 204 | 0x4e3678 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x126, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x126, 4) | inferred |
| 205 | 0x4e3678 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x126, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x126, 4) | inferred |
| 206 | 0x4e3678 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 207 | 0x4e367c | (ram, 0xa90af8, 8) = copy((const, 0x0, 8)) | (ram, 0xa90af8, 8) | (const, 0x0, 8) | inferred |
| 208 | 0x4e367c | (ram, 0xa90ae0, 4) = phi((ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | inferred |
| 209 | 0x4e367c | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 210 | 0x4e367c | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 211 | 0x4e367c | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 212 | 0x4e367c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 213 | 0x4e368c | return  |  | (const, 0x0, 8) | inferred |
| 214 | 0x4e368c | (ram, 0xa90ae0, 4) = copy((ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4) | inferred |
| 215 | 0x4e368c | (ram, 0xa90ae4, 1) = copy((ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1) | inferred |
| 216 | 0x4e368c | (ram, 0xa90ae8, 8) = copy((ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8) | inferred |
| 217 | 0x4e368c | (ram, 0xa90af0, 1) = copy((ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1) | inferred |
| 218 | 0x4e368c | (ram, 0xa90af8, 8) = copy((ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8) | inferred |
| 219 | 0x4e368c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 220 | 0x4e3690 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x4e3694 | (unique, 0x1000014f, 8) = (unique, 0x10000147, 8) + (const, 0x14, 8) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x14, 8) | exact |
| 222 | 0x4e3694 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 223 | 0x4e3694 | (unique, 0x10000147, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8) | inferred |
| 224 | 0x4e3694 | (unique, 0xcb00, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014f, 8) | inferred |
| 225 | 0x4e3698 | (unique, 0x100000cb, 1) = int_notequal((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 1) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4e3698 | if ((unique, 0x100000cb, 1)) goto (ram, 0x4e3514, 1) |  | (ram, 0x4e3514, 1), (unique, 0x100000cb, 1) | inferred |
| 227 | 0x4e3698 | (unique, 0x100000c3, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 228 | 0x4e3698 | (unique, 0x100000cc, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x100000cc, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 229 | 0x4e3698 | (unique, 0x100000d0, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (unique, 0x100000d0, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 230 | 0x4e3698 | (unique, 0x100000d8, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (unique, 0x100000d8, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 231 | 0x4e3698 | (unique, 0x100000d9, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (unique, 0x100000d9, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 232 | 0x4e3698 | (unique, 0x100000e1, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (unique, 0x100000e1, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 233 | 0x4e3698 | (unique, 0x100000e2, 4) = phi((ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)) | (unique, 0x100000e2, 4) | (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | inferred |
| 234 | 0x4e3698 | (unique, 0x100000e6, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100000e6, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4e34d0\n0x4e34ec"]
    BB1["Block 1\n0x4e3690\n0x4e3698"]
    BB2["Block 2\n0x4e34f0\n0x4e3510"]
    BB3["Block 3\n0x4e3698\n0x4e3698"]
    BB4["Block 4\n0x4e3514\n0x4e352c"]
    BB5["Block 5\n0x4e3530\n0x4e3534"]
    BB6["Block 6\n0x4e3538\n0x4e3554"]
    BB7["Block 7\n0x4e3558\n0x4e355c"]
    BB8["Block 8\n0x4e3560\n0x4e357c"]
    BB9["Block 9\n0x4e3580\n0x4e3584"]
    BB10["Block 10\n0x4e3588\n0x4e35a4"]
    BB11["Block 11\n0x4e35a8\n0x4e35ac"]
    BB12["Block 12\n0x4e35b0\n0x4e35cc"]
    BB13["Block 13\n0x4e35d0\n0x4e360c"]
    BB14["Block 14\n0x4e361c\n0x4e3624"]
    BB15["Block 15\n0x4e3610\n0x4e3618"]
    BB16["Block 16\n0x4e3628\n0x4e365c"]
    BB17["Block 17\n0x4e3660\n0x4e3664"]
    BB18["Block 18\n0x4e3668\n0x4e3678"]
    BB19["Block 19\n0x4e367c\n0x4e368c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e34d0 | 0x4e34ec | 0 | 2 |
| 1 | 0x4e3690 | 0x4e3698 | 1 | 1 |
| 2 | 0x4e34f0 | 0x4e3510 | 1 | 1 |
| 3 | 0x4e3698 | 0x4e3698 | 2 | 2 |
| 4 | 0x4e3514 | 0x4e352c | 1 | 1 |
| 5 | 0x4e3530 | 0x4e3534 | 2 | 2 |
| 6 | 0x4e3538 | 0x4e3554 | 1 | 1 |
| 7 | 0x4e3558 | 0x4e355c | 2 | 2 |
| 8 | 0x4e3560 | 0x4e357c | 1 | 1 |
| 9 | 0x4e3580 | 0x4e3584 | 2 | 2 |
| 10 | 0x4e3588 | 0x4e35a4 | 1 | 1 |
| 11 | 0x4e35a8 | 0x4e35ac | 2 | 2 |
| 12 | 0x4e35b0 | 0x4e35cc | 1 | 1 |
| 13 | 0x4e35d0 | 0x4e360c | 2 | 2 |
| 14 | 0x4e361c | 0x4e3624 | 1 | 1 |
| 15 | 0x4e3610 | 0x4e3618 | 1 | 1 |
| 16 | 0x4e3628 | 0x4e365c | 2 | 2 |
| 17 | 0x4e3660 | 0x4e3664 | 1 | 2 |
| 18 | 0x4e3668 | 0x4e3678 | 1 | 1 |
| 19 | 0x4e367c | 0x4e368c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4e34d0\n0x4e34ef"]
    BB1["Block 1\n0x4e34f0\n0x4e3513"]
    BB2["Block 2\n0x4e3514\n0x4e352f"]
    BB3["Block 3\n0x4e3530\n0x4e3537"]
    BB4["Block 4\n0x4e3538\n0x4e3557"]
    BB5["Block 5\n0x4e3558\n0x4e355f"]
    BB6["Block 6\n0x4e3560\n0x4e357f"]
    BB7["Block 7\n0x4e3580\n0x4e3587"]
    BB8["Block 8\n0x4e3588\n0x4e35a7"]
    BB9["Block 9\n0x4e35a8\n0x4e35af"]
    BB10["Block 10\n0x4e35b0\n0x4e35cf"]
    BB11["Block 11\n0x4e35d0\n0x4e360f"]
    BB12["Block 12\n0x4e3610\n0x4e361b"]
    BB13["Block 13\n0x4e361c\n0x4e3627"]
    BB14["Block 14\n0x4e3628\n0x4e365f"]
    BB15["Block 15\n0x4e3660\n0x4e3667"]
    BB16["Block 16\n0x4e3668\n0x4e367b"]
    BB17["Block 17\n0x4e367c\n0x4e368f"]
    BB18["Block 18\n0x4e3690\n0x4e369b"]
    BB19["Block 19\n0x4e369c\n0x4e369f"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e34d0 | 0x4e34ef | 8 |
| 1 | 0x4e34f0 | 0x4e3513 | 9 |
| 2 | 0x4e3514 | 0x4e352f | 7 |
| 3 | 0x4e3530 | 0x4e3537 | 2 |
| 4 | 0x4e3538 | 0x4e3557 | 8 |
| 5 | 0x4e3558 | 0x4e355f | 2 |
| 6 | 0x4e3560 | 0x4e357f | 8 |
| 7 | 0x4e3580 | 0x4e3587 | 2 |
| 8 | 0x4e3588 | 0x4e35a7 | 8 |
| 9 | 0x4e35a8 | 0x4e35af | 2 |
| 10 | 0x4e35b0 | 0x4e35cf | 8 |
| 11 | 0x4e35d0 | 0x4e360f | 16 |
| 12 | 0x4e3610 | 0x4e361b | 3 |
| 13 | 0x4e361c | 0x4e3627 | 3 |
| 14 | 0x4e3628 | 0x4e365f | 14 |
| 15 | 0x4e3660 | 0x4e3667 | 2 |
| 16 | 0x4e3668 | 0x4e367b | 5 |
| 17 | 0x4e367c | 0x4e368f | 5 |
| 18 | 0x4e3690 | 0x4e369b | 3 |
| 19 | 0x4e369c | 0x4e369f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328460, 8) |
| call_arg | callee: (ram, 0x328460, 8) |
| call_arg | callee: (ram, 0x328460, 8) |
| call_arg | callee: (ram, 0x328460, 8) |
| call_arg | callee: (ram, 0x328460, 8) |
| call_arg | callee: (ram, 0x328460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PhonePickUpCB["PhonePickUpCB"]
    AddMessage_callee["AddMessage"]
    PhonePickUpCB -->|"call"| AddMessage_callee
    AddMessage_callee["AddMessage"]
    PhonePickUpCB -->|"call"| AddMessage_callee
    AddMessage_callee["AddMessage"]
    PhonePickUpCB -->|"call"| AddMessage_callee
    AddMessage_callee["AddMessage"]
    PhonePickUpCB -->|"call"| AddMessage_callee
    AddMessage_callee["AddMessage"]
    PhonePickUpCB -->|"call"| AddMessage_callee
    AddMessage_callee["AddMessage"]
    PhonePickUpCB -->|"call"| AddMessage_callee
    SetMoveState_callee["SetMoveState"]
    PhonePickUpCB -->|"call"| SetMoveState_callee
    BlendAnimation_callee["BlendAnimation"]
    PhonePickUpCB -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    PhonePickUpCB -->|"call"| BlendAnimation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMessage` | `CMessages` | `0x328460` | `0x4e3508` | No | Yes | AddMessage |
| `AddMessage` | `CMessages` | `0x328460` | `0x4e3528` | No | Yes | AddMessage |
| `AddMessage` | `CMessages` | `0x328460` | `0x4e354c` | No | Yes | AddMessage |
| `AddMessage` | `CMessages` | `0x328460` | `0x4e3574` | No | Yes | AddMessage |
| `AddMessage` | `CMessages` | `0x328460` | `0x4e359c` | No | Yes | AddMessage |
| `AddMessage` | `CMessages` | `0x328460` | `0x4e35c4` | No | Yes | AddMessage |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x4e3634` | No | Yes | SetMoveState |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x4e364c` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x4e3678` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949f78` | — | — | DATA | No | Yes |
| `0x989ce8` | — | — | DATA | No | Yes |
| `0x8724a0` | — | — | INDIRECTION | No | Yes |
| `0x8b7328` | — | — | DATA | No | Yes |
| `0x4e3c14` | CPhoneInfo::Update | CPhoneInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | PhonePickUpCB | — | WRITE | Yes | Yes |
