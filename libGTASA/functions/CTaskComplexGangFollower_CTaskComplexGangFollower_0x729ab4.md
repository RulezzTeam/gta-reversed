# Function: `CTaskComplexGangFollower`

> **Qualified Name:** `CTaskComplexGangFollower::CTaskComplexGangFollower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729ab4` |
| **Signature** | `void CTaskComplexGangFollower(CTaskComplexGangFollower * this, CPedGroup * pPedGroup, CPed * pLeader, uint8 groupMembershipIndex, CVector offsetPos, float targetRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x729ab4` .. `0x729bb3` |

## Function Metadata

**Comment:**

TaskGangs.cpp:866
DWARF DIE: f97af2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGangFollower(CTaskComplexGangFollower * this, CPedGroup * pPedGroup, CPed * pLeader, uint8 groupMembershipIndex, CVector offsetPos, float targetRadius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x729ab4
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: void CTaskComplexGangFollower(CTaskComplexGangFollower * this, CPedGroup * pPedGroup, CPed * pLeader, uint8 groupMembershipIndex, CVector offsetPos, float targetRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:866
   DWARF DIE: f97af2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGangFollower(CTaskComplexGangFollower * this,
   CPedGroup * pPedGroup, CPed * pLeader, uint8 groupMembershipIndex, CVector offsetPos, float
   targetRadius) */

void __thiscall
CTaskComplexGangFollower::CTaskComplexGangFollower
          (CTaskComplexGangFollower *this,CPedGroup *pPedGroup,CPed *pLeader,
          uint8 groupMembershipIndex,CVector offsetPos,float targetRadius)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  CPlayerPed *pCVar3;
  byte bVar4;
  CMatrix *pCVar5;
  CPlayerPed *pCVar6;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_exhaleTimer).m_bIsActive = '\0';
  (this->m_exhaleTimer).m_bIsStopped = '\0';
  (this->m_exhaleTimer).m_iStartTime = 0;
  (this->m_exhaleTimer).m_iDuration = 0;
  this->m_pPedGroup = pPedGroup;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGangFollower_00938800;
  this->m_pLeader = pLeader;
  bVar4 = this->field_0x51;
  this->m_groupMembershipIndex = groupMembershipIndex;
  (this->m_offsetPos).super_RwV3d.z = offsetPos.super_RwV3d.z;
  (this->m_initialOffsetPos).super_RwV3d.x = offsetPos.super_RwV3d.x;
  bVar4 = bVar4 | 0x14;
  (this->m_initialOffsetPos).super_RwV3d.y = offsetPos.super_RwV3d.y;
  (this->m_initialOffsetPos).super_RwV3d.z = offsetPos.super_RwV3d.z;
  (this->m_offsetPos).super_RwV3d.x = offsetPos.super_RwV3d.x;
  (this->m_offsetPos).super_RwV3d.y = offsetPos.super_RwV3d.y;
  this->m_targetRadius = targetRadius;
  this->field_0x51 = bVar4;
  pCVar6 = (CPlayerPed *)0x0;
  if (pLeader != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pLeader,(CEntity **)&this->m_pLeader);
    pCVar6 = (CPlayerPed *)this->m_pLeader;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar6->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar6->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    (this->m_leaderInitialPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar2 = (pCVar1->m_translate).super_RwV3d.y;
    bVar4 = this->field_0x51;
    (this->m_leaderInitialPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_leaderInitialPos).super_RwV3d.y = RVar2;
  }
  this->field_0x51 = bVar4 & 0xfc;
  pCVar3 = FindPlayerPed(0);
  bVar4 = this->field_0x51 | 8;
  if (pCVar6 != pCVar3) {
    bVar4 = this->field_0x51 & 0xf7;
  }
  this->field_0x51 = bVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729ab4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x729ab4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x729ab4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x729aec` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000388, 8)` | Direct function call |
| 4 | `0x729aec` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x729afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x729afc` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x729afc` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x729afc` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x729afc` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x729afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x729b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x729b00` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x729b00` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x729b00` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x729b00` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x729b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x729b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 18 | `0x729b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x729b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x10000390, 8)` | Store value to memory address |
| 20 | `0x729b0c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x938800, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x729b0c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x729b0c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x729b0c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x729b0c` | **CAST** | `(unique, 0x10000390, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 25 | `0x729b10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 26 | `0x729b10` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x729b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x729b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x729b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 30 | `0x729b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x729b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 32 | `0x729b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x729b20` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x729b20` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x729b20` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x729b20` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x729b20` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x729b20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x729b24` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Bitwise OR |
| 40 | `0x729b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 41 | `0x729b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 42 | `0x729b28` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x729b28` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x729b28` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x729b28` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x729b28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x729b28` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x729b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x729b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 50 | `0x729b2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x729b2c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x729b2c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x729b2c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x729b2c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x729b2c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x729b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 57 | `0x729b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x729b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 59 | `0x729b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x729b38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x729b38` | **CBRANCH** | `` | `(ram, 0x729b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x729b38` | **COPY** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x729b40` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000398, 8), (unique, 0x100003a0, 8)` | Direct function call |
| 64 | `0x729b40` | **CAST** | `(unique, 0x10000398, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 65 | `0x729b40` | **CAST** | `(unique, 0x100003a0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x729b44` | **LOAD** | `(unique, 0x100003a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x729b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x729b44` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 69 | `0x729b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x729b48` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x729b48` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x729b48` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x729b48` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x729b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x729b4c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x729b4c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x729b4c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x729b4c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x729b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x729b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x729b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x729b58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x729b58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000376, 8), (unique, 0x1000037e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x729b58` | **COPY** | `(unique, 0x10000376, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x729b58` | **COPY** | `(unique, 0x1000037e, 8)` | `(unique, 0x100003b0, 8)` | Direct copy/assignment of a value |
| 86 | `0x729b58` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x729b5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x729b5c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x729b5c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x729b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x729b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x729b60` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x729b60` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x729b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x729b64` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x729b64` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x729b64` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x729b64` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x729b64` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x729b64` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x729b64` | **LOAD** | `(unique, 0x1000033e, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 102 | `0x729b64` | **LOAD** | `(unique, 0x10000342, 4)` | `(const, 0x1b1, 4), (unique, 0x10000336, 8)` | Load value from memory address |
| 103 | `0x729b68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x729b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x729b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x1000033e, 4)` | Store value to memory address |
| 106 | `0x729b6c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x729b6c` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x729b6c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x729b6c` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x729b6c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x729b6c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x729b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8), (unique, 0x10000342, 4)` | Store value to memory address |
| 113 | `0x729b70` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000056, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x729b70` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x5a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x729b70` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 116 | `0x729b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 117 | `0x729b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x729b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 119 | `0x729b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x729b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x729b88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 122 | `0x729b8c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 123 | `0x729b90` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 124 | `0x729b94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x729b94` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000386, 1), (unique, 0x10000387, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x729b94` | **COPY** | `(unique, 0x10000386, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 127 | `0x729b94` | **COPY** | `(unique, 0x10000387, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 128 | `0x729b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 129 | `0x729b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x729bb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 254 | 634 | 380 |
| pCVar1 | (unique, 0x10000376, 8) | ? | — | 254 | 646 | 392 |
| pCVar1 | (unique, 0x1000037e, 8) | ? | — | 254 | 647 | 393 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 160 | 169 | 9 |
| RVar2 | (unique, 0x10000342, 4) | ? | — | 638 | 645 | 7 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 111 | 571 | 460 |
| bVar4 | (unique, 0x3b200, 1) | ? | — | 184 | 485 | 301 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 148 | 461 | 313 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 78 | 458 | 380 |
| bVar4 | (unique, 0x5a100, 1) | ? | — | 102 | 461 | 359 |
| bVar4 | (unique, 0x10000386, 1) | ? | — | 485 | 648 | 163 |
| bVar4 | (unique, 0x10000387, 1) | ? | — | 485 | 649 | 164 |
| bVar4 | (register, 0x4040, 1) | ? | — | 461 | 463 | 2 |
| pCVar6 | (unique, 0x10000056, 8) | ? | — | 341 | 542 | 201 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 169 | 341 | 172 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 341 | 654 | 313 |
| this | (register, 0x4000, 8) | ? | — | 547 | 650 | 103 |
| pLeader | (register, 0x4010, 8) | ? | — | 76 | 652 | 576 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 71 | 71 | 0 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 233 | 236 | 3 |
| groupMembershipIndex | (register, 0x4018, 1) | ? | — | 83 | 83 | 0 |
| targetRadius | (register, 0x5060, 4) | ? | — | 99 | 99 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | 1 |
| pLeader | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| offsetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| groupMembershipIndex | typedef uint8 uchar | 1 |
| targetRadius | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x729b58 | PTRSUB@0x729b5c, PTRSUB@0x729b64, PTRSUB@0x729b64 |
| bVar4 | (unique, 0x3b200, 1) | 0x729b94 | STORE@0x729b98 |
| bVar4 | (register, 0x4040, 1) | 0x729b70 | INT_AND@0x729b70 |
| pCVar6 | (register, 0x40a0, 8) | 0x729b70 | INT_NOTEQUAL@0x729b88 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 73

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x729ab4 | — |
| block_1 | BlockNode | B1 | 0x729b3c | — |
| block_2 | BlockNode | B2 | 0x729b58 | — |
| block_3 | BlockNode | B3 | 0x729b58 | — |
| block_4 | BlockNode | B4 | 0x729b70 | — |
| block_5 | BlockNode | B5 | 0x729b94 | — |
| block_6 | BlockNode | B6 | 0x729b94 | — |
| stmt_0 | StmtNode | assignment | 0x729ab4 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x729ab4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x729ab4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x729aec | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000388, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x729aec | 4 |
| expr_9 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x729afc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d6, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x729afc | 6 |
| expr_13 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x729afc | 7 |
| expr_15 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x729afc | 8 |
| expr_17 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x729afc | 9 |
| expr_19 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x9, 8) | — | — |
| stmt_20 | StmtNode | store | 0x729afc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e6, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | store | 0x729b00 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x729b00 | 12 |
| expr_25 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x729b00 | 13 |
| expr_27 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x729b00 | 14 |
| expr_29 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x729b00 | 15 |
| expr_31 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x729b00 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x729b08 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x729b08 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | store | 0x729b0c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x10000390, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x729b0c | 20 |
| expr_41 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x938800, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x729b0c | 21 |
| expr_43 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x729b0c | 22 |
| expr_45 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x729b0c | 23 |
| expr_47 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x729b0c | 24 |
| expr_49 | ExprNode | (unique, 0x10000390, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_50 | StmtNode | store | 0x729b10 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x729b10 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | load | 0x729b14 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x729b14 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_58 | StmtNode | store | 0x729b1c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x729b1c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_62 | StmtNode | store | 0x729b20 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | store | 0x729b20 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x729b20 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x729b20 | 34 |
| expr_69 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x729b20 | 35 |
| expr_71 | ExprNode | (unique, 0x100000be, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x729b20 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x729b20 | 37 |
| expr_75 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x729b20 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x729b24 | 39 |
| expr_79 | ExprNode | (unique, 0x5a100, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_80 | StmtNode | store | 0x729b28 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | store | 0x729b28 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x729b28 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x729b28 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x729b28 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x729b28 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x729b28 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c6, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x729b28 | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x729b2c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | store | 0x729b2c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x729b2c | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x729b2c | 51 |
| expr_103 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x729b2c | 52 |
| expr_105 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x729b2c | 53 |
| expr_107 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x729b2c | 54 |
| expr_109 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x729b2c | 55 |
| expr_111 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ee, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x729b30 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x729b30 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_116 | StmtNode | store | 0x729b34 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x729b34 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x729b38 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x729b38 | 61 |
| expr_123 | ExprNode | None (ram, 0x729b70, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x729b38 | 62 |
| expr_125 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x729b40 | 63 |
| expr_127 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000398, 8), (unique, 0x100003a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x729b40 | 64 |
| expr_129 | ExprNode | (unique, 0x10000398, 8) (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x729b40 | 65 |
| expr_131 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | load | 0x729b44 | 66 |
| expr_133 | ExprNode | (unique, 0x100003a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x729b44 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x729b44 | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 8) (unique, 0x100003a8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x729b48 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x729b48 | 70 |
| expr_141 | ExprNode | (unique, 0x1000011e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x729b48 | 71 |
| expr_143 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x729b48 | 72 |
| expr_145 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x729b48 | 73 |
| expr_147 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x729b48 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029e, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x729b4c | 75 |
| expr_151 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x729b4c | 76 |
| expr_153 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x729b4c | 77 |
| expr_155 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x729b4c | 78 |
| expr_157 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x729b4c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x729b50 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x729b54 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x729b58 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x729b58 | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000376, 8), (unique, 0x1000037e, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x729b58 | 84 |
| expr_169 | ExprNode | (unique, 0x10000376, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x729b58 | 85 |
| expr_171 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x729b58 | 86 |
| expr_173 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x729b5c | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x729b5c | 88 |
| expr_177 | ExprNode | (unique, 0x10000146, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x729b5c | 89 |
| expr_179 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x729b5c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | store | 0x729b60 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x729b60 | 92 |
| expr_185 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x729b60 | 93 |
| expr_187 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x729b60 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x729b64 | 95 |
| expr_191 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x729b64 | 96 |
| expr_193 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x729b64 | 97 |
| expr_195 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x729b64 | 98 |
| expr_197 | ExprNode | (unique, 0x10000326, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x729b64 | 99 |
| expr_199 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x729b64 | 100 |
| expr_201 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000032e, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x729b64 | 101 |
| expr_203 | ExprNode | (unique, 0x1000033e, 4) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_204 | StmtNode | load | 0x729b64 | 102 |
| expr_205 | ExprNode | (unique, 0x10000342, 4) (const, 0x1b1, 4), (unique, 0x10000336, 8) | — | — |
| stmt_206 | StmtNode | load | 0x729b68 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x729b68 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_210 | StmtNode | store | 0x729b6c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x1000033e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x729b6c | 106 |
| expr_213 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x729b6c | 107 |
| expr_215 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x729b6c | 108 |
| expr_217 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x729b6c | 109 |
| expr_219 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x729b6c | 110 |
| expr_221 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x729b6c | 111 |
| expr_223 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x729b6c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036e, 8), (unique, 0x10000342, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x729b70 | 113 |
| expr_227 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000056, 8), (register, 0x40a0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x729b70 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 1) (unique, 0x5a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x729b70 | 115 |
| expr_231 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_232 | StmtNode | store | 0x729b78 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x729b78 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_236 | StmtNode | call | 0x729b7c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | load | 0x729b80 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x729b80 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x729b88 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x729b8c | 122 |
| expr_245 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x729b90 | 123 |
| expr_247 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x729b94 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x729b94 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000386, 1), (unique, 0x10000387, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x729b94 | 126 |
| expr_253 | ExprNode | (unique, 0x10000386, 1) (unique, 0x59b00, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x729b94 | 127 |
| expr_255 | ExprNode | (unique, 0x10000387, 1) (unique, 0x24900, 1) | — | — |
| stmt_256 | StmtNode | store | 0x729b98 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x729b98 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_260 | StmtNode | return | 0x729bb0 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x729ab4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x729ab4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x729ab4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x729aec | (ram, 0x329ba0, 8)((unique, 0x10000388, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000388, 8) | inferred |
| 4 | 0x729aec | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x729afc | *((unique, 0x100002d6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d6, 8), (const, 0x0, 1) | exact |
| 6 | 0x729afc | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 7 | 0x729afc | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x8, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x8, 8) | inferred |
| 8 | 0x729afc | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 9 | 0x729afc | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x9, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x9, 8) | inferred |
| 10 | 0x729afc | *((unique, 0x100002e6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e6, 8), (const, 0x0, 1) | exact |
| 11 | 0x729b00 | *((unique, 0x100002f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x0, 4) | exact |
| 12 | 0x729b00 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 13 | 0x729b00 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 14 | 0x729b00 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 15 | 0x729b00 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x4, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x4, 8) | inferred |
| 16 | 0x729b00 | *((unique, 0x10000306, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 4) | exact |
| 17 | 0x729b08 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 18 | 0x729b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x729b0c | *((unique, 0x10000246, 8)) = (unique, 0x10000390, 8) |  | (const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x10000390, 8) | exact |
| 20 | 0x729b0c | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x938800, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x938800, 8) | inferred |
| 21 | 0x729b0c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x729b0c | (unique, 0x100001a6, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 23 | 0x729b0c | (unique, 0x10000246, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 24 | 0x729b0c | (unique, 0x10000390, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x10000390, 8) | (unique, 0x1000005e, 8) | inferred |
| 25 | 0x729b10 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 26 | 0x729b10 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x729b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x729b14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 29 | 0x729b1c | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 30 | 0x729b1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 31 | 0x729b20 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 32 | 0x729b20 | *((unique, 0x100001ae, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x5000, 4) | exact |
| 33 | 0x729b20 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 34 | 0x729b20 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 35 | 0x729b20 | (unique, 0x100000be, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x729b20 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 37 | 0x729b20 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x729b20 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 39 | 0x729b24 | (unique, 0x5a100, 1) = int_or((unique, 0x4a100, 1), (const, 0x14, 1)) | (unique, 0x5a100, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 40 | 0x729b28 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 41 | 0x729b28 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 42 | 0x729b28 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 43 | 0x729b28 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 44 | 0x729b28 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 45 | 0x729b28 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 46 | 0x729b28 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c6, 8), (const, 0x4, 8) | inferred |
| 47 | 0x729b28 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 48 | 0x729b2c | *((unique, 0x100001e6, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x5000, 4) | exact |
| 49 | 0x729b2c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 50 | 0x729b2c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 51 | 0x729b2c | (unique, 0x100000ee, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 52 | 0x729b2c | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 53 | 0x729b2c | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 54 | 0x729b2c | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 55 | 0x729b2c | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8) | inferred |
| 56 | 0x729b30 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 57 | 0x729b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 58 | 0x729b34 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 59 | 0x729b34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 60 | 0x729b38 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x729b38 | if ((unique, 0x31600, 1)) goto (ram, 0x729b70, 1) |  | (ram, 0x729b70, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x729b38 | (unique, 0x10000056, 8) = copy((const, 0x0, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x729b40 | (ram, 0x325aa0, 8)((unique, 0x10000398, 8), (unique, 0x100003a0, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000398, 8), (unique, 0x100003a0, 8) | inferred |
| 64 | 0x729b40 | (unique, 0x10000398, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000398, 8) | (register, 0x4010, 8) | inferred |
| 65 | 0x729b40 | (unique, 0x100003a0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a0, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x729b44 | (unique, 0x100003a8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x729b44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x729b44 | (register, 0x40a0, 8) = cast((unique, 0x100003a8, 8)) | (register, 0x40a0, 8) | (unique, 0x100003a8, 8) | inferred |
| 69 | 0x729b48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x729b48 | (unique, 0x1000011e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x729b48 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 72 | 0x729b48 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 73 | 0x729b48 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 74 | 0x729b48 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x18, 8) | inferred |
| 75 | 0x729b4c | (unique, 0x1000012e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x729b4c | (unique, 0x1000020e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 77 | 0x729b4c | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 78 | 0x729b4c | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 79 | 0x729b4c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 80 | 0x729b50 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 81 | 0x729b54 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x729b58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x729b58 | (unique, 0x3b500, 8) = phi((unique, 0x10000376, 8), (unique, 0x1000037e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000376, 8), (unique, 0x1000037e, 8) | inferred |
| 84 | 0x729b58 | (unique, 0x10000376, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000376, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x729b58 | (unique, 0x1000037e, 8) = copy((unique, 0x100003b0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x100003b0, 8) | inferred |
| 86 | 0x729b58 | (unique, 0x100003b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b0, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x729b5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x729b5c | (unique, 0x10000146, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x729b5c | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 90 | 0x729b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 91 | 0x729b60 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x729b60 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 93 | 0x729b60 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 94 | 0x729b60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 95 | 0x729b64 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x729b64 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 97 | 0x729b64 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 98 | 0x729b64 | (unique, 0x10000326, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x729b64 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 100 | 0x729b64 | (unique, 0x10000336, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x4, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (const, 0x4, 8) | inferred |
| 101 | 0x729b64 | (unique, 0x1000033e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000033e, 4) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 102 | 0x729b64 | (unique, 0x10000342, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000342, 4) | (const, 0x1b1, 4), (unique, 0x10000336, 8) | exact |
| 103 | 0x729b68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x729b68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 105 | 0x729b6c | *((unique, 0x10000356, 8)) = (unique, 0x1000033e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x1000033e, 4) | exact |
| 106 | 0x729b6c | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 107 | 0x729b6c | (unique, 0x1000034e, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 108 | 0x729b6c | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 109 | 0x729b6c | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 110 | 0x729b6c | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 111 | 0x729b6c | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x4, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x4, 8) | inferred |
| 112 | 0x729b6c | *((unique, 0x1000036e, 8)) = (unique, 0x10000342, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036e, 8), (unique, 0x10000342, 4) | exact |
| 113 | 0x729b70 | (register, 0x40a0, 8) = phi((unique, 0x10000056, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x10000056, 8), (register, 0x40a0, 8) | inferred |
| 114 | 0x729b70 | (register, 0x4040, 1) = phi((unique, 0x5a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x5a100, 1), (unique, 0x4a100, 1) | inferred |
| 115 | 0x729b70 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 116 | 0x729b78 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 117 | 0x729b78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 118 | 0x729b7c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 119 | 0x729b80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x729b80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 121 | 0x729b88 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x729b8c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 123 | 0x729b90 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 124 | 0x729b94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x729b94 | (unique, 0x3b200, 1) = phi((unique, 0x10000386, 1), (unique, 0x10000387, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000386, 1), (unique, 0x10000387, 1) | inferred |
| 126 | 0x729b94 | (unique, 0x10000386, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x10000386, 1) | (unique, 0x59b00, 1) | inferred |
| 127 | 0x729b94 | (unique, 0x10000387, 1) = copy((unique, 0x24900, 1)) | (unique, 0x10000387, 1) | (unique, 0x24900, 1) | inferred |
| 128 | 0x729b98 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 129 | 0x729b98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 130 | 0x729bb0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x729ab4\n0x729b38"]
    BB1["Block 1\n0x729b3c\n0x729b58"]
    BB2["Block 2\n0x729b58\n0x729b58"]
    BB3["Block 3\n0x729b58\n0x729b6c"]
    BB4["Block 4\n0x729b70\n0x729b94"]
    BB5["Block 5\n0x729b94\n0x729b94"]
    BB6["Block 6\n0x729b94\n0x729bb0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729ab4 | 0x729b38 | 0 | 2 |
| 1 | 0x729b3c | 0x729b58 | 1 | 2 |
| 2 | 0x729b58 | 0x729b58 | 1 | 1 |
| 3 | 0x729b58 | 0x729b6c | 2 | 1 |
| 4 | 0x729b70 | 0x729b94 | 2 | 2 |
| 5 | 0x729b94 | 0x729b94 | 1 | 1 |
| 6 | 0x729b94 | 0x729bb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x729ab4\n0x729b3b"]
    BB1["Block 1\n0x729b3c\n0x729b6f"]
    BB2["Block 2\n0x729b70\n0x729bb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x729ab4 | 0x729b3b | 34 |
| 1 | 0x729b3c | 0x729b6f | 13 |
| 2 | 0x729b70 | 0x729bb3 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangFollower * |
| parameter | pLeader | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | offsetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | groupMembershipIndex | typedef uint8 uchar |
| parameter | targetRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002d6, 8) |
| global_write | addr: (unique, 0x100002e6, 8) |
| global_write | addr: (unique, 0x100002f6, 8) |
| global_write | addr: (unique, 0x10000306, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000246, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000356, 8) |
| global_write | addr: (unique, 0x1000036e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGangFollower["CTaskComplexGangFollower"]
    CTaskComplexGangFollower_caller["CTaskComplexGangFollower"]
    CTaskComplexGangFollower_caller --> CTaskComplexGangFollower
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGangFollower -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexGangFollower -->|"call"| RegisterReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CTaskComplexGangFollower -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x31a6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x729aec` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x729b40` | No | Yes | RegisterReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x729b7c` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e428` | — | — | DATA | No | Yes |
| `0x31a6fc` | CTaskComplexGangFollower::CTaskComplexGangFollower | CTaskComplexGangFollower | COMPUTED_CALL | Yes | Yes |
| `0x882370` | — | — | INDIRECTION | No | Yes |
| `0x8f8a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexGangFollower::CTaskComplexGangFollower | CTaskComplexGangFollower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
