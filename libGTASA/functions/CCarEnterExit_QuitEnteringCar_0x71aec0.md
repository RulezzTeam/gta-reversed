# Function: `QuitEnteringCar`

> **Qualified Name:** `CCarEnterExit::QuitEnteringCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71aec0` |
| **Signature** | `void QuitEnteringCar(CPed * pPed, CVehicle * pVehicle, int iTargetDoor, bool bCarJacker)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x71aec0` .. `0x71b043` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:3724
DWARF DIE: f44037
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71aec0
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void QuitEnteringCar(CPed * pPed, CVehicle * pVehicle, int iTargetDoor, bool bCarJacker)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x319670 | (global)
 * CALLEE: RestartNonPartialAnims @ 0x327f40 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: ClearGettingInFlags @ 0x321970 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:3724
   DWARF DIE: f44037
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarEnterExit::QuitEnteringCar(CPed *pPed,CVehicle *pVehicle,int iTargetDoor,bool bCarJacker)

{
  CAnimBlendAssociation *pCVar1;
  uint8 uVar2;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
                    /* Begin: inline void RemoveGetInAnims(CPed * ped)
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  for (pCVar1 = RpAnimBlendClumpGetFirstAssociation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x10);
      pCVar1 != (CAnimBlendAssociation *)0x0; pCVar1 = RpAnimBlendGetNextAssociation(pCVar1,0x10)) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar1->m_fBlendDelta = -1000.0;
    pCVar1->m_bitsFlag = pCVar1->m_bitsFlag | 4;
  }
  CPed::RestartNonPartialAnims(pPed);
  pCVar1 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,3);
  if (pCVar1 == (CAnimBlendAssociation *)0x0) {
    CAnimManager::BlendAnimation
              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,pPed->m_motionAnimGroup,
               ANIM_STD_IDLE,1000.0);
    if (bCarJacker) goto LAB_0071afb8;
LAB_0071af30:
    uVar2 = pVehicle->m_nNumGettingIn;
  }
  else {
    if (!bCarJacker) goto LAB_0071af30;
LAB_0071afb8:
    pVehicle->m_nVehicleFlags =
         (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags & 0xfffffffffff7ffff);
    uVar2 = pVehicle->m_nNumGettingIn;
  }
  if (uVar2 != '\0') {
    pVehicle->m_nNumGettingIn = uVar2 + 0xff;
  }
  if ((pVehicle->m_baseVehicleType != 9) &&
     ((*(byte *)((long)&pVehicle->pHandling->mFlags + 1) >> 1 & 1) == 0)) {
    switch(iTargetDoor) {
    case 8:
      uVar2 = '\x04';
      break;
    case 9:
      uVar2 = '\b';
      break;
    case 10:
      if (pVehicle->m_nMaxPassengers == '\0') {
LAB_0071b018:
        uVar2 = '\x03';
      }
      else {
        uVar2 = '\x01';
      }
      break;
    case 0xb:
      if (pVehicle->m_nMaxPassengers == '\0') goto LAB_0071b018;
      uVar2 = '\x02';
      break;
    default:
      goto switchD_0071af74_default;
    }
    CVehicle::ClearGettingInFlags(pVehicle,uVar2);
    goto switchD_0071af74_default;
  }
  if ((iTargetDoor | 2U) == 0xb) {
    uVar2 = '\n';
LAB_0071afd4:
    CVehicle::ClearGettingInFlags(pVehicle,uVar2);
  }
  else if ((iTargetDoor | 2U) == 10) {
    uVar2 = '\x05';
    goto LAB_0071afd4;
  }
  *(byte *)&pVehicle[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y =
       *(byte *)&pVehicle[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y & 0xf7;
switchD_0071af74_default:
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  (pPed->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71aed8` | **LOAD** | `(unique, 0x10000243, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71aed8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71aed8` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71aed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71aed8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 5 | `0x71aeec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 6 | `0x71aef0` | **INT_NOTEQUAL** | `(unique, 0x1000016c, 1)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x71aef0` | **CBRANCH** | `` | `(ram, 0x71af14, 1), (unique, 0x1000016c, 1)` | Conditional branch based on boolean condition |
| 8 | `0x71aef0` | **MULTIEQUAL** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x71aef8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x71aef8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016d, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71af00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 12 | `0x71af00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71af04` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 14 | `0x71af08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 15 | `0x71af08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016d, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71af0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319670, 8), (unique, 0x1000016d, 8), (const, 0x10, 4)` | Direct function call |
| 17 | `0x71af18` | **CALL** | `` | `(ram, 0x327f40, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x71af1c` | **LOAD** | `(unique, 0x1000024b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x71af1c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71af1c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71af1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71af1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 23 | `0x71af24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 24 | `0x71af28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x71af28` | **CBRANCH** | `` | `(ram, 0x71af9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x71af2c` | **CBRANCH** | `` | `(ram, 0x71afb8, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 27 | `0x71af2c` | **BOOL_NEGATE** | `(unique, 0x100001e9, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 28 | `0x71af30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x71af30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71af38` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000175, 1), (const, 0xff, 1)` | Integer addition |
| 31 | `0x71af3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 32 | `0x71af3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71af40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x71af40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71af44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 36 | `0x71af48` | **CBRANCH** | `` | `(ram, 0x71af80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x71af4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x71af4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71af50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x71af50` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71af50` | **INT_ADD** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x71af50` | **CAST** | `(unique, 0x1000026b, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 43 | `0x71af50` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 44 | `0x71af54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000069, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x71af54` | **CBRANCH** | `` | `(ram, 0x71af80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x71af54` | **INT_RIGHT** | `(unique, 0x10000068, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x71af54` | **INT_AND** | `(unique, 0x10000069, 1)` | `(unique, 0x10000068, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x71af74` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 49 | `0x71af78` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 50 | `0x71af7c` | **BRANCH** | `` | `(ram, 0x71b01c, 1)` | Unconditional jump to target address |
| 51 | `0x71af80` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Bitwise OR |
| 52 | `0x71af84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 53 | `0x71af88` | **CBRANCH** | `` | `(ram, 0x71afd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x71af8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 55 | `0x71af90` | **CBRANCH** | `` | `(ram, 0x71afdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x71af94` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 57 | `0x71af98` | **BRANCH** | `` | `(ram, 0x71afd4, 1)` | Unconditional jump to target address |
| 58 | `0x71afa0` | **LOAD** | `(unique, 0x10000253, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x71afa0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71afa0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71afa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71afa0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 63 | `0x71afa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x71afa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71afb0` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 66 | `0x71afb4` | **CBRANCH** | `` | `(ram, 0x71af30, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 67 | `0x71afb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x71afb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71afbc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000025b, 8), (const, 0xfffffffffff7ffff, 8)` | Bitwise AND |
| 70 | `0x71afbc` | **CAST** | `(unique, 0x1000025b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 71 | `0x71afc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000263, 8)` | Store value to memory address |
| 72 | `0x71afc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71afc0` | **CAST** | `(unique, 0x10000263, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 74 | `0x71afc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x71afc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71afc8` | **INT_NOTEQUAL** | `(unique, 0x10000176, 1)` | `(unique, 0x10000175, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x71afc8` | **CBRANCH** | `` | `(ram, 0x71af38, 1), (unique, 0x10000176, 1)` | Conditional branch based on boolean condition |
| 78 | `0x71afc8` | **MULTIEQUAL** | `(unique, 0x10000175, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x71afd0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 80 | `0x71afd4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x71afd8` | **CALL** | `` | `(ram, 0x321970, 8), (register, 0x4008, 8), (register, 0x4008, 1)` | Direct function call |
| 82 | `0x71afdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 83 | `0x71afdc` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x71afdc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x71afdc` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000114, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71afdc` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71afdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000203, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71afdc` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 89 | `0x71afe4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 90 | `0x71afe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 91 | `0x71afe8` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x71afe8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71afe8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x1000012c, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x71afe8` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71afe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000213, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x71afe8` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 97 | `0x71afec` | **BRANCH** | `` | `(ram, 0x71b024, 1)` | Unconditional jump to target address |
| 98 | `0x71aff0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 99 | `0x71aff4` | **BRANCH** | `` | `(ram, 0x71b01c, 1)` | Unconditional jump to target address |
| 100 | `0x71aff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x71aff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x71affc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 103 | `0x71affc` | **CBRANCH** | `` | `(ram, 0x71b018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x71b000` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x71b004` | **BRANCH** | `` | `(ram, 0x71b01c, 1)` | Unconditional jump to target address |
| 106 | `0x71b008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x71b008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x71b00c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 109 | `0x71b00c` | **CBRANCH** | `` | `(ram, 0x71b018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x71b010` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 111 | `0x71b014` | **BRANCH** | `` | `(ram, 0x71b01c, 1)` | Unconditional jump to target address |
| 112 | `0x71b018` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 113 | `0x71b01c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x71b020` | **CALL** | `` | `(ram, 0x321970, 8), (register, 0x4008, 8), (register, 0x4008, 1)` | Direct function call |
| 115 | `0x71b024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x71b024` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71b024` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x71b024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71b028` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000028b, 8), (const, 0x1, 8)` | Bitwise OR |
| 120 | `0x71b028` | **CAST** | `(unique, 0x1000028b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 121 | `0x71b02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000293, 8)` | Store value to memory address |
| 122 | `0x71b02c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71b02c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71b02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x71b02c` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 126 | `0x71b040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 201 | 950 | 749 |
| pPed | (register, 0x4000, 8) | ? | — | 57 | 953 | 896 |
| bCarJacker | (register, 0x4018, 1) | ? | — | 245 | 975 | 730 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 143 | 172 | 29 |
| pCVar1 | (unique, 0x1000016d, 8) | ? | — | 37 | 956 | 919 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 36 | 956 | 920 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 52 | 956 | 904 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 64 | 65 | 1 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 219 | 957 | 738 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 73 | 957 | 884 |
| uVar2 | (unique, 0x10000175, 1) | ? | — | 77 | 957 | 880 |
| uVar2 | (register, 0x4008, 1) | ? | — | 255 | 923 | 668 |
| uVar2 | (register, 0x4008, 1) | ? | — | 918 | 923 | 5 |
| uVar2 | (register, 0x4008, 1) | ? | — | 919 | 923 | 4 |
| uVar2 | (register, 0x4008, 1) | ? | — | 920 | 923 | 3 |
| uVar2 | (register, 0x4008, 1) | ? | — | 921 | 923 | 2 |
| uVar2 | (register, 0x4008, 1) | ? | — | 922 | 923 | 1 |
| uVar2 | (register, 0x4008, 1) | ? | — | 201 | 780 | 579 |
| uVar2 | (register, 0x4008, 1) | ? | — | 778 | 780 | 2 |
| uVar2 | (register, 0x4008, 1) | ? | — | 779 | 780 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pPed | CPed * | 1 |
| bCarJacker | bool | 1 |
| iTargetDoor | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000016d, 8) | 0x71aef0 | INT_NOTEQUAL@0x71aef0, PTRSUB@0x71aef8, PTRSUB@0x71af00, PTRSUB@0x71af08, CALL@0x71af0c |
| uVar2 | (unique, 0x10000175, 1) | 0x71afc8 | INT_NOTEQUAL@0x71afc8, INT_ADD@0x71af38 |
| uVar2 | (register, 0x4008, 1) | 0x71b01c | CALL@0x71b020 |
| uVar2 | (register, 0x4008, 1) | 0x71afd4 | CALL@0x71afd8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 61

## Decompiler AST

Nodes: 283 | Edges: 282

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71aec0 | — |
| block_1 | BlockNode | B1 | 0x71aef0 | — |
| block_2 | BlockNode | B2 | 0x71aef8 | — |
| block_3 | BlockNode | B3 | 0x71af14 | — |
| block_4 | BlockNode | B4 | 0x71af9c | — |
| block_5 | BlockNode | B5 | 0x71af2c | — |
| block_6 | BlockNode | B6 | 0x71afb8 | — |
| block_7 | BlockNode | B7 | 0x71af30 | — |
| block_8 | BlockNode | B8 | 0x71afc8 | — |
| block_9 | BlockNode | B9 | 0x71af38 | — |
| block_10 | BlockNode | B10 | 0x71af40 | — |
| block_11 | BlockNode | B11 | 0x71af4c | — |
| block_12 | BlockNode | B12 | 0x71af58 | — |
| block_13 | BlockNode | B13 | 0x71b008 | — |
| block_14 | BlockNode | B14 | 0x71b010 | — |
| block_15 | BlockNode | B15 | 0x71aff8 | — |
| block_16 | BlockNode | B16 | 0x71b018 | — |
| block_17 | BlockNode | B17 | 0x71b000 | — |
| block_18 | BlockNode | B18 | 0x71aff0 | — |
| block_19 | BlockNode | B19 | 0x71af78 | — |
| block_20 | BlockNode | B20 | 0x71b01c | — |
| block_21 | BlockNode | B21 | 0x71af80 | — |
| block_22 | BlockNode | B22 | 0x71afd0 | — |
| block_23 | BlockNode | B23 | 0x71af8c | — |
| block_24 | BlockNode | B24 | 0x71af94 | — |
| block_25 | BlockNode | B25 | 0x71afd4 | — |
| block_26 | BlockNode | B26 | 0x71afdc | — |
| block_27 | BlockNode | B27 | 0x71b024 | — |
| stmt_0 | StmtNode | load | 0x71aed8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000243, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71aed8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71aed8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71aed8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71aed8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000243, 8) | — | — |
| stmt_10 | StmtNode | call | 0x71aeec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_12 | StmtNode | assignment | 0x71aef0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016c, 1) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x71aef0 | 7 |
| expr_15 | ExprNode | None (ram, 0x71af14, 1), (unique, 0x1000016c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x71aef0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x71aef8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71aef8 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016d, 8), (const, 0x46, 8) | — | — |
| stmt_22 | StmtNode | store | 0x71af00 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71af00 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71af04 | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_28 | StmtNode | store | 0x71af08 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x71af08 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016d, 8), (const, 0x46, 8) | — | — |
| stmt_32 | StmtNode | call | 0x71af0c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x319670, 8), (unique, 0x1000016d, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | call | 0x71af18 | 17 |
| expr_35 | ExprNode | None (ram, 0x327f40, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x71af1c | 18 |
| expr_37 | ExprNode | (unique, 0x1000024b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71af1c | 19 |
| expr_39 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71af1c | 20 |
| expr_41 | ExprNode | (unique, 0x10000189, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71af1c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71af1c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_46 | StmtNode | call | 0x71af24 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x71af28 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x71af28 | 25 |
| expr_51 | ExprNode | None (ram, 0x71af9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x71af2c | 26 |
| expr_53 | ExprNode | None (ram, 0x71afb8, 1), (unique, 0x100001e9, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x71af2c | 27 |
| expr_55 | ExprNode | (unique, 0x100001e9, 1) (register, 0x4018, 1) | — | — |
| stmt_56 | StmtNode | load | 0x71af30 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71af30 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5e9, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71af38 | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000175, 1), (const, 0xff, 1) | — | — |
| stmt_62 | StmtNode | store | 0x71af3c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x71af3c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5e9, 8) | — | — |
| stmt_66 | StmtNode | load | 0x71af40 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71af40 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71af44 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x71af48 | 36 |
| expr_73 | ExprNode | None (ram, 0x71af80, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x71af4c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71af4c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4a8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x71af50 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71af50 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71af50 | 41 |
| expr_83 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71af50 | 42 |
| expr_85 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71af50 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000273, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71af54 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000069, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x71af54 | 45 |
| expr_91 | ExprNode | None (ram, 0x71af80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x71af54 | 46 |
| expr_93 | ExprNode | (unique, 0x10000068, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x71af54 | 47 |
| expr_95 | ExprNode | (unique, 0x10000069, 1) (unique, 0x10000068, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x71af74 | 48 |
| expr_97 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x71af78 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 1) (const, 0x4, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x71af7c | 50 |
| expr_101 | ExprNode | None (ram, 0x71b01c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x71af80 | 51 |
| expr_103 | ExprNode | (unique, 0x59b00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x71af84 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xb, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x71af88 | 53 |
| expr_107 | ExprNode | None (ram, 0x71afd0, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x71af8c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xa, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x71af90 | 55 |
| expr_111 | ExprNode | None (ram, 0x71afdc, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x71af94 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 1) (const, 0x5, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x71af98 | 57 |
| expr_115 | ExprNode | None (ram, 0x71afd4, 1) | — | — |
| stmt_116 | StmtNode | load | 0x71afa0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000253, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71afa0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71afa0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71afa0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71afa0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (unique, 0x10000253, 8) | — | — |
| stmt_126 | StmtNode | load | 0x71afa4 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71afa4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x630, 8) | — | — |
| stmt_130 | StmtNode | call | 0x71afb0 | 65 |
| expr_131 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_132 | StmtNode | branch | 0x71afb4 | 66 |
| expr_133 | ExprNode | None (ram, 0x71af30, 1), (register, 0x4018, 1) | — | — |
| stmt_134 | StmtNode | load | 0x71afb8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71afb8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x568, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71afbc | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x1000025b, 8), (const, 0xfffffffffff7ffff, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71afbc | 70 |
| expr_141 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | store | 0x71afc0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000263, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71afc0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x568, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71afc0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000263, 8) (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | load | 0x71afc4 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71afc4 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5e9, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71afc8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000176, 1) (unique, 0x10000175, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x71afc8 | 77 |
| expr_155 | ExprNode | None (ram, 0x71af38, 1), (unique, 0x10000176, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x71afc8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000175, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x71afd0 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 1) (const, 0xa, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x71afd4 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_162 | StmtNode | call | 0x71afd8 | 81 |
| expr_163 | ExprNode | None (ram, 0x321970, 8), (register, 0x4008, 8), (register, 0x4008, 1) | — | — |
| stmt_164 | StmtNode | load | 0x71afdc | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71afdc | 83 |
| expr_167 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_168 | StmtNode | assignment | 0x71afdc | 84 |
| expr_169 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71afdc | 85 |
| expr_171 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000114, 8), (const, 0xa4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71afdc | 86 |
| expr_173 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71afdc | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000203, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71afdc | 88 |
| expr_177 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x71afe4 | 89 |
| expr_179 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_180 | StmtNode | store | 0x71afe8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x24900, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x71afe8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_184 | StmtNode | assignment | 0x71afe8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x71afe8 | 93 |
| expr_187 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x1000012c, 8), (const, 0xa4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71afe8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71afe8 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000213, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x71afe8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000283, 8) (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x71afec | 97 |
| expr_195 | ExprNode | None (ram, 0x71b024, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x71aff0 | 98 |
| expr_197 | ExprNode | (register, 0x4008, 1) (const, 0x8, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x71aff4 | 99 |
| expr_199 | ExprNode | None (ram, 0x71b01c, 1) | — | — |
| stmt_200 | StmtNode | load | 0x71aff8 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71aff8 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5ec, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71affc | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x71affc | 103 |
| expr_207 | ExprNode | None (ram, 0x71b018, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x71b000 | 104 |
| expr_209 | ExprNode | (register, 0x4008, 1) (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x71b004 | 105 |
| expr_211 | ExprNode | None (ram, 0x71b01c, 1) | — | — |
| stmt_212 | StmtNode | load | 0x71b008 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x71b008 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5ec, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x71b00c | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x71b00c | 109 |
| expr_219 | ExprNode | None (ram, 0x71b018, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x71b010 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 1) (const, 0x2, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x71b014 | 111 |
| expr_223 | ExprNode | None (ram, 0x71b01c, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x71b018 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 1) (const, 0x3, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x71b01c | 113 |
| expr_227 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1), (register... | — | — |
| stmt_228 | StmtNode | call | 0x71b020 | 114 |
| expr_229 | ExprNode | None (ram, 0x321970, 8), (register, 0x4008, 8), (register, 0x4008, 1) | — | — |
| stmt_230 | StmtNode | load | 0x71b024 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71b024 | 116 |
| expr_233 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71b024 | 117 |
| expr_235 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71b024 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c9, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71b028 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x1000028b, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71b028 | 120 |
| expr_241 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | store | 0x71b02c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000293, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71b02c | 122 |
| expr_245 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71b02c | 123 |
| expr_247 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x71b02c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71b02c | 125 |
| expr_251 | ExprNode | (unique, 0x10000293, 8) (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | return | 0x71b040 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71aed8 | (unique, 0x10000243, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000243, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71aed8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71aed8 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71aed8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x20, 8) | inferred |
| 4 | 0x71aed8 | (register, 0x4000, 8) = cast((unique, 0x10000243, 8)) | (register, 0x4000, 8) | (unique, 0x10000243, 8) | inferred |
| 5 | 0x71aeec | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 6 | 0x71aef0 | (unique, 0x1000016c, 1) = int_notequal((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 1) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71aef0 | if ((unique, 0x1000016c, 1)) goto (ram, 0x71af14, 1) |  | (ram, 0x71af14, 1), (unique, 0x1000016c, 1) | inferred |
| 8 | 0x71aef0 | (unique, 0x1000016d, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x71aef8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x71aef8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016d, 8), (const, 0x46, 8) | inferred |
| 11 | 0x71af00 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 12 | 0x71af00 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x34, 8) | inferred |
| 13 | 0x71af04 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 14 | 0x71af08 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 15 | 0x71af08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016d, 8), (const, 0x46, 8) | inferred |
| 16 | 0x71af0c | (register, 0x4000, 8) = (ram, 0x319670, 8)((unique, 0x1000016d, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x319670, 8), (unique, 0x1000016d, 8), (const, 0x10, 4) | inferred |
| 17 | 0x71af18 | (ram, 0x327f40, 8)((register, 0x4000, 8)) |  | (ram, 0x327f40, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x71af1c | (unique, 0x1000024b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000024b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x71af1c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71af1c | (unique, 0x10000189, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x71af1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x20, 8) | inferred |
| 22 | 0x71af1c | (register, 0x4000, 8) = cast((unique, 0x1000024b, 8)) | (register, 0x4000, 8) | (unique, 0x1000024b, 8) | inferred |
| 23 | 0x71af24 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 24 | 0x71af28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x71af28 | if ((unique, 0x31600, 1)) goto (ram, 0x71af9c, 1) |  | (ram, 0x71af9c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x71af2c | if ((unique, 0x100001e9, 1)) goto (ram, 0x71afb8, 1) |  | (ram, 0x71afb8, 1), (unique, 0x100001e9, 1) | inferred |
| 27 | 0x71af2c | (unique, 0x100001e9, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x100001e9, 1) | (register, 0x4018, 1) | inferred |
| 28 | 0x71af30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x71af30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5e9, 8) | inferred |
| 30 | 0x71af38 | (unique, 0x74700, 1) = (unique, 0x10000175, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x10000175, 1), (const, 0xff, 1) | exact |
| 31 | 0x71af3c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 32 | 0x71af3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5e9, 8) | inferred |
| 33 | 0x71af40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x71af40 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 35 | 0x71af44 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 36 | 0x71af48 | if ((register, 0x108, 1)) goto (ram, 0x71af80, 1) |  | (ram, 0x71af80, 1), (register, 0x108, 1) | inferred |
| 37 | 0x71af4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x71af4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 39 | 0x71af50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x71af50 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x100000cc, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 41 | 0x71af50 | (unique, 0x10000273, 8) = (unique, 0x1000026b, 8) + (const, 0x1, 8) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x1, 8) | exact |
| 42 | 0x71af50 | (unique, 0x1000026b, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100000cc, 8) | inferred |
| 43 | 0x71af50 | (unique, 0xbc00, 8) = cast((unique, 0x10000273, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000273, 8) | inferred |
| 44 | 0x71af54 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000069, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000069, 1), (const, 0x0, 1) | inferred |
| 45 | 0x71af54 | if ((unique, 0x30c00, 1)) goto (ram, 0x71af80, 1) |  | (ram, 0x71af80, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x71af54 | (unique, 0x10000068, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000068, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 47 | 0x71af54 | (unique, 0x10000069, 1) = int_and((unique, 0x10000068, 1), (const, 0x1, 1)) | (unique, 0x10000069, 1) | (unique, 0x10000068, 1), (const, 0x1, 1) | inferred |
| 48 | 0x71af74 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 49 | 0x71af78 | (register, 0x4008, 1) = copy((const, 0x4, 1)) | (register, 0x4008, 1) | (const, 0x4, 1) | inferred |
| 50 | 0x71af7c | branch((ram, 0x71b01c, 1)) |  | (ram, 0x71b01c, 1) | inferred |
| 51 | 0x71af80 | (unique, 0x59b00, 4) = int_or((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 52 | 0x71af84 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 53 | 0x71af88 | if ((register, 0x108, 1)) goto (ram, 0x71afd0, 1) |  | (ram, 0x71afd0, 1), (register, 0x108, 1) | inferred |
| 54 | 0x71af8c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xa, 4) | inferred |
| 55 | 0x71af90 | if ((register, 0x108, 1)) goto (ram, 0x71afdc, 1) |  | (ram, 0x71afdc, 1), (register, 0x108, 1) | inferred |
| 56 | 0x71af94 | (register, 0x4008, 1) = copy((const, 0x5, 1)) | (register, 0x4008, 1) | (const, 0x5, 1) | inferred |
| 57 | 0x71af98 | branch((ram, 0x71afd4, 1)) |  | (ram, 0x71afd4, 1) | inferred |
| 58 | 0x71afa0 | (unique, 0x10000253, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000253, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x71afa0 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x71afa0 | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 61 | 0x71afa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x20, 8) | inferred |
| 62 | 0x71afa0 | (register, 0x4000, 8) = cast((unique, 0x10000253, 8)) | (register, 0x4000, 8) | (unique, 0x10000253, 8) | inferred |
| 63 | 0x71afa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x71afa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x630, 8) | inferred |
| 65 | 0x71afb0 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 66 | 0x71afb4 | if ((register, 0x4018, 1)) goto (ram, 0x71af30, 1) |  | (ram, 0x71af30, 1), (register, 0x4018, 1) | inferred |
| 67 | 0x71afb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x71afb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x568, 8) | inferred |
| 69 | 0x71afbc | (register, 0x4040, 8) = int_and((unique, 0x1000025b, 8), (const, 0xfffffffffff7ffff, 8)) | (register, 0x4040, 8) | (unique, 0x1000025b, 8), (const, 0xfffffffffff7ffff, 8) | inferred |
| 70 | 0x71afbc | (unique, 0x1000025b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000025b, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x71afc0 | *((unique, 0xc200, 8)) = (unique, 0x10000263, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000263, 8) | exact |
| 72 | 0x71afc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x568, 8) | inferred |
| 73 | 0x71afc0 | (unique, 0x10000263, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000263, 8) | (register, 0x4040, 8) | inferred |
| 74 | 0x71afc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x71afc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5e9, 8) | inferred |
| 76 | 0x71afc8 | (unique, 0x10000176, 1) = int_notequal((unique, 0x10000175, 1), (const, 0x0, 1)) | (unique, 0x10000176, 1) | (unique, 0x10000175, 1), (const, 0x0, 1) | inferred |
| 77 | 0x71afc8 | if ((unique, 0x10000176, 1)) goto (ram, 0x71af38, 1) |  | (ram, 0x71af38, 1), (unique, 0x10000176, 1) | inferred |
| 78 | 0x71afc8 | (unique, 0x10000175, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000175, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 79 | 0x71afd0 | (register, 0x4008, 1) = copy((const, 0xa, 1)) | (register, 0x4008, 1) | (const, 0xa, 1) | inferred |
| 80 | 0x71afd4 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 81 | 0x71afd8 | (ram, 0x321970, 8)((register, 0x4008, 8), (register, 0x4008, 1)) |  | (ram, 0x321970, 8), (register, 0x4008, 8), (register, 0x4008, 1) | inferred |
| 82 | 0x71afdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 83 | 0x71afdc | (unique, 0x1000010c, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 84 | 0x71afdc | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 85 | 0x71afdc | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000114, 8), (const, 0xa4, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000114, 8), (const, 0xa4, 8) | inferred |
| 86 | 0x71afdc | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 87 | 0x71afdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000203, 8), (const, 0x4, 8) | inferred |
| 88 | 0x71afdc | (unique, 0x1000027b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000027b, 8) | (unique, 0xbc00, 8) | inferred |
| 89 | 0x71afe4 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 90 | 0x71afe8 | *((unique, 0x10000283, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x24900, 1) | exact |
| 91 | 0x71afe8 | (unique, 0x10000124, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 92 | 0x71afe8 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 93 | 0x71afe8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0xa4, 8)) | (unique, 0x100001b9, 8) | (unique, 0x1000012c, 8), (const, 0xa4, 8) | inferred |
| 94 | 0x71afe8 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 95 | 0x71afe8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000213, 8), (const, 0x4, 8) | inferred |
| 96 | 0x71afe8 | (unique, 0x10000283, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000283, 8) | (unique, 0xbc00, 8) | inferred |
| 97 | 0x71afec | branch((ram, 0x71b024, 1)) |  | (ram, 0x71b024, 1) | inferred |
| 98 | 0x71aff0 | (register, 0x4008, 1) = copy((const, 0x8, 1)) | (register, 0x4008, 1) | (const, 0x8, 1) | inferred |
| 99 | 0x71aff4 | branch((ram, 0x71b01c, 1)) |  | (ram, 0x71b01c, 1) | inferred |
| 100 | 0x71aff8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x71aff8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5ec, 8) | inferred |
| 102 | 0x71affc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 103 | 0x71affc | if ((unique, 0x31500, 1)) goto (ram, 0x71b018, 1) |  | (ram, 0x71b018, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x71b000 | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 105 | 0x71b004 | branch((ram, 0x71b01c, 1)) |  | (ram, 0x71b01c, 1) | inferred |
| 106 | 0x71b008 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x71b008 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5ec, 8) | inferred |
| 108 | 0x71b00c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 109 | 0x71b00c | if ((unique, 0x31500, 1)) goto (ram, 0x71b018, 1) |  | (ram, 0x71b018, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x71b010 | (register, 0x4008, 1) = copy((const, 0x2, 1)) | (register, 0x4008, 1) | (const, 0x2, 1) | inferred |
| 111 | 0x71b014 | branch((ram, 0x71b01c, 1)) |  | (ram, 0x71b01c, 1) | inferred |
| 112 | 0x71b018 | (register, 0x4008, 1) = copy((const, 0x3, 1)) | (register, 0x4008, 1) | (const, 0x3, 1) | inferred |
| 113 | 0x71b01c | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)... | inferred |
| 114 | 0x71b020 | (ram, 0x321970, 8)((register, 0x4008, 8), (register, 0x4008, 1)) |  | (ram, 0x321970, 8), (register, 0x4008, 8), (register, 0x4008, 1) | inferred |
| 115 | 0x71b024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x71b024 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x71b024 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 118 | 0x71b024 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c9, 8), (const, 0x28, 8) | inferred |
| 119 | 0x71b028 | (register, 0x4040, 8) = int_or((unique, 0x1000028b, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x1000028b, 8), (const, 0x1, 8) | inferred |
| 120 | 0x71b028 | (unique, 0x1000028b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000028b, 8) | (register, 0x4040, 8) | inferred |
| 121 | 0x71b02c | *((unique, 0xc200, 8)) = (unique, 0x10000293, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000293, 8) | exact |
| 122 | 0x71b02c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x71b02c | (unique, 0x100001d9, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 124 | 0x71b02c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8), (const, 0x28, 8) | inferred |
| 125 | 0x71b02c | (unique, 0x10000293, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000293, 8) | (register, 0x4040, 8) | inferred |
| 126 | 0x71b040 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x71aec0\n0x71aef0"]
    BB1["Block 1\n0x71aef0\n0x71aef0"]
    BB2["Block 2\n0x71aef8\n0x71af10"]
    BB3["Block 3\n0x71af14\n0x71af28"]
    BB4["Block 4\n0x71af9c\n0x71afb4"]
    BB5["Block 5\n0x71af2c\n0x71af2c"]
    BB6["Block 6\n0x71afb8\n0x71afc8"]
    BB7["Block 7\n0x71af30\n0x71af34"]
    BB8["Block 8\n0x71afc8\n0x71afc8"]
    BB9["Block 9\n0x71af38\n0x71af3c"]
    BB10["Block 10\n0x71af40\n0x71af48"]
    BB11["Block 11\n0x71af4c\n0x71af54"]
    BB12["Block 12\n0x71af58\n0x71af74"]
    BB13["Block 13\n0x71b008\n0x71b00c"]
    BB14["Block 14\n0x71b010\n0x71b014"]
    BB15["Block 15\n0x71aff8\n0x71affc"]
    BB16["Block 16\n0x71b018\n0x71b018"]
    BB17["Block 17\n0x71b000\n0x71b004"]
    BB18["Block 18\n0x71aff0\n0x71aff4"]
    BB19["Block 19\n0x71af78\n0x71af7c"]
    BB20["Block 20\n0x71b01c\n0x71b020"]
    BB21["Block 21\n0x71af80\n0x71af88"]
    BB22["Block 22\n0x71afd0\n0x71afd0"]
    BB23["Block 23\n0x71af8c\n0x71af90"]
    BB24["Block 24\n0x71af94\n0x71af98"]
    BB25["Block 25\n0x71afd4\n0x71afd8"]
    BB26["Block 26\n0x71afdc\n0x71afec"]
    BB27["Block 27\n0x71b024\n0x71b040"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"switch case"| BB19
    BB12 -->|"switch case"| BB18
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB13
    BB12 -->|"switch case"| BB27
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71aec0 | 0x71aef0 | 0 | 1 |
| 1 | 0x71aef0 | 0x71aef0 | 2 | 2 |
| 2 | 0x71aef8 | 0x71af10 | 1 | 1 |
| 3 | 0x71af14 | 0x71af28 | 1 | 2 |
| 4 | 0x71af9c | 0x71afb4 | 1 | 2 |
| 5 | 0x71af2c | 0x71af2c | 1 | 2 |
| 6 | 0x71afb8 | 0x71afc8 | 2 | 1 |
| 7 | 0x71af30 | 0x71af34 | 2 | 1 |
| 8 | 0x71afc8 | 0x71afc8 | 2 | 2 |
| 9 | 0x71af38 | 0x71af3c | 1 | 1 |
| 10 | 0x71af40 | 0x71af48 | 2 | 2 |
| 11 | 0x71af4c | 0x71af54 | 1 | 2 |
| 12 | 0x71af58 | 0x71af74 | 1 | 5 |
| 13 | 0x71b008 | 0x71b00c | 1 | 2 |
| 14 | 0x71b010 | 0x71b014 | 1 | 1 |
| 15 | 0x71aff8 | 0x71affc | 1 | 2 |
| 16 | 0x71b018 | 0x71b018 | 2 | 1 |
| 17 | 0x71b000 | 0x71b004 | 1 | 1 |
| 18 | 0x71aff0 | 0x71aff4 | 1 | 1 |
| 19 | 0x71af78 | 0x71af7c | 1 | 1 |
| 20 | 0x71b01c | 0x71b020 | 5 | 1 |
| 21 | 0x71af80 | 0x71af88 | 2 | 2 |
| 22 | 0x71afd0 | 0x71afd0 | 1 | 1 |
| 23 | 0x71af8c | 0x71af90 | 1 | 2 |
| 24 | 0x71af94 | 0x71af98 | 1 | 1 |
| 25 | 0x71afd4 | 0x71afd8 | 2 | 1 |
| 26 | 0x71afdc | 0x71afec | 2 | 1 |
| 27 | 0x71b024 | 0x71b040 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x71aec0\n0x71aef3"]
    BB1["Block 1\n0x71aef4\n0x71aef7"]
    BB2["Block 2\n0x71aef8\n0x71af13"]
    BB3["Block 3\n0x71af14\n0x71af2b"]
    BB4["Block 4\n0x71af2c\n0x71af2f"]
    BB5["Block 5\n0x71af30\n0x71af37"]
    BB6["Block 6\n0x71af38\n0x71af3f"]
    BB7["Block 7\n0x71af40\n0x71af4b"]
    BB8["Block 8\n0x71af4c\n0x71af57"]
    BB9["Block 9\n0x71af58\n0x71af63"]
    BB10["Block 10\n0x71af64\n0x71af73"]
    BB11["Block 11\n0x71af74\n0x71af77"]
    BB12["Block 12\n0x71af78\n0x71af7f"]
    BB13["Block 13\n0x71af80\n0x71af8b"]
    BB14["Block 14\n0x71af8c\n0x71af93"]
    BB15["Block 15\n0x71af94\n0x71af9b"]
    BB16["Block 16\n0x71af9c\n0x71afb7"]
    BB17["Block 17\n0x71afb8\n0x71afcb"]
    BB18["Block 18\n0x71afcc\n0x71afcf"]
    BB19["Block 19\n0x71afd0\n0x71afd3"]
    BB20["Block 20\n0x71afd4\n0x71afdb"]
    BB21["Block 21\n0x71afdc\n0x71afef"]
    BB22["Block 22\n0x71aff0\n0x71aff7"]
    BB23["Block 23\n0x71aff8\n0x71afff"]
    BB24["Block 24\n0x71b000\n0x71b007"]
    BB25["Block 25\n0x71b008\n0x71b00f"]
    BB26["Block 26\n0x71b010\n0x71b017"]
    BB27["Block 27\n0x71b018\n0x71b01b"]
    BB28["Block 28\n0x71b01c\n0x71b023"]
    BB29["Block 29\n0x71b024\n0x71b043"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB29
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB22
    BB11 -->|"COMPUTED JUMP"| BB23
    BB11 -->|"COMPUTED JUMP"| BB25
    BB12 -->|"UNCONDITIONAL JUMP"| BB28
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB29
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71aec0 | 0x71aef3 | 13 |
| 1 | 0x71aef4 | 0x71aef7 | 1 |
| 2 | 0x71aef8 | 0x71af13 | 7 |
| 3 | 0x71af14 | 0x71af2b | 6 |
| 4 | 0x71af2c | 0x71af2f | 1 |
| 5 | 0x71af30 | 0x71af37 | 2 |
| 6 | 0x71af38 | 0x71af3f | 2 |
| 7 | 0x71af40 | 0x71af4b | 3 |
| 8 | 0x71af4c | 0x71af57 | 3 |
| 9 | 0x71af58 | 0x71af63 | 3 |
| 10 | 0x71af64 | 0x71af73 | 4 |
| 11 | 0x71af74 | 0x71af77 | 1 |
| 12 | 0x71af78 | 0x71af7f | 2 |
| 13 | 0x71af80 | 0x71af8b | 3 |
| 14 | 0x71af8c | 0x71af93 | 2 |
| 15 | 0x71af94 | 0x71af9b | 2 |
| 16 | 0x71af9c | 0x71afb7 | 7 |
| 17 | 0x71afb8 | 0x71afcb | 5 |
| 18 | 0x71afcc | 0x71afcf | 1 |
| 19 | 0x71afd0 | 0x71afd3 | 1 |
| 20 | 0x71afd4 | 0x71afdb | 2 |
| 21 | 0x71afdc | 0x71afef | 5 |
| 22 | 0x71aff0 | 0x71aff7 | 2 |
| 23 | 0x71aff8 | 0x71afff | 2 |
| 24 | 0x71b000 | 0x71b007 | 2 |
| 25 | 0x71b008 | 0x71b00f | 2 |
| 26 | 0x71b010 | 0x71b017 | 2 |
| 27 | 0x71b018 | 0x71b01b | 1 |
| 28 | 0x71b01c | 0x71b023 | 2 |
| 29 | 0x71b024 | 0x71b043 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 12 | 16 |
| 15 | 17 |
| 12 | 18 |
| 12 | 19 |
| 12 | 20 |
| 10 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 21 | 25 |
| 21 | 26 |
| 10 | 27 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 12 | — | 5 | 0..4 | 19, 18, 15, 13, 27 | out_edges=5 |
| jump_table_candidate | 12 | 0x71af74 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pPed | CPed * |
| parameter | bCarJacker | bool |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ff70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x319670, 8) |
| call_arg | callee: (ram, 0x327f40, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321970, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| call_arg | callee: (ram, 0x321970, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    QuitEnteringCar["QuitEnteringCar"]
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    QuitEnteringCar -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    QuitEnteringCar -->|"call"| RpAnimBlendGetNextAssociation_callee
    RestartNonPartialAnims_callee["RestartNonPartialAnims"]
    QuitEnteringCar -->|"call"| RestartNonPartialAnims_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    QuitEnteringCar -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    QuitEnteringCar -->|"call"| BlendAnimation_callee
    ClearGettingInFlags_callee["ClearGettingInFlags"]
    QuitEnteringCar -->|"call"| ClearGettingInFlags_callee
    ClearGettingInFlags_callee["ClearGettingInFlags"]
    QuitEnteringCar -->|"call"| ClearGettingInFlags_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x71aeec` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319670` | `0x71af0c` | No | Yes | RpAnimBlendGetNextAssociation |
| `RestartNonPartialAnims` | `CPed` | `0x327f40` | `0x71af18` | No | Yes | RestartNonPartialAnims |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x71af24` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x71afb0` | No | Yes | BlendAnimation |
| `ClearGettingInFlags` | `CVehicle` | `0x321970` | `0x71afd8` | No | Yes | ClearGettingInFlags |
| `ClearGettingInFlags` | `CVehicle` | `0x321970` | `0x71b020` | No | Yes | ClearGettingInFlags |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8818b0` | — | — | INDIRECTION | No | Yes |
| `0x8f5df0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCarEnterExit::QuitEnteringCar | CCarEnterExit | WRITE | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

