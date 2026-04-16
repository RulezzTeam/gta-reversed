# Function: `ExtinguishPointWithWater`

> **Qualified Name:** `CFireManager::ExtinguishPointWithWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4e80` |
| **Signature** | `bool ExtinguishPointWithWater(CFireManager * this, CVector Coors, float Radius, float fStrength)` |
| **Return Type** | `bool` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 250 |
| **Body Range** | `0x5d4e80` .. `0x5d5267` |

## Function Metadata

**Comment:**

Fire.cpp:1213
DWARF DIE: 9cff62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ExtinguishPointWithWater(CFireManager * this, CVector Coors, float Radius, float fStrength)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d4e80
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: bool ExtinguishPointWithWater(CFireManager * this, CVector Coors, float Radius, float fStrength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: char * | char
 * TYPE: byte * | byte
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
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: bool | bool
 * TYPE: CFireManager * | CFireManager
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CEntity * | CEntity
 * TYPE: RwV3d * | RwV3d
 */

/* Fire.cpp:1213
   DWARF DIE: 9cff62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ExtinguishPointWithWater(CFireManager * this, CVector Coors, float
   Radius, float fStrength) */

bool __thiscall
CFireManager::ExtinguishPointWithWater
          (CFireManager *this,CVector Coors,float Radius,float fStrength)

{
  byte *pbVar1;
  char *bpName;
  bool bVar2;
  CRunningScript *pCVar3;
  int iVar4;
  uint uVar5;
  CEntity *pCVar6;
  FxSystem_c *pFVar7;
  byte bVar8;
  RwV3d *offsetPos;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  FxPrtMult_c FStack_f0;
  RwV3d local_d0;
  RwV3d local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: bool8 foundFireToExtinguish@[???] */
  lVar9 = 0;
  bVar2 = false;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 FireIndex@[???] */
  do {
    pCVar3 = CTheScripts::pActiveScripts;
    bVar8 = (&this->m_Fires[0].field_0x0)[lVar9];
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float DistSqr@[???] */
    if (((bVar8 & 1) != 0) &&
       (offsetPos = (RwV3d *)((long)&this->m_Fires[0].m_vLocation.super_RwV3d.x + lVar9),
       fVar10 = Coors.super_RwV3d.x - offsetPos->x,
       fVar11 = Coors.super_RwV3d.y -
                *(float *)((long)&this->m_Fires[0].m_vLocation.super_RwV3d.y + lVar9),
       fVar12 = Coors.super_RwV3d.z -
                *(float *)((long)&this->m_Fires[0].m_vLocation.super_RwV3d.z + lVar9),
       fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12 < Radius * Radius)) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: float OldStrength@[???]
                       Unresolved local var: float fWaterPower@[???] */
      fVar11 = *(float *)((long)&this->m_Fires[0].m_Strength + lVar9);
      fVar10 = (fStrength / 50.0) * CTimer::ms_fTimeStep;
      if ((CTheScripts::pActiveScripts != (CRunningScript *)0x0) &&
         ((iVar4 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"firetru"), iVar4 == 0 ||
          (iVar4 = strcmp((char *)pCVar3->pNext->ScriptName,"firetru"), iVar4 == 0)))) {
        fVar10 = fVar10 * 24.0;
      }
      fVar10 = fVar11 - fVar10;
      *(float *)((long)&this->m_Fires[0].m_Strength + lVar9) = fVar10;
      if (((byte)CTimer::m_FrameCounter & 3) == 0) {
                    /* Begin: lexical_block_0_0_0_3
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: RwV3d vel1@[???]
                       Unresolved local var: RwV3d pos@[???]
                       Unresolved local var: RwV3d vel2@[???] */
        pbVar1 = &this->m_Fires[0].field_0x0 + lVar9;
        local_b0.z = *(RwReal *)(pbVar1 + 0xc);
        local_b0._0_8_ = *(undefined8 *)(pbVar1 + 4);
        uVar5 = rand();
        local_b0.x = local_b0.x + (float)(int)((uVar5 & 0xff) - 0x80) * 0.01;
        uVar5 = rand();
        local_b0.y = local_b0.y + (float)(int)((uVar5 & 0xff) - 0x80) * 0.01;
        uVar5 = rand();
        local_b0.z = local_b0.z + (float)(uVar5 & 0xff) * 0.005;
        local_c0.z = 0.8;
        local_c0.x = 0.0;
        local_c0.y = 0.0;
        local_d0.z = 1.4;
        local_d0.x = 0.0;
        local_d0.y = 0.0;
        FxPrtMult_c::FxPrtMult_c(&FStack_f0,1.0,1.0,1.0,0.6,0.75,0.0,0.4);
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSmoke2,&local_b0,&local_c0,0.0,&FStack_f0,-1.0,1.2,0.6,'\0');
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSmoke2,&local_b0,&local_d0,0.0,&FStack_f0,-1.0,1.2,0.6,'\0');
        bVar8 = *pbVar1 | 8;
        *pbVar1 = bVar8;
        fVar10 = *(float *)((long)&this->m_Fires[0].m_Strength + lVar9);
        if (0.0 <= fVar10) goto LAB_005d5184;
LAB_005d4fd0:
                    /* Begin: inline void Extinguish(CFire * this) */
        if ((bVar8 & 1) != 0) {
          pbVar1 = &this->m_Fires[0].field_0x0 + lVar9;
          pbVar1[0x20] = 0;
          pbVar1[0x21] = 0;
          pbVar1[0x22] = 0;
          pbVar1[0x23] = 0;
          *pbVar1 = bVar8 & 0xe6 | 0x10;
          if (*(FxSystem_c **)(pbVar1 + 0x30) != (FxSystem_c *)0x0) {
            FxSystem_c::Kill(*(FxSystem_c **)(pbVar1 + 0x30));
            pbVar1[0x30] = 0;
            pbVar1[0x31] = 0;
            pbVar1[0x32] = 0;
            pbVar1[0x33] = 0;
            pbVar1[0x34] = 0;
            pbVar1[0x35] = 0;
            pbVar1[0x36] = 0;
            pbVar1[0x37] = 0;
          }
          pCVar6 = *(CEntity **)(pbVar1 + 0x10);
          if (pCVar6 != (CEntity *)0x0) {
            bVar8 = (byte)pCVar6->m_info & 7;
            if (bVar8 == 2) {
                    /* Begin: lexical_block_0_0_0_1_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
              pCVar6 = (CEntity *)&pCVar6[0xf].numLodChildren;
LAB_005d520c:
              (pCVar6->super_CPlaceable)._vptr_CPlaceable = (_func_int **)0x0;
              pCVar6 = *(CEntity **)(pbVar1 + 0x10);
              if (pCVar6 != (CEntity *)0x0) goto LAB_005d5218;
            }
            else {
              if (bVar8 == 3) {
                    /* Begin: lexical_block_0_0_0_1_1
                       Unresolved local var: CPed * pPed@[???] */
                pCVar6 = pCVar6 + 0x18;
                goto LAB_005d520c;
              }
LAB_005d5218:
              CEntity::CleanUpOldReference(pCVar6,(CEntity **)(pbVar1 + 0x10));
            }
            pbVar1[0x10] = 0;
            pbVar1[0x11] = 0;
            pbVar1[0x12] = 0;
            pbVar1[0x13] = 0;
            pbVar1[0x14] = 0;
            pbVar1[0x15] = 0;
            pbVar1[0x16] = 0;
            pbVar1[0x17] = 0;
          }
        }
      }
      else {
        if (fVar10 < 0.0) goto LAB_005d4fd0;
LAB_005d5184:
        if ((int)fVar11 != (int)fVar10) {
                    /* Begin: inline void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition,
                       RwMatrix * parentMat) */
          pFVar7 = *(FxSystem_c **)((long)&this->m_Fires[0].m_fxSysPtr + lVar9);
          if (pFVar7 != (FxSystem_c *)0x0) {
            FxSystem_c::Kill(pFVar7);
            *(undefined8 *)((long)&this->m_Fires[0].m_fxSysPtr + lVar9) = 0;
            fVar10 = *(float *)((long)&this->m_Fires[0].m_Strength + lVar9);
          }
          bpName = "fire_med";
          if (2.0 < fVar10) {
            bpName = "fire_large";
          }
          if (fVar10 <= 1.0) {
            bpName = "fire";
          }
          bVar2 = true;
          pFVar7 = FxManager_c::CreateFxSystem(&g_fxMan,bpName,offsetPos,(RwMatrix *)0x0,'\x01');
          *(FxSystem_c **)((long)&this->m_Fires[0].m_fxSysPtr + lVar9) = pFVar7;
          if (pFVar7 == (FxSystem_c *)0x0) goto LAB_005d5224;
          FxSystem_c::Play(pFVar7);
        }
      }
      bVar2 = true;
    }
