# Function: `PushPeds`

> **Qualified Name:** `CWaterCannon::PushPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ef6ac` |
| **Signature** | `void PushPeds(CWaterCannon * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannon` |
| **Class** | `CWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 247 |
| **Body Range** | `0x7ef6ac` .. `0x7efa87` |

## Function Metadata

**Comment:**

watercannon.cpp:329
DWARF DIE: 12aceae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PushPeds(CWaterCannon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ef6ac
 * Qualified namespace: CWaterCannon
 * Class / struct (namespace): CWaterCannon
 * Signature: void PushPeds(CWaterCannon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CEventHitByWaterCannon @ 0x321500 | CEventHitByWaterCannon
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: ~CEvent @ 0x32e410 | CEvent
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: CPedPool * | CPedPool
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: uint8 * | uint8
 * TYPE: float * | float
 * TYPE: CWaterCannon * | CWaterCannon
 * TYPE: int | int
 * TYPE: bool * | bool
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* watercannon.cpp:329
   DWARF DIE: 12aceae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PushPeds(CWaterCannon * this) */

void __thiscall CWaterCannon::PushPeds(CWaterCannon *this)

{
  uint8 *puVar1;
  float *pfVar2;
  uint8 *puVar3;
  uint8 *puVar4;
  undefined1[12] auVar5 [12];
  CPedPool *pCVar6;
  long lVar7;
  StorageType *pauVar8;
  long lVar9;
  bool *pbVar10;
  int iVar11;
  long lVar12;
  uint8 *puVar13;
  uint8 *puVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  FxPrtMult_c FStack_118;
  RwV3d local_f8;
  RwV3d local_e8;
  RwV3d local_d8;
  CEventHitByWaterCannon CStack_c8;
  
                    /* Unresolved local var: Int32 i@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: CPedPool * PedPool@[???]
                       Unresolved local var: Int32 Point@[???]
                       Unresolved local var: float DistSqr@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar6 = CPools::ms_pPedPool;
  fVar23 = -10000.0;
  fVar24 = 10000.0;
  lVar7 = 0;
  pbVar10 = this->aPointsUsed;
  fVar20 = fVar23;
  fVar22 = fVar23;
  fVar19 = fVar24;
  fVar21 = fVar24;
  do {
    if (*pbVar10 != false) {
      pfVar2 = (float *)((long)&this->aPoints[0].super_RwV3d.x + lVar7);
      fVar15 = *pfVar2;
      fVar16 = pfVar2[1];
      fVar18 = pfVar2[2];
      fVar24 = (float)NEON_fminnm(fVar24,fVar15);
      if (fVar23 <= fVar15) {
        fVar23 = fVar15;
      }
      fVar21 = (float)NEON_fminnm(fVar21,fVar16);
      if (fVar22 <= fVar16) {
        fVar22 = fVar16;
      }
      fVar19 = (float)NEON_fminnm(fVar19,fVar18);
      if (fVar20 <= fVar18) {
        fVar20 = fVar18;
      }
    }
    lVar7 = lVar7 + 0xc;
    pbVar10 = pbVar10 + 1;
  } while (lVar7 != 0x180);
                    /* Begin: inline CPedPool * GetPedPool(void) */
  iVar11 = CPools::ms_pPedPool->m_nSize;
  lVar7 = (long)iVar11;
  do {
    do {
      do {
        do {
          if (iVar11 == 0) {
            return;
          }
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
          lVar7 = lVar7 + -1;
          iVar11 = (int)lVar7;
        } while ((char)pCVar6->m_aFlags[lVar7] < '\0');
        pauVar8 = pCVar6->m_aStorage;
      } while (((CPhysical *)(pauVar8 + lVar7) == (CPhysical *)0x0) ||
              ((pauVar8[lVar7][0x28] & 1) == 0));
      puVar13 = pauVar8[lVar7] + 0x18;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      puVar14 = pauVar8[lVar7] + 8;
      puVar3 = puVar14;
      if (*(long *)puVar13 != 0) {
        puVar3 = (uint8 *)(*(long *)puVar13 + 0x30);
      }
    } while ((((*(float *)puVar3 <= fVar24) || (fVar23 <= *(float *)puVar3)) ||
             (*(float *)(puVar3 + 4) <= fVar21)) ||
            (((fVar22 <= *(float *)(puVar3 + 4) || (*(float *)(puVar3 + 8) <= fVar19)) ||
             (fVar20 <= *(float *)(puVar3 + 8)))));
    lVar12 = 0;
    puVar3 = pauVar8[lVar7] + 0x68;
    puVar1 = pauVar8[lVar7] + 0x6c;
    lVar9 = 0x30c;
    do {
      if (*(char *)((long)&((CWaterCannon *)(this->aPoints + -1))->ID + lVar9) != '\0') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        uVar17 = *(undefined8 *)((long)&this->aPoints[0].super_RwV3d.y + lVar12);
        puVar4 = puVar14;
        if (*(long *)puVar13 != 0) {
          puVar4 = (uint8 *)(*(long *)puVar13 + 0x30);
        }
        fVar16 = (float)uVar17 - (float)*(undefined8 *)(puVar4 + 4);
        fVar18 = (float)((ulong)uVar17 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(puVar4 + 4) >> 0x20);
        fVar15 = *(float *)((long)&this->aPoints[0].super_RwV3d.x + lVar12) - *(float *)puVar4;
        if (fVar16 * fVar16 + fVar15 * fVar15 + fVar18 * fVar18 < 5.0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CEventHitByWaterCannon event@[???]
                       Unresolved local var: float fPush@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: RwV3d vel1@[???]
                       Unresolved local var: RwV3d pos@[???]
                       Unresolved local var: RwV3d vel2@[???]
                       Unresolved local var: CVector * vWaterSpeed@[???]
                       Unresolved local var: CVector * vWaterPos@[???] */
          CEventHitByWaterCannon::CEventHitByWaterCannon
                    (&CStack_c8,(CVector *)((long)&this->aPoints[0].super_RwV3d.x + lVar12),
                     (CVector *)((long)&this->aSpeed[0].super_RwV3d.x + lVar12));
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add((CEventGroup *)(*(long *)(pauVar8[lVar7] + 0x538) + 200),
                           &CStack_c8.super_CEvent,false);
                    /* Begin: inline void SetWasStanding(CPed * this, bool bWasStanding) */
          *(ulong *)(pauVar8[lVar7] + 0x584) =
               *(ulong *)(pauVar8[lVar7] + 0x584) & 0xfffffffffffffffc;
          auVar5._4_8_ = 0;
          auVar5._0_4_ = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
          CPhysical::ApplyMoveForce((CPhysical *)(pauVar8 + lVar7),(CVector)(auVar5 << 0x40));
          fVar16 = *(float *)((long)&this->aSpeed[0].super_RwV3d.x + lVar12);
          fVar15 = (fVar16 * 0.1 - *(float *)puVar3) * 0.1;
          if (0.0 < fVar16 * fVar15) {
            *(float *)puVar3 = *(float *)puVar3 + fVar15;
          }
          fVar16 = *(float *)((long)&this->aSpeed[0].super_RwV3d.y + lVar12);
          fVar15 = (fVar16 * 0.1 - *(float *)puVar1) * 0.1;
          if (0.0 < fVar16 * fVar15) {
            *(float *)puVar1 = *(float *)puVar1 + fVar15;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          if (*(long *)puVar13 != 0) {
            puVar14 = (uint8 *)(*(long *)puVar13 + 0x30);
          }
          local_d8.z = *(RwReal *)(puVar14 + 8);
          local_d8._0_8_ = *(undefined8 *)puVar14;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          local_e8.x = *(float *)puVar3 * 0.3;
          local_e8.y = *(float *)puVar1 * 0.3;
          local_e8.z = *(float *)(pauVar8[lVar7] + 0x70) * 0.3;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          local_f8.x = 0.0 - *(float *)puVar3 * 0.3;
          local_f8.y = 0.0 - *(float *)puVar1 * 0.3;
          local_f8.z = 0.5 - *(float *)(pauVar8[lVar7] + 0x70) * 0.3;
          FxPrtMult_c::FxPrtMult_c(&FStack_118,1.0,1.0,1.0,0.6,0.75,0.0,0.2);
          FxSystem_c::AddParticle
                    (g_fx.m_fxSysSmoke2,&local_d8,&local_e8,0.0,&FStack_118,-1.0,1.2,0.6,'\0');
          FxSystem_c::AddParticle
                    (g_fx.m_fxSysSmoke2,&local_d8,&local_f8,0.0,&FStack_118,-1.0,1.2,0.6,'\0');
          CEvent::~CEvent(&CStack_c8.super_CEvent);
          break;
        }
      }
      lVar9 = lVar9 + 1;
      lVar12 = lVar12 + 0xc;
    } while ((int)lVar9 + -0x30d < 0x1f);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ef6ac` | **COPY** | `(unique, 0x100005d1, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x7ef6e4` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ef6e8` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x7ef6f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7ef6f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ef708` | **COPY** | `(unique, 0x10000609, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ef708` | **COPY** | `(unique, 0x10000619, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7ef708` | **COPY** | `(unique, 0x1000061d, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7ef708` | **COPY** | `(unique, 0x10000621, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7ef70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 10 | `0x7ef70c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7ef70c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7ef70c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7ef70c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000609, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7ef70c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000619, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7ef70c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7ef70c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000061d, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7ef70c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000621, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7ef710` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x7ef710` | **CBRANCH** | `` | `(ram, 0x7ef738, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7ef710` | **COPY** | `(unique, 0x1000060d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 21 | `0x7ef714` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ef714` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ef714` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ef714` | **INT_ADD** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000635, 8), (register, 0x4040, 8)` | Integer addition |
| 25 | `0x7ef714` | **CAST** | `(unique, 0x10000635, 8)` | `(unique, 0x100004f2, 8)` | Type cast without changing bit representation |
| 26 | `0x7ef714` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000063d, 8)` | Type cast without changing bit representation |
| 27 | `0x7ef718` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 28 | `0x7ef718` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x7ef718` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7ef71c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7ef71c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7ef720` | **CALLOTHER** | `(unique, 0x10000645, 4)` | `(const, 0xa9, 4), (register, 0x51e0, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x7ef720` | **CAST** | `(register, 0x51e0, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| 34 | `0x7ef724` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x7ef724` | **CBRANCH** | `` | `(ram, 0x7ef728, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7ef724` | **COPY** | `(unique, 0x10000625, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 37 | `0x7ef724` | **COPY** | `(unique, 0x10000629, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 38 | `0x7ef728` | **CALLOTHER** | `(unique, 0x10000649, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x7ef728` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(unique, 0x10000625, 4), (unique, 0x10000629, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7ef728` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| 41 | `0x7ef72c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 42 | `0x7ef72c` | **CBRANCH** | `` | `(ram, 0x7ef730, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7ef72c` | **COPY** | `(unique, 0x1000062d, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7ef72c` | **COPY** | `(unique, 0x10000631, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 45 | `0x7ef730` | **CALLOTHER** | `(unique, 0x1000064d, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x7ef730` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(unique, 0x1000062d, 4), (unique, 0x10000631, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7ef730` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| 48 | `0x7ef734` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 49 | `0x7ef734` | **CBRANCH** | `` | `(ram, 0x7ef738, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7ef734` | **COPY** | `(unique, 0x10000611, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 51 | `0x7ef734` | **COPY** | `(unique, 0x10000615, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 52 | `0x7ef738` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 53 | `0x7ef738` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x1000005f, 4), (unique, 0x1000005f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7ef738` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000060d, 4), (unique, 0x10000611, 4), (unique, 0x10000615...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7ef738` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x10000063, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7ef738` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7ef738` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7ef738` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7ef73c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x180, 8)` | Integer inequality comparison (!=) |
| 60 | `0x7ef740` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7ef744` | **CBRANCH** | `` | `(ram, 0x7ef70c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7ef754` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7ef754` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x7ef754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ef758` | **INT_EQUAL** | `(unique, 0x1000057a, 1)` | `(unique, 0x100005b3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x7ef758` | **CBRANCH** | `` | `(ram, 0x7efa58, 1), (unique, 0x1000057a, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x10000572, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x1000057b, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x1000057f, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x10000587, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x1000058b, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x1000058f, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x10000593, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x10000597, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x1000059b, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x1000059f, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x1000059f, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x100005a7, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x100005a7, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x100005ab, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (unique, 0x100005ab, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7ef758` | **MULTIEQUAL** | `(unique, 0x100005b3, 4)` | `(register, 0x40b0, 4), (unique, 0x4cd00, 4), (register, 0x40b0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7ef794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x7ef794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ef798` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000572, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 83 | `0x7ef79c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7ef79c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x7ef7a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000651, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 86 | `0x7ef7a0` | **CBRANCH** | `` | `(ram, 0x7ef894, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7ef7a0` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7ef7a0` | **CAST** | `(unique, 0x10000651, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 89 | `0x7ef7a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 90 | `0x7ef7a4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ef7ac` | **PTRADD** | `(unique, 0x10000652, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7ef7ac` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000652, 8)` | Type cast without changing bit representation |
| 93 | `0x7ef7b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x7ef7b0` | **CBRANCH** | `` | `(ram, 0x7ef894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7ef7b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x7ef7b8` | **PTRADD** | `(unique, 0x10000347, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7ef7b8` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ef7b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034f, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7ef7bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000111, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x7ef7bc` | **CBRANCH** | `` | `(ram, 0x7ef894, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7ef7bc` | **INT_AND** | `(unique, 0x10000111, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0x7ef7c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8)` | Load value from memory address |
| 103 | `0x7ef7c4` | **PTRADD** | `(unique, 0x1000037f, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7ef7c4` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7ef7c4` | **PTRADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000387, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7ef7c4` | **CAST** | `(unique, 0x1000065a, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 107 | `0x7ef7c8` | **INT_ADD** | `(unique, 0x10000662, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 108 | `0x7ef7c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000662, 8)` | Type cast without changing bit representation |
| 109 | `0x7ef7cc` | **PTRADD** | `(unique, 0x10000397, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7ef7cc` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ef7cc` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7ef7d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x7ef7d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7ef7d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005f9, 8), (unique, 0x10000601, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7ef7d4` | **COPY** | `(unique, 0x100005f9, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 116 | `0x7ef7d4` | **COPY** | `(unique, 0x10000601, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 117 | `0x7ef7d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8)` | Load value from memory address |
| 118 | `0x7ef7d8` | **CAST** | `(unique, 0x1000066a, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 119 | `0x7ef7e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point less-than-or-equal |
| 120 | `0x7ef7e0` | **CBRANCH** | `` | `(ram, 0x7ef894, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7ef7e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 122 | `0x7ef7e8` | **CBRANCH** | `` | `(ram, 0x7ef894, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7ef7ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000672, 8)` | Load value from memory address |
| 124 | `0x7ef7ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7ef7ec` | **CAST** | `(unique, 0x10000672, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 126 | `0x7ef7f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 127 | `0x7ef7f4` | **CBRANCH** | `` | `(ram, 0x7ef894, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7ef7f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 129 | `0x7ef7fc` | **CBRANCH** | `` | `(ram, 0x7ef894, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7ef800` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067a, 8)` | Load value from memory address |
| 131 | `0x7ef800` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7ef800` | **CAST** | `(unique, 0x1000067a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 133 | `0x7ef808` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 134 | `0x7ef808` | **CBRANCH** | `` | `(ram, 0x7ef894, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7ef80c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 136 | `0x7ef810` | **CBRANCH** | `` | `(ram, 0x7ef894, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7ef818` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x7ef81c` | **PTRADD** | `(unique, 0x100003ff, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7ef81c` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ef81c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000407, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7ef820` | **PTRADD** | `(unique, 0x10000417, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7ef820` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7ef820` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000041f, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7ef824` | **PTRADD** | `(unique, 0x1000042f, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7ef824` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ef824` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000437, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7ef828` | **PTRADD** | `(unique, 0x10000447, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7ef828` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7ef828` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000044f, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7ef82c` | **PTRADD** | `(unique, 0x1000045f, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7ef82c` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7ef82c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000467, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7ef830` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x30c, 8)` | Direct copy/assignment of a value |
| 154 | `0x7ef834` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 155 | `0x7ef834` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7ef834` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7ef834` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7ef834` | **PTRADD** | `(unique, 0x10000682, 8)` | `(unique, 0x100001b1, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7ef834` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7ef834` | **INT_ADD** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (register, 0x4040, 8)` | Integer addition |
| 161 | `0x7ef834` | **CAST** | `(unique, 0x10000477, 8)` | `(unique, 0x10000682, 8)` | Type cast without changing bit representation |
| 162 | `0x7ef834` | **CAST** | `(unique, 0x1000068a, 8)` | `(unique, 0x1000047f, 8)` | Type cast without changing bit representation |
| 163 | `0x7ef834` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000692, 8)` | Type cast without changing bit representation |
| 164 | `0x7ef838` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 165 | `0x7ef838` | **CBRANCH** | `` | `(ram, 0x7ef880, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7ef83c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8)` | Load value from memory address |
| 167 | `0x7ef83c` | **CAST** | `(unique, 0x1000069a, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 168 | `0x7ef844` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x7ef844` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7ef844` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7ef844` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000048f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7ef844` | **INT_ADD** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (register, 0x40c8, 8)` | Integer addition |
| 173 | `0x7ef844` | **CAST** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000050a, 8)` | Type cast without changing bit representation |
| 174 | `0x7ef844` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006aa, 8)` | Type cast without changing bit representation |
| 175 | `0x7ef848` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x7ef848` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7ef848` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7ef848` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7ef848` | **INT_ADD** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (register, 0x40c8, 8)` | Integer addition |
| 180 | `0x7ef848` | **CAST** | `(unique, 0x100006b2, 8)` | `(unique, 0x1000051a, 8)` | Type cast without changing bit representation |
| 181 | `0x7ef848` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006ba, 8)` | Type cast without changing bit representation |
| 182 | `0x7ef84c` | **INT_ADD** | `(unique, 0x100006c2, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 183 | `0x7ef84c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006c2, 8)` | Type cast without changing bit representation |
| 184 | `0x7ef850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x7ef854` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7ef854` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005e9, 8), (unique, 0x100005f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7ef854` | **COPY** | `(unique, 0x100005e9, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 188 | `0x7ef854` | **COPY** | `(unique, 0x100005f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 189 | `0x7ef858` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ca, 8)` | Load value from memory address |
| 190 | `0x7ef858` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7ef858` | **CAST** | `(unique, 0x100006ca, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 192 | `0x7ef85c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d2, 8)` | Load value from memory address |
| 193 | `0x7ef85c` | **CAST** | `(unique, 0x100006d2, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 194 | `0x7ef860` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 195 | `0x7ef860` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 196 | `0x7ef860` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x7ef860` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100005c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x7ef860` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x7ef860` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100005c9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x7ef860` | **INT_RIGHT** | `(unique, 0x100005c1, 8)` | `(unique, 0x100006da, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x7ef860` | **INT_RIGHT** | `(unique, 0x100005c9, 8)` | `(unique, 0x100006e2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x7ef860` | **CAST** | `(unique, 0x100006da, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 203 | `0x7ef860` | **CAST** | `(unique, 0x100006e2, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 204 | `0x7ef864` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 205 | `0x7ef868` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 206 | `0x7ef868` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 207 | `0x7ef86c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 208 | `0x7ef86c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x7ef874` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 210 | `0x7ef878` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 211 | `0x7ef87c` | **CBRANCH** | `` | `(ram, 0x7ef89c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7ef880` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 213 | `0x7ef884` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xfffffcf3, 4)` | Integer addition |
| 214 | `0x7ef884` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x7ef88c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0xc, 8)` | Integer addition |
| 216 | `0x7ef890` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 217 | `0x7ef890` | **CBRANCH** | `` | `(ram, 0x7ef834, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7ef89c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7ef89c` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7ef89c` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7ef89c` | **INT_ADD** | `(unique, 0x100006f2, 8)` | `(unique, 0x100006ea, 8), (register, 0x40c8, 8)` | Integer addition |
| 222 | `0x7ef89c` | **CAST** | `(unique, 0x100006ea, 8)` | `(unique, 0x1000052a, 8)` | Type cast without changing bit representation |
| 223 | `0x7ef89c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006f2, 8)` | Type cast without changing bit representation |
| 224 | `0x7ef8a0` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7ef8a0` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7ef8a0` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7ef8a0` | **INT_ADD** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (register, 0x40c8, 8)` | Integer addition |
| 228 | `0x7ef8a0` | **CAST** | `(unique, 0x100006fa, 8)` | `(unique, 0x1000053a, 8)` | Type cast without changing bit representation |
| 229 | `0x7ef8a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000702, 8)` | Type cast without changing bit representation |
| 230 | `0x7ef8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7ef8bc` | **CALL** | `` | `(ram, 0x321500, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 232 | `0x7ef8bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000059b, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7ef8bc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000597, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ef8bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000593, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ef8bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x1000058f, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7ef8bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x1000058b, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7ef8bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000587, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ef8bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000057f, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ef8bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000057b, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7ef8bc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(unique, 0x100005ab, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ef8bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x1000059f, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7ef8bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100005a7, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7ef8c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7ef8cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8)` | Load value from memory address |
| 245 | `0x7ef8cc` | **CAST** | `(unique, 0x1000070a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 246 | `0x7ef8d0` | **INT_ADD** | `(unique, 0x10000712, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer addition |
| 247 | `0x7ef8d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000712, 8)` | Type cast without changing bit representation |
| 248 | `0x7ef8d4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000071a, 8), (c...` | Direct function call |
| 249 | `0x7ef8d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7ef8d4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7ef8d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ef8d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ef8d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ef8d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ef8d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ef8d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ef8d4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ef8d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ef8d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7ef8d4` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x7ef8d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000722, 8)` | Load value from memory address |
| 262 | `0x7ef8d8` | **CAST** | `(unique, 0x10000722, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 263 | `0x7ef8e8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Bitwise AND |
| 264 | `0x7ef8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072a, 8), (register, 0x4040, 8)` | Store value to memory address |
| 265 | `0x7ef8ec` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7ef8ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7ef8ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7ef8ec` | **CAST** | `(unique, 0x1000072a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 269 | `0x7ef8fc` | **CALL** | `` | `(ram, 0x3229c0, 8), (register, 0x40a0, 8), (unique, 0x10000732, 12)` | Direct function call |
| 270 | `0x7ef8fc` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000112, 12), (const, 0x40, 4)` | Left bit shift |
| 271 | `0x7ef8fc` | **PIECE** | `(unique, 0x10000112, 12)` | `(unique, 0x10000116, 8), (unique, 0x10000112, 4)` | Concatenate two values into a larger one |
| 272 | `0x7ef8fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7ef8fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7ef8fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7ef8fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7ef8fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7ef8fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7ef8fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7ef8fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7ef8fc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7ef8fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7ef8fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7ef8fc` | **COPY** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 284 | `0x7ef8fc` | **COPY** | `(unique, 0x10000112, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 285 | `0x7ef8fc` | **CAST** | `(unique, 0x10000732, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 286 | `0x7ef908` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x7ef908` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7ef908` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7ef908` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7ef908` | **INT_ADD** | `(unique, 0x10000746, 8)` | `(unique, 0x1000073e, 8), (register, 0x40c8, 8)` | Integer addition |
| 291 | `0x7ef908` | **CAST** | `(unique, 0x1000073e, 8)` | `(unique, 0x1000054a, 8)` | Type cast without changing bit representation |
| 292 | `0x7ef908` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000746, 8)` | Type cast without changing bit representation |
| 293 | `0x7ef90c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074e, 8)` | Load value from memory address |
| 294 | `0x7ef90c` | **CAST** | `(unique, 0x1000074e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 295 | `0x7ef910` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 296 | `0x7ef910` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 297 | `0x7ef914` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 298 | `0x7ef918` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 299 | `0x7ef920` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 300 | `0x7ef920` | **CBRANCH** | `` | `(ram, 0x7ef92c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 301 | `0x7ef924` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 302 | `0x7ef928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000756, 8), (register, 0x5000, 4)` | Store value to memory address |
| 303 | `0x7ef928` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7ef928` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7ef928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7ef928` | **CAST** | `(unique, 0x10000756, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 307 | `0x7ef92c` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7ef92c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7ef92c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7ef934` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x7ef934` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7ef934` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7ef934` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x100004df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7ef934` | **INT_ADD** | `(unique, 0x10000766, 8)` | `(unique, 0x1000075e, 8), (register, 0x40c8, 8)` | Integer addition |
| 315 | `0x7ef934` | **CAST** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000562, 8)` | Type cast without changing bit representation |
| 316 | `0x7ef934` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000766, 8)` | Type cast without changing bit representation |
| 317 | `0x7ef93c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076e, 8)` | Load value from memory address |
| 318 | `0x7ef93c` | **CAST** | `(unique, 0x1000076e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 319 | `0x7ef94c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 320 | `0x7ef94c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 321 | `0x7ef950` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 322 | `0x7ef954` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 323 | `0x7ef968` | **CBRANCH** | `` | `(ram, 0x7ef974, 1), (unique, 0x1000011e, 1)` | Conditional branch based on boolean condition |
| 324 | `0x7ef968` | **FLOAT_LESS** | `(unique, 0x1000011e, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 325 | `0x7ef96c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 326 | `0x7ef970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000776, 8), (register, 0x5000, 4)` | Store value to memory address |
| 327 | `0x7ef970` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7ef970` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7ef970` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7ef970` | **CAST** | `(unique, 0x10000776, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 331 | `0x7ef974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077e, 8)` | Load value from memory address |
| 332 | `0x7ef974` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7ef974` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7ef974` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7ef974` | **CAST** | `(unique, 0x1000077e, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 336 | `0x7ef978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7ef97c` | **INT_ADD** | `(unique, 0x10000786, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 338 | `0x7ef97c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000786, 8)` | Type cast without changing bit representation |
| 339 | `0x7ef980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 340 | `0x7ef984` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x7ef984` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005d9, 8), (unique, 0x100005e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7ef984` | **COPY** | `(unique, 0x100005d9, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 343 | `0x7ef984` | **COPY** | `(unique, 0x100005e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 344 | `0x7ef988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078e, 8)` | Load value from memory address |
| 345 | `0x7ef988` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x7ef988` | **CAST** | `(unique, 0x1000078e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 347 | `0x7ef990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000796, 8)` | Load value from memory address |
| 348 | `0x7ef990` | **CAST** | `(unique, 0x10000796, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 349 | `0x7ef998` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079e, 8)` | Load value from memory address |
| 350 | `0x7ef998` | **CAST** | `(unique, 0x1000079e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 351 | `0x7ef99c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a6, 8)` | Load value from memory address |
| 352 | `0x7ef99c` | **CAST** | `(unique, 0x100007a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 353 | `0x7ef9a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ae, 8)` | Load value from memory address |
| 354 | `0x7ef9a0` | **CAST** | `(unique, 0x100007ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 355 | `0x7ef9a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 356 | `0x7ef9a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 357 | `0x7ef9ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 358 | `0x7ef9b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8)` | Load value from memory address |
| 359 | `0x7ef9b8` | **CAST** | `(unique, 0x100007b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 360 | `0x7ef9bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007be, 8)` | Load value from memory address |
| 361 | `0x7ef9bc` | **CAST** | `(unique, 0x100007be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 362 | `0x7ef9c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c6, 8)` | Load value from memory address |
| 363 | `0x7ef9c0` | **CAST** | `(unique, 0x100007c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 364 | `0x7ef9c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 365 | `0x7ef9c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 366 | `0x7ef9c8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 367 | `0x7ef9c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 368 | `0x7ef9d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 369 | `0x7ef9d0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 370 | `0x7ef9ec` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 371 | `0x7ef9ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7ef9ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5020, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7ef9ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7ef9ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7ef9ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7ef9ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7ef9ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(register, 0x4040, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7ef9ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48f00, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7ef9ec` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7ef9ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7ef9ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7ef9f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7ef9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7efa04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7efa14` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 386 | `0x7efa14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7efa14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7efa14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7efa14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7efa14` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7efa14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7efa14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7efa14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7efa14` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7efa14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7efa14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7efa20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7efa24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7efa2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7efa3c` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 401 | `0x7efa3c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7efa3c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7efa3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7efa3c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7efa3c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7efa3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7efa3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7efa3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7efa3c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7efa3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7efa3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7efa40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7efa44` | **CALL** | `` | `(ram, 0x32e410, 8), (unique, 0x100007ce, 8)` | Direct function call |
| 414 | `0x7efa44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7efa44` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7efa44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7efa44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7efa44` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7efa44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7efa44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7efa44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7efa44` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7efa44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7efa44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7efa44` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x7efa58` | **COPY** | `(ram, 0xb062f0, 8)` | `(unique, 0x100005ab, 8)` | Direct copy/assignment of a value |
| 427 | `0x7efa58` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x1000059f, 8)` | Direct copy/assignment of a value |
| 428 | `0x7efa58` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x100005a7, 4)` | Direct copy/assignment of a value |
| 429 | `0x7efa84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 430 | `0x7efa84` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 431 | `0x7efa84` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 432 | `0x7efa84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_f8 | (unique, 0x10000593, 4) | ? | — | 3132 | 3602 | 470 |
| local_f8 | (register, 0x5040, 4) | ? | — | 1026 | 3135 | 2109 |
| local_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 3602 | 3602 | 0 |
| local_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 3132 | 3133 | 1 |
| local_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 3133 | 3134 | 1 |
| local_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 3134 | 3134 | 0 |
| local_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 3135 | 3136 | 1 |
| local_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 3136 | 3137 | 1 |
| local_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 3137 | 3138 | 1 |
| local_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 3138 | 3602 | 464 |
| local_d8 | (unique, 0x1000057f, 8) | ? | — | 3168 | 3598 | 430 |
| local_d8 | (register, 0x4040, 8) | ? | — | 955 | 3171 | 2216 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3598 | 3598 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3168 | 3169 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3169 | 3170 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3170 | 3170 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3171 | 3172 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3172 | 3173 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3173 | 3174 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 3174 | 3598 | 424 |
| local_e8 | (unique, 0x10000587, 4) | ? | — | 3159 | 3599 | 440 |
| local_e8 | (register, 0x5040, 4) | ? | — | 986 | 3162 | 2176 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3599 | 3599 | 0 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3159 | 3160 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3160 | 3161 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3161 | 3161 | 0 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3162 | 3163 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3163 | 3164 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3164 | 3165 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3165 | 3599 | 434 |
| pauVar8 | (register, 0x4040, 8) | ? | — | 270 | 3558 | 3288 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 174 | 1640 | 1466 |
| lVar7 | (unique, 0x10000572, 8) | ? | — | 257 | 3595 | 3338 |
| lVar7 | (register, 0x4040, 8) | ? | — | 174 | 3580 | 3406 |
| lVar7 | (register, 0x4040, 8) | ? | — | 75 | 1640 | 1565 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 257 | 3595 | 3338 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 204 | 3595 | 3391 |
| pCVar6 | (unique, 0x100005d1, 8) | ? | — | 3461 | 3623 | 162 |
| auVar5 | (unique, 0x10000112, 12) | ? | — | 1192 | 3040 | 1848 |
| puVar4 | (unique, 0x3b500, 8) | ? | — | 1371 | 3663 | 2292 |
| puVar4 | (unique, 0x100005e9, 8) | ? | — | 1371 | 3626 | 2255 |
| puVar4 | (unique, 0x100005f1, 8) | ? | — | 1371 | 3627 | 2256 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 3554 | 3691 | 137 |
| puVar3 | (unique, 0x3b500, 8) | ? | — | 1375 | 3650 | 2275 |
| puVar3 | (unique, 0x100005f9, 8) | ? | — | 1375 | 3628 | 2253 |
| puVar3 | (unique, 0x10000601, 8) | ? | — | 1375 | 3629 | 2254 |
| pfVar2 | (unique, 0x24100, 8) | ? | — | 115 | 3642 | 3527 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 3557 | 3692 | 135 |
| this | (register, 0x4000, 8) | ? | — | 3453 | 3493 | 40 |
| fVar16 | (register, 0x5020, 4) | ? | — | 121 | 3640 | 3519 |
| fVar16 | (register, 0x5020, 4) | ? | — | 515 | 525 | 10 |
| fVar16 | (register, 0x5040, 4) | ? | — | 771 | 793 | 22 |
| fVar16 | (register, 0x5040, 4) | ? | — | 835 | 877 | 42 |
| fVar15 | (register, 0x5000, 4) | ? | — | 115 | 3638 | 3523 |
| fVar15 | (register, 0x5000, 4) | ? | — | 520 | 530 | 10 |
| fVar15 | (register, 0x5020, 4) | ? | — | 788 | 814 | 26 |
| fVar15 | (register, 0x5020, 4) | ? | — | 872 | 912 | 40 |
| puVar14 | (unique, 0x3b500, 8) | ? | — | 1368 | 3687 | 2319 |
| puVar14 | (unique, 0x100005d9, 8) | ? | — | 1368 | 3624 | 2256 |
| puVar14 | (unique, 0x100005e1, 8) | ? | — | 1368 | 3625 | 2257 |
| puVar14 | (register, 0x40d8, 8) | ? | — | 3535 | 3628 | 93 |
| puVar13 | (register, 0x40d0, 8) | ? | — | 3532 | 3684 | 152 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 578 | 1739 | 1161 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 578 | 3594 | 3016 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 418 | 1739 | 1321 |
| iVar11 | (unique, 0x4cd00, 4) | ? | — | 203 | 3608 | 3405 |
| iVar11 | (unique, 0x100005b3, 4) | ? | — | 205 | 3608 | 3403 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2939 | 3608 | 669 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 1659 | 3453 | 1794 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 191 | 1659 | 1468 |
| pbVar10 | (register, 0x4048, 8) | ? | — | 103 | 1659 | 1556 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 559 | 1639 | 1080 |
| lVar9 | (register, 0x4040, 8) | ? | — | 559 | 3563 | 3004 |
| lVar9 | (register, 0x4040, 8) | ? | — | 454 | 1639 | 1185 |
| fVar24 | (register, 0x51e0, 4) | ? | — | 132 | 2831 | 2699 |
| fVar24 | (register, 0x51e0, 4) | ? | — | 69 | 3636 | 3567 |
| fVar24 | (register, 0x51e0, 4) | ? | — | 330 | 2831 | 2501 |
| fVar24 | (register, 0x51e0, 4) | ? | — | 2831 | 3643 | 812 |
| fVar23 | (unique, 0x1000005f, 4) | ? | — | 2813 | 2846 | 33 |
| fVar23 | (unique, 0x10000625, 4) | ? | — | 2846 | 3637 | 791 |
| fVar23 | (unique, 0x10000629, 4) | ? | — | 2846 | 3638 | 792 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 138 | 3637 | 3499 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 63 | 3634 | 3571 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 2812 | 2883 | 71 |
| fVar22 | (unique, 0x10000063, 4) | ? | — | 2822 | 2848 | 26 |
| fVar22 | (unique, 0x10000619, 4) | ? | — | 2821 | 3634 | 813 |
| fVar22 | (unique, 0x1000062d, 4) | ? | — | 2848 | 3639 | 791 |
| fVar22 | (unique, 0x10000631, 4) | ? | — | 2848 | 3640 | 792 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 151 | 3639 | 3488 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 2821 | 2900 | 79 |
| fVar21 | (unique, 0x10000621, 4) | ? | — | 2836 | 3636 | 800 |
| fVar21 | (register, 0x5180, 4) | ? | — | 145 | 2837 | 2692 |
| fVar21 | (register, 0x5180, 4) | ? | — | 365 | 2837 | 2472 |
| fVar21 | (register, 0x5180, 4) | ? | — | 2837 | 3644 | 807 |
| fVar20 | (unique, 0x10000609, 4) | ? | — | 2817 | 3630 | 813 |
| fVar20 | (unique, 0x1000060d, 4) | ? | — | 2818 | 3631 | 813 |
| fVar20 | (unique, 0x10000611, 4) | ? | — | 2818 | 3632 | 814 |
| fVar20 | (unique, 0x10000615, 4) | ? | — | 2818 | 3633 | 815 |
| fVar20 | (register, 0x5140, 4) | ? | — | 164 | 3632 | 3468 |
| fVar20 | (register, 0x5140, 4) | ? | — | 2817 | 2917 | 100 |
| fVar19 | (unique, 0x1000061d, 4) | ? | — | 2833 | 3635 | 802 |
| fVar19 | (register, 0x5100, 4) | ? | — | 158 | 2834 | 2676 |
| fVar19 | (register, 0x5100, 4) | ? | — | 400 | 2834 | 2434 |
| fVar19 | (register, 0x5100, 4) | ? | — | 2834 | 3645 | 811 |
| fVar18 | (register, 0x5024, 4) | ? | — | 516 | 526 | 10 |
| fVar18 | (register, 0x5040, 4) | ? | — | 127 | 3633 | 3506 |
| uVar17 | (register, 0x5020, 8) | ? | — | 473 | 3664 | 3191 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWaterCannon * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_f8 | (unique, 0x10000593, 4) | 0x7ef758 | MULTIEQUAL@0x7ef758, MULTIEQUAL@0x7ef758, MULTIEQUAL@0x7ef758, MULTIEQUAL@0x7ef758, MUL... |
| local_d8 | (unique, 0x1000057f, 8) | 0x7ef758 | MULTIEQUAL@0x7ef758, MULTIEQUAL@0x7ef758, MULTIEQUAL@0x7ef758, MULTIEQUAL@0x7ef758, MUL... |
| local_e8 | (unique, 0x10000587, 4) | 0x7ef758 | MULTIEQUAL@0x7ef758, MULTIEQUAL@0x7ef758, MULTIEQUAL@0x7ef758, MULTIEQUAL@0x7ef758, MUL... |
| lVar7 | (unique, 0x10000572, 8) | 0x7ef758 | INT_ADD@0x7ef798 |
| lVar7 | (register, 0x4040, 8) | 0x7ef70c | INT_ADD@0x7ef714, INT_ADD@0x7ef738 |
| puVar4 | (unique, 0x3b500, 8) | 0x7ef854 | PTRADD@0x7ef858, CAST@0x7ef85c |
| puVar3 | (unique, 0x3b500, 8) | 0x7ef7d4 | CAST@0x7ef7d8, PTRADD@0x7ef7ec, PTRADD@0x7ef800 |
| puVar14 | (unique, 0x3b500, 8) | 0x7ef984 | PTRADD@0x7ef988, CAST@0x7ef990 |
| lVar12 | (register, 0x40c8, 8) | 0x7ef834 | INT_ADD@0x7ef844, INT_ADD@0x7ef848, INT_ADD@0x7ef89c, INT_ADD@0x7ef8a0, INT_ADD@0x7ef90... |
| iVar11 | (unique, 0x100005b3, 4) | 0x7ef758 | INT_EQUAL@0x7ef758 |
| pbVar10 | (register, 0x4048, 8) | 0x7ef70c | LOAD@0x7ef70c, PTRADD@0x7ef740 |
| lVar9 | (register, 0x4040, 8) | 0x7ef834 | INT_ADD@0x7ef834, INT_ADD@0x7ef880 |
| fVar24 | (register, 0x51e0, 4) | 0x7ef70c | CALLOTHER@0x7ef720, MULTIEQUAL@0x7ef738 |
| fVar24 | (register, 0x51e0, 4) | 0x7ef738 | MULTIEQUAL@0x7ef70c, FLOAT_LESSEQUAL@0x7ef7e0 |
| fVar23 | (unique, 0x1000005f, 4) | 0x7ef728 | MULTIEQUAL@0x7ef738, MULTIEQUAL@0x7ef738 |
| fVar23 | (register, 0x51c0, 4) | 0x7ef70c | FLOAT_LESSEQUAL@0x7ef724, COPY@0x7ef724, MULTIEQUAL@0x7ef738 |
| fVar23 | (register, 0x51c0, 4) | 0x7ef738 | MULTIEQUAL@0x7ef70c, FLOAT_LESSEQUAL@0x7ef7e4 |
| fVar22 | (unique, 0x10000063, 4) | 0x7ef730 | MULTIEQUAL@0x7ef738, MULTIEQUAL@0x7ef738 |
| fVar22 | (register, 0x51a0, 4) | 0x7ef70c | FLOAT_LESSEQUAL@0x7ef72c, COPY@0x7ef72c, MULTIEQUAL@0x7ef738 |
| fVar22 | (register, 0x51a0, 4) | 0x7ef738 | MULTIEQUAL@0x7ef70c, FLOAT_LESSEQUAL@0x7ef7f8 |
| fVar21 | (register, 0x5180, 4) | 0x7ef70c | CALLOTHER@0x7ef728, MULTIEQUAL@0x7ef738 |
| fVar21 | (register, 0x5180, 4) | 0x7ef738 | MULTIEQUAL@0x7ef70c, FLOAT_LESSEQUAL@0x7ef7f4 |
| fVar20 | (register, 0x5140, 4) | 0x7ef70c | COPY@0x7ef710, FLOAT_LESSEQUAL@0x7ef734, COPY@0x7ef734 |
| fVar20 | (register, 0x5140, 4) | 0x7ef738 | MULTIEQUAL@0x7ef70c, FLOAT_LESSEQUAL@0x7ef80c |
| fVar19 | (register, 0x5100, 4) | 0x7ef70c | CALLOTHER@0x7ef730, MULTIEQUAL@0x7ef738 |
| fVar19 | (register, 0x5100, 4) | 0x7ef738 | MULTIEQUAL@0x7ef70c, FLOAT_LESSEQUAL@0x7ef808 |

### SSA Def-Use Graph

Nodes: 107 | Edges: 351

## Decompiler AST

Nodes: 903 | Edges: 902

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ef6ac | — |
| block_1 | BlockNode | B1 | 0x7ef70c | — |
| block_2 | BlockNode | B2 | 0x7ef714 | — |
| block_3 | BlockNode | B3 | 0x7ef724 | — |
| block_4 | BlockNode | B4 | 0x7ef728 | — |
| block_5 | BlockNode | B5 | 0x7ef72c | — |
| block_6 | BlockNode | B6 | 0x7ef730 | — |
| block_7 | BlockNode | B7 | 0x7ef734 | — |
| block_8 | BlockNode | B8 | 0x7ef738 | — |
| block_9 | BlockNode | B9 | 0x7ef748 | — |
| block_10 | BlockNode | B10 | 0x7ef758 | — |
| block_11 | BlockNode | B11 | 0x7efa58 | — |
| block_12 | BlockNode | B12 | 0x7ef794 | — |
| block_13 | BlockNode | B13 | 0x7ef7a4 | — |
| block_14 | BlockNode | B14 | 0x7ef7b4 | — |
| block_15 | BlockNode | B15 | 0x7ef7c0 | — |
| block_16 | BlockNode | B16 | 0x7ef7d4 | — |
| block_17 | BlockNode | B17 | 0x7ef7d4 | — |
| block_18 | BlockNode | B18 | 0x7ef7e4 | — |
| block_19 | BlockNode | B19 | 0x7ef7ec | — |
| block_20 | BlockNode | B20 | 0x7ef7f8 | — |
| block_21 | BlockNode | B21 | 0x7ef800 | — |
| block_22 | BlockNode | B22 | 0x7ef80c | — |
| block_23 | BlockNode | B23 | 0x7ef814 | — |
| block_24 | BlockNode | B24 | 0x7ef834 | — |
| block_25 | BlockNode | B25 | 0x7ef83c | — |
| block_26 | BlockNode | B26 | 0x7ef854 | — |
| block_27 | BlockNode | B27 | 0x7ef854 | — |
| block_28 | BlockNode | B28 | 0x7ef89c | — |
| block_29 | BlockNode | B29 | 0x7ef924 | — |
| block_30 | BlockNode | B30 | 0x7ef92c | — |
| block_31 | BlockNode | B31 | 0x7ef96c | — |
| block_32 | BlockNode | B32 | 0x7ef974 | — |
| block_33 | BlockNode | B33 | 0x7ef984 | — |
| block_34 | BlockNode | B34 | 0x7ef984 | — |
| block_35 | BlockNode | B35 | 0x7ef880 | — |
| stmt_0 | StmtNode | assignment | 0x7ef6ac | 0 |
| expr_1 | ExprNode | (unique, 0x100005d1, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ef6e4 | 1 |
| expr_3 | ExprNode | (register, 0x51c0, 4) (const, 0xc61c4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ef6e8 | 2 |
| expr_5 | ExprNode | (register, 0x51e0, 4) (const, 0x461c4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ef6f0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ef6f4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ef708 | 5 |
| expr_11 | ExprNode | (unique, 0x10000609, 4) (register, 0x51c0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ef708 | 6 |
| expr_13 | ExprNode | (unique, 0x10000619, 4) (register, 0x51c0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ef708 | 7 |
| expr_15 | ExprNode | (unique, 0x1000061d, 4) (register, 0x51e0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ef708 | 8 |
| expr_17 | ExprNode | (unique, 0x10000621, 4) (register, 0x51e0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7ef70c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ef70c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ef70c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ef70c | 12 |
| expr_25 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ef70c | 13 |
| expr_27 | ExprNode | (register, 0x5140, 4) (unique, 0x10000609, 4), (register, 0x5140, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ef70c | 14 |
| expr_29 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000619, 4), (register, 0x51a0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ef70c | 15 |
| expr_31 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ef70c | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (unique, 0x1000061d, 4), (register, 0x5100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ef70c | 17 |
| expr_35 | ExprNode | (register, 0x5180, 4) (unique, 0x10000621, 4), (register, 0x5180, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ef710 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x7ef710 | 19 |
| expr_39 | ExprNode | None (ram, 0x7ef738, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ef710 | 20 |
| expr_41 | ExprNode | (unique, 0x1000060d, 4) (register, 0x5140, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ef714 | 21 |
| expr_43 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ef714 | 22 |
| expr_45 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ef714 | 23 |
| expr_47 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ef714 | 24 |
| expr_49 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x10000635, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ef714 | 25 |
| expr_51 | ExprNode | (unique, 0x10000635, 8) (unique, 0x100004f2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ef714 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000063d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7ef718 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7ef718 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ef718 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7ef71c | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ef71c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7ef720 | 32 |
| expr_65 | ExprNode | (unique, 0x10000645, 4) (const, 0xa9, 4), (register, 0x51e0, 4), (register, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x7ef720 | 33 |
| expr_67 | ExprNode | (register, 0x51e0, 4) (unique, 0x10000645, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ef724 | 34 |
| expr_69 | ExprNode | (unique, 0x177b00, 1) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7ef724 | 35 |
| expr_71 | ExprNode | None (ram, 0x7ef728, 1), (unique, 0x177b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ef724 | 36 |
| expr_73 | ExprNode | (unique, 0x10000625, 4) (register, 0x51c0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ef724 | 37 |
| expr_75 | ExprNode | (unique, 0x10000629, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | call | 0x7ef728 | 38 |
| expr_77 | ExprNode | (unique, 0x10000649, 4) (const, 0xa9, 4), (register, 0x5180, 4), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x7ef728 | 39 |
| expr_79 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x10000625, 4), (unique, 0x10000629, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ef728 | 40 |
| expr_81 | ExprNode | (register, 0x5180, 4) (unique, 0x10000649, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ef72c | 41 |
| expr_83 | ExprNode | (unique, 0x177b00, 1) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7ef72c | 42 |
| expr_85 | ExprNode | None (ram, 0x7ef730, 1), (unique, 0x177b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ef72c | 43 |
| expr_87 | ExprNode | (unique, 0x1000062d, 4) (register, 0x51a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ef72c | 44 |
| expr_89 | ExprNode | (unique, 0x10000631, 4) (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | call | 0x7ef730 | 45 |
| expr_91 | ExprNode | (unique, 0x1000064d, 4) (const, 0xa9, 4), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x7ef730 | 46 |
| expr_93 | ExprNode | (unique, 0x10000063, 4) (unique, 0x1000062d, 4), (unique, 0x10000631, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ef730 | 47 |
| expr_95 | ExprNode | (register, 0x5100, 4) (unique, 0x1000064d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ef734 | 48 |
| expr_97 | ExprNode | (unique, 0x177b00, 1) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7ef734 | 49 |
| expr_99 | ExprNode | None (ram, 0x7ef738, 1), (unique, 0x177b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ef734 | 50 |
| expr_101 | ExprNode | (unique, 0x10000611, 4) (register, 0x5140, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ef734 | 51 |
| expr_103 | ExprNode | (unique, 0x10000615, 4) (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ef738 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ef738 | 53 |
| expr_107 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (unique, 0x1000005f, 4), (unique... | — | — |
| stmt_108 | StmtNode | assignment | 0x7ef738 | 54 |
| expr_109 | ExprNode | (register, 0x5140, 4) (unique, 0x1000060d, 4), (unique, 0x10000611, 4), (uniq... | — | — |
| stmt_110 | StmtNode | assignment | 0x7ef738 | 55 |
| expr_111 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (unique, 0x10000063, 4), (unique... | — | — |
| stmt_112 | StmtNode | assignment | 0x7ef738 | 56 |
| expr_113 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x7ef738 | 57 |
| expr_115 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x7ef738 | 58 |
| expr_117 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x7ef73c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x180, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ef740 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7ef744 | 61 |
| expr_123 | ExprNode | None (ram, 0x7ef70c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7ef754 | 62 |
| expr_125 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ef754 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ef754 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ef758 | 65 |
| expr_131 | ExprNode | (unique, 0x1000057a, 1) (unique, 0x100005b3, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7ef758 | 66 |
| expr_133 | ExprNode | None (ram, 0x7efa58, 1), (unique, 0x1000057a, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ef758 | 67 |
| expr_135 | ExprNode | (unique, 0x10000572, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (regist... | — | — |
| stmt_136 | StmtNode | assignment | 0x7ef758 | 68 |
| expr_137 | ExprNode | (unique, 0x1000057b, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xfffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x7ef758 | 69 |
| expr_139 | ExprNode | (unique, 0x1000057f, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xfffffffffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x7ef758 | 70 |
| expr_141 | ExprNode | (unique, 0x10000587, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xfffffffffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x7ef758 | 71 |
| expr_143 | ExprNode | (unique, 0x1000058b, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x7ef758 | 72 |
| expr_145 | ExprNode | (unique, 0x1000058f, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xfffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x7ef758 | 73 |
| expr_147 | ExprNode | (unique, 0x10000593, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xfffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x7ef758 | 74 |
| expr_149 | ExprNode | (unique, 0x10000597, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x7ef758 | 75 |
| expr_151 | ExprNode | (unique, 0x1000059b, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xfffffffffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x7ef758 | 76 |
| expr_153 | ExprNode | (unique, 0x1000059f, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x10... | — | — |
| stmt_154 | StmtNode | assignment | 0x7ef758 | 77 |
| expr_155 | ExprNode | (unique, 0x100005a7, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x10... | — | — |
| stmt_156 | StmtNode | assignment | 0x7ef758 | 78 |
| expr_157 | ExprNode | (unique, 0x100005ab, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (unique, 0x10... | — | — |
| stmt_158 | StmtNode | assignment | 0x7ef758 | 79 |
| expr_159 | ExprNode | (unique, 0x100005b3, 4) (register, 0x40b0, 4), (unique, 0x4cd00, 4), (registe... | — | — |
| stmt_160 | StmtNode | load | 0x7ef794 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ef794 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005d1, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ef798 | 82 |
| expr_165 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000572, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ef79c | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | load | 0x7ef79c | 84 |
| expr_169 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ef7a0 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000651, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x7ef7a0 | 86 |
| expr_173 | ExprNode | None (ram, 0x7ef894, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ef7a0 | 87 |
| expr_175 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ef7a0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000651, 1) (unique, 0x4b700, 1) | — | — |
| stmt_178 | StmtNode | load | 0x7ef7a4 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ef7a4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100005d1, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ef7ac | 91 |
| expr_183 | ExprNode | (unique, 0x10000652, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x7ef7ac | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000652, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ef7b0 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x7ef7b0 | 94 |
| expr_189 | ExprNode | None (ram, 0x7ef894, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | load | 0x7ef7b8 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ef7b8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000347, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_194 | StmtNode | assignment | 0x7ef7b8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ef7b8 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034f, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ef7bc | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000111, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x7ef7bc | 100 |
| expr_201 | ExprNode | None (ram, 0x7ef894, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ef7bc | 101 |
| expr_203 | ExprNode | (unique, 0x10000111, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | load | 0x7ef7c4 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000065a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ef7c4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_208 | StmtNode | assignment | 0x7ef7c4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000387, 8) (unique, 0x1000037f, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ef7c4 | 105 |
| expr_211 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000387, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ef7c4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000065a, 8) (register, 0x40d0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ef7c8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000662, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ef7c8 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000662, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ef7cc | 109 |
| expr_219 | ExprNode | (unique, 0x10000397, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_220 | StmtNode | assignment | 0x7ef7cc | 110 |
| expr_221 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ef7cc | 111 |
| expr_223 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000039f, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ef7d0 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x7ef7d4 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ef7d4 | 114 |
| expr_229 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005f9, 8), (unique, 0x10000601, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ef7d4 | 115 |
| expr_231 | ExprNode | (unique, 0x100005f9, 8) (register, 0x40d8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ef7d4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000601, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7ef7d8 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000066a, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ef7d8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ef7e0 | 119 |
| expr_239 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7ef7e0 | 120 |
| expr_241 | ExprNode | None (ram, 0x7ef894, 1), (unique, 0x2b00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ef7e4 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x7ef7e8 | 122 |
| expr_245 | ExprNode | None (ram, 0x7ef894, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | load | 0x7ef7ec | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000672, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ef7ec | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ef7ec | 125 |
| expr_251 | ExprNode | (unique, 0x10000672, 8) (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ef7f4 | 126 |
| expr_253 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x7ef7f4 | 127 |
| expr_255 | ExprNode | None (ram, 0x7ef894, 1), (unique, 0x2b00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ef7f8 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x7ef7fc | 129 |
| expr_259 | ExprNode | None (ram, 0x7ef894, 1), (register, 0x100, 1) | — | — |
| stmt_260 | StmtNode | load | 0x7ef800 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000067a, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ef800 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ef800 | 132 |
| expr_265 | ExprNode | (unique, 0x1000067a, 8) (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ef808 | 133 |
| expr_267 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x7ef808 | 134 |
| expr_269 | ExprNode | None (ram, 0x7ef894, 1), (unique, 0x2b00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ef80c | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x7ef810 | 136 |
| expr_273 | ExprNode | None (ram, 0x7ef894, 1), (register, 0x100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ef818 | 137 |
| expr_275 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ef81c | 138 |
| expr_277 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x7ef81c | 139 |
| expr_279 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100003ff, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ef81c | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000407, 8), (const, 0x538, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ef820 | 141 |
| expr_283 | ExprNode | (unique, 0x10000417, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_284 | StmtNode | assignment | 0x7ef820 | 142 |
| expr_285 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ef820 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000041f, 8), (const, 0x584, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ef824 | 144 |
| expr_289 | ExprNode | (unique, 0x1000042f, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_290 | StmtNode | assignment | 0x7ef824 | 145 |
| expr_291 | ExprNode | (unique, 0x10000437, 8) (unique, 0x1000042f, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ef824 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000437, 8), (const, 0x68, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ef828 | 147 |
| expr_295 | ExprNode | (unique, 0x10000447, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x7ef828 | 148 |
| expr_297 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000447, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ef828 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000044f, 8), (const, 0x6c, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ef82c | 150 |
| expr_301 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_302 | StmtNode | assignment | 0x7ef82c | 151 |
| expr_303 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ef82c | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000467, 8), (const, 0x70, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ef830 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x30c, 8) | — | — |
| stmt_308 | StmtNode | load | 0x7ef834 | 154 |
| expr_309 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ef834 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ef834 | 156 |
| expr_313 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ef834 | 157 |
| expr_315 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ef834 | 158 |
| expr_317 | ExprNode | (unique, 0x10000682, 8) (unique, 0x100001b1, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_318 | StmtNode | assignment | 0x7ef834 | 159 |
| expr_319 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000477, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ef834 | 160 |
| expr_321 | ExprNode | (unique, 0x10000692, 8) (unique, 0x1000068a, 8), (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ef834 | 161 |
| expr_323 | ExprNode | (unique, 0x10000477, 8) (unique, 0x10000682, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ef834 | 162 |
| expr_325 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x1000047f, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ef834 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000692, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ef838 | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x7ef838 | 165 |
| expr_331 | ExprNode | None (ram, 0x7ef880, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | load | 0x7ef83c | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000069a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ef83c | 167 |
| expr_335 | ExprNode | (unique, 0x1000069a, 8) (register, 0x40d0, 8) | — | — |
| stmt_336 | StmtNode | load | 0x7ef844 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ef844 | 169 |
| expr_339 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ef844 | 170 |
| expr_341 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ef844 | 171 |
| expr_343 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x1000048f, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ef844 | 172 |
| expr_345 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x100006a2, 8), (register, 0x40c8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ef844 | 173 |
| expr_347 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x1000050a, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ef844 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006aa, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7ef848 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ef848 | 176 |
| expr_353 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ef848 | 177 |
| expr_355 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ef848 | 178 |
| expr_357 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x1000049f, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ef848 | 179 |
| expr_359 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100006b2, 8), (register, 0x40c8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ef848 | 180 |
| expr_361 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x1000051a, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ef848 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ba, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ef84c | 182 |
| expr_365 | ExprNode | (unique, 0x100006c2, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ef84c | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006c2, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ef850 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x7ef854 | 185 |
| expr_371 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ef854 | 186 |
| expr_373 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005e9, 8), (unique, 0x100005f1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ef854 | 187 |
| expr_375 | ExprNode | (unique, 0x100005e9, 8) (register, 0x40d8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ef854 | 188 |
| expr_377 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | load | 0x7ef858 | 189 |
| expr_379 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100006ca, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ef858 | 190 |
| expr_381 | ExprNode | (unique, 0xcb00, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ef858 | 191 |
| expr_383 | ExprNode | (unique, 0x100006ca, 8) (unique, 0xcb00, 8) | — | — |
| stmt_384 | StmtNode | load | 0x7ef85c | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006d2, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ef85c | 193 |
| expr_387 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x3b500, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ef860 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ef860 | 195 |
| expr_391 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ef860 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ef860 | 197 |
| expr_395 | ExprNode | (register, 0x5024, 4) (unique, 0x100005c1, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ef860 | 198 |
| expr_397 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ef860 | 199 |
| expr_399 | ExprNode | (register, 0x5064, 4) (unique, 0x100005c9, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ef860 | 200 |
| expr_401 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100006da, 8), (const, 0x20, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ef860 | 201 |
| expr_403 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x100006e2, 8), (const, 0x20, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ef860 | 202 |
| expr_405 | ExprNode | (unique, 0x100006da, 8) (register, 0x5020, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ef860 | 203 |
| expr_407 | ExprNode | (unique, 0x100006e2, 8) (register, 0x5060, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ef864 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ef868 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ef868 | 206 |
| expr_413 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ef86c | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ef86c | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ef874 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ef878 | 210 |
| expr_421 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x7ef87c | 211 |
| expr_423 | ExprNode | None (ram, 0x7ef89c, 1), (register, 0x100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ef880 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ef884 | 213 |
| expr_427 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xfffffcf3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ef884 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ef88c | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0xc, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ef890 | 216 |
| expr_433 | ExprNode | (unique, 0x2400, 1) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x7ef890 | 217 |
| expr_435 | ExprNode | None (ram, 0x7ef834, 1), (unique, 0x2400, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ef89c | 218 |
| expr_437 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ef89c | 219 |
| expr_439 | ExprNode | (unique, 0x100004af, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ef89c | 220 |
| expr_441 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x100004af, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ef89c | 221 |
| expr_443 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x100006ea, 8), (register, 0x40c8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ef89c | 222 |
| expr_445 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x1000052a, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ef89c | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006f2, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ef8a0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ef8a0 | 225 |
| expr_451 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ef8a0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x100004bf, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ef8a0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100006fa, 8), (register, 0x40c8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ef8a0 | 228 |
| expr_457 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x1000053a, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ef8a0 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000702, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ef8a4 | 230 |
| expr_461 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_462 | StmtNode | call | 0x7ef8bc | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ef6ac | (unique, 0x100005d1, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100005d1, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x7ef6e4 | (register, 0x51c0, 4) = copy((const, 0xc61c4000, 4)) | (register, 0x51c0, 4) | (const, 0xc61c4000, 4) | inferred |
| 2 | 0x7ef6e8 | (register, 0x51e0, 4) = copy((const, 0x461c4000, 4)) | (register, 0x51e0, 4) | (const, 0x461c4000, 4) | inferred |
| 3 | 0x7ef6f0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7ef6f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 5 | 0x7ef708 | (unique, 0x10000609, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000609, 4) | (register, 0x51c0, 4) | inferred |
| 6 | 0x7ef708 | (unique, 0x10000619, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000619, 4) | (register, 0x51c0, 4) | inferred |
| 7 | 0x7ef708 | (unique, 0x1000061d, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000061d, 4) | (register, 0x51e0, 4) | inferred |
| 8 | 0x7ef708 | (unique, 0x10000621, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000621, 4) | (register, 0x51e0, 4) | inferred |
| 9 | 0x7ef70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 10 | 0x7ef70c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x7ef70c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x7ef70c | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 13 | 0x7ef70c | (register, 0x5140, 4) = phi((unique, 0x10000609, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x10000609, 4), (register, 0x5140, 4) | inferred |
| 14 | 0x7ef70c | (register, 0x51a0, 4) = phi((unique, 0x10000619, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x10000619, 4), (register, 0x51a0, 4) | inferred |
| 15 | 0x7ef70c | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 16 | 0x7ef70c | (register, 0x5100, 4) = phi((unique, 0x1000061d, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000061d, 4), (register, 0x5100, 4) | inferred |
| 17 | 0x7ef70c | (register, 0x5180, 4) = phi((unique, 0x10000621, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (unique, 0x10000621, 4), (register, 0x5180, 4) | inferred |
| 18 | 0x7ef710 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x7ef710 | if ((unique, 0x31500, 1)) goto (ram, 0x7ef738, 1) |  | (ram, 0x7ef738, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x7ef710 | (unique, 0x1000060d, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000060d, 4) | (register, 0x5140, 4) | inferred |
| 21 | 0x7ef714 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 22 | 0x7ef714 | (unique, 0x10000327, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7ef714 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ef714 | (unique, 0x1000063d, 8) = (unique, 0x10000635, 8) + (register, 0x4040, 8) | (unique, 0x1000063d, 8) | (unique, 0x10000635, 8), (register, 0x4040, 8) | exact |
| 25 | 0x7ef714 | (unique, 0x10000635, 8) = cast((unique, 0x100004f2, 8)) | (unique, 0x10000635, 8) | (unique, 0x100004f2, 8) | inferred |
| 26 | 0x7ef714 | (unique, 0x24100, 8) = cast((unique, 0x1000063d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000063d, 8) | inferred |
| 27 | 0x7ef718 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 28 | 0x7ef718 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x7ef718 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7ef71c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7ef71c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7ef720 | (unique, 0x10000645, 4) = (const, 0xa9, 4)((register, 0x51e0, 4), (register, 0x5000, 4)) | (unique, 0x10000645, 4) | (const, 0xa9, 4), (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7ef720 | (register, 0x51e0, 4) = cast((unique, 0x10000645, 4)) | (register, 0x51e0, 4) | (unique, 0x10000645, 4) | inferred |
| 34 | 0x7ef724 | (unique, 0x177b00, 1) = float_lessequal((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7ef724 | if ((unique, 0x177b00, 1)) goto (ram, 0x7ef728, 1) |  | (ram, 0x7ef728, 1), (unique, 0x177b00, 1) | inferred |
| 36 | 0x7ef724 | (unique, 0x10000625, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000625, 4) | (register, 0x51c0, 4) | inferred |
| 37 | 0x7ef724 | (unique, 0x10000629, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000629, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x7ef728 | (unique, 0x10000649, 4) = (const, 0xa9, 4)((register, 0x5180, 4), (register, 0x5020, 4)) | (unique, 0x10000649, 4) | (const, 0xa9, 4), (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x7ef728 | (unique, 0x1000005f, 4) = phi((unique, 0x10000625, 4), (unique, 0x10000629, 4)) | (unique, 0x1000005f, 4) | (unique, 0x10000625, 4), (unique, 0x10000629, 4) | inferred |
| 40 | 0x7ef728 | (register, 0x5180, 4) = cast((unique, 0x10000649, 4)) | (register, 0x5180, 4) | (unique, 0x10000649, 4) | inferred |
| 41 | 0x7ef72c | (unique, 0x177b00, 1) = float_lessequal((register, 0x51a0, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x7ef72c | if ((unique, 0x177b00, 1)) goto (ram, 0x7ef730, 1) |  | (ram, 0x7ef730, 1), (unique, 0x177b00, 1) | inferred |
| 43 | 0x7ef72c | (unique, 0x1000062d, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000062d, 4) | (register, 0x51a0, 4) | inferred |
| 44 | 0x7ef72c | (unique, 0x10000631, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000631, 4) | (register, 0x5020, 4) | inferred |
| 45 | 0x7ef730 | (unique, 0x1000064d, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (register, 0x5040, 4)) | (unique, 0x1000064d, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 46 | 0x7ef730 | (unique, 0x10000063, 4) = phi((unique, 0x1000062d, 4), (unique, 0x10000631, 4)) | (unique, 0x10000063, 4) | (unique, 0x1000062d, 4), (unique, 0x10000631, 4) | inferred |
| 47 | 0x7ef730 | (register, 0x5100, 4) = cast((unique, 0x1000064d, 4)) | (register, 0x5100, 4) | (unique, 0x1000064d, 4) | inferred |
| 48 | 0x7ef734 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x7ef734 | if ((unique, 0x177b00, 1)) goto (ram, 0x7ef738, 1) |  | (ram, 0x7ef738, 1), (unique, 0x177b00, 1) | inferred |
| 50 | 0x7ef734 | (unique, 0x10000611, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000611, 4) | (register, 0x5140, 4) | inferred |
| 51 | 0x7ef734 | (unique, 0x10000615, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000615, 4) | (register, 0x5040, 4) | inferred |
| 52 | 0x7ef738 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 53 | 0x7ef738 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (unique, 0x1000005f, 4), (unique, 0x1000005f, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x1000005f, 4), (unique, 0x1000005f... | inferred |
| 54 | 0x7ef738 | (register, 0x5140, 4) = phi((unique, 0x1000060d, 4), (unique, 0x10000611, 4), (unique, 0x10000615, 4)) | (register, 0x5140, 4) | (unique, 0x1000060d, 4), (unique, 0x10000611, 4), (unique, 0x100006... | inferred |
| 55 | 0x7ef738 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (unique, 0x10000063, 4), (unique, 0x10000063, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (unique, 0x10000063, 4), (unique, 0x10000063... | inferred |
| 56 | 0x7ef738 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 57 | 0x7ef738 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 58 | 0x7ef738 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 59 | 0x7ef73c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x180, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x180, 8) | inferred |
| 60 | 0x7ef740 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 61 | 0x7ef744 | if ((register, 0x108, 1)) goto (ram, 0x7ef70c, 1) |  | (ram, 0x7ef70c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7ef754 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7ef754 | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 64 | 0x7ef754 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 65 | 0x7ef758 | (unique, 0x1000057a, 1) = int_equal((unique, 0x100005b3, 4), (const, 0x0, 4)) | (unique, 0x1000057a, 1) | (unique, 0x100005b3, 4), (const, 0x0, 4) | inferred |
| 66 | 0x7ef758 | if ((unique, 0x1000057a, 1)) goto (ram, 0x7efa58, 1) |  | (ram, 0x7efa58, 1), (unique, 0x1000057a, 1) | inferred |
| 67 | 0x7ef758 | (unique, 0x10000572, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000572, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 68 | 0x7ef758 | (unique, 0x1000057b, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (unique, 0x1000057b, 4), (unique, 0x1000057b, 4), (unique, 0x1000057b, 4), (unique, 0x1000057b, 4), (unique, 0x1000057b, 4), (unique, 0x1000057b, 4), (unique, 0x1000057b, 4), (unique, 0x1000057b, 4), (unique, 0x1000057b, 4), (unique, 0x1000057b, 4)) | (unique, 0x1000057b, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (un... | inferred |
| 69 | 0x7ef758 | (unique, 0x1000057f, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (unique, 0x1000057f, 8), (unique, 0x1000057f, 8), (unique, 0x1000057f, 8), (unique, 0x1000057f, 8), (unique, 0x1000057f, 8), (unique, 0x1000057f, 8), (unique, 0x1000057f, 8), (unique, 0x1000057f, 8), (unique, 0x1000057f, 8), (unique, 0x1000057f, 8)) | (unique, 0x1000057f, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (un... | inferred |
| 70 | 0x7ef758 | (unique, 0x10000587, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (unique, 0x10000587, 4), (unique, 0x10000587, 4), (unique, 0x10000587, 4), (unique, 0x10000587, 4), (unique, 0x10000587, 4), (unique, 0x10000587, 4), (unique, 0x10000587, 4), (unique, 0x10000587, 4), (unique, 0x10000587, 4), (unique, 0x10000587, 4)) | (unique, 0x10000587, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (un... | inferred |
| 71 | 0x7ef758 | (unique, 0x1000058b, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (unique, 0x1000058b, 4), (unique, 0x1000058b, 4), (unique, 0x1000058b, 4), (unique, 0x1000058b, 4), (unique, 0x1000058b, 4), (unique, 0x1000058b, 4), (unique, 0x1000058b, 4), (unique, 0x1000058b, 4), (unique, 0x1000058b, 4), (unique, 0x1000058b, 4)) | (unique, 0x1000058b, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (un... | inferred |
| 72 | 0x7ef758 | (unique, 0x1000058f, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (unique, 0x1000058f, 4), (unique, 0x1000058f, 4), (unique, 0x1000058f, 4), (unique, 0x1000058f, 4), (unique, 0x1000058f, 4), (unique, 0x1000058f, 4), (unique, 0x1000058f, 4), (unique, 0x1000058f, 4), (unique, 0x1000058f, 4), (unique, 0x1000058f, 4)) | (unique, 0x1000058f, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (un... | inferred |
| 73 | 0x7ef758 | (unique, 0x10000593, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (unique, 0x10000593, 4), (unique, 0x10000593, 4), (unique, 0x10000593, 4), (unique, 0x10000593, 4), (unique, 0x10000593, 4), (unique, 0x10000593, 4), (unique, 0x10000593, 4), (unique, 0x10000593, 4), (unique, 0x10000593, 4), (unique, 0x10000593, 4)) | (unique, 0x10000593, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (un... | inferred |
| 74 | 0x7ef758 | (unique, 0x10000597, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (unique, 0x10000597, 4), (unique, 0x10000597, 4), (unique, 0x10000597, 4), (unique, 0x10000597, 4), (unique, 0x10000597, 4), (unique, 0x10000597, 4), (unique, 0x10000597, 4), (unique, 0x10000597, 4), (unique, 0x10000597, 4), (unique, 0x10000597, 4)) | (unique, 0x10000597, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (un... | inferred |
| 75 | 0x7ef758 | (unique, 0x1000059b, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (unique, 0x1000059b, 4), (unique, 0x1000059b, 4), (unique, 0x1000059b, 4), (unique, 0x1000059b, 4), (unique, 0x1000059b, 4), (unique, 0x1000059b, 4), (unique, 0x1000059b, 4), (unique, 0x1000059b, 4), (unique, 0x1000059b, 4), (unique, 0x1000059b, 4)) | (unique, 0x1000059b, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (un... | inferred |
| 76 | 0x7ef758 | (unique, 0x1000059f, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x1000059f, 8), (unique, 0x1000059f, 8), (unique, 0x1000059f, 8), (unique, 0x1000059f, 8), (unique, 0x1000059f, 8), (unique, 0x1000059f, 8), (unique, 0x1000059f, 8), (unique, 0x1000059f, 8), (unique, 0x1000059f, 8), (unique, 0x1000059f, 8)) | (unique, 0x1000059f, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x1000059f, 8), (u... | inferred |
| 77 | 0x7ef758 | (unique, 0x100005a7, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x100005a7, 4), (unique, 0x100005a7, 4), (unique, 0x100005a7, 4), (unique, 0x100005a7, 4), (unique, 0x100005a7, 4), (unique, 0x100005a7, 4), (unique, 0x100005a7, 4), (unique, 0x100005a7, 4), (unique, 0x100005a7, 4), (unique, 0x100005a7, 4)) | (unique, 0x100005a7, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x100005a7, 4), (u... | inferred |
| 78 | 0x7ef758 | (unique, 0x100005ab, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (unique, 0x100005ab, 8), (unique, 0x100005ab, 8), (unique, 0x100005ab, 8), (unique, 0x100005ab, 8), (unique, 0x100005ab, 8), (unique, 0x100005ab, 8), (unique, 0x100005ab, 8), (unique, 0x100005ab, 8), (unique, 0x100005ab, 8), (unique, 0x100005ab, 8)) | (unique, 0x100005ab, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (unique, 0x100005ab, 8), (u... | inferred |
| 79 | 0x7ef758 | (unique, 0x100005b3, 4) = phi((register, 0x40b0, 4), (unique, 0x4cd00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x100005b3, 4) | (register, 0x40b0, 4), (unique, 0x4cd00, 4), (register, 0x40b0, 4),... | inferred |
| 80 | 0x7ef794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x7ef794 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d1, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7ef798 | (register, 0x40b0, 8) = (unique, 0x10000572, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x10000572, 8), (const, 0xffffffffffffffff, 8) | exact |
| 83 | 0x7ef79c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 84 | 0x7ef79c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x7ef7a0 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000651, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000651, 1), (const, 0x0, 1) | inferred |
| 86 | 0x7ef7a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7ef894, 1) |  | (ram, 0x7ef894, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x7ef7a0 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 88 | 0x7ef7a0 | (unique, 0x10000651, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000651, 1) | (unique, 0x4b700, 1) | inferred |
| 89 | 0x7ef7a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 90 | 0x7ef7a4 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100005d1, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7ef7ac | (unique, 0x10000652, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)) | (unique, 0x10000652, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8) | inferred |
| 92 | 0x7ef7ac | (register, 0x40a0, 8) = cast((unique, 0x10000652, 8)) | (register, 0x40a0, 8) | (unique, 0x10000652, 8) | inferred |
| 93 | 0x7ef7b0 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ef7b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7ef894, 1) |  | (ram, 0x7ef894, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x7ef7b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x7ef7b8 | (unique, 0x10000347, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)) | (unique, 0x10000347, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8) | inferred |
| 97 | 0x7ef7b8 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7ef7b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000034f, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034f, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 99 | 0x7ef7bc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000111, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000111, 1), (const, 0x0, 1) | inferred |
| 100 | 0x7ef7bc | if ((unique, 0x30c00, 1)) goto (ram, 0x7ef894, 1) |  | (ram, 0x7ef894, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x7ef7bc | (unique, 0x10000111, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000111, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 102 | 0x7ef7c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000065a, 8) | exact |
| 103 | 0x7ef7c4 | (unique, 0x1000037f, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)) | (unique, 0x1000037f, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8) | inferred |
| 104 | 0x7ef7c4 | (unique, 0x10000387, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7ef7c4 | (register, 0x40d0, 8) = ptradd((unique, 0x10000387, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (unique, 0x10000387, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 106 | 0x7ef7c4 | (unique, 0x1000065a, 8) = cast((register, 0x40d0, 8)) | (unique, 0x1000065a, 8) | (register, 0x40d0, 8) | inferred |
| 107 | 0x7ef7c8 | (unique, 0x10000662, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000662, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 108 | 0x7ef7c8 | (unique, 0x23700, 8) = cast((unique, 0x10000662, 8)) | (unique, 0x23700, 8) | (unique, 0x10000662, 8) | inferred |
| 109 | 0x7ef7cc | (unique, 0x10000397, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)) | (unique, 0x10000397, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8) | inferred |
| 110 | 0x7ef7cc | (unique, 0x1000039f, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7ef7cc | (register, 0x40d8, 8) = ptradd((unique, 0x1000039f, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x40d8, 8) | (unique, 0x1000039f, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 112 | 0x7ef7d0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7ef7d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 114 | 0x7ef7d4 | (unique, 0x3b500, 8) = phi((unique, 0x100005f9, 8), (unique, 0x10000601, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005f9, 8), (unique, 0x10000601, 8) | inferred |
| 115 | 0x7ef7d4 | (unique, 0x100005f9, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100005f9, 8) | (register, 0x40d8, 8) | inferred |
| 116 | 0x7ef7d4 | (unique, 0x10000601, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000601, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x7ef7d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000066a, 8) | exact |
| 118 | 0x7ef7d8 | (unique, 0x1000066a, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000066a, 8) | (unique, 0x3b500, 8) | inferred |
| 119 | 0x7ef7e0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 120 | 0x7ef7e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ef894, 1) |  | (ram, 0x7ef894, 1), (unique, 0x2b00, 1) | inferred |
| 121 | 0x7ef7e4 | (register, 0x100, 1) = float_lessequal((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x7ef7e8 | if ((register, 0x100, 1)) goto (ram, 0x7ef894, 1) |  | (ram, 0x7ef894, 1), (register, 0x100, 1) | inferred |
| 123 | 0x7ef7ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000672, 8) | exact |
| 124 | 0x7ef7ec | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 125 | 0x7ef7ec | (unique, 0x10000672, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000672, 8) | (unique, 0xc000, 8) | inferred |
| 126 | 0x7ef7f4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 127 | 0x7ef7f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ef894, 1) |  | (ram, 0x7ef894, 1), (unique, 0x2b00, 1) | inferred |
| 128 | 0x7ef7f8 | (register, 0x100, 1) = float_lessequal((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x7ef7fc | if ((register, 0x100, 1)) goto (ram, 0x7ef894, 1) |  | (ram, 0x7ef894, 1), (register, 0x100, 1) | inferred |
| 130 | 0x7ef800 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000067a, 8) | exact |
| 131 | 0x7ef800 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 132 | 0x7ef800 | (unique, 0x1000067a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000067a, 8) | (unique, 0xc000, 8) | inferred |
| 133 | 0x7ef808 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 134 | 0x7ef808 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ef894, 1) |  | (ram, 0x7ef894, 1), (unique, 0x2b00, 1) | inferred |
| 135 | 0x7ef80c | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x7ef810 | if ((register, 0x100, 1)) goto (ram, 0x7ef894, 1) |  | (ram, 0x7ef894, 1), (register, 0x100, 1) | inferred |
| 137 | 0x7ef818 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x7ef81c | (unique, 0x100003ff, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)) | (unique, 0x100003ff, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8) | inferred |
| 139 | 0x7ef81c | (unique, 0x10000407, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100003ff, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7ef81c | (unique, 0x23700, 8) = ptradd((unique, 0x10000407, 8), (const, 0x538, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000407, 8), (const, 0x538, 8), (const, 0x1, 8) | inferred |
| 141 | 0x7ef820 | (unique, 0x10000417, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)) | (unique, 0x10000417, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8) | inferred |
| 142 | 0x7ef820 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7ef820 | (unique, 0x23700, 8) = ptradd((unique, 0x1000041f, 8), (const, 0x584, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041f, 8), (const, 0x584, 8), (const, 0x1, 8) | inferred |
| 144 | 0x7ef824 | (unique, 0x1000042f, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)) | (unique, 0x1000042f, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8) | inferred |
| 145 | 0x7ef824 | (unique, 0x10000437, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7ef824 | (unique, 0x23700, 8) = ptradd((unique, 0x10000437, 8), (const, 0x68, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000437, 8), (const, 0x68, 8), (const, 0x1, 8) | inferred |
| 147 | 0x7ef828 | (unique, 0x10000447, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)) | (unique, 0x10000447, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8) | inferred |
| 148 | 0x7ef828 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7ef828 | (unique, 0x23700, 8) = ptradd((unique, 0x1000044f, 8), (const, 0x6c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000044f, 8), (const, 0x6c, 8), (const, 0x1, 8) | inferred |
| 150 | 0x7ef82c | (unique, 0x1000045f, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8)) | (unique, 0x1000045f, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x9c8, 8) | inferred |
| 151 | 0x7ef82c | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7ef82c | (unique, 0x23700, 8) = ptradd((unique, 0x10000467, 8), (const, 0x70, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000467, 8), (const, 0x70, 8), (const, 0x1, 8) | inferred |
| 153 | 0x7ef830 | (register, 0x4040, 8) = copy((const, 0x30c, 8)) | (register, 0x4040, 8) | (const, 0x30c, 8) | inferred |
| 154 | 0x7ef834 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 155 | 0x7ef834 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x7ef834 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 157 | 0x7ef834 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 158 | 0x7ef834 | (unique, 0x10000682, 8) = ptradd((unique, 0x100001b1, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000682, 8) | (unique, 0x100001b1, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 159 | 0x7ef834 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7ef834 | (unique, 0x10000692, 8) = (unique, 0x1000068a, 8) + (register, 0x4040, 8) | (unique, 0x10000692, 8) | (unique, 0x1000068a, 8), (register, 0x4040, 8) | exact |
| 161 | 0x7ef834 | (unique, 0x10000477, 8) = cast((unique, 0x10000682, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000682, 8) | inferred |
| 162 | 0x7ef834 | (unique, 0x1000068a, 8) = cast((unique, 0x1000047f, 8)) | (unique, 0x1000068a, 8) | (unique, 0x1000047f, 8) | inferred |
| 163 | 0x7ef834 | (unique, 0xe300, 8) = cast((unique, 0x10000692, 8)) | (unique, 0xe300, 8) | (unique, 0x10000692, 8) | inferred |
| 164 | 0x7ef838 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 165 | 0x7ef838 | if ((unique, 0x31500, 1)) goto (ram, 0x7ef880, 1) |  | (ram, 0x7ef880, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x7ef83c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000069a, 8) | exact |
| 167 | 0x7ef83c | (unique, 0x1000069a, 8) = cast((register, 0x40d0, 8)) | (unique, 0x1000069a, 8) | (register, 0x40d0, 8) | inferred |
| 168 | 0x7ef844 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x7ef844 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 170 | 0x7ef844 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7ef844 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x4, 8)) | (unique, 0x1000050a, 8) | (unique, 0x1000048f, 8), (const, 0x4, 8) | inferred |
| 172 | 0x7ef844 | (unique, 0x100006aa, 8) = (unique, 0x100006a2, 8) + (register, 0x40c8, 8) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (register, 0x40c8, 8) | exact |
| 173 | 0x7ef844 | (unique, 0x100006a2, 8) = cast((unique, 0x1000050a, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000050a, 8) | inferred |
| 174 | 0x7ef844 | (unique, 0xc200, 8) = cast((unique, 0x100006aa, 8)) | (unique, 0xc200, 8) | (unique, 0x100006aa, 8) | inferred |
| 175 | 0x7ef848 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x7ef848 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 177 | 0x7ef848 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7ef848 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7ef848 | (unique, 0x100006ba, 8) = (unique, 0x100006b2, 8) + (register, 0x40c8, 8) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (register, 0x40c8, 8) | exact |
| 180 | 0x7ef848 | (unique, 0x100006b2, 8) = cast((unique, 0x1000051a, 8)) | (unique, 0x100006b2, 8) | (unique, 0x1000051a, 8) | inferred |
| 181 | 0x7ef848 | (unique, 0xc000, 8) = cast((unique, 0x100006ba, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ba, 8) | inferred |
| 182 | 0x7ef84c | (unique, 0x100006c2, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x100006c2, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 183 | 0x7ef84c | (unique, 0x23700, 8) = cast((unique, 0x100006c2, 8)) | (unique, 0x23700, 8) | (unique, 0x100006c2, 8) | inferred |
| 184 | 0x7ef850 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7ef854 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 186 | 0x7ef854 | (unique, 0x3b500, 8) = phi((unique, 0x100005e9, 8), (unique, 0x100005f1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005e9, 8), (unique, 0x100005f1, 8) | inferred |
| 187 | 0x7ef854 | (unique, 0x100005e9, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100005e9, 8) | (register, 0x40d8, 8) | inferred |
| 188 | 0x7ef854 | (unique, 0x100005f1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005f1, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x7ef858 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100006ca, 8) | exact |
| 190 | 0x7ef858 | (unique, 0xcb00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 191 | 0x7ef858 | (unique, 0x100006ca, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100006ca, 8) | (unique, 0xcb00, 8) | inferred |
| 192 | 0x7ef85c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006d2, 8) | exact |
| 193 | 0x7ef85c | (unique, 0x100006d2, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100006d2, 8) | (unique, 0x3b500, 8) | inferred |
| 194 | 0x7ef860 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 195 | 0x7ef860 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 196 | 0x7ef860 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 197 | 0x7ef860 | (register, 0x5024, 4) = subpiece((unique, 0x100005c1, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100005c1, 8), (const, 0x0, 4) | inferred |
| 198 | 0x7ef860 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 199 | 0x7ef860 | (register, 0x5064, 4) = subpiece((unique, 0x100005c9, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100005c9, 8), (const, 0x0, 4) | inferred |
| 200 | 0x7ef860 | (unique, 0x100005c1, 8) = int_right((unique, 0x100006da, 8), (const, 0x20, 4)) | (unique, 0x100005c1, 8) | (unique, 0x100006da, 8), (const, 0x20, 4) | inferred |
| 201 | 0x7ef860 | (unique, 0x100005c9, 8) = int_right((unique, 0x100006e2, 8), (const, 0x20, 4)) | (unique, 0x100005c9, 8) | (unique, 0x100006e2, 8), (const, 0x20, 4) | inferred |
| 202 | 0x7ef860 | (unique, 0x100006da, 8) = cast((register, 0x5020, 8)) | (unique, 0x100006da, 8) | (register, 0x5020, 8) | inferred |
| 203 | 0x7ef860 | (unique, 0x100006e2, 8) = cast((register, 0x5060, 8)) | (unique, 0x100006e2, 8) | (register, 0x5060, 8) | inferred |
| 204 | 0x7ef864 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 205 | 0x7ef868 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x7ef868 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 207 | 0x7ef86c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x7ef86c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x7ef874 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 210 | 0x7ef878 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 211 | 0x7ef87c | if ((register, 0x100, 1)) goto (ram, 0x7ef89c, 1) |  | (ram, 0x7ef89c, 1), (register, 0x100, 1) | inferred |
| 212 | 0x7ef880 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 213 | 0x7ef884 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xfffffcf3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xfffffcf3, 4) | exact |
| 214 | 0x7ef884 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 215 | 0x7ef88c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0xc, 8) | exact |
| 216 | 0x7ef890 | (unique, 0x2400, 1) = int_sless((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x2400, 1) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 217 | 0x7ef890 | if ((unique, 0x2400, 1)) goto (ram, 0x7ef834, 1) |  | (ram, 0x7ef834, 1), (unique, 0x2400, 1) | inferred |
| 218 | 0x7ef89c | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 219 | 0x7ef89c | (unique, 0x100004af, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7ef89c | (unique, 0x1000052a, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7ef89c | (unique, 0x100006f2, 8) = (unique, 0x100006ea, 8) + (register, 0x40c8, 8) | (unique, 0x100006f2, 8) | (unique, 0x100006ea, 8), (register, 0x40c8, 8) | exact |
| 222 | 0x7ef89c | (unique, 0x100006ea, 8) = cast((unique, 0x1000052a, 8)) | (unique, 0x100006ea, 8) | (unique, 0x1000052a, 8) | inferred |
| 223 | 0x7ef89c | (unique, 0x23700, 8) = cast((unique, 0x100006f2, 8)) | (unique, 0x23700, 8) | (unique, 0x100006f2, 8) | inferred |
| 224 | 0x7ef8a0 | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 225 | 0x7ef8a0 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7ef8a0 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7ef8a0 | (unique, 0x10000702, 8) = (unique, 0x100006fa, 8) + (register, 0x40c8, 8) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (register, 0x40c8, 8) | exact |
| 228 | 0x7ef8a0 | (unique, 0x100006fa, 8) = cast((unique, 0x1000053a, 8)) | (unique, 0x100006fa, 8) | (unique, 0x1000053a, 8) | inferred |
| 229 | 0x7ef8a0 | (unique, 0x23700, 8) = cast((unique, 0x10000702, 8)) | (unique, 0x23700, 8) | (unique, 0x10000702, 8) | inferred |
| 230 | 0x7ef8a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 231 | 0x7ef8bc | (ram, 0x321500, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x321500, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 232 | 0x7ef8bc | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x1000059b, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x1000059b, 4), (const, 0x2c6, 4) | inferred |
| 233 | 0x7ef8bc | (stack, 0xffffffffffffff0c, 4) = indirect((unique, 0x10000597, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x10000597, 4), (const, 0x2c6, 4) | inferred |
| 234 | 0x7ef8bc | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x10000593, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x10000593, 4), (const, 0x2c6, 4) | inferred |
| 235 | 0x7ef8bc | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x1000058f, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x1000058f, 4), (const, 0x2c6, 4) | inferred |
| 236 | 0x7ef8bc | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x1000058b, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x1000058b, 4), (const, 0x2c6, 4) | inferred |
| 237 | 0x7ef8bc | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x10000587, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x10000587, 4), (const, 0x2c6, 4) | inferred |
| 238 | 0x7ef8bc | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x1000057f, 8), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x1000057f, 8), (const, 0x2c6, 4) | inferred |
| 239 | 0x7ef8bc | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x1000057b, 4), (const, 0x2c6, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x1000057b, 4), (const, 0x2c6, 4) | inferred |
| 240 | 0x7ef8bc | (ram, 0xb062f0, 8) = indirect((unique, 0x100005ab, 8), (const, 0x2c6, 4)) | (ram, 0xb062f0, 8) | (unique, 0x100005ab, 8), (const, 0x2c6, 4) | inferred |
| 241 | 0x7ef8bc | (ram, 0xcc3bb8, 8) = indirect((unique, 0x1000059f, 8), (const, 0x2c6, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x1000059f, 8), (const, 0x2c6, 4) | inferred |
| 242 | 0x7ef8bc | (ram, 0xcdc580, 4) = indirect((unique, 0x100005a7, 4), (const, 0x2c6, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100005a7, 4), (const, 0x2c6, 4) | inferred |
| 243 | 0x7ef8c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 244 | 0x7ef8cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000070a, 8) | exact |
| 245 | 0x7ef8cc | (unique, 0x1000070a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000070a, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x7ef8d0 | (unique, 0x10000712, 8) = (register, 0x4040, 8) + (const, 0xc8, 8) | (unique, 0x10000712, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | exact |
| 247 | 0x7ef8d0 | (unique, 0x23700, 8) = cast((unique, 0x10000712, 8)) | (unique, 0x23700, 8) | (unique, 0x10000712, 8) | inferred |
| 248 | 0x7ef8d4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000071a, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000071a, 8), ... | inferred |
| 249 | 0x7ef8d4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2dc, 4) | inferred |
| 250 | 0x7ef8d4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x2dc, 4) | inferred |
| 251 | 0x7ef8d4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2dc, 4) | inferred |
| 252 | 0x7ef8d4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2dc, 4) | inferred |
| 253 | 0x7ef8d4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x2dc, 4) | inferred |
| 254 | 0x7ef8d4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2dc, 4) | inferred |
| 255 | 0x7ef8d4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2dc, 4) | inferred |
| 256 | 0x7ef8d4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2dc, 4) | inferred |
| 257 | 0x7ef8d4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2dc, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2dc, 4) | inferred |
| 258 | 0x7ef8d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2dc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2dc, 4) | inferred |
| 259 | 0x7ef8d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2dc, 4) | inferred |
| 260 | 0x7ef8d4 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000071a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 261 | 0x7ef8d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000722, 8) | exact |
| 262 | 0x7ef8d8 | (unique, 0x10000722, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000722, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x7ef8e8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | inferred |
| 264 | 0x7ef8ec | *((unique, 0x1000072a, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000072a, 8), (register, 0x4040, 8) | exact |
| 265 | 0x7ef8ec | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2ee, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2ee, 4) | inferred |
| 266 | 0x7ef8ec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2ee, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2ee, 4) | inferred |
| 267 | 0x7ef8ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ee, 4) | inferred |
| 268 | 0x7ef8ec | (unique, 0x1000072a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000072a, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x7ef8fc | (ram, 0x3229c0, 8)((register, 0x40a0, 8), (unique, 0x10000732, 12)) |  | (ram, 0x3229c0, 8), (register, 0x40a0, 8), (unique, 0x10000732, 12) | inferred |
| 270 | 0x7ef8fc | (VARIABLE, 0x0, 12) = int_left((unique, 0x10000112, 12), (const, 0x40, 4)) | (VARIABLE, 0x0, 12) | (unique, 0x10000112, 12), (const, 0x40, 4) | inferred |
| 271 | 0x7ef8fc | (unique, 0x10000112, 12) = piece((unique, 0x10000116, 8), (unique, 0x10000112, 4)) | (unique, 0x10000112, 12) | (unique, 0x10000116, 8), (unique, 0x10000112, 4) | inferred |
| 272 | 0x7ef8fc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2f9, 4) | inferred |
| 273 | 0x7ef8fc | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x2f9, 4) | inferred |
| 274 | 0x7ef8fc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2f9, 4) | inferred |
| 275 | 0x7ef8fc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2f9, 4) | inferred |
| 276 | 0x7ef8fc | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x2f9, 4) | inferred |
| 277 | 0x7ef8fc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2f9, 4) | inferred |
| 278 | 0x7ef8fc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2f9, 4) | inferred |
| 279 | 0x7ef8fc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2f9, 4) | inferred |
| 280 | 0x7ef8fc | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2f9, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2f9, 4) | inferred |
| 281 | 0x7ef8fc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2f9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2f9, 4) | inferred |
| 282 | 0x7ef8fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f9, 4) | inferred |
| 283 | 0x7ef8fc | (unique, 0x10000116, 8) = copy((const, 0x0, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8) | inferred |
| 284 | 0x7ef8fc | (unique, 0x10000112, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000112, 4) | (ram, 0xcdc580, 4) | inferred |
| 285 | 0x7ef8fc | (unique, 0x10000732, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000732, 12) | (VARIABLE, 0x0, 12) | inferred |
| 286 | 0x7ef908 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x7ef908 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 288 | 0x7ef908 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7ef908 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7ef908 | (unique, 0x10000746, 8) = (unique, 0x1000073e, 8) + (register, 0x40c8, 8) | (unique, 0x10000746, 8) | (unique, 0x1000073e, 8), (register, 0x40c8, 8) | exact |
| 291 | 0x7ef908 | (unique, 0x1000073e, 8) = cast((unique, 0x1000054a, 8)) | (unique, 0x1000073e, 8) | (unique, 0x1000054a, 8) | inferred |
| 292 | 0x7ef908 | (unique, 0xc000, 8) = cast((unique, 0x10000746, 8)) | (unique, 0xc000, 8) | (unique, 0x10000746, 8) | inferred |
| 293 | 0x7ef90c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000074e, 8) | exact |
| 294 | 0x7ef90c | (unique, 0x1000074e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000074e, 8) | (unique, 0x23700, 8) | inferred |
| 295 | 0x7ef910 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 296 | 0x7ef910 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 297 | 0x7ef914 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 298 | 0x7ef918 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 299 | 0x7ef920 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 300 | 0x7ef920 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ef92c, 1) |  | (ram, 0x7ef92c, 1), (unique, 0x2b00, 1) | inferred |
| 301 | 0x7ef924 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 302 | 0x7ef928 | *((unique, 0x10000756, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000756, 8), (register, 0x5000, 4) | exact |
| 303 | 0x7ef928 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x334, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x334, 4) | inferred |
| 304 | 0x7ef928 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x334, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x334, 4) | inferred |
| 305 | 0x7ef928 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x334, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x334, 4) | inferred |
| 306 | 0x7ef928 | (unique, 0x10000756, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000756, 8) | (unique, 0x23700, 8) | inferred |
| 307 | 0x7ef92c | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 308 | 0x7ef92c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 309 | 0x7ef92c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 310 | 0x7ef934 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 311 | 0x7ef934 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 312 | 0x7ef934 | (unique, 0x100004df, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7ef934 | (unique, 0x10000562, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x4, 8)) | (unique, 0x10000562, 8) | (unique, 0x100004df, 8), (const, 0x4, 8) | inferred |
| 314 | 0x7ef934 | (unique, 0x10000766, 8) = (unique, 0x1000075e, 8) + (register, 0x40c8, 8) | (unique, 0x10000766, 8) | (unique, 0x1000075e, 8), (register, 0x40c8, 8) | exact |
| 315 | 0x7ef934 | (unique, 0x1000075e, 8) = cast((unique, 0x10000562, 8)) | (unique, 0x1000075e, 8) | (unique, 0x10000562, 8) | inferred |
| 316 | 0x7ef934 | (unique, 0xc000, 8) = cast((unique, 0x10000766, 8)) | (unique, 0xc000, 8) | (unique, 0x10000766, 8) | inferred |
| 317 | 0x7ef93c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000076e, 8) | exact |
| 318 | 0x7ef93c | (unique, 0x1000076e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000076e, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x7ef94c | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 320 | 0x7ef94c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x7ef950 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 322 | 0x7ef954 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 323 | 0x7ef968 | if ((unique, 0x1000011e, 1)) goto (ram, 0x7ef974, 1) |  | (ram, 0x7ef974, 1), (unique, 0x1000011e, 1) | inferred |
| 324 | 0x7ef968 | (unique, 0x1000011e, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x1000011e, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 325 | 0x7ef96c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 326 | 0x7ef970 | *((unique, 0x10000776, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000776, 8), (register, 0x5000, 4) | exact |
| 327 | 0x7ef970 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x396, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x396, 4) | inferred |
| 328 | 0x7ef970 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x396, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x396, 4) | inferred |
| 329 | 0x7ef970 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x396, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x396, 4) | inferred |
| 330 | 0x7ef970 | (unique, 0x10000776, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000776, 8) | (unique, 0x23700, 8) | inferred |
| 331 | 0x7ef974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000077e, 8) | exact |
| 332 | 0x7ef974 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 333 | 0x7ef974 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 334 | 0x7ef974 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 335 | 0x7ef974 | (unique, 0x1000077e, 8) = cast((register, 0x40d0, 8)) | (unique, 0x1000077e, 8) | (register, 0x40d0, 8) | inferred |
| 336 | 0x7ef978 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 337 | 0x7ef97c | (unique, 0x10000786, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000786, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 338 | 0x7ef97c | (unique, 0x23700, 8) = cast((unique, 0x10000786, 8)) | (unique, 0x23700, 8) | (unique, 0x10000786, 8) | inferred |
| 339 | 0x7ef980 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 340 | 0x7ef984 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 341 | 0x7ef984 | (unique, 0x3b500, 8) = phi((unique, 0x100005d9, 8), (unique, 0x100005e1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005d9, 8), (unique, 0x100005e1, 8) | inferred |
| 342 | 0x7ef984 | (unique, 0x100005d9, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100005d9, 8) | (register, 0x40d8, 8) | inferred |
| 343 | 0x7ef984 | (unique, 0x100005e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005e1, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x7ef988 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000078e, 8) | exact |
| 345 | 0x7ef988 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 346 | 0x7ef988 | (unique, 0x1000078e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000078e, 8) | (unique, 0xc000, 8) | inferred |
| 347 | 0x7ef990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000796, 8) | exact |
| 348 | 0x7ef990 | (unique, 0x10000796, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000796, 8) | (unique, 0x3b500, 8) | inferred |
| 349 | 0x7ef998 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000079e, 8) | exact |
| 350 | 0x7ef998 | (unique, 0x1000079e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000079e, 8) | (unique, 0x23700, 8) | inferred |
| 351 | 0x7ef99c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007a6, 8) | exact |
| 352 | 0x7ef99c | (unique, 0x100007a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007a6, 8) | (unique, 0x23700, 8) | inferred |
| 353 | 0x7ef9a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007ae, 8) | exact |
| 354 | 0x7ef9a0 | (unique, 0x100007ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ae, 8) | (unique, 0x23700, 8) | inferred |
| 355 | 0x7ef9a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 356 | 0x7ef9a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 357 | 0x7ef9ac | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 358 | 0x7ef9b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007b6, 8) | exact |
| 359 | 0x7ef9b8 | (unique, 0x100007b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007b6, 8) | (unique, 0x23700, 8) | inferred |
| 360 | 0x7ef9bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007be, 8) | exact |
| 361 | 0x7ef9bc | (unique, 0x100007be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007be, 8) | (unique, 0x23700, 8) | inferred |
| 362 | 0x7ef9c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007c6, 8) | exact |
| 363 | 0x7ef9c0 | (unique, 0x100007c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007c6, 8) | (unique, 0x23700, 8) | inferred |
| 364 | 0x7ef9c4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 365 | 0x7ef9c4 | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (unique, 0x190f00, 4) | inferred |
| 366 | 0x7ef9c8 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 367 | 0x7ef9c8 | (register, 0x5020, 4) = float_sub((const, 0x0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x0, 4), (unique, 0x190f00, 4) | inferred |
| 368 | 0x7ef9d0 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 369 | 0x7ef9d0 | (register, 0x5040, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 370 | 0x7ef9ec | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f19999a, 4), (const, 0x3f400000, 4), (const, 0x0, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 371 | 0x7ef9ec | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x5000, 4), (const, 0x419, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5000, 4), (const, 0x419, 4) | inferred |
| 372 | 0x7ef9ec | (stack, 0xffffffffffffff0c, 4) = indirect((register, 0x5020, 4), (const, 0x419, 4)) | (stack, 0xffffffffffffff0c, 4) | (register, 0x5020, 4), (const, 0x419, 4) | inferred |
| 373 | 0x7ef9ec | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5040, 4), (const, 0x419, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5040, 4), (const, 0x419, 4) | inferred |
| 374 | 0x7ef9ec | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5000, 4), (const, 0x419, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5000, 4), (const, 0x419, 4) | inferred |
| 375 | 0x7ef9ec | (stack, 0xffffffffffffff1c, 4) = indirect((register, 0x5020, 4), (const, 0x419, 4)) | (stack, 0xffffffffffffff1c, 4) | (register, 0x5020, 4), (const, 0x419, 4) | inferred |
| 376 | 0x7ef9ec | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5040, 4), (const, 0x419, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5040, 4), (const, 0x419, 4) | inferred |
| 377 | 0x7ef9ec | (stack, 0xffffffffffffff28, 8) = indirect((register, 0x4040, 8), (const, 0x419, 4)) | (stack, 0xffffffffffffff28, 8) | (register, 0x4040, 8), (const, 0x419, 4) | inferred |
| 378 | 0x7ef9ec | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x48f00, 4), (const, 0x419, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x48f00, 4), (const, 0x419, 4) | inferred |
| 379 | 0x7ef9ec | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x419, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x419, 4) | inferred |
| 380 | 0x7ef9ec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x419, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x419, 4) | inferred |
| 381 | 0x7ef9ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x419, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x419, 4) | inferred |
| 382 | 0x7ef9f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 383 | 0x7ef9fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 384 | 0x7efa04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 385 | 0x7efa14 | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 386 | 0x7efa14 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x448, 4) | inferred |
| 387 | 0x7efa14 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x448, 4) | inferred |
| 388 | 0x7efa14 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x448, 4) | inferred |
| 389 | 0x7efa14 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x448, 4) | inferred |
| 390 | 0x7efa14 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x448, 4) | inferred |
| 391 | 0x7efa14 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x448, 4) | inferred |
| 392 | 0x7efa14 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x448, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x448, 4) | inferred |
| 393 | 0x7efa14 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x448, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x448, 4) | inferred |
| 394 | 0x7efa14 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x448, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x448, 4) | inferred |
| 395 | 0x7efa14 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x448, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x448, 4) | inferred |
| 396 | 0x7efa14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x448, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x448, 4) | inferred |
| 397 | 0x7efa20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 398 | 0x7efa24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 399 | 0x7efa2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 400 | 0x7efa3c | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 401 | 0x7efa3c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x477, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x477, 4) | inferred |
| 402 | 0x7efa3c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x477, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x477, 4) | inferred |
| 403 | 0x7efa3c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x477, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x477, 4) | inferred |
| 404 | 0x7efa3c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x477, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x477, 4) | inferred |
| 405 | 0x7efa3c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x477, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x477, 4) | inferred |
| 406 | 0x7efa3c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x477, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x477, 4) | inferred |
| 407 | 0x7efa3c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x477, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x477, 4) | inferred |
| 408 | 0x7efa3c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x477, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x477, 4) | inferred |
| 409 | 0x7efa3c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x477, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x477, 4) | inferred |
| 410 | 0x7efa3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x477, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x477, 4) | inferred |
| 411 | 0x7efa3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x477, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x477, 4) | inferred |
| 412 | 0x7efa40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 413 | 0x7efa44 | (ram, 0x32e410, 8)((unique, 0x100007ce, 8)) |  | (ram, 0x32e410, 8), (unique, 0x100007ce, 8) | inferred |
| 414 | 0x7efa44 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x480, 4) | inferred |
| 415 | 0x7efa44 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x480, 4) | inferred |
| 416 | 0x7efa44 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x480, 4) | inferred |
| 417 | 0x7efa44 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x480, 4) | inferred |
| 418 | 0x7efa44 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x480, 4) | inferred |
| 419 | 0x7efa44 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x480, 4) | inferred |
| 420 | 0x7efa44 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x480, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x480, 4) | inferred |
| 421 | 0x7efa44 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x480, 4) | inferred |
| 422 | 0x7efa44 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x480, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x480, 4) | inferred |
| 423 | 0x7efa44 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x480, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x480, 4) | inferred |
| 424 | 0x7efa44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x480, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x480, 4) | inferred |
| 425 | 0x7efa44 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007ce, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 426 | 0x7efa58 | (ram, 0xb062f0, 8) = copy((unique, 0x100005ab, 8)) | (ram, 0xb062f0, 8) | (unique, 0x100005ab, 8) | inferred |
| 427 | 0x7efa58 | (ram, 0xcc3bb8, 8) = copy((unique, 0x1000059f, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x1000059f, 8) | inferred |
| 428 | 0x7efa58 | (ram, 0xcdc580, 4) = copy((unique, 0x100005a7, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100005a7, 4) | inferred |
| 429 | 0x7efa84 | return  |  | (const, 0x0, 8) | inferred |
| 430 | 0x7efa84 | (ram, 0xb062f0, 8) = copy((ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8) | inferred |
| 431 | 0x7efa84 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 432 | 0x7efa84 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef6ac\n0x7ef708"]
    BB1["Block 1\n0x7ef70c\n0x7ef710"]
    BB2["Block 2\n0x7ef714\n0x7ef724"]
    BB3["Block 3\n0x7ef724\n0x7ef724"]
    BB4["Block 4\n0x7ef728\n0x7ef72c"]
    BB5["Block 5\n0x7ef72c\n0x7ef72c"]
    BB6["Block 6\n0x7ef730\n0x7ef734"]
    BB7["Block 7\n0x7ef734\n0x7ef734"]
    BB8["Block 8\n0x7ef738\n0x7ef744"]
    BB9["Block 9\n0x7ef748\n0x7ef758"]
    BB10["Block 10\n0x7ef758\n0x7ef758"]
    BB11["Block 11\n0x7efa58\n0x7efa84"]
    BB12["Block 12\n0x7ef794\n0x7ef7a0"]
    BB13["Block 13\n0x7ef7a4\n0x7ef7b0"]
    BB14["Block 14\n0x7ef7b4\n0x7ef7bc"]
    BB15["Block 15\n0x7ef7c0\n0x7ef7d4"]
    BB16["Block 16\n0x7ef7d4\n0x7ef7d4"]
    BB17["Block 17\n0x7ef7d4\n0x7ef7e0"]
    BB18["Block 18\n0x7ef7e4\n0x7ef7e8"]
    BB19["Block 19\n0x7ef7ec\n0x7ef7f4"]
    BB20["Block 20\n0x7ef7f8\n0x7ef7fc"]
    BB21["Block 21\n0x7ef800\n0x7ef808"]
    BB22["Block 22\n0x7ef80c\n0x7ef810"]
    BB23["Block 23\n0x7ef814\n0x7ef830"]
    BB24["Block 24\n0x7ef834\n0x7ef838"]
    BB25["Block 25\n0x7ef83c\n0x7ef854"]
    BB26["Block 26\n0x7ef854\n0x7ef854"]
    BB27["Block 27\n0x7ef854\n0x7ef87c"]
    BB28["Block 28\n0x7ef89c\n0x7ef920"]
    BB29["Block 29\n0x7ef924\n0x7ef928"]
    BB30["Block 30\n0x7ef92c\n0x7ef968"]
    BB31["Block 31\n0x7ef96c\n0x7ef970"]
    BB32["Block 32\n0x7ef974\n0x7ef984"]
    BB33["Block 33\n0x7ef984\n0x7ef984"]
    BB34["Block 34\n0x7ef984\n0x7efa54"]
    BB35["Block 35\n0x7ef880\n0x7ef890"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB10
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB10
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB10
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB10
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB10
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB10
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB10
    BB35 -->|"branch false"| BB10
    BB35 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ef6ac | 0x7ef708 | 0 | 1 |
| 1 | 0x7ef70c | 0x7ef710 | 2 | 2 |
| 2 | 0x7ef714 | 0x7ef724 | 1 | 2 |
| 3 | 0x7ef724 | 0x7ef724 | 1 | 1 |
| 4 | 0x7ef728 | 0x7ef72c | 2 | 2 |
| 5 | 0x7ef72c | 0x7ef72c | 1 | 1 |
| 6 | 0x7ef730 | 0x7ef734 | 2 | 2 |
| 7 | 0x7ef734 | 0x7ef734 | 1 | 1 |
| 8 | 0x7ef738 | 0x7ef744 | 3 | 2 |
| 9 | 0x7ef748 | 0x7ef758 | 1 | 1 |
| 10 | 0x7ef758 | 0x7ef758 | 12 | 2 |
| 11 | 0x7efa58 | 0x7efa84 | 1 | 0 |
| 12 | 0x7ef794 | 0x7ef7a0 | 1 | 2 |
| 13 | 0x7ef7a4 | 0x7ef7b0 | 1 | 2 |
| 14 | 0x7ef7b4 | 0x7ef7bc | 1 | 2 |
| 15 | 0x7ef7c0 | 0x7ef7d4 | 1 | 2 |
| 16 | 0x7ef7d4 | 0x7ef7d4 | 1 | 1 |
| 17 | 0x7ef7d4 | 0x7ef7e0 | 2 | 2 |
| 18 | 0x7ef7e4 | 0x7ef7e8 | 1 | 2 |
| 19 | 0x7ef7ec | 0x7ef7f4 | 1 | 2 |
| 20 | 0x7ef7f8 | 0x7ef7fc | 1 | 2 |
| 21 | 0x7ef800 | 0x7ef808 | 1 | 2 |
| 22 | 0x7ef80c | 0x7ef810 | 1 | 2 |
| 23 | 0x7ef814 | 0x7ef830 | 1 | 1 |
| 24 | 0x7ef834 | 0x7ef838 | 2 | 2 |
| 25 | 0x7ef83c | 0x7ef854 | 1 | 2 |
| 26 | 0x7ef854 | 0x7ef854 | 1 | 1 |
| 27 | 0x7ef854 | 0x7ef87c | 2 | 2 |
| 28 | 0x7ef89c | 0x7ef920 | 1 | 2 |
| 29 | 0x7ef924 | 0x7ef928 | 1 | 1 |
| 30 | 0x7ef92c | 0x7ef968 | 2 | 2 |
| 31 | 0x7ef96c | 0x7ef970 | 1 | 1 |
| 32 | 0x7ef974 | 0x7ef984 | 2 | 2 |
| 33 | 0x7ef984 | 0x7ef984 | 1 | 1 |
| 34 | 0x7ef984 | 0x7efa54 | 2 | 1 |
| 35 | 0x7ef880 | 0x7ef890 | 2 | 2 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef6ac\n0x7ef70b"]
    BB1["Block 1\n0x7ef70c\n0x7ef713"]
    BB2["Block 2\n0x7ef714\n0x7ef737"]
    BB3["Block 3\n0x7ef738\n0x7ef747"]
    BB4["Block 4\n0x7ef748\n0x7ef75b"]
    BB5["Block 5\n0x7ef75c\n0x7ef793"]
    BB6["Block 6\n0x7ef794\n0x7ef7a3"]
    BB7["Block 7\n0x7ef7a4\n0x7ef7b3"]
    BB8["Block 8\n0x7ef7b4\n0x7ef7bf"]
    BB9["Block 9\n0x7ef7c0\n0x7ef7e3"]
    BB10["Block 10\n0x7ef7e4\n0x7ef7eb"]
    BB11["Block 11\n0x7ef7ec\n0x7ef7f7"]
    BB12["Block 12\n0x7ef7f8\n0x7ef7ff"]
    BB13["Block 13\n0x7ef800\n0x7ef80b"]
    BB14["Block 14\n0x7ef80c\n0x7ef813"]
    BB15["Block 15\n0x7ef814\n0x7ef833"]
    BB16["Block 16\n0x7ef834\n0x7ef83b"]
    BB17["Block 17\n0x7ef83c\n0x7ef87f"]
    BB18["Block 18\n0x7ef880\n0x7ef893"]
    BB19["Block 19\n0x7ef894\n0x7ef897"]
    BB20["Block 20\n0x7ef898\n0x7ef89b"]
    BB21["Block 21\n0x7ef89c\n0x7ef923"]
    BB22["Block 22\n0x7ef924\n0x7ef92b"]
    BB23["Block 23\n0x7ef92c\n0x7ef96b"]
    BB24["Block 24\n0x7ef96c\n0x7ef973"]
    BB25["Block 25\n0x7ef974\n0x7efa57"]
    BB26["Block 26\n0x7efa58\n0x7efa87"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB6
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB6
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ef6ac | 0x7ef70b | 24 |
| 1 | 0x7ef70c | 0x7ef713 | 2 |
| 2 | 0x7ef714 | 0x7ef737 | 9 |
| 3 | 0x7ef738 | 0x7ef747 | 4 |
| 4 | 0x7ef748 | 0x7ef75b | 5 |
| 5 | 0x7ef75c | 0x7ef793 | 14 |
| 6 | 0x7ef794 | 0x7ef7a3 | 4 |
| 7 | 0x7ef7a4 | 0x7ef7b3 | 4 |
| 8 | 0x7ef7b4 | 0x7ef7bf | 3 |
| 9 | 0x7ef7c0 | 0x7ef7e3 | 9 |
| 10 | 0x7ef7e4 | 0x7ef7eb | 2 |
| 11 | 0x7ef7ec | 0x7ef7f7 | 3 |
| 12 | 0x7ef7f8 | 0x7ef7ff | 2 |
| 13 | 0x7ef800 | 0x7ef80b | 3 |
| 14 | 0x7ef80c | 0x7ef813 | 2 |
| 15 | 0x7ef814 | 0x7ef833 | 8 |
| 16 | 0x7ef834 | 0x7ef83b | 2 |
| 17 | 0x7ef83c | 0x7ef87f | 17 |
| 18 | 0x7ef880 | 0x7ef893 | 5 |
| 19 | 0x7ef894 | 0x7ef897 | 1 |
| 20 | 0x7ef898 | 0x7ef89b | 1 |
| 21 | 0x7ef89c | 0x7ef923 | 34 |
| 22 | 0x7ef924 | 0x7ef92b | 2 |
| 23 | 0x7ef92c | 0x7ef96b | 16 |
| 24 | 0x7ef96c | 0x7ef973 | 2 |
| 25 | 0x7ef974 | 0x7efa57 | 57 |
| 26 | 0x7efa58 | 0x7efa87 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 9 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 24 | 25 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWaterCannon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x321500, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0x1000072a, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0x10000756, 8) |
| global_write | addr: (unique, 0x10000776, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x32e410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PushPeds["PushPeds"]
    Update_OncePerFrame_caller["Update_OncePerFrame"]
    Update_OncePerFrame_caller --> PushPeds
    None_callee[""]
    PushPeds -->|"call"| None_callee
    None_callee[""]
    PushPeds -->|"call"| None_callee
    None_callee[""]
    PushPeds -->|"call"| None_callee
    CEventHitByWaterCannon_callee["CEventHitByWaterCannon"]
    PushPeds -->|"call"| CEventHitByWaterCannon_callee
    Add_callee["Add"]
    PushPeds -->|"call"| Add_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    PushPeds -->|"call"| ApplyMoveForce_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    PushPeds -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    PushPeds -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    PushPeds -->|"call"| AddParticle_callee
    _CEvent_callee["~CEvent"]
    PushPeds -->|"call"| _CEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update_OncePerFrame` | `CWaterCannon` | `0x7ef534` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ef720` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ef728` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ef730` | No | No |  |
| `CEventHitByWaterCannon` | `CEventHitByWaterCannon` | `0x321500` | `0x7ef8bc` | No | Yes | CEventHitByWaterCannon |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7ef8d4` | No | Yes | Add |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7ef8fc` | No | Yes | ApplyMoveForce |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7ef9ec` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7efa14` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7efa3c` | No | Yes | AddParticle |
| `~CEvent` | `CEvent` | `0x32e410` | `0x7efa44` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886f70` | — | — | INDIRECTION | No | Yes |
| `0x90d3b0` | — | — | DATA | No | Yes |
| `0x7ef66c` | CWaterCannon::Update_OncePerFrame | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWaterCannon`

```mermaid
classDiagram
    class CWaterCannon {
        UInt32 ID
        Int16 PointClosestToOrigin
        undefined ?
        undefined ?
        UInt32 LastTimeElementStored
        Init()
        Update_OncePerFrame()
        PushPeds()
        Update_NewInput()
        Render()
    }
    note "No inheritance relations found"
```