LAB_005d5224:
    lVar9 = lVar9 + 0x38;
    if (lVar9 == 0xd20) {
      return bVar2;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d4e80` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5d4e80` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5d4e80` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5d4f1c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x5d4f20` | **COPY** | `(unique, 0x10000103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x5d4f24` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 6 | `0x5d4f34` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point division |
| 7 | `0x5d4f3c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5d4f3c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d4f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d4f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5d4f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5d4f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d4f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5d4f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d4f3c` | **MULTIEQUAL** | `(unique, 0x10000102, 1)` | `(unique, 0x10000103, 1), (unique, 0x100000ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5d4f3c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5d4f3c` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5d4f3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5d4f3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5d4f3c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d4f3c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5d4f3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b6, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5d4f3c` | **COPY** | `(unique, 0x100004f8, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 24 | `0x5d4f40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x5d4f40` | **CBRANCH** | `` | `(ram, 0x5d5224, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5d4f40` | **INT_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x5d4f4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 28 | `0x5d4f4c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5d4f4c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d4f4c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5d4f4c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5d4f4c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5d4f4c` | **INT_ADD** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (register, 0x40b8, 8)` | Integer addition |
| 34 | `0x5d4f4c` | **CAST** | `(unique, 0x10000528, 8)` | `(unique, 0x10000418, 8)` | Type cast without changing bit representation |
| 35 | `0x5d4f4c` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000530, 8)` | Type cast without changing bit representation |
| 36 | `0x5d4f50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x5d4f50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x5d4f50` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5d4f50` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5d4f50` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x1000017c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5d4f50` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x1000018c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5d4f50` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5d4f50` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d4f50` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x100003f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5d4f50` | **INT_ADD** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (register, 0x40b8, 8)` | Integer addition |
| 46 | `0x5d4f50` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000408, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d4f50` | **INT_ADD** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (register, 0x40b8, 8)` | Integer addition |
| 48 | `0x5d4f50` | **CAST** | `(unique, 0x10000538, 8)` | `(unique, 0x10000430, 8)` | Type cast without changing bit representation |
| 49 | `0x5d4f50` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000540, 8)` | Type cast without changing bit representation |
| 50 | `0x5d4f50` | **CAST** | `(unique, 0x10000548, 8)` | `(unique, 0x10000448, 8)` | Type cast without changing bit representation |
| 51 | `0x5d4f50` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000550, 8)` | Type cast without changing bit representation |
| 52 | `0x5d4f54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 53 | `0x5d4f58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x5d4f5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x5d4f60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x5d4f60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x5d4f64` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 58 | `0x5d4f68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 59 | `0x5d4f68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x5d4f6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 61 | `0x5d4f70` | **CBRANCH** | `` | `(ram, 0x5d5224, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5d4f7c` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5d4f7c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d4f7c` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000019c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5d4f7c` | **INT_ADD** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (register, 0x40b8, 8)` | Integer addition |
| 66 | `0x5d4f7c` | **CAST** | `(unique, 0x10000558, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 67 | `0x5d4f7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000560, 8)` | Type cast without changing bit representation |
| 68 | `0x5d4f80` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x51c0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 69 | `0x5d4f84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x5d4f84` | **CBRANCH** | `` | `(ram, 0x5d4fb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5d4f88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5d4f90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000568, 8), (unique, 0x10000104, 8)` | Direct function call |
| 73 | `0x5d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d4f90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d4f90` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d4f90` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d4f90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d4f90` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d4f90` | **COPY** | `(unique, 0x10000104, 8)` | `(const, 0x842f22, 8)` | Direct copy/assignment of a value |
| 84 | `0x5d4f90` | **CAST** | `(unique, 0x10000568, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x5d4f94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x5d4f94` | **CBRANCH** | `` | `(ram, 0x5d4fac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5d4f98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 88 | `0x5d4f98` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5d4fa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5d4fa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000570, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 91 | `0x5d4fa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d4fa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d4fa4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d4fa4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d4fa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d4fa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d4fa4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d4fa4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d4fa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d4fa4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d4fa4` | **COPY** | `(unique, 0x1000010c, 8)` | `(const, 0x842f22, 8)` | Direct copy/assignment of a value |
| 102 | `0x5d4fa4` | **CAST** | `(unique, 0x10000570, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x5d4fa8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x5d4fa8` | **CBRANCH** | `` | `(ram, 0x5d4fb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5d4fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5d4fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5d4fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5d4fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5d4fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5d4fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5d4fac` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5d4fac` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5d4fac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5d4fac` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5d4fb0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (const, 0x41c00000, 4)` | Floating-point multiplication |
| 116 | `0x5d4fb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 117 | `0x5d4fb4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5d4fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5d4fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5d4fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5d4fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5d4fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5d4fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5d4fb4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5d4fb4` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5d4fb4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5d4fb4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5d4fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x5d4fb8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d4fb8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d4fb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d4fb8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d4fb8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5d4fb8` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100001bc, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5d4fb8` | **INT_ADD** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (register, 0x40b8, 8)` | Integer addition |
| 136 | `0x5d4fb8` | **CAST** | `(unique, 0x10000578, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 137 | `0x5d4fb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000580, 8)` | Type cast without changing bit representation |
| 138 | `0x5d4fc0` | **INT_AND** | `(unique, 0x100000e3, 1)` | `(ram, 0xcdc590, 1), (const, 0x3, 1)` | Bitwise AND |
| 139 | `0x5d4fc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x5d4fc4` | **CBRANCH** | `` | `(ram, 0x5d5028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5d4fc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 142 | `0x5d4fcc` | **CBRANCH** | `` | `(ram, 0x5d5184, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5d4fd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ab, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 144 | `0x5d4fd0` | **CBRANCH** | `` | `(ram, 0x5d5220, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x5d4fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5d4fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5d4fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5d4fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5d4fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5d4fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5d4fd0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5d4fd0` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5d4fd0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5d4fd0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5d4fd0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x4a300, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5d4fd0` | **INT_AND** | `(unique, 0x100000ab, 1)` | `(register, 0x40a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 157 | `0x5d4fd4` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5d4fd4` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5d4fd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000346, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x5d4fd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x5d4fd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 162 | `0x5d4fd8` | **CAST** | `(unique, 0x100005f0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 163 | `0x5d4fe0` | **INT_AND** | `(unique, 0x100000e4, 1)` | `(register, 0x40a0, 1), (const, 0xe6, 1)` | Bitwise AND |
| 164 | `0x5d4fe4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000e4, 1), (const, 0x10, 1)` | Bitwise OR |
| 165 | `0x5d4fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x5d4fe8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d4fe8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d4fe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d4fe8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d4fe8` | **PTRADD** | `(unique, 0x10000458, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x5d4fe8` | **PTRADD** | `(unique, 0x10000460, 8)` | `(unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x5d4fe8` | **PTRADD** | `(unique, 0x10000468, 8)` | `(unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5d4fe8` | **PTRADD** | `(unique, 0x10000470, 8)` | `(unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x5d4fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000460, 8), (const, 0x0, 1)` | Store value to memory address |
| 175 | `0x5d4fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 1)` | Store value to memory address |
| 176 | `0x5d4fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0x0, 1)` | Store value to memory address |
| 177 | `0x5d4fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 178 | `0x5d4fec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5d4fec` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5d4fec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5d4fec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5d4ff0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x5d4ff0` | **CBRANCH** | `` | `(ram, 0x5d4ffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x5d4ff4` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 185 | `0x5d4ff4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5d4ff4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5d4ff4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5d4ff4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5d4ff4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5d4ff4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5d4ff4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5d4ff4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5d4ff4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5d4ff4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5d4ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x5d4ff8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5d4ff8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5d4ff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5d4ff8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5d4ff8` | **PTRADD** | `(unique, 0x10000478, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x5d4ff8` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x5d4ff8` | **PTRADD** | `(unique, 0x10000488, 8)` | `(unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5d4ff8` | **PTRADD** | `(unique, 0x10000490, 8)` | `(unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x5d4ff8` | **PTRADD** | `(unique, 0x10000498, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x5d4ff8` | **PTRADD** | `(unique, 0x100004a0, 8)` | `(unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x5d4ff8` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x5d4ff8` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x5d4ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0x0, 1)` | Store value to memory address |
| 209 | `0x5d4ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 1)` | Store value to memory address |
| 210 | `0x5d4ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000490, 8), (const, 0x0, 1)` | Store value to memory address |
| 211 | `0x5d4ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 1)` | Store value to memory address |
| 212 | `0x5d4ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 213 | `0x5d4ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 214 | `0x5d4ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 215 | `0x5d4ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5d4ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5d4ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5d4ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5d4ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5d4ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5d4ffc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5d4ffc` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5d4ffc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5d4ffc` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5d5000` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x5d5000` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f8, 8)` | Load value from memory address |
| 227 | `0x5d5000` | **CAST** | `(unique, 0x100005f8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 228 | `0x5d5004` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x5d5004` | **CBRANCH** | `` | `(ram, 0x5d5220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5d5008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 231 | `0x5d5008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5d500c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000600, 1), (const, 0x7, 1)` | Bitwise AND |
| 233 | `0x5d500c` | **CAST** | `(unique, 0x10000600, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 234 | `0x5d5010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 235 | `0x5d5014` | **CBRANCH** | `` | `(ram, 0x5d5208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x5d5018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 237 | `0x5d501c` | **CBRANCH** | `` | `(ram, 0x5d5218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5d5020` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x5d5024` | **BRANCH** | `` | `(ram, 0x5d520c, 1)` | Unconditional jump to target address |
| 240 | `0x5d5028` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5d5028` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5d5028` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000356, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x5d502c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x5d502c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000588, 8)` | Load value from memory address |
| 245 | `0x5d502c` | **CAST** | `(unique, 0x10000588, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 246 | `0x5d5034` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x5d5034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000590, 8)` | Load value from memory address |
| 248 | `0x5d5034` | **CAST** | `(unique, 0x10000590, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 249 | `0x5d503c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 250 | `0x5d503c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5d503c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d503c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5d503c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d503c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5d503c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d503c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5d503c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5d503c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d503c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d5040` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x5d5048` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 262 | `0x5d504c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 263 | `0x5d5050` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000598, 4)` | P-code operation |
| 264 | `0x5d5050` | **CAST** | `(unique, 0x10000598, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 265 | `0x5d5054` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 266 | `0x5d5054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x5d5058` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x5d505c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 269 | `0x5d505c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5d505c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5d505c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5d505c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5d505c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5d505c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000524, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5d505c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000520, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d505c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d505c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5d505c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5d505c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5d505c` | **COPY** | `(unique, 0x10000520, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 281 | `0x5d505c` | **COPY** | `(unique, 0x10000524, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 282 | `0x5d5064` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 283 | `0x5d5068` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 284 | `0x5d506c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000059c, 4)` | P-code operation |
| 285 | `0x5d506c` | **CAST** | `(unique, 0x1000059c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 286 | `0x5d5070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 287 | `0x5d5070` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 288 | `0x5d5074` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 289 | `0x5d5074` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 290 | `0x5d5078` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 291 | `0x5d5078` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5d5078` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5d5078` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5d5078` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5d5078` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5d5078` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5d5078` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5d5078` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5d5078` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5d5078` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5d5094` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 302 | `0x5d50c0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 303 | `0x5d50c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 304 | `0x5d50c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 305 | `0x5d50d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5d50e8` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 307 | `0x5d50ec` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 308 | `0x5d50ec` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x5d50ec` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x5d50f0` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 311 | `0x5d50f4` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 312 | `0x5d50f4` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x5d50f4` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x5d50f8` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 315 | `0x5d50f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5d50f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5d50f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5d50f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5d50f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5d50f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5d50f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5d50f8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5d50f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5d50f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5d5108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5d510c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5d511c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5d5130` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 329 | `0x5d5130` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5d5130` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5d5130` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5d5130` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5d5130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5d5130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5d5130` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5d5130` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5d5130` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5d5130` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5d514c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5d5150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5d5158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5d5168` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 343 | `0x5d5168` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5d5168` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5d5168` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5d5168` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5d5168` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5d5168` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5d5168` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5d5168` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5d5168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5d5168` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5d516c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 354 | `0x5d5170` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 355 | `0x5d5174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 356 | `0x5d5174` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5d5174` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5d5174` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5d5174` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5d5178` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x5d5178` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5d5178` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000234, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5d5178` | **INT_ADD** | `(unique, 0x100005a8, 8)` | `(unique, 0x100005a0, 8), (register, 0x40b8, 8)` | Integer addition |
| 364 | `0x5d5178` | **CAST** | `(unique, 0x100005a0, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 365 | `0x5d5178` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005a8, 8)` | Type cast without changing bit representation |
| 366 | `0x5d517c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 367 | `0x5d5180` | **CBRANCH** | `` | `(ram, 0x5d4fd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 368 | `0x5d5184` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x51e0, 4)` | P-code operation |
| 369 | `0x5d5184` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5d5184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5d5184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5d5184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5d5184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5d5184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5d5184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5d5184` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5d5184` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5d5184` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5d5184` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5d5188` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 381 | `0x5d518c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 382 | `0x5d5190` | **CBRANCH** | `` | `(ram, 0x5d5220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x5d5198` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x5d5198` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5d5198` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000025c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5d5198` | **INT_ADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (register, 0x40b8, 8)` | Integer addition |
| 387 | `0x5d5198` | **CAST** | `(unique, 0x100005b0, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 388 | `0x5d5198` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005b8, 8)` | Type cast without changing bit representation |
| 389 | `0x5d519c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 390 | `0x5d519c` | **CBRANCH** | `` | `(ram, 0x5d51ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 391 | `0x5d51a0` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 392 | `0x5d51a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5d51a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5d51a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5d51a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5d51a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5d51a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5d51a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5d51a0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5d51a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5d51a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d51a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 403 | `0x5d51a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5d51a4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5d51a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5d51a4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5d51a4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5d51a4` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x1000026c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5d51a4` | **INT_ADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005c0, 8), (register, 0x40b8, 8)` | Integer addition |
| 410 | `0x5d51a4` | **CAST** | `(unique, 0x100005c0, 8)` | `(unique, 0x1000039e, 8)` | Type cast without changing bit representation |
| 411 | `0x5d51a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005c8, 8)` | Type cast without changing bit representation |
| 412 | `0x5d51a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x5d51a8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5d51a8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x1000027c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5d51a8` | **INT_ADD** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005d0, 8), (register, 0x40b8, 8)` | Integer addition |
| 416 | `0x5d51a8` | **CAST** | `(unique, 0x100005d0, 8)` | `(unique, 0x100003b6, 8)` | Type cast without changing bit representation |
| 417 | `0x5d51a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005d8, 8)` | Type cast without changing bit representation |
| 418 | `0x5d51ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5d51ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5d51ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5d51ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5d51ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5d51ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5d51ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5d51ac` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5d51ac` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5d51ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5d51ac` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5d51c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c9, 8)` | Direct copy/assignment of a value |
| 430 | `0x5d51c4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c0, 8)` | Direct copy/assignment of a value |
| 431 | `0x5d51cc` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 432 | `0x5d51cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5d51cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000510, 8), (unique, 0x10000518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5d51cc` | **COPY** | `(unique, 0x10000510, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 435 | `0x5d51cc` | **COPY** | `(unique, 0x10000518, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 436 | `0x5d51dc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x846c00, 8)` | Direct copy/assignment of a value |
| 437 | `0x5d51e0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 438 | `0x5d51e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 439 | `0x5d51e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000500, 8), (unique, 0x10000508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x5d51e0` | **COPY** | `(unique, 0x10000500, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 441 | `0x5d51e0` | **COPY** | `(unique, 0x10000508, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 442 | `0x5d51f0` | **COPY** | `(unique, 0x10000100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 443 | `0x5d51f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000114, 8), (unique, 0x3b500, 8), (r...` | Direct function call |
| 444 | `0x5d51f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5d51f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5d51f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5d51f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d51f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5d51f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5d51f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5d51f4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5d51f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5d51f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5d51f4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5d51f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 456 | `0x5d51f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5d51f8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5d51f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5d51f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5d51f8` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5d51f8` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x1000028c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5d51f8` | **INT_ADD** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (register, 0x40b8, 8)` | Integer addition |
| 463 | `0x5d51f8` | **CAST** | `(unique, 0x100005e0, 8)` | `(unique, 0x100003ce, 8)` | Type cast without changing bit representation |
| 464 | `0x5d51f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005e8, 8)` | Type cast without changing bit representation |
| 465 | `0x5d51fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 466 | `0x5d51fc` | **CBRANCH** | `` | `(ram, 0x5d5224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 467 | `0x5d5200` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 468 | `0x5d5200` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5d5200` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5d5200` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5d5200` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5d5200` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d5200` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5d5200` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5d5200` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5d5200` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5d5200` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5d5204` | **BRANCH** | `` | `(ram, 0x5d5220, 1)` | Unconditional jump to target address |
| 479 | `0x5d5208` | **PTRADD** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x5d5208` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x1000029c, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x5d5208` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000601, 8)` | Type cast without changing bit representation |
| 482 | `0x5d520c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 8)` | Store value to memory address |
| 483 | `0x5d520c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5d520c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5d520c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5d520c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5d520c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5d520c` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x5d520c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5d5210` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x5d5210` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000609, 8)` | Load value from memory address |
| 492 | `0x5d5210` | **CAST** | `(unique, 0x10000609, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 493 | `0x5d5214` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 494 | `0x5d5214` | **CBRANCH** | `` | `(ram, 0x5d521c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 495 | `0x5d5218` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000611, 8)` | Direct function call |
| 496 | `0x5d5218` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5d5218` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5d5218` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5d5218` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5d5218` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5d5218` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5d5218` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5d5218` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5d5218` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5d5218` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5d5218` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5d5218` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5d5218` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5d5218` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5d5218` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5d5218` | **CAST** | `(unique, 0x10000611, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 512 | `0x5d521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 513 | `0x5d521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5d521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5d521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5d521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5d521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5d521c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5d521c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5d521c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5d521c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5d521c` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5d521c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5d521c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5d521c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5d521c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5d521c` | **PTRADD** | `(unique, 0x100004b8, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x5d521c` | **PTRADD** | `(unique, 0x100004c0, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x5d521c` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x5d521c` | **PTRADD** | `(unique, 0x100004d0, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x5d521c` | **PTRADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x5d521c` | **PTRADD** | `(unique, 0x100004e0, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x5d521c` | **PTRADD** | `(unique, 0x100004e8, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x5d521c` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x5d521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 536 | `0x5d521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 537 | `0x5d521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 538 | `0x5d521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 539 | `0x5d521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 540 | `0x5d521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 541 | `0x5d521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 542 | `0x5d5220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5d5220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5d5220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5d5220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5d5220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5d5220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5d5220` | **COPY** | `(unique, 0x10000101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 549 | `0x5d5220` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5d5220` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5d5220` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5d5220` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5d5224` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Integer addition |
| 554 | `0x5d5224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5d5224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5d5224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5d5224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5d5224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5d5224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5d5224` | **MULTIEQUAL** | `(unique, 0x100000ff, 1)` | `(unique, 0x10000102, 1), (unique, 0x10000102, 1), (unique, 0x10000101...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5d5224` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5d5224` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5d5224` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5d5224` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5d5228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer equality comparison (==) |
| 566 | `0x5d522c` | **CBRANCH** | `` | `(ram, 0x5d4f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 567 | `0x5d5264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 568 | `0x5d5264` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x100000ff, 1)` | Direct copy/assignment of a value |
| 569 | `0x5d5264` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 570 | `0x5d5264` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 571 | `0x5d5264` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 572 | `0x5d5264` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bpName | (unique, 0x3b500, 8) | ? | — | 642 | 1232 | 590 |
| bpName | (unique, 0x3b500, 8) | ? | — | 1235 | 4591 | 3356 |
| bpName | (unique, 0x10000500, 8) | ? | — | 1232 | 4591 | 3359 |
| bpName | (unique, 0x10000508, 8) | ? | — | 1232 | 4592 | 3360 |
| bpName | (unique, 0x10000510, 8) | ? | — | 1235 | 4593 | 3358 |
| bpName | (unique, 0x10000518, 8) | ? | — | 1235 | 4594 | 3359 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 657 | 4513 | 3856 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 333 | 4582 | 4249 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 998 | 1001 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3724 | 3724 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3702 | 3724 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3702 | 3721 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3703 | 3721 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3720 | 3721 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3704 | 3723 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3713 | 3723 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3713 | 3718 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3714 | 3718 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3704 | 3705 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3705 | 3706 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3706 | 3706 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3707 | 4569 | 862 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3707 | 3708 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3708 | 3709 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3709 | 3723 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3710 | 3722 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3710 | 3719 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3711 | 3719 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3711 | 3716 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3712 | 3715 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3714 | 3717 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3715 | 3717 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3715 | 3716 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3716 | 3724 | 8 |
| fStrength | (register, 0x5080, 4) | ? | — | 153 | 153 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3678 | 3678 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3656 | 3678 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3656 | 3675 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3657 | 3675 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3674 | 3675 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3658 | 3677 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3667 | 3677 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3667 | 3672 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3668 | 3672 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3658 | 3659 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3659 | 3660 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3660 | 3660 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3661 | 4572 | 911 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3661 | 3662 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3662 | 3663 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3663 | 3677 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3664 | 3676 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3664 | 3673 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3665 | 3673 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3665 | 3670 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3666 | 3669 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3668 | 3671 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3669 | 3671 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3669 | 3670 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3670 | 3678 | 8 |
| Radius | (register, 0x5060, 4) | ? | — | 133 | 133 | 0 |
| fVar10 | (register, 0x5000, 4) | ? | — | 197 | 212 | 15 |
| fVar10 | (register, 0x5000, 4) | ? | — | 600 | 1886 | 1286 |
| fVar10 | (register, 0x5000, 4) | ? | — | 529 | 1889 | 1360 |
| fVar10 | (register, 0x5000, 4) | ? | — | 558 | 1886 | 1328 |
| fVar10 | (register, 0x5000, 4) | ? | — | 292 | 3429 | 3137 |
| fVar10 | (register, 0x5000, 4) | ? | — | 947 | 3480 | 2533 |
| fVar10 | (register, 0x5180, 4) | ? | — | 292 | 3420 | 3128 |
| fVar10 | (register, 0x5180, 4) | ? | — | 249 | 3420 | 3171 |
| fVar10 | (register, 0x5180, 4) | ? | — | 287 | 3420 | 3133 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 410 | 1847 | 1437 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 410 | 4545 | 4135 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 130 | 1847 | 1717 |
| fVar12 | (register, 0x5020, 4) | ? | — | 214 | 219 | 5 |
| local_b0 | (register, 0x4040, 8) | ? | — | 663 | 3756 | 3093 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3776 | 3776 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3754 | 3776 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3754 | 3773 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3755 | 3773 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3772 | 3773 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3772 | 3775 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3765 | 3775 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3765 | 3770 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3766 | 3770 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3748 | 3756 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3753 | 3758 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3758 | 3759 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3759 | 3760 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3760 | 3761 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3761 | 3775 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3762 | 3774 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3762 | 3771 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3763 | 3771 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3763 | 3768 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3764 | 3767 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3766 | 3769 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3767 | 3769 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3767 | 3768 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3768 | 3776 | 8 |
| fVar11 | (register, 0x5020, 4) | ? | — | 202 | 207 | 5 |
| fVar11 | (register, 0x51e0, 4) | ? | — | 244 | 527 | 283 |
| pCVar3 | (unique, 0x100004f8, 8) | ? | — | 4458 | 4590 | 132 |
| bVar2 | (unique, 0x100000ff, 1) | ? | — | 1521 | 4292 | 2771 |
| bVar2 | (unique, 0x10000100, 1) | ? | — | 4289 | 4290 | 1 |
| bVar2 | (unique, 0x10000101, 1) | ? | — | 4289 | 4291 | 2 |
| bVar2 | (unique, 0x10000102, 1) | ? | — | 4289 | 4292 | 3 |
| bVar2 | (unique, 0x10000103, 1) | ? | — | 4292 | 4293 | 1 |
| this | (register, 0x4000, 8) | ? | — | 4439 | 4485 | 46 |
| uVar5 | (register, 0x4000, 4) | ? | — | 667 | 680 | 13 |
| uVar5 | (register, 0x4000, 4) | ? | — | 694 | 701 | 7 |
| uVar5 | (register, 0x4000, 4) | ? | — | 715 | 750 | 35 |
| iVar4 | (register, 0x4000, 4) | ? | — | 265 | 266 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 279 | 280 | 1 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 549 | 553 | 4 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 642 | 648 | 6 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 1701 | 4464 | 2763 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 1701 | 4626 | 2925 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 402 | 1557 | 1155 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 355 | 4487 | 4132 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 398 | 1557 | 1159 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1701 | 4489 | 2788 |
| offsetPos | (register, 0x40b0, 8) | ? | — | 642 | 4598 | 3956 |
| bVar8 | (unique, 0x24300, 1) | ? | — | 368 | 4273 | 3905 |
| bVar8 | (unique, 0x4a300, 1) | ? | — | 164 | 4431 | 4267 |
| bVar8 | (unique, 0x59b00, 1) | ? | — | 945 | 4434 | 3489 |
| bVar8 | (register, 0x40a0, 1) | ? | — | 336 | 4432 | 4096 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fStrength | float | 1 |
| Radius | float | 1 |
| this | CFireManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bpName | (unique, 0x3b500, 8) | 0x5d51e0 | CALL@0x5d51f4 |
| bpName | (unique, 0x3b500, 8) | 0x5d51cc | COPY@0x5d51e0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d4f3c | INDIRECT@0x5d4f90, MULTIEQUAL@0x5d4fb4, MULTIEQUAL@0x5d5224, MULTIEQUAL@0x5d5224 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d4fac | MULTIEQUAL@0x5d4fb4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d4fb4 | INDIRECT@0x5d503c, MULTIEQUAL@0x5d5184, MULTIEQUAL@0x5d4fd0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d4fd0 | INDIRECT@0x5d4ff4, MULTIEQUAL@0x5d4ffc, MULTIEQUAL@0x5d5220 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d4ffc | INDIRECT@0x5d5218, MULTIEQUAL@0x5d521c, MULTIEQUAL@0x5d5220 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d5184 | INDIRECT@0x5d51a0, MULTIEQUAL@0x5d51ac, MULTIEQUAL@0x5d5220 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d51ac | INDIRECT@0x5d51f4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d521c | MULTIEQUAL@0x5d5220 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d5220 | MULTIEQUAL@0x5d5224 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5d5224 | MULTIEQUAL@0x5d4f3c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d4f3c | INDIRECT@0x5d4f90, MULTIEQUAL@0x5d4fb4, MULTIEQUAL@0x5d5224, MULTIEQUAL@0x5d5224 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d4fac | MULTIEQUAL@0x5d4fb4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d4fb4 | INDIRECT@0x5d503c, MULTIEQUAL@0x5d5184, MULTIEQUAL@0x5d4fd0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d4fd0 | INDIRECT@0x5d4ff4, MULTIEQUAL@0x5d4ffc, MULTIEQUAL@0x5d5220 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d4ffc | INDIRECT@0x5d5218, MULTIEQUAL@0x5d521c, MULTIEQUAL@0x5d5220 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d5184 | INDIRECT@0x5d51a0, MULTIEQUAL@0x5d51ac, MULTIEQUAL@0x5d5220 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d51ac | INDIRECT@0x5d51f4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d521c | MULTIEQUAL@0x5d5220 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d5220 | MULTIEQUAL@0x5d5224 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5d5224 | MULTIEQUAL@0x5d4f3c |
| fVar10 | (register, 0x5000, 4) | 0x5d51ac | FLOAT_LESS@0x5d51cc, FLOAT_LESSEQUAL@0x5d51e0 |
| fVar10 | (register, 0x5000, 4) | 0x5d5184 | TRUNC@0x5d5188, MULTIEQUAL@0x5d51ac |
| fVar10 | (register, 0x5180, 4) | 0x5d4fb4 | FLOAT_SUB@0x5d4fb4 |
| lVar9 | (register, 0x40b8, 8) | 0x5d4f3c | PTRADD@0x5d4f3c, INT_ADD@0x5d4f4c, INT_ADD@0x5d4f50, INT_ADD@0x5d4f50, INT_ADD@0x5d4f7c... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5d4f3c | INDIRECT@0x5d4f90, MULTIEQUAL@0x5d4fb4, MULTIEQUAL@0x5d5224, MULTIEQUAL@0x5d5224 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5d4fac | MULTIEQUAL@0x5d4fb4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5d4fb4 | MULTIEQUAL@0x5d5184, MULTIEQUAL@0x5d4fd0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5d4fd0 | INDIRECT@0x5d4ff4, MULTIEQUAL@0x5d4ffc, MULTIEQUAL@0x5d5220 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5d4ffc | INDIRECT@0x5d5218, MULTIEQUAL@0x5d521c, MULTIEQUAL@0x5d5220 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5d5184 | INDIRECT@0x5d51a0, MULTIEQUAL@0x5d51ac, MULTIEQUAL@0x5d5220 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5d51ac | INDIRECT@0x5d51f4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5d521c | MULTIEQUAL@0x5d5220 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5d5220 | MULTIEQUAL@0x5d5224 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5d5224 | MULTIEQUAL@0x5d4f3c |
| bVar2 | (unique, 0x100000ff, 1) | 0x5d5224 | MULTIEQUAL@0x5d4f3c, COPY@0x5d5264 |
| bVar2 | (unique, 0x10000102, 1) | 0x5d4f3c | MULTIEQUAL@0x5d5224, MULTIEQUAL@0x5d5224 |
| pCVar6 | (register, 0x4000, 8) | 0x5d5218 | CALL@0x5d5218 |
| pCVar6 | (register, 0x4040, 8) | 0x5d520c | PTRSUB@0x5d520c |
| bVar8 | (register, 0x40a0, 1) | 0x5d4fd0 | INT_AND@0x5d4fd0, INT_AND@0x5d4fe0 |

### SSA Def-Use Graph

Nodes: 126 | Edges: 369

## Decompiler AST

Nodes: 1180 | Edges: 1179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d4e80 | — |
| block_1 | BlockNode | B1 | 0x5d4f3c | — |
| block_2 | BlockNode | B2 | 0x5d4f44 | — |
| block_3 | BlockNode | B3 | 0x5d4f74 | — |
| block_4 | BlockNode | B4 | 0x5d4f88 | — |
| block_5 | BlockNode | B5 | 0x5d4f98 | — |
| block_6 | BlockNode | B6 | 0x5d4fac | — |
| block_7 | BlockNode | B7 | 0x5d4fb4 | — |
| block_8 | BlockNode | B8 | 0x5d5028 | — |
| block_9 | BlockNode | B9 | 0x5d4fc8 | — |
| block_10 | BlockNode | B10 | 0x5d5184 | — |
| block_11 | BlockNode | B11 | 0x5d5194 | — |
| block_12 | BlockNode | B12 | 0x5d51a0 | — |
| block_13 | BlockNode | B13 | 0x5d51ac | — |
| block_14 | BlockNode | B14 | 0x5d51cc | — |
| block_15 | BlockNode | B15 | 0x5d51cc | — |
| block_16 | BlockNode | B16 | 0x5d51e0 | — |
| block_17 | BlockNode | B17 | 0x5d51e0 | — |
| block_18 | BlockNode | B18 | 0x5d5200 | — |
| block_19 | BlockNode | B19 | 0x5d4fd0 | — |
| block_20 | BlockNode | B20 | 0x5d4fd4 | — |
| block_21 | BlockNode | B21 | 0x5d4ff4 | — |
| block_22 | BlockNode | B22 | 0x5d4ffc | — |
| block_23 | BlockNode | B23 | 0x5d5008 | — |
| block_24 | BlockNode | B24 | 0x5d5208 | — |
| block_25 | BlockNode | B25 | 0x5d5018 | — |
| block_26 | BlockNode | B26 | 0x5d5020 | — |
| block_27 | BlockNode | B27 | 0x5d520c | — |
| block_28 | BlockNode | B28 | 0x5d5218 | — |
| block_29 | BlockNode | B29 | 0x5d521c | — |
| block_30 | BlockNode | B30 | 0x5d5220 | — |
| block_31 | BlockNode | B31 | 0x5d5224 | — |
| block_32 | BlockNode | B32 | 0x5d5230 | — |
| stmt_0 | StmtNode | assignment | 0x5d4e80 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d4e80 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d4e80 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d4f1c | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d4f20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000103, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d4f24 | 5 |
| expr_11 | ExprNode | (register, 0x51a0, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d4f34 | 6 |
| expr_13 | ExprNode | (register, 0x51c0, 4) (register, 0x5080, 4), (const, 0x42480000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x5d4f3c | 7 |
| expr_15 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d4f3c | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d4f3c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x5d4f3c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x5d4f3c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x5d4f3c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x5d4f3c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x5d4f3c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x5d4f3c | 15 |
| expr_31 | ExprNode | (unique, 0x10000102, 1) (unique, 0x10000103, 1), (unique, 0x100000ff, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d4f3c | 16 |
| expr_33 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d4f3c | 17 |
| expr_35 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d4f3c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d4f3c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d4f3c | 20 |
| expr_41 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d4f3c | 21 |
| expr_43 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d4f3c | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002b6, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x5d4f3c | 23 |
| expr_47 | ExprNode | (unique, 0x100004f8, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d4f40 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e2, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5d4f40 | 25 |
| expr_51 | ExprNode | None (ram, 0x5d5224, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d4f40 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5d4f4c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d4f4c | 28 |
| expr_57 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d4f4c | 29 |
| expr_59 | ExprNode | (unique, 0x10000174, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d4f4c | 30 |
| expr_61 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d4f4c | 31 |
| expr_63 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d4f4c | 32 |
| expr_65 | ExprNode | (unique, 0x10000418, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d4f4c | 33 |
| expr_67 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (register, 0x40b8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d4f4c | 34 |
| expr_69 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000418, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d4f4c | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000530, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5d4f50 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5d4f50 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d4f50 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d4f50 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d4f50 | 40 |
| expr_81 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x1000017c, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d4f50 | 41 |
| expr_83 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x1000018c, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d4f50 | 42 |
| expr_85 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d4f50 | 43 |
| expr_87 | ExprNode | (unique, 0x10000408, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d4f50 | 44 |
| expr_89 | ExprNode | (unique, 0x10000430, 8) (unique, 0x100003f8, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d4f50 | 45 |
| expr_91 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000538, 8), (register, 0x40b8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d4f50 | 46 |
| expr_93 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000408, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d4f50 | 47 |
| expr_95 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000548, 8), (register, 0x40b8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d4f50 | 48 |
| expr_97 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000430, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d4f50 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000540, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d4f50 | 50 |
| expr_101 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000448, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d4f50 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000550, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d4f54 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d4f58 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d4f5c | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d4f60 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d4f60 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d4f64 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d4f68 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d4f68 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d4f6c | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x5d4f70 | 61 |
| expr_123 | ExprNode | None (ram, 0x5d5224, 1), (register, 0x100, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5d4f7c | 62 |
| expr_125 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d4f7c | 63 |
| expr_127 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d4f7c | 64 |
| expr_129 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000019c, 8), (const, 0x24, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d4f7c | 65 |
| expr_131 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000558, 8), (register, 0x40b8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d4f7c | 66 |
| expr_133 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000316, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d4f7c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000560, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d4f80 | 68 |
| expr_137 | ExprNode | (register, 0x5180, 4) (register, 0x51c0, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d4f84 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x5d4f84 | 70 |
| expr_141 | ExprNode | None (ram, 0x5d4fb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d4f88 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | call | 0x5d4f90 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000568, 8), (unique, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x5d4f90 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x109, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d4f90 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x109, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d4f90 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x109, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d4f90 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x109, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d4f90 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x109, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d4f90 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x109, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d4f90 | 79 |
| expr_159 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x109, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d4f90 | 80 |
| expr_161 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x109, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d4f90 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x109, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d4f90 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x109, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d4f90 | 83 |
| expr_167 | ExprNode | (unique, 0x10000104, 8) (const, 0x842f22, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d4f90 | 84 |
| expr_169 | ExprNode | (unique, 0x10000568, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d4f94 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5d4f94 | 86 |
| expr_173 | ExprNode | None (ram, 0x5d4fac, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | load | 0x5d4f98 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d4f98 | 88 |
| expr_177 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100004f8, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d4fa0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | call | 0x5d4fa4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000570, 8), (unique, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x5d4fa4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x117, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d4fa4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x117, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d4fa4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x117, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d4fa4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x117, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d4fa4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x117, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d4fa4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x117, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d4fa4 | 97 |
| expr_195 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x117, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d4fa4 | 98 |
| expr_197 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x117, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d4fa4 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x117, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d4fa4 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x117, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d4fa4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000010c, 8) (const, 0x842f22, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d4fa4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000570, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d4fa8 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5d4fa8 | 104 |
| expr_209 | ExprNode | None (ram, 0x5d4fb4, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d4fac | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x5d4fac | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x5d4fac | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x5d4fac | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x5d4fac | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x5d4fac | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x5d4fac | 111 |
| expr_223 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d4fac | 112 |
| expr_225 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d4fac | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d4fac | 114 |
| expr_229 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d4fb0 | 115 |
| expr_231 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (const, 0x41c00000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d4fb4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5180, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d4fb4 | 117 |
| expr_235 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x5d4fb4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x5d4fb4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x5d4fb4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x5d4fb4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x5d4fb4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x5d4fb4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x5d4fb4 | 124 |
| expr_249 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d4fb4 | 125 |
| expr_251 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d4fb4 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d4fb4 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_256 | StmtNode | store | 0x5d4fb8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d4fb8 | 129 |
| expr_259 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x12a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d4fb8 | 130 |
| expr_261 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x12a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d4fb8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d4fb8 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x12a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d4fb8 | 133 |
| expr_267 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d4fb8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100001bc, 8), (const, 0x24, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d4fb8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000578, 8), (register, 0x40b8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d4fb8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000336, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d4fb8 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000580, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d4fc0 | 138 |
| expr_277 | ExprNode | (unique, 0x100000e3, 1) (ram, 0xcdc590, 1), (const, 0x3, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d4fc4 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000e3, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x5d4fc4 | 140 |
| expr_281 | ExprNode | None (ram, 0x5d5028, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d4fc8 | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x5d4fcc | 142 |
| expr_285 | ExprNode | None (ram, 0x5d5184, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d4fd0 | 143 |
| expr_287 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ab, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x5d4fd0 | 144 |
| expr_289 | ExprNode | None (ram, 0x5d5220, 1), (unique, 0x30c00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d4fd0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x5d4fd0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x5d4fd0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x5d4fd0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x5d4fd0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x5d4fd0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x5d4fd0 | 151 |
| expr_303 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d4fd0 | 152 |
| expr_305 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d4fd0 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d4fd0 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d4fd0 | 155 |
| expr_311 | ExprNode | (register, 0x40a0, 1) (unique, 0x4a300, 1), (unique, 0x59b00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d4fd0 | 156 |
| expr_313 | ExprNode | (unique, 0x100000ab, 1) (register, 0x40a0, 1), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d4fd4 | 157 |
| expr_315 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d4fd4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000346, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d4fd4 | 159 |
| expr_319 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000346, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_320 | StmtNode | assignment | 0x5d4fd8 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | load | 0x5d4fd8 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100005f0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d4fd8 | 162 |
| expr_325 | ExprNode | (unique, 0x100005f0, 8) (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d4fe0 | 163 |
| expr_327 | ExprNode | (unique, 0x100000e4, 1) (register, 0x40a0, 1), (const, 0xe6, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d4fe4 | 164 |
| expr_329 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000e4, 1), (const, 0x10, 1) | — | — |
| stmt_330 | StmtNode | store | 0x5d4fe8 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d4fe8 | 166 |
| expr_333 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x156, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d4fe8 | 167 |
| expr_335 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x156, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d4fe8 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x156, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d4fe8 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x156, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d4fe8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000458, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d4fe8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000460, 8) (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d4fe8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000468, 8) (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d4fe8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000470, 8) (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | store | 0x5d4fe8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000460, 8), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | store | 0x5d4fe8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | store | 0x5d4fe8 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | store | 0x5d4fec | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d4fec | 178 |
| expr_357 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x159, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d4fec | 179 |
| expr_359 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x159, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d4fec | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x159, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d4fec | 181 |
| expr_363 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x159, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d4ff0 | 182 |
| expr_365 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x5d4ff0 | 183 |
| expr_367 | ExprNode | None (ram, 0x5d4ffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_368 | StmtNode | call | 0x5d4ff4 | 184 |
| expr_369 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d4ff4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x15d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d4ff4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x15d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d4ff4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x15d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d4ff4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x15d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d4ff4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x15d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d4ff4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x15d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d4ff4 | 191 |
| expr_383 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x15d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d4ff4 | 192 |
| expr_385 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x15d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d4ff4 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d4ff4 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x15d, 4) | — | — |
| stmt_390 | StmtNode | store | 0x5d4ff8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d4ff8 | 196 |
| expr_393 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x160, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d4ff8 | 197 |
| expr_395 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x160, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d4ff8 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x160, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d4ff8 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x160, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d4ff8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000478, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d4ff8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000480, 8) (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d4ff8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000488, 8) (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d4ff8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000490, 8) (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d4ff8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000498, 8) (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d4ff8 | 205 |
| expr_411 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d4ff8 | 206 |
| expr_413 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d4ff8 | 207 |
| expr_415 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | store | 0x5d4ff8 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | store | 0x5d4ff8 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | store | 0x5d4ff8 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000490, 8), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | store | 0x5d4ff8 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | store | 0x5d4ff8 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | store | 0x5d4ff8 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a8, 8), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | store | 0x5d4ff8 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d4ffc | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x5d4ffc | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x5d4ffc | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x5d4ffc | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x5d4ffc | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x5d4ffc | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x5d4ffc | 221 |
| expr_443 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d4ffc | 222 |
| expr_445 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d4ffc | 223 |
| expr_447 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d4ffc | 224 |
| expr_449 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d5000 | 225 |
| expr_451 | ExprNode | (register, 0x4008, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_452 | StmtNode | load | 0x5d5000 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100005f8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d5000 | 227 |
| expr_455 | ExprNode | (unique, 0x100005f8, 8) (register, 0x4008, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d5004 | 228 |
| expr_457 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x5d5004 | 229 |
| expr_459 | ExprNode | None (ram, 0x5d5220, 1), (unique, 0x31600, 1) | — | — |
| stmt_460 | StmtNode | load | 0x5d5008 | 230 |
| expr_461 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5d5008 | 231 |
| expr_463 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d500c | 232 |
| expr_465 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000600, 1), (const, 0x7, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d4e80 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5d4e80 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5d4e80 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5d4f1c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x5d4f20 | (unique, 0x10000103, 1) = copy((const, 0x0, 1)) | (unique, 0x10000103, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x5d4f24 | (register, 0x51a0, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 6 | 0x5d4f34 | (register, 0x51c0, 4) = float_div((register, 0x5080, 4), (const, 0x42480000, 4)) | (register, 0x51c0, 4) | (register, 0x5080, 4), (const, 0x42480000, 4) | inferred |
| 7 | 0x5d4f3c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5d4f3c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5d4f3c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 10 | 0x5d4f3c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 11 | 0x5d4f3c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 12 | 0x5d4f3c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 13 | 0x5d4f3c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 14 | 0x5d4f3c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 15 | 0x5d4f3c | (unique, 0x10000102, 1) = phi((unique, 0x10000103, 1), (unique, 0x100000ff, 1)) | (unique, 0x10000102, 1) | (unique, 0x10000103, 1), (unique, 0x100000ff, 1) | inferred |
| 16 | 0x5d4f3c | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 17 | 0x5d4f3c | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 18 | 0x5d4f3c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 19 | 0x5d4f3c | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 20 | 0x5d4f3c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5d4f3c | (unique, 0x100002b6, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5d4f3c | (unique, 0xe300, 8) = ptradd((unique, 0x100002b6, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b6, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 23 | 0x5d4f3c | (unique, 0x100004f8, 8) = copy((ram, 0xaa2028, 8)) | (unique, 0x100004f8, 8) | (ram, 0xaa2028, 8) | inferred |
| 24 | 0x5d4f40 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e2, 1), (const, 0x0, 1) | inferred |
| 25 | 0x5d4f40 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d5224, 1) |  | (ram, 0x5d5224, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x5d4f40 | (unique, 0x100000e2, 1) = int_and((unique, 0x4a300, 1), (const, 0x1, 1)) | (unique, 0x100000e2, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 27 | 0x5d4f4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 28 | 0x5d4f4c | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5d4f4c | (unique, 0x10000174, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5d4f4c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x4, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5d4f4c | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5d4f4c | (unique, 0x10000418, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5d4f4c | (unique, 0x10000530, 8) = (unique, 0x10000528, 8) + (register, 0x40b8, 8) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (register, 0x40b8, 8) | exact |
| 34 | 0x5d4f4c | (unique, 0x10000528, 8) = cast((unique, 0x10000418, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000418, 8) | inferred |
| 35 | 0x5d4f4c | (register, 0x40b0, 8) = cast((unique, 0x10000530, 8)) | (register, 0x40b0, 8) | (unique, 0x10000530, 8) | inferred |
| 36 | 0x5d4f50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x5d4f50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x5d4f50 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5d4f50 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5d4f50 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x4, 8)) | (unique, 0x100002e6, 8) | (unique, 0x1000017c, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5d4f50 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x4, 8)) | (unique, 0x100002fe, 8) | (unique, 0x1000018c, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5d4f50 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5d4f50 | (unique, 0x10000408, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5d4f50 | (unique, 0x10000430, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x4, 8)) | (unique, 0x10000430, 8) | (unique, 0x100003f8, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5d4f50 | (unique, 0x10000540, 8) = (unique, 0x10000538, 8) + (register, 0x40b8, 8) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (register, 0x40b8, 8) | exact |
| 46 | 0x5d4f50 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x8, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000408, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5d4f50 | (unique, 0x10000550, 8) = (unique, 0x10000548, 8) + (register, 0x40b8, 8) | (unique, 0x10000550, 8) | (unique, 0x10000548, 8), (register, 0x40b8, 8) | exact |
| 48 | 0x5d4f50 | (unique, 0x10000538, 8) = cast((unique, 0x10000430, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000430, 8) | inferred |
| 49 | 0x5d4f50 | (unique, 0xef00, 8) = cast((unique, 0x10000540, 8)) | (unique, 0xef00, 8) | (unique, 0x10000540, 8) | inferred |
| 50 | 0x5d4f50 | (unique, 0x10000548, 8) = cast((unique, 0x10000448, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000448, 8) | inferred |
| 51 | 0x5d4f50 | (unique, 0x1a2300, 8) = cast((unique, 0x10000550, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000550, 8) | inferred |
| 52 | 0x5d4f54 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5d4f58 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x5d4f5c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x5d4f60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x5d4f60 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x5d4f64 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x5d4f68 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x5d4f68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x5d4f6c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 61 | 0x5d4f70 | if ((register, 0x100, 1)) goto (ram, 0x5d5224, 1) |  | (ram, 0x5d5224, 1), (register, 0x100, 1) | inferred |
| 62 | 0x5d4f7c | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5d4f7c | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5d4f7c | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x24, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000019c, 8), (const, 0x24, 8) | inferred |
| 65 | 0x5d4f7c | (unique, 0x10000560, 8) = (unique, 0x10000558, 8) + (register, 0x40b8, 8) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (register, 0x40b8, 8) | exact |
| 66 | 0x5d4f7c | (unique, 0x10000558, 8) = cast((unique, 0x10000316, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000316, 8) | inferred |
| 67 | 0x5d4f7c | (unique, 0xc000, 8) = cast((unique, 0x10000560, 8)) | (unique, 0xc000, 8) | (unique, 0x10000560, 8) | inferred |
| 68 | 0x5d4f80 | (register, 0x5180, 4) = float_mult((register, 0x51c0, 4), (ram, 0xcdc580, 4)) | (register, 0x5180, 4) | (register, 0x51c0, 4), (ram, 0xcdc580, 4) | inferred |
| 69 | 0x5d4f84 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5d4f84 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4fb4, 1) |  | (ram, 0x5d4fb4, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x5d4f88 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 72 | 0x5d4f90 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000568, 8), (unique, 0x10000104, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000568, 8), (unique, 0x10000104, 8) | inferred |
| 73 | 0x5d4f90 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x109, 4) | inferred |
| 74 | 0x5d4f90 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x109, 4) | inferred |
| 75 | 0x5d4f90 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x109, 4) | inferred |
| 76 | 0x5d4f90 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x109, 4) | inferred |
| 77 | 0x5d4f90 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x109, 4) | inferred |
| 78 | 0x5d4f90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x109, 4) | inferred |
| 79 | 0x5d4f90 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x109, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x109, 4) | inferred |
| 80 | 0x5d4f90 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x109, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x109, 4) | inferred |
| 81 | 0x5d4f90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x109, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x109, 4) | inferred |
| 82 | 0x5d4f90 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x109, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x109, 4) | inferred |
| 83 | 0x5d4f90 | (unique, 0x10000104, 8) = copy((const, 0x842f22, 8)) | (unique, 0x10000104, 8) | (const, 0x842f22, 8) | inferred |
| 84 | 0x5d4f90 | (unique, 0x10000568, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000568, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x5d4f94 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 86 | 0x5d4f94 | if ((unique, 0x31500, 1)) goto (ram, 0x5d4fac, 1) |  | (ram, 0x5d4fac, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x5d4f98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 88 | 0x5d4f98 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5d4fa0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 90 | 0x5d4fa4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000570, 8), (unique, 0x1000010c, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000570, 8), (unique, 0x1000010c, 8) | inferred |
| 91 | 0x5d4fa4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x117, 4) | inferred |
| 92 | 0x5d4fa4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x117, 4) | inferred |
| 93 | 0x5d4fa4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x117, 4) | inferred |
| 94 | 0x5d4fa4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x117, 4) | inferred |
| 95 | 0x5d4fa4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x117, 4) | inferred |
| 96 | 0x5d4fa4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x117, 4) | inferred |
| 97 | 0x5d4fa4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x117, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x117, 4) | inferred |
| 98 | 0x5d4fa4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x117, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x117, 4) | inferred |
| 99 | 0x5d4fa4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x117, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x117, 4) | inferred |
| 100 | 0x5d4fa4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x117, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x117, 4) | inferred |
| 101 | 0x5d4fa4 | (unique, 0x1000010c, 8) = copy((const, 0x842f22, 8)) | (unique, 0x1000010c, 8) | (const, 0x842f22, 8) | inferred |
| 102 | 0x5d4fa4 | (unique, 0x10000570, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000570, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x5d4fa8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 104 | 0x5d4fa8 | if ((unique, 0x31300, 1)) goto (ram, 0x5d4fb4, 1) |  | (ram, 0x5d4fb4, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x5d4fac | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 106 | 0x5d4fac | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 107 | 0x5d4fac | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 108 | 0x5d4fac | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 109 | 0x5d4fac | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 110 | 0x5d4fac | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 111 | 0x5d4fac | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 112 | 0x5d4fac | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 113 | 0x5d4fac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 114 | 0x5d4fac | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 115 | 0x5d4fb0 | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (const, 0x41c00000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (const, 0x41c00000, 4) | inferred |
| 116 | 0x5d4fb4 | (register, 0x5000, 4) = float_sub((register, 0x51e0, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5180, 4) | inferred |
| 117 | 0x5d4fb4 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 118 | 0x5d4fb4 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 119 | 0x5d4fb4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 120 | 0x5d4fb4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 121 | 0x5d4fb4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 122 | 0x5d4fb4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 123 | 0x5d4fb4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 124 | 0x5d4fb4 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 125 | 0x5d4fb4 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 126 | 0x5d4fb4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 127 | 0x5d4fb4 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 128 | 0x5d4fb8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 129 | 0x5d4fb8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x12a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x12a, 4) | inferred |
| 130 | 0x5d4fb8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x12a, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x12a, 4) | inferred |
| 131 | 0x5d4fb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12a, 4) | inferred |
| 132 | 0x5d4fb8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x12a, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x12a, 4) | inferred |
| 133 | 0x5d4fb8 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5d4fb8 | (unique, 0x10000336, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x24, 8)) | (unique, 0x10000336, 8) | (unique, 0x100001bc, 8), (const, 0x24, 8) | inferred |
| 135 | 0x5d4fb8 | (unique, 0x10000580, 8) = (unique, 0x10000578, 8) + (register, 0x40b8, 8) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (register, 0x40b8, 8) | exact |
| 136 | 0x5d4fb8 | (unique, 0x10000578, 8) = cast((unique, 0x10000336, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000336, 8) | inferred |
| 137 | 0x5d4fb8 | (unique, 0xc000, 8) = cast((unique, 0x10000580, 8)) | (unique, 0xc000, 8) | (unique, 0x10000580, 8) | inferred |
| 138 | 0x5d4fc0 | (unique, 0x100000e3, 1) = int_and((ram, 0xcdc590, 1), (const, 0x3, 1)) | (unique, 0x100000e3, 1) | (ram, 0xcdc590, 1), (const, 0x3, 1) | inferred |
| 139 | 0x5d4fc4 | (unique, 0x31500, 1) = int_equal((unique, 0x100000e3, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000e3, 1), (const, 0x0, 1) | inferred |
| 140 | 0x5d4fc4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d5028, 1) |  | (ram, 0x5d5028, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x5d4fc8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 142 | 0x5d4fcc | if ((register, 0x100, 1)) goto (ram, 0x5d5184, 1) |  | (ram, 0x5d5184, 1), (register, 0x100, 1) | inferred |
| 143 | 0x5d4fd0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ab, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ab, 1), (const, 0x0, 1) | inferred |
| 144 | 0x5d4fd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d5220, 1) |  | (ram, 0x5d5220, 1), (unique, 0x30c00, 1) | inferred |
| 145 | 0x5d4fd0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 146 | 0x5d4fd0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 147 | 0x5d4fd0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 148 | 0x5d4fd0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 149 | 0x5d4fd0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 150 | 0x5d4fd0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 151 | 0x5d4fd0 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 152 | 0x5d4fd0 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 153 | 0x5d4fd0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 154 | 0x5d4fd0 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 155 | 0x5d4fd0 | (register, 0x40a0, 1) = phi((unique, 0x4a300, 1), (unique, 0x59b00, 1)) | (register, 0x40a0, 1) | (unique, 0x4a300, 1), (unique, 0x59b00, 1) | inferred |
| 156 | 0x5d4fd0 | (unique, 0x100000ab, 1) = int_and((register, 0x40a0, 1), (const, 0x1, 1)) | (unique, 0x100000ab, 1) | (register, 0x40a0, 1), (const, 0x1, 1) | inferred |
| 157 | 0x5d4fd4 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5d4fd4 | (unique, 0x10000346, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5d4fd4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000346, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000346, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 160 | 0x5d4fd8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 161 | 0x5d4fd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 162 | 0x5d4fd8 | (unique, 0x100005f0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005f0, 8) | (unique, 0xc200, 8) | inferred |
| 163 | 0x5d4fe0 | (unique, 0x100000e4, 1) = int_and((register, 0x40a0, 1), (const, 0xe6, 1)) | (unique, 0x100000e4, 1) | (register, 0x40a0, 1), (const, 0xe6, 1) | inferred |
| 164 | 0x5d4fe4 | (unique, 0x74700, 1) = int_or((unique, 0x100000e4, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x100000e4, 1), (const, 0x10, 1) | inferred |
| 165 | 0x5d4fe8 | *((unique, 0x10000458, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1) | exact |
| 166 | 0x5d4fe8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x156, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x156, 4) | inferred |
| 167 | 0x5d4fe8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x156, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x156, 4) | inferred |
| 168 | 0x5d4fe8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x156, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x156, 4) | inferred |
| 169 | 0x5d4fe8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x156, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x156, 4) | inferred |
| 170 | 0x5d4fe8 | (unique, 0x10000458, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x10000458, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 171 | 0x5d4fe8 | (unique, 0x10000460, 8) = ptradd((unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x10000460, 8) | (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 172 | 0x5d4fe8 | (unique, 0x10000468, 8) = ptradd((unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0x10000468, 8) | (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 173 | 0x5d4fe8 | (unique, 0x10000470, 8) = ptradd((unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)) | (unique, 0x10000470, 8) | (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 174 | 0x5d4fe8 | *((unique, 0x10000460, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000460, 8), (const, 0x0, 1) | exact |
| 175 | 0x5d4fe8 | *((unique, 0x10000468, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 1) | exact |
| 176 | 0x5d4fe8 | *((unique, 0x10000470, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0x0, 1) | exact |
| 177 | 0x5d4fec | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 178 | 0x5d4fec | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x159, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x159, 4) | inferred |
| 179 | 0x5d4fec | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x159, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x159, 4) | inferred |
| 180 | 0x5d4fec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x159, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x159, 4) | inferred |
| 181 | 0x5d4fec | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x159, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x159, 4) | inferred |
| 182 | 0x5d4ff0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5d4ff0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4ffc, 1) |  | (ram, 0x5d4ffc, 1), (unique, 0x31600, 1) | inferred |
| 184 | 0x5d4ff4 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 185 | 0x5d4ff4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x15d, 4) | inferred |
| 186 | 0x5d4ff4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x15d, 4) | inferred |
| 187 | 0x5d4ff4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x15d, 4) | inferred |
| 188 | 0x5d4ff4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x15d, 4) | inferred |
| 189 | 0x5d4ff4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15d, 4) | inferred |
| 190 | 0x5d4ff4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15d, 4) | inferred |
| 191 | 0x5d4ff4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x15d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x15d, 4) | inferred |
| 192 | 0x5d4ff4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x15d, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x15d, 4) | inferred |
| 193 | 0x5d4ff4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15d, 4) | inferred |
| 194 | 0x5d4ff4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x15d, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x15d, 4) | inferred |
| 195 | 0x5d4ff8 | *((unique, 0x10000478, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 1) | exact |
| 196 | 0x5d4ff8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x160, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x160, 4) | inferred |
| 197 | 0x5d4ff8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x160, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x160, 4) | inferred |
| 198 | 0x5d4ff8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x160, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x160, 4) | inferred |
| 199 | 0x5d4ff8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x160, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x160, 4) | inferred |
| 200 | 0x5d4ff8 | (unique, 0x10000478, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x10000478, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 201 | 0x5d4ff8 | (unique, 0x10000480, 8) = ptradd((unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0x10000480, 8) | (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 202 | 0x5d4ff8 | (unique, 0x10000488, 8) = ptradd((unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0x10000488, 8) | (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 203 | 0x5d4ff8 | (unique, 0x10000490, 8) = ptradd((unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)) | (unique, 0x10000490, 8) | (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 204 | 0x5d4ff8 | (unique, 0x10000498, 8) = ptradd((unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x10000498, 8) | (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 205 | 0x5d4ff8 | (unique, 0x100004a0, 8) = ptradd((unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0x100004a0, 8) | (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 206 | 0x5d4ff8 | (unique, 0x100004a8, 8) = ptradd((unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0x100004a8, 8) | (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 207 | 0x5d4ff8 | (unique, 0x100004b0, 8) = ptradd((unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)) | (unique, 0x100004b0, 8) | (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 208 | 0x5d4ff8 | *((unique, 0x10000480, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0x0, 1) | exact |
| 209 | 0x5d4ff8 | *((unique, 0x10000488, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 1) | exact |
| 210 | 0x5d4ff8 | *((unique, 0x10000490, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000490, 8), (const, 0x0, 1) | exact |
| 211 | 0x5d4ff8 | *((unique, 0x10000498, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 1) | exact |
| 212 | 0x5d4ff8 | *((unique, 0x100004a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 1) | exact |
| 213 | 0x5d4ff8 | *((unique, 0x100004a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004a8, 8), (const, 0x0, 1) | exact |
| 214 | 0x5d4ff8 | *((unique, 0x100004b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0x0, 1) | exact |
| 215 | 0x5d4ffc | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 216 | 0x5d4ffc | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 217 | 0x5d4ffc | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 218 | 0x5d4ffc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 219 | 0x5d4ffc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 220 | 0x5d4ffc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 221 | 0x5d4ffc | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 222 | 0x5d4ffc | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 223 | 0x5d4ffc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 224 | 0x5d4ffc | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 225 | 0x5d5000 | (register, 0x4008, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 226 | 0x5d5000 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100005f8, 8) | exact |
| 227 | 0x5d5000 | (unique, 0x100005f8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005f8, 8) | (register, 0x4008, 8) | inferred |
| 228 | 0x5d5004 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5d5004 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5220, 1) |  | (ram, 0x5d5220, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x5d5008 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 231 | 0x5d5008 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 232 | 0x5d500c | (unique, 0x24300, 1) = int_and((unique, 0x10000600, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000600, 1), (const, 0x7, 1) | inferred |
| 233 | 0x5d500c | (unique, 0x10000600, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000600, 1) | (unique, 0x4a100, 1) | inferred |
| 234 | 0x5d5010 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 235 | 0x5d5014 | if ((register, 0x108, 1)) goto (ram, 0x5d5208, 1) |  | (ram, 0x5d5208, 1), (register, 0x108, 1) | inferred |
| 236 | 0x5d5018 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 237 | 0x5d501c | if ((register, 0x108, 1)) goto (ram, 0x5d5218, 1) |  | (ram, 0x5d5218, 1), (register, 0x108, 1) | inferred |
| 238 | 0x5d5020 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 239 | 0x5d5024 | branch((ram, 0x5d520c, 1)) |  | (ram, 0x5d520c, 1) | inferred |
| 240 | 0x5d5028 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5d5028 | (unique, 0x10000356, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5d5028 | (unique, 0x24100, 8) = ptradd((unique, 0x10000356, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000356, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 243 | 0x5d502c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 244 | 0x5d502c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000588, 8) | exact |
| 245 | 0x5d502c | (unique, 0x10000588, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000588, 8) | (unique, 0xc000, 8) | inferred |
| 246 | 0x5d5034 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 247 | 0x5d5034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000590, 8) | exact |
| 248 | 0x5d5034 | (unique, 0x10000590, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000590, 8) | (unique, 0xcb00, 8) | inferred |
| 249 | 0x5d503c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 250 | 0x5d503c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x29b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x29b, 4) | inferred |
| 251 | 0x5d503c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x29b, 4) | inferred |
| 252 | 0x5d503c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x29b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x29b, 4) | inferred |
| 253 | 0x5d503c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x29b, 4) | inferred |
| 254 | 0x5d503c | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4040, 8), (const, 0x29b, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (const, 0x29b, 4) | inferred |
| 255 | 0x5d503c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x29b, 4) | inferred |
| 256 | 0x5d503c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x29b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x29b, 4) | inferred |
| 257 | 0x5d503c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x29b, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x29b, 4) | inferred |
| 258 | 0x5d503c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29b, 4) | inferred |
| 259 | 0x5d503c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x29b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x29b, 4) | inferred |
| 260 | 0x5d5040 | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 261 | 0x5d5048 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 262 | 0x5d504c | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 263 | 0x5d5050 | (register, 0x5020, 4) = int2float((unique, 0x10000598, 4)) | (register, 0x5020, 4) | (unique, 0x10000598, 4) | inferred |
| 264 | 0x5d5050 | (unique, 0x10000598, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000598, 4) | (unique, 0x78c00, 4) | inferred |
| 265 | 0x5d5054 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 266 | 0x5d5054 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x5d5058 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 268 | 0x5d505c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 269 | 0x5d505c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2b6, 4) | inferred |
| 270 | 0x5d505c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2b6, 4) | inferred |
| 271 | 0x5d505c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2b6, 4) | inferred |
| 272 | 0x5d505c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2b6, 4) | inferred |
| 273 | 0x5d505c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2b6, 4) | inferred |
| 274 | 0x5d505c | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000524, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000524, 4), (const, 0x2b6, 4) | inferred |
| 275 | 0x5d505c | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000520, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000520, 4), (const, 0x2b6, 4) | inferred |
| 276 | 0x5d505c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2b6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2b6, 4) | inferred |
| 277 | 0x5d505c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2b6, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2b6, 4) | inferred |
| 278 | 0x5d505c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b6, 4) | inferred |
| 279 | 0x5d505c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x2b6, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x2b6, 4) | inferred |
| 280 | 0x5d505c | (unique, 0x10000520, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x10000520, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 281 | 0x5d505c | (unique, 0x10000524, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000524, 4) | (register, 0x5000, 4) | inferred |
| 282 | 0x5d5064 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 283 | 0x5d5068 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 284 | 0x5d506c | (register, 0x5020, 4) = int2float((unique, 0x1000059c, 4)) | (register, 0x5020, 4) | (unique, 0x1000059c, 4) | inferred |
| 285 | 0x5d506c | (unique, 0x1000059c, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000059c, 4) | (unique, 0x78c00, 4) | inferred |
| 286 | 0x5d5070 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 287 | 0x5d5070 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4) | inferred |
| 288 | 0x5d5074 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 289 | 0x5d5074 | (stack, 0xffffffffffffff54, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4) | inferred |
| 290 | 0x5d5078 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 291 | 0x5d5078 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2cb, 4) | inferred |
| 292 | 0x5d5078 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2cb, 4) | inferred |
| 293 | 0x5d5078 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2cb, 4) | inferred |
| 294 | 0x5d5078 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2cb, 4) | inferred |
| 295 | 0x5d5078 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2cb, 4) | inferred |
| 296 | 0x5d5078 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2cb, 4) | inferred |
| 297 | 0x5d5078 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2cb, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2cb, 4) | inferred |
| 298 | 0x5d5078 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2cb, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2cb, 4) | inferred |
| 299 | 0x5d5078 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2cb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2cb, 4) | inferred |
| 300 | 0x5d5078 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x2cb, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x2cb, 4) | inferred |
| 301 | 0x5d5094 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 302 | 0x5d50c0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 303 | 0x5d50c4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3ba3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3ba3d70a, 4) | inferred |
| 304 | 0x5d50c4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4) | inferred |
| 305 | 0x5d50d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 306 | 0x5d50e8 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x3f4ccccd, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 307 | 0x5d50ec | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 308 | 0x5d50ec | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 309 | 0x5d50ec | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 310 | 0x5d50f0 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x3fb33333, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x3fb33333, 4) | inferred |
| 311 | 0x5d50f4 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 312 | 0x5d50f4 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x5d50f4 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 314 | 0x5d50f8 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f19999a, 4), (const, 0x3f400000, 4), (const, 0x0, 4), (const, 0x3ecccccd, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 315 | 0x5d50f8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x33d, 4) | inferred |
| 316 | 0x5d50f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x33d, 4) | inferred |
| 317 | 0x5d50f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x33d, 4) | inferred |
| 318 | 0x5d50f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x33d, 4) | inferred |
| 319 | 0x5d50f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x33d, 4) | inferred |
| 320 | 0x5d50f8 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x33d, 4) | inferred |
| 321 | 0x5d50f8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x33d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x33d, 4) | inferred |
| 322 | 0x5d50f8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x33d, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x33d, 4) | inferred |
| 323 | 0x5d50f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33d, 4) | inferred |
| 324 | 0x5d50f8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x33d, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x33d, 4) | inferred |
| 325 | 0x5d5108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 326 | 0x5d510c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 327 | 0x5d511c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 328 | 0x5d5130 | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 329 | 0x5d5130 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x370, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x370, 4) | inferred |
| 330 | 0x5d5130 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x370, 4) | inferred |
| 331 | 0x5d5130 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x370, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x370, 4) | inferred |
| 332 | 0x5d5130 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x370, 4) | inferred |
| 333 | 0x5d5130 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x370, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x370, 4) | inferred |
| 334 | 0x5d5130 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x370, 4) | inferred |
| 335 | 0x5d5130 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x370, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x370, 4) | inferred |
| 336 | 0x5d5130 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x370, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x370, 4) | inferred |
| 337 | 0x5d5130 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x370, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x370, 4) | inferred |
| 338 | 0x5d5130 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x370, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x370, 4) | inferred |
| 339 | 0x5d514c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 340 | 0x5d5150 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 341 | 0x5d5158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 342 | 0x5d5168 | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 343 | 0x5d5168 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x3a9, 4) | inferred |
| 344 | 0x5d5168 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3a9, 4) | inferred |
| 345 | 0x5d5168 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3a9, 4) | inferred |
| 346 | 0x5d5168 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3a9, 4) | inferred |
| 347 | 0x5d5168 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3a9, 4) | inferred |
| 348 | 0x5d5168 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3a9, 4) | inferred |
| 349 | 0x5d5168 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3a9, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3a9, 4) | inferred |
| 350 | 0x5d5168 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x3a9, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x3a9, 4) | inferred |
| 351 | 0x5d5168 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a9, 4) | inferred |
| 352 | 0x5d5168 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x3a9, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x3a9, 4) | inferred |
| 353 | 0x5d516c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 354 | 0x5d5170 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 355 | 0x5d5174 | *((unique, 0x24100, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 1) | exact |
| 356 | 0x5d5174 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3b1, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3b1, 4) | inferred |
| 357 | 0x5d5174 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x3b1, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x3b1, 4) | inferred |
| 358 | 0x5d5174 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b1, 4) | inferred |
| 359 | 0x5d5174 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x3b1, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x3b1, 4) | inferred |
| 360 | 0x5d5178 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x5d5178 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5d5178 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x24, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000234, 8), (const, 0x24, 8) | inferred |
| 363 | 0x5d5178 | (unique, 0x100005a8, 8) = (unique, 0x100005a0, 8) + (register, 0x40b8, 8) | (unique, 0x100005a8, 8) | (unique, 0x100005a0, 8), (register, 0x40b8, 8) | exact |
| 364 | 0x5d5178 | (unique, 0x100005a0, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0x100005a0, 8) | (unique, 0x1000036e, 8) | inferred |
| 365 | 0x5d5178 | (unique, 0xc000, 8) = cast((unique, 0x100005a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a8, 8) | inferred |
| 366 | 0x5d517c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 367 | 0x5d5180 | if ((register, 0x100, 1)) goto (ram, 0x5d4fd0, 1) |  | (ram, 0x5d4fd0, 1), (register, 0x100, 1) | inferred |
| 368 | 0x5d5184 | (register, 0x4040, 4) = trunc((register, 0x51e0, 4)) | (register, 0x4040, 4) | (register, 0x51e0, 4) | inferred |
| 369 | 0x5d5184 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 370 | 0x5d5184 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 371 | 0x5d5184 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 372 | 0x5d5184 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 373 | 0x5d5184 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 374 | 0x5d5184 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 375 | 0x5d5184 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 376 | 0x5d5184 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 377 | 0x5d5184 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 378 | 0x5d5184 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 379 | 0x5d5184 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 380 | 0x5d5188 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 381 | 0x5d518c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 382 | 0x5d5190 | if ((register, 0x108, 1)) goto (ram, 0x5d5220, 1) |  | (ram, 0x5d5220, 1), (register, 0x108, 1) | inferred |
| 383 | 0x5d5198 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x5d5198 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5d5198 | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x30, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000025c, 8), (const, 0x30, 8) | inferred |
| 386 | 0x5d5198 | (unique, 0x100005b8, 8) = (unique, 0x100005b0, 8) + (register, 0x40b8, 8) | (unique, 0x100005b8, 8) | (unique, 0x100005b0, 8), (register, 0x40b8, 8) | exact |
| 387 | 0x5d5198 | (unique, 0x100005b0, 8) = cast((unique, 0x10000386, 8)) | (unique, 0x100005b0, 8) | (unique, 0x10000386, 8) | inferred |
| 388 | 0x5d5198 | (unique, 0xc200, 8) = cast((unique, 0x100005b8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b8, 8) | inferred |
| 389 | 0x5d519c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5d519c | if ((unique, 0x31600, 1)) goto (ram, 0x5d51ac, 1) |  | (ram, 0x5d51ac, 1), (unique, 0x31600, 1) | inferred |
| 391 | 0x5d51a0 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 392 | 0x5d51a0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x229, 4) | inferred |
| 393 | 0x5d51a0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x229, 4) | inferred |
| 394 | 0x5d51a0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x229, 4) | inferred |
| 395 | 0x5d51a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x229, 4) | inferred |
| 396 | 0x5d51a0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x229, 4) | inferred |
| 397 | 0x5d51a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x229, 4) | inferred |
| 398 | 0x5d51a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x229, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x229, 4) | inferred |
| 399 | 0x5d51a0 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x229, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x229, 4) | inferred |
| 400 | 0x5d51a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x229, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x229, 4) | inferred |
| 401 | 0x5d51a0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x229, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x229, 4) | inferred |
| 402 | 0x5d51a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 403 | 0x5d51a4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x22c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x22c, 4) | inferred |
| 404 | 0x5d51a4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x22c, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x22c, 4) | inferred |
| 405 | 0x5d51a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22c, 4) | inferred |
| 406 | 0x5d51a4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x22c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x22c, 4) | inferred |
| 407 | 0x5d51a4 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x5d51a4 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x30, 8)) | (unique, 0x1000039e, 8) | (unique, 0x1000026c, 8), (const, 0x30, 8) | inferred |
| 409 | 0x5d51a4 | (unique, 0x100005c8, 8) = (unique, 0x100005c0, 8) + (register, 0x40b8, 8) | (unique, 0x100005c8, 8) | (unique, 0x100005c0, 8), (register, 0x40b8, 8) | exact |
| 410 | 0x5d51a4 | (unique, 0x100005c0, 8) = cast((unique, 0x1000039e, 8)) | (unique, 0x100005c0, 8) | (unique, 0x1000039e, 8) | inferred |
| 411 | 0x5d51a4 | (unique, 0xc200, 8) = cast((unique, 0x100005c8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c8, 8) | inferred |
| 412 | 0x5d51a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x5d51a8 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x5d51a8 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x24, 8)) | (unique, 0x100003b6, 8) | (unique, 0x1000027c, 8), (const, 0x24, 8) | inferred |
| 415 | 0x5d51a8 | (unique, 0x100005d8, 8) = (unique, 0x100005d0, 8) + (register, 0x40b8, 8) | (unique, 0x100005d8, 8) | (unique, 0x100005d0, 8), (register, 0x40b8, 8) | exact |
| 416 | 0x5d51a8 | (unique, 0x100005d0, 8) = cast((unique, 0x100003b6, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100003b6, 8) | inferred |
| 417 | 0x5d51a8 | (unique, 0xc000, 8) = cast((unique, 0x100005d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d8, 8) | inferred |
| 418 | 0x5d51ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 419 | 0x5d51ac | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 420 | 0x5d51ac | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 421 | 0x5d51ac | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 422 | 0x5d51ac | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 423 | 0x5d51ac | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 424 | 0x5d51ac | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 425 | 0x5d51ac | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 426 | 0x5d51ac | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 427 | 0x5d51ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 428 | 0x5d51ac | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 429 | 0x5d51c0 | (unique, 0x23700, 8) = copy((const, 0x8447c9, 8)) | (unique, 0x23700, 8) | (const, 0x8447c9, 8) | inferred |
| 430 | 0x5d51c4 | (unique, 0x23700, 8) = copy((const, 0x8447c0, 8)) | (unique, 0x23700, 8) | (const, 0x8447c0, 8) | inferred |
| 431 | 0x5d51cc | (unique, 0x4400, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x4400, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x5d51cc | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 433 | 0x5d51cc | (unique, 0x3b500, 8) = phi((unique, 0x10000510, 8), (unique, 0x10000518, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000510, 8), (unique, 0x10000518, 8) | inferred |
| 434 | 0x5d51cc | (unique, 0x10000510, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000510, 8) | (unique, 0x23700, 8) | inferred |
| 435 | 0x5d51cc | (unique, 0x10000518, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000518, 8) | (unique, 0x23700, 8) | inferred |
| 436 | 0x5d51dc | (unique, 0x23700, 8) = copy((const, 0x846c00, 8)) | (unique, 0x23700, 8) | (const, 0x846c00, 8) | inferred |
| 437 | 0x5d51e0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 438 | 0x5d51e0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 439 | 0x5d51e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000500, 8), (unique, 0x10000508, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000500, 8), (unique, 0x10000508, 8) | inferred |
| 440 | 0x5d51e0 | (unique, 0x10000500, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000500, 8) | (unique, 0x3b500, 8) | inferred |
| 441 | 0x5d51e0 | (unique, 0x10000508, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000508, 8) | (unique, 0x23700, 8) | inferred |
| 442 | 0x5d51f0 | (unique, 0x10000100, 1) = copy((const, 0x1, 1)) | (unique, 0x10000100, 1) | (const, 0x1, 1) | inferred |
| 443 | 0x5d51f4 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000114, 8), (unique, 0x3b500, 8), (register, 0x40b0, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000114, 8), (unique, 0x3b500, 8), ... | inferred |
| 444 | 0x5d51f4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x282, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x282, 4) | inferred |
| 445 | 0x5d51f4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x282, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x282, 4) | inferred |
| 446 | 0x5d51f4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x282, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x282, 4) | inferred |
| 447 | 0x5d51f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x282, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x282, 4) | inferred |
| 448 | 0x5d51f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x282, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x282, 4) | inferred |
| 449 | 0x5d51f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x282, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x282, 4) | inferred |
| 450 | 0x5d51f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x282, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x282, 4) | inferred |
| 451 | 0x5d51f4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x282, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x282, 4) | inferred |
| 452 | 0x5d51f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x282, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x282, 4) | inferred |
| 453 | 0x5d51f4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x282, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x282, 4) | inferred |
| 454 | 0x5d51f4 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 455 | 0x5d51f8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 456 | 0x5d51f8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x284, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x284, 4) | inferred |
| 457 | 0x5d51f8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x284, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x284, 4) | inferred |
| 458 | 0x5d51f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x284, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x284, 4) | inferred |
| 459 | 0x5d51f8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x284, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x284, 4) | inferred |
| 460 | 0x5d51f8 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 461 | 0x5d51f8 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x30, 8)) | (unique, 0x100003ce, 8) | (unique, 0x1000028c, 8), (const, 0x30, 8) | inferred |
| 462 | 0x5d51f8 | (unique, 0x100005e8, 8) = (unique, 0x100005e0, 8) + (register, 0x40b8, 8) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (register, 0x40b8, 8) | exact |
| 463 | 0x5d51f8 | (unique, 0x100005e0, 8) = cast((unique, 0x100003ce, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100003ce, 8) | inferred |
| 464 | 0x5d51f8 | (unique, 0xc200, 8) = cast((unique, 0x100005e8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e8, 8) | inferred |
| 465 | 0x5d51fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x5d51fc | if ((unique, 0x31600, 1)) goto (ram, 0x5d5224, 1) |  | (ram, 0x5d5224, 1), (unique, 0x31600, 1) | inferred |
| 467 | 0x5d5200 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 468 | 0x5d5200 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x288, 4) | inferred |
| 469 | 0x5d5200 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x288, 4) | inferred |
| 470 | 0x5d5200 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x288, 4) | inferred |
| 471 | 0x5d5200 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x288, 4) | inferred |
| 472 | 0x5d5200 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x288, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x288, 4) | inferred |
| 473 | 0x5d5200 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x288, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x288, 4) | inferred |
| 474 | 0x5d5200 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x288, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x288, 4) | inferred |
| 475 | 0x5d5200 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x288, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x288, 4) | inferred |
| 476 | 0x5d5200 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x288, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x288, 4) | inferred |
| 477 | 0x5d5200 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x288, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x288, 4) | inferred |
| 478 | 0x5d5204 | branch((ram, 0x5d5220, 1)) |  | (ram, 0x5d5220, 1) | inferred |
| 479 | 0x5d5208 | (unique, 0x1000029c, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 480 | 0x5d5208 | (unique, 0x10000601, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x58, 8)) | (unique, 0x10000601, 8) | (unique, 0x1000029c, 8), (const, 0x58, 8) | inferred |
| 481 | 0x5d5208 | (unique, 0x23700, 8) = cast((unique, 0x10000601, 8)) | (unique, 0x23700, 8) | (unique, 0x10000601, 8) | inferred |
| 482 | 0x5d520c | *((unique, 0x100003de, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 8) | exact |
| 483 | 0x5d520c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 484 | 0x5d520c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x18c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x18c, 4) | inferred |
| 485 | 0x5d520c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x18c, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x18c, 4) | inferred |
| 486 | 0x5d520c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18c, 4) | inferred |
| 487 | 0x5d520c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x18c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x18c, 4) | inferred |
| 488 | 0x5d520c | (unique, 0x100002ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 489 | 0x5d520c | (unique, 0x100003de, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 490 | 0x5d5210 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 491 | 0x5d5210 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000609, 8) | exact |
| 492 | 0x5d5210 | (unique, 0x10000609, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000609, 8) | (unique, 0xc200, 8) | inferred |
| 493 | 0x5d5214 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x5d5214 | if ((unique, 0x31600, 1)) goto (ram, 0x5d521c, 1) |  | (ram, 0x5d521c, 1), (unique, 0x31600, 1) | inferred |
| 495 | 0x5d5218 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x10000611, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000611, 8) | inferred |
| 496 | 0x5d5218 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 497 | 0x5d5218 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x192, 4) | inferred |
| 498 | 0x5d5218 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x192, 4) | inferred |
| 499 | 0x5d5218 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x192, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4e80\n0x5d4f38"]
    BB1["Block 1\n0x5d4f3c\n0x5d4f40"]
    BB2["Block 2\n0x5d4f44\n0x5d4f70"]
    BB3["Block 3\n0x5d4f74\n0x5d4f84"]
    BB4["Block 4\n0x5d4f88\n0x5d4f94"]
    BB5["Block 5\n0x5d4f98\n0x5d4fa8"]
    BB6["Block 6\n0x5d4fac\n0x5d4fb0"]
    BB7["Block 7\n0x5d4fb4\n0x5d4fc4"]
    BB8["Block 8\n0x5d5028\n0x5d5180"]
    BB9["Block 9\n0x5d4fc8\n0x5d4fcc"]
    BB10["Block 10\n0x5d5184\n0x5d5190"]
    BB11["Block 11\n0x5d5194\n0x5d519c"]
    BB12["Block 12\n0x5d51a0\n0x5d51a8"]
    BB13["Block 13\n0x5d51ac\n0x5d51cc"]
    BB14["Block 14\n0x5d51cc\n0x5d51cc"]
    BB15["Block 15\n0x5d51cc\n0x5d51e0"]
    BB16["Block 16\n0x5d51e0\n0x5d51e0"]
    BB17["Block 17\n0x5d51e0\n0x5d51fc"]
    BB18["Block 18\n0x5d5200\n0x5d5204"]
    BB19["Block 19\n0x5d4fd0\n0x5d4fd0"]
    BB20["Block 20\n0x5d4fd4\n0x5d4ff0"]
    BB21["Block 21\n0x5d4ff4\n0x5d4ff8"]
    BB22["Block 22\n0x5d4ffc\n0x5d5004"]
    BB23["Block 23\n0x5d5008\n0x5d5014"]
    BB24["Block 24\n0x5d5208\n0x5d5208"]
    BB25["Block 25\n0x5d5018\n0x5d501c"]
    BB26["Block 26\n0x5d5020\n0x5d5024"]
    BB27["Block 27\n0x5d520c\n0x5d5214"]
    BB28["Block 28\n0x5d5218\n0x5d5218"]
    BB29["Block 29\n0x5d521c\n0x5d521c"]
    BB30["Block 30\n0x5d5220\n0x5d5220"]
    BB31["Block 31\n0x5d5224\n0x5d522c"]
    BB32["Block 32\n0x5d5230\n0x5d5264"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB31
    BB18 -->|"fallthrough"| BB30
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB1
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4e80 | 0x5d4f38 | 0 | 1 |
| 1 | 0x5d4f3c | 0x5d4f40 | 2 | 2 |
| 2 | 0x5d4f44 | 0x5d4f70 | 1 | 2 |
| 3 | 0x5d4f74 | 0x5d4f84 | 1 | 2 |
| 4 | 0x5d4f88 | 0x5d4f94 | 1 | 2 |
| 5 | 0x5d4f98 | 0x5d4fa8 | 1 | 2 |
| 6 | 0x5d4fac | 0x5d4fb0 | 2 | 1 |
| 7 | 0x5d4fb4 | 0x5d4fc4 | 3 | 2 |
| 8 | 0x5d5028 | 0x5d5180 | 1 | 2 |
| 9 | 0x5d4fc8 | 0x5d4fcc | 1 | 2 |
| 10 | 0x5d5184 | 0x5d5190 | 2 | 2 |
| 11 | 0x5d5194 | 0x5d519c | 1 | 2 |
| 12 | 0x5d51a0 | 0x5d51a8 | 1 | 1 |
| 13 | 0x5d51ac | 0x5d51cc | 2 | 2 |
| 14 | 0x5d51cc | 0x5d51cc | 1 | 1 |
| 15 | 0x5d51cc | 0x5d51e0 | 2 | 2 |
| 16 | 0x5d51e0 | 0x5d51e0 | 1 | 1 |
| 17 | 0x5d51e0 | 0x5d51fc | 2 | 2 |
| 18 | 0x5d5200 | 0x5d5204 | 1 | 1 |
| 19 | 0x5d4fd0 | 0x5d4fd0 | 2 | 2 |
| 20 | 0x5d4fd4 | 0x5d4ff0 | 1 | 2 |
| 21 | 0x5d4ff4 | 0x5d4ff8 | 1 | 1 |
| 22 | 0x5d4ffc | 0x5d5004 | 2 | 2 |
| 23 | 0x5d5008 | 0x5d5014 | 1 | 2 |
| 24 | 0x5d5208 | 0x5d5208 | 1 | 1 |
| 25 | 0x5d5018 | 0x5d501c | 1 | 2 |
| 26 | 0x5d5020 | 0x5d5024 | 1 | 1 |
| 27 | 0x5d520c | 0x5d5214 | 2 | 2 |
| 28 | 0x5d5218 | 0x5d5218 | 2 | 1 |
| 29 | 0x5d521c | 0x5d521c | 2 | 1 |
| 30 | 0x5d5220 | 0x5d5220 | 5 | 1 |
| 31 | 0x5d5224 | 0x5d522c | 4 | 2 |
| 32 | 0x5d5230 | 0x5d5264 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4e80\n0x5d4f3b"]
    BB1["Block 1\n0x5d4f3c\n0x5d4f43"]
    BB2["Block 2\n0x5d4f44\n0x5d4f73"]
    BB3["Block 3\n0x5d4f74\n0x5d4f87"]
    BB4["Block 4\n0x5d4f88\n0x5d4f97"]
    BB5["Block 5\n0x5d4f98\n0x5d4fab"]
    BB6["Block 6\n0x5d4fac\n0x5d4fb3"]
    BB7["Block 7\n0x5d4fb4\n0x5d4fc7"]
    BB8["Block 8\n0x5d4fc8\n0x5d4fcf"]
    BB9["Block 9\n0x5d4fd0\n0x5d4fd3"]
    BB10["Block 10\n0x5d4fd4\n0x5d4ff3"]
    BB11["Block 11\n0x5d4ff4\n0x5d4ffb"]
    BB12["Block 12\n0x5d4ffc\n0x5d5007"]
    BB13["Block 13\n0x5d5008\n0x5d5017"]
    BB14["Block 14\n0x5d5018\n0x5d501f"]
    BB15["Block 15\n0x5d5020\n0x5d5027"]
    BB16["Block 16\n0x5d5028\n0x5d5183"]
    BB17["Block 17\n0x5d5184\n0x5d5193"]
    BB18["Block 18\n0x5d5194\n0x5d519f"]
    BB19["Block 19\n0x5d51a0\n0x5d51ab"]
    BB20["Block 20\n0x5d51ac\n0x5d51ff"]
    BB21["Block 21\n0x5d5200\n0x5d5207"]
    BB22["Block 22\n0x5d5208\n0x5d520b"]
    BB23["Block 23\n0x5d520c\n0x5d5217"]
    BB24["Block 24\n0x5d5218\n0x5d521b"]
    BB25["Block 25\n0x5d521c\n0x5d521f"]
    BB26["Block 26\n0x5d5220\n0x5d5223"]
    BB27["Block 27\n0x5d5224\n0x5d522f"]
    BB28["Block 28\n0x5d5230\n0x5d5267"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB1
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d4e80 | 0x5d4f3b | 47 |
| 1 | 0x5d4f3c | 0x5d4f43 | 2 |
| 2 | 0x5d4f44 | 0x5d4f73 | 12 |
| 3 | 0x5d4f74 | 0x5d4f87 | 5 |
| 4 | 0x5d4f88 | 0x5d4f97 | 4 |
| 5 | 0x5d4f98 | 0x5d4fab | 5 |
| 6 | 0x5d4fac | 0x5d4fb3 | 2 |
| 7 | 0x5d4fb4 | 0x5d4fc7 | 5 |
| 8 | 0x5d4fc8 | 0x5d4fcf | 2 |
| 9 | 0x5d4fd0 | 0x5d4fd3 | 1 |
| 10 | 0x5d4fd4 | 0x5d4ff3 | 8 |
| 11 | 0x5d4ff4 | 0x5d4ffb | 2 |
| 12 | 0x5d4ffc | 0x5d5007 | 3 |
| 13 | 0x5d5008 | 0x5d5017 | 4 |
| 14 | 0x5d5018 | 0x5d501f | 2 |
| 15 | 0x5d5020 | 0x5d5027 | 2 |
| 16 | 0x5d5028 | 0x5d5183 | 87 |
| 17 | 0x5d5184 | 0x5d5193 | 4 |
| 18 | 0x5d5194 | 0x5d519f | 3 |
| 19 | 0x5d51a0 | 0x5d51ab | 3 |
| 20 | 0x5d51ac | 0x5d51ff | 21 |
| 21 | 0x5d5200 | 0x5d5207 | 2 |
| 22 | 0x5d5208 | 0x5d520b | 1 |
| 23 | 0x5d520c | 0x5d5217 | 3 |
| 24 | 0x5d5218 | 0x5d521b | 1 |
| 25 | 0x5d521c | 0x5d521f | 1 |
| 26 | 0x5d5220 | 0x5d5223 | 1 |
| 27 | 0x5d5224 | 0x5d522f | 3 |
| 28 | 0x5d5230 | 0x5d5267 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 17 | 18 |
| 7 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 23 | 27 |
| 23 | 28 |
| 23 | 29 |
| 31 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fStrength | float |
| parameter | Radius | float |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000458, 8) |
| global_write | addr: (unique, 0x10000460, 8) |
| global_write | addr: (unique, 0x10000468, 8) |
| global_write | addr: (unique, 0x10000470, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0x10000478, 8) |
| global_write | addr: (unique, 0x10000480, 8) |
| global_write | addr: (unique, 0x10000488, 8) |
| global_write | addr: (unique, 0x10000490, 8) |
| global_write | addr: (unique, 0x10000498, 8) |
| global_write | addr: (unique, 0x100004a0, 8) |
| global_write | addr: (unique, 0x100004a8, 8) |
| global_write | addr: (unique, 0x100004b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| global_write | addr: (unique, 0x100003de, 8) |

## Call Graph

```mermaid
flowchart LR
    ExtinguishPointWithWater["ExtinguishPointWithWater"]
    ExtinguishPointWithWater_caller["ExtinguishPointWithWater"]
    ExtinguishPointWithWater_caller --> ExtinguishPointWithWater
    strcmp_callee["strcmp"]
    ExtinguishPointWithWater -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ExtinguishPointWithWater -->|"call"| strcmp_callee
    Kill_callee["Kill"]
    ExtinguishPointWithWater -->|"call"| Kill_callee
    rand_callee["rand"]
    ExtinguishPointWithWater -->|"call"| rand_callee
    rand_callee["rand"]
    ExtinguishPointWithWater -->|"call"| rand_callee
    rand_callee["rand"]
    ExtinguishPointWithWater -->|"call"| rand_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    ExtinguishPointWithWater -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    ExtinguishPointWithWater -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    ExtinguishPointWithWater -->|"call"| AddParticle_callee
    Kill_callee["Kill"]
    ExtinguishPointWithWater -->|"call"| Kill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ExtinguishPointWithWater -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    ExtinguishPointWithWater -->|"call"| Play_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ExtinguishPointWithWater -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExtinguishPointWithWater` | `CFireManager` | `0x31cfe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5d4f90` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5d4fa4` | No | Yes | strcmp |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d4ff4` | No | Yes | Kill |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d503c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d505c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d5078` | No | Yes | rand |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x5d50f8` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x5d5130` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x5d5168` | No | Yes | AddParticle |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d51a0` | No | Yes | Kill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x5d51f4` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x5d5200` | No | Yes | Play |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d5218` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f8a0` | — | — | DATA | No | Yes |
| `0x31cfec` | CFireManager::ExtinguishPointWithWater | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878648` | — | — | INDIRECTION | No | Yes |
| `0x8cfa40` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

