# Function: `SetRandomDamage`

> **Qualified Name:** `CAutomobile::SetRandomDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7736bc` |
| **Signature** | `void SetRandomDamage(CAutomobile * this, bool bLotsOfDamage)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 181 |
| **Body Range** | `0x7736bc` .. `0x77398f` |

## Function Metadata

**Comment:**

Automobile.cpp:3712
DWARF DIE: 10d0436
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRandomDamage(CAutomobile * this, bool bLotsOfDamage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7736bc
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetRandomDamage(CAutomobile * this, bool bLotsOfDamage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetCarNodeIndexFromDoor @ 0x319880 | CDamageManager
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * CALLEE: GetCarNodeIndexFromPanel @ 0x320690 | CDamageManager
 * CALLEE: GetPanelStatus @ 0x32d100 | CDamageManager
 * CALLEE: SetPanelStatus @ 0x32b220 | CDamageManager
 * TYPE: undefined4 | undefined4
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: ePanels | ePanels
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: eDoors | eDoors
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:3712
   DWARF DIE: 10d0436
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRandomDamage(CAutomobile * this, bool bLotsOfDamage) */

void __thiscall CAutomobile::SetRandomDamage(CAutomobile *this,bool bLotsOfDamage)

{
  bool bVar1;
  ePanels PanelIndex;
  uint uVar2;
  uint32 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  eDoors DoorIndex;
  long lVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  uint local_78;
  ushort local_74;
  byte local_72;
  uint local_68;
  ushort local_64;
  
                    /* Unresolved local var: bool[6] DamagedDoors@[DW_OP_breg31(sp): +24]
                       Unresolved local var: bool[7] DamagedPanels@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 numDamagedDoors@[???]
                       Unresolved local var: int32 door@[???]
                       Unresolved local var: int32 numDamagedPanels@[???]
                       Unresolved local var: int32 rand@[???]
                       Unresolved local var: int32 nonDamaged@[???]
                       Unresolved local var: eDoors DoorID@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: int32 panel@[???]
                       Unresolved local var: ePanels PanelID@[???] */
  local_68 = 0;
  local_64 = 0;
  local_78 = 0x1010000;
  local_74 = 1;
  local_72 = 0;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  fVar10 = (float)(uVar2 & 0xffff) * 1.5258789e-05;
  if (bLotsOfDamage) {
    iVar9 = (int)(fVar10 * 6.0);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    fVar10 = (float)(uVar2 & 0xffff) * 1.5258789e-05;
    if (iVar9 != 0) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max) */
      fVar10 = fVar10 * 4.0;
      goto LAB_00773764;
    }
    iVar8 = (int)(fVar10 * 3.0) + 1;
  }
  else {
    iVar9 = (int)fVar10;
    if (iVar9 == 0) {
      iVar8 = 1;
      goto LAB_00773888;
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    fVar10 = (float)(uVar2 & 0xffff) * 1.5258789e-05;
LAB_00773764:
    iVar8 = (int)fVar10;
    if (0 < iVar9) {
      iVar5 = 0;
      do {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar2 = rand();
        DoorIndex = (eDoors)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)(6 - iVar5));
        if (iVar5 != 0) {
          if ((int)DoorIndex < 0) {
            DoorIndex = ~BONNET;
          }
          else {
            iVar4 = -1;
            lVar7 = -1;
            do {
              iVar4 = iVar4 + (uint)(*(byte *)((long)&local_68 + lVar7 + 1) ^ 1);
              lVar6 = lVar7 + 1;
              if ((int)DoorIndex <= iVar4) break;
              bVar1 = lVar7 < 5;
              lVar7 = lVar6;
            } while (bVar1);
            DoorIndex = (eDoors)lVar6;
          }
        }
        uVar2 = CDamageManager::GetCarNodeIndexFromDoor(DoorIndex);
        uVar3 = CDamageManager::GetDoorStatus(&this->Damage,DoorIndex);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsCompDamageModelAvailable(CVehicleModelInfo * this,
                       uint32 nCompIndex) */
        if ((uVar3 == 0) &&
           ((*(uint *)((long)CModelInfo::ms_modelInfoPtrs
                             [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2]
                             ._vptr_CBaseModelInfo + 0x35c) & 1 << (ulong)(uVar2 & 0x1f)) != 0)) {
          CDamageManager::SetDoorStatus(&this->Damage,DoorIndex,2);
          CVehicle::SetComponentVisibility(&this->super_CVehicle,this->m_aCarNodes[(int)uVar2],2);
        }
        iVar5 = iVar5 + 1;
        *(undefined1 *)((long)&local_68 + (long)(int)DoorIndex) = 1;
      } while (iVar5 != iVar9);
    }
  }
  if (iVar8 < 1) {
    return;
  }
LAB_00773888:
  iVar9 = 0;
  do {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    iVar5 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)(4 - iVar9));
    if (iVar5 < 0) {
      lVar7 = 0xffffffff;
    }
    else {
      iVar4 = -1;
      lVar6 = -1;
      do {
        lVar7 = lVar6 + 1;
        iVar4 = iVar4 + (uint)(*(byte *)((long)&local_78 + lVar6 + 1) ^ 1);
        if (iVar5 <= iVar4) break;
        bVar1 = lVar6 < 6;
        lVar6 = lVar7;
      } while (bVar1);
    }
    PanelIndex = (ePanels)lVar7;
    uVar2 = CDamageManager::GetCarNodeIndexFromPanel(PanelIndex);
    uVar3 = CDamageManager::GetPanelStatus(&this->Damage,PanelIndex);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsCompDamageModelAvailable(CVehicleModelInfo * this,
                       uint32 nCompIndex) */
    if ((uVar3 == 0) &&
       ((*(uint *)((long)CModelInfo::ms_modelInfoPtrs
                         [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2].
                         _vptr_CBaseModelInfo + 0x35c) & 1 << (ulong)(uVar2 & 0x1f)) != 0)) {
      CDamageManager::SetPanelStatus(&this->Damage,PanelIndex,1);
      CVehicle::SetComponentVisibility(&this->super_CVehicle,this->m_aCarNodes[(int)uVar2],2);
    }
    iVar9 = iVar9 + 1;
    *(undefined1 *)((long)&local_78 + (long)(int)PanelIndex) = 1;
    if (iVar9 == iVar8) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7736f0` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7736f4` | **COPY** | `(stack, 0xffffffffffffff9c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2 | `0x7736f8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x1010000, 4)` | Direct copy/assignment of a value |
| 3 | `0x7736fc` | **COPY** | `(stack, 0xffffffffffffff8c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 4 | `0x773700` | **COPY** | `(stack, 0xffffffffffffff8e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x773704` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 6 | `0x773704` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x773704` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x773704` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x773704` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x773704` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x773710` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 12 | `0x773714` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 13 | `0x773718` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 14 | `0x77371c` | **CBRANCH** | `` | `(ram, 0x77374c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 15 | `0x773724` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 16 | `0x773728` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 17 | `0x77372c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 18 | `0x77372c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x77372c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x77372c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x77372c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x77372c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x773730` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 24 | `0x773734` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 25 | `0x773738` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 26 | `0x77373c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x77373c` | **CBRANCH** | `` | `(ram, 0x773868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x773744` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 29 | `0x773748` | **BRANCH** | `` | `(ram, 0x773764, 1)` | Unconditional jump to target address |
| 30 | `0x77374c` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x773750` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x773750` | **CBRANCH** | `` | `(ram, 0x773884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x773754` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 34 | `0x773754` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x773754` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x773754` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x773754` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x773754` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x773758` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 40 | `0x77375c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 41 | `0x773760` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 42 | `0x773764` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x773764` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x773764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x773764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x773764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x773764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x773764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x773768` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 50 | `0x77376c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 51 | `0x77376c` | **CBRANCH** | `` | `(ram, 0x77385c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x773770` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x773774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x773784` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x6, 4), (register, 0x40c8, 4)` | Integer subtraction |
| 55 | `0x773784` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x773784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x773784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x773784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x773784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x773784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x773788` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 62 | `0x773788` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x773788` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x773788` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x773788` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x773788` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x77378c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 68 | `0x773790` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 69 | `0x773794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 70 | `0x773798` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 71 | `0x77379c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x7737a0` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 73 | `0x7737a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x7737a4` | **CBRANCH** | `` | `(ram, 0x7737e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7737a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100002b8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 76 | `0x7737a8` | **CBRANCH** | `` | `(ram, 0x7737e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7737a8` | **CAST** | `(unique, 0x100002b8, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 78 | `0x7737ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 79 | `0x7737b0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 80 | `0x7737b0` | **COPY** | `(unique, 0x10000298, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 81 | `0x7737b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000298, 8), (unique, 0x100002a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7737b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7737b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x7737b8` | **INT_ADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x7737b8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7737b8` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (unique, 0x100001d3, 8)` | Integer addition |
| 87 | `0x7737b8` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 88 | `0x7737b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 89 | `0x7737bc` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 90 | `0x7737c0` | **INT_ZEXT** | `(unique, 0x9400, 4)` | `(unique, 0x3f800, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x7737c0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4040, 4), (unique, 0x9400, 4)` | Integer addition |
| 92 | `0x7737c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x7737cc` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100002cc, 4), (unique, 0x22400, 4)` | Signed integer less-than-or-equal (<=) |
| 94 | `0x7737cc` | **CBRANCH** | `` | `(ram, 0x7737dc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7737cc` | **CAST** | `(unique, 0x100002cc, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 96 | `0x7737d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed integer less-than (<) |
| 97 | `0x7737d8` | **CBRANCH** | `` | `(ram, 0x7737b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7737d8` | **COPY** | `(unique, 0x100002a0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x7737dc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x7737e0` | **BRANCH** | `` | `(ram, 0x7737e8, 1)` | Unconditional jump to target address |
| 101 | `0x7737e4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 102 | `0x7737e8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x4050, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7737ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319880, 8), (register, 0x40a8, 4)` | Direct function call |
| 104 | `0x7737ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7737ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7737ec` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7737ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7737ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7737fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x40a8, 4)` | Direct function call |
| 110 | `0x7737fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7737fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7737fc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7737fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7737fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x773800` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x773800` | **CBRANCH** | `` | `(ram, 0x77384c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x773808` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x773808` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x773808` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x773808` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x773808` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x773808` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000265, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x773810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 124 | `0x773810` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x773810` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x773814` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 127 | `0x773814` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x773814` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 129 | `0x773818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 130 | `0x773818` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x773818` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x77381c` | **INT_ADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x35c, 8)` | Integer addition |
| 133 | `0x77381c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x77381c` | **CAST** | `(unique, 0x100002d0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 135 | `0x77381c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 136 | `0x773820` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 137 | `0x773824` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x773824` | **CBRANCH** | `` | `(ram, 0x77384c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x773834` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x40a8, 4), (con...` | Direct function call |
| 140 | `0x773834` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x773834` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x773834` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x773834` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x773834` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x773838` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002e0, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x773838` | **CAST** | `(unique, 0x100002e0, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 147 | `0x77383c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x77383c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x77383c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000143, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x773848` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x100002e4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 151 | `0x773848` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x773848` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x773848` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x773848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x773848` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x773848` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x77384c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 158 | `0x77384c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x77384c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x77384c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x77384c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x77384c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x773850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40c0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x773854` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002ec, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x773854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 166 | `0x773854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x773854` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x773854` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x773854` | **INT_ADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (unique, 0xb700, 8)` | Integer addition |
| 170 | `0x773854` | **CAST** | `(unique, 0x100002ec, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 171 | `0x773854` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 172 | `0x773854` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 173 | `0x773858` | **CBRANCH** | `` | `(ram, 0x773784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x77386c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 175 | `0x773870` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 176 | `0x773874` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x77387c` | **INT_SLESS** | `(unique, 0x10000207, 1)` | `(unique, 0x10000203, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 178 | `0x77387c` | **CBRANCH** | `` | `(ram, 0x773888, 1), (unique, 0x10000207, 1)` | Conditional branch based on boolean condition |
| 179 | `0x77387c` | **MULTIEQUAL** | `(unique, 0x10000203, 4)` | `(unique, 0x22f00, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x77387c` | **MULTIEQUAL** | `(unique, 0x10000208, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x77387c` | **MULTIEQUAL** | `(unique, 0x1000020c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x77387c` | **MULTIEQUAL** | `(unique, 0x1000020e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x77387c` | **MULTIEQUAL** | `(unique, 0x1000020f, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x77387c` | **MULTIEQUAL** | `(unique, 0x10000213, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x773884` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 186 | `0x773888` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000203, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x773888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000208, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x773888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(unique, 0x1000020c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x773888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(unique, 0x1000020e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x773888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000020f, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x773888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(unique, 0x10000213, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x773890` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 193 | `0x773894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7738a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 195 | `0x7738a4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7738a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7738a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7738a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7738a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7738a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7738a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 202 | `0x7738a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7738a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7738a8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7738a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7738a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7738ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 208 | `0x7738b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 209 | `0x7738b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 210 | `0x7738b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 211 | `0x7738bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 212 | `0x7738c0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 213 | `0x7738c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 214 | `0x7738c4` | **CBRANCH** | `` | `(ram, 0x7738fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7738c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 216 | `0x7738cc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 217 | `0x7738cc` | **COPY** | `(unique, 0x100002a8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 218 | `0x7738d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100002a8, 8), (unique, 0x100002b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7738d0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7738d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x7738d4` | **INT_ADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 222 | `0x7738d4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7738d4` | **INT_ADD** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (unique, 0x100001eb, 8)` | Integer addition |
| 224 | `0x7738d4` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 225 | `0x7738d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000308, 8)` | Type cast without changing bit representation |
| 226 | `0x7738d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 227 | `0x7738dc` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 228 | `0x7738e0` | **INT_ZEXT** | `(unique, 0x9400, 4)` | `(unique, 0x3f800, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x7738e0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4048, 4), (unique, 0x9400, 4)` | Integer addition |
| 230 | `0x7738e8` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (unique, 0x22400, 4)` | Signed integer less-than-or-equal (<=) |
| 231 | `0x7738e8` | **CBRANCH** | `` | `(ram, 0x773900, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7738f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Signed integer less-than (<) |
| 233 | `0x7738f4` | **CBRANCH** | `` | `(ram, 0x7738d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7738f4` | **COPY** | `(unique, 0x100002b0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 235 | `0x7738fc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 236 | `0x773900` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x773904` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320690, 8), (unique, 0x100000b5, 4)` | Direct function call |
| 238 | `0x773904` | **SUBPIECE** | `(unique, 0x100000b5, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x773904` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x773904` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x773904` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x773904` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x773904` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x773914` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x23700, 8), (unique, 0x100000b5, 4)` | Direct function call |
| 245 | `0x773914` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x773914` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x773914` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x773914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x773914` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x773918` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x773918` | **CBRANCH** | `` | `(ram, 0x77395c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 252 | `0x77391c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 253 | `0x77391c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 254 | `0x77391c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x77391c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x77391c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x77391c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000275, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x773920` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 259 | `0x773920` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 260 | `0x773920` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 261 | `0x773924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 262 | `0x773924` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x773924` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x773928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 265 | `0x773928` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x773928` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x77392c` | **INT_ADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x35c, 8)` | Integer addition |
| 268 | `0x77392c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x77392c` | **CAST** | `(unique, 0x10000310, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 270 | `0x77392c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000318, 8)` | Type cast without changing bit representation |
| 271 | `0x773930` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 272 | `0x773934` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x773934` | **CBRANCH** | `` | `(ram, 0x77395c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x773944` | **CALL** | `` | `(ram, 0x32b220, 8), (unique, 0x23700, 8), (unique, 0x100000b5, 4), (c...` | Direct function call |
| 275 | `0x773944` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x773944` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x773944` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x773944` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x773944` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x773948` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000320, 4)` | Sign-extend integer to a larger bit-width |
| 281 | `0x773948` | **CAST** | `(unique, 0x10000320, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 282 | `0x77394c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x77394c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x77394c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x773958` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x10000324, 8), (register, 0x4008, 8), (...` | Direct function call |
| 286 | `0x773958` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x773958` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x773958` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x773958` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x773958` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x773958` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x77395c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 293 | `0x77395c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x77395c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x77395c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x77395c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x77395c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x773960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b8, 4)` | Integer equality comparison (==) |
| 299 | `0x773964` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000032c, 4)` | Sign-extend integer to a larger bit-width |
| 300 | `0x773964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 301 | `0x773964` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x773964` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x773964` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x773964` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x773964` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x773964` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x773964` | **INT_ADD** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (unique, 0xb700, 8)` | Integer addition |
| 308 | `0x773964` | **CAST** | `(unique, 0x1000032c, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| 309 | `0x773964` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 310 | `0x773964` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000338, 8)` | Type cast without changing bit representation |
| 311 | `0x773968` | **CBRANCH** | `` | `(ram, 0x7738a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x77398c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 313 | `0x77398c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CBRANCH | Conditional branch based on boolean condition |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (unique, 0x1000020f, 4) | ? | — | 2148 | 2523 | 375 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 52 | 2125 | 2073 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2125 | 2148 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2127 | 2523 | 396 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2126 | 2149 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2144 | 2523 | 379 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2128 | 2144 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2128 | 2129 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2129 | 2130 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2130 | 2142 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2131 | 2132 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2132 | 2142 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2138 | 2142 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2138 | 2523 | 385 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2147 | 2148 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2133 | 2147 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2133 | 2134 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2134 | 2135 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2135 | 2145 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2136 | 2137 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2137 | 2145 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2139 | 2145 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2139 | 2147 | 8 |
| this | (register, 0x4000, 8) | ? | — | 2486 | 2565 | 79 |
| local_64 | (unique, 0x10000213, 2) | ? | — | 2173 | 2524 | 351 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 56 | 2150 | 2094 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2150 | 2173 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2152 | 2524 | 372 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2151 | 2174 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2169 | 2524 | 355 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2153 | 2169 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2153 | 2154 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2154 | 2155 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2155 | 2167 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2156 | 2157 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2157 | 2167 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2163 | 2167 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2163 | 2524 | 361 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2172 | 2173 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2158 | 2172 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2158 | 2159 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2159 | 2160 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2160 | 2170 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2161 | 2162 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2162 | 2170 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2164 | 2170 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2164 | 2172 | 8 |
| local_72 | (unique, 0x1000020e, 1) | ? | — | 2098 | 2522 | 424 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 65 | 2075 | 2010 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2075 | 2098 | 23 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2077 | 2522 | 445 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2076 | 2099 | 23 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2094 | 2522 | 428 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2078 | 2094 | 16 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2078 | 2079 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2079 | 2080 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2080 | 2092 | 12 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2081 | 2082 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2082 | 2092 | 10 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2092 | 2522 | 430 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2097 | 2098 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2083 | 2097 | 14 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2083 | 2084 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2084 | 2085 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2085 | 2095 | 10 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2086 | 2087 | 1 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2087 | 2095 | 8 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2089 | 2095 | 6 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | ? | — | 2089 | 2097 | 8 |
| bLotsOfDamage | (register, 0x4008, 1) | ? | — | 91 | 91 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 254 | 255 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 508 | 509 | 1 |
| PanelIndex | (unique, 0x100000b5, 4) | ? | — | 513 | 2566 | 2053 |
| uVar2 | (register, 0x4000, 4) | ? | — | 67 | 75 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 626 | 627 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 105 | 106 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 168 | 169 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 260 | 2555 | 2295 |
| uVar2 | (register, 0x4000, 4) | ? | — | 424 | 425 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 513 | 2564 | 2051 |
| uVar3 | (register, 0x4000, 4) | ? | — | 265 | 266 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 518 | 519 | 1 |
| iVar4 | (unique, 0x22400, 4) | ? | — | 221 | 1966 | 1745 |
| iVar4 | (unique, 0x22400, 4) | ? | — | 482 | 2001 | 1519 |
| iVar4 | (register, 0x4040, 4) | ? | — | 221 | 1966 | 1745 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1966 | 1967 | 1 |
| iVar4 | (register, 0x4048, 4) | ? | — | 482 | 2001 | 1519 |
| iVar4 | (register, 0x4048, 4) | ? | — | 2001 | 2002 | 1 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 316 | 1945 | 1629 |
| iVar5 | (register, 0x4040, 4) | ? | — | 447 | 495 | 48 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 165 | 1945 | 1780 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 1944 | 1945 | 1 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 237 | 2546 | 2309 |
| lVar6 | (unique, 0x100002a8, 8) | ? | — | 1488 | 2547 | 1059 |
| lVar6 | (unique, 0x100002b0, 8) | ? | — | 1488 | 2548 | 1060 |
| lVar6 | (register, 0x4050, 8) | ? | — | 469 | 2515 | 2046 |
| DoorIndex | (register, 0x4050, 4) | ? | — | 1468 | 1955 | 487 |
| DoorIndex | (register, 0x40a8, 4) | ? | — | 260 | 2557 | 2297 |
| DoorIndex | (register, 0x40a8, 4) | ? | — | 191 | 2552 | 2361 |
| DoorIndex | (register, 0x40a8, 4) | ? | — | 1955 | 1956 | 1 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 469 | 2548 | 2079 |
| lVar7 | (unique, 0x10000298, 8) | ? | — | 1453 | 2545 | 1092 |
| lVar7 | (unique, 0x100002a0, 8) | ? | — | 1453 | 2546 | 1093 |
| lVar7 | (register, 0x4048, 8) | ? | — | 237 | 2512 | 2275 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 1544 | 2005 | 461 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 587 | 1544 | 957 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 604 | 2518 | 1914 |
| iVar8 | (unique, 0x10000203, 4) | ? | — | 618 | 2518 | 1900 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 574 | 1941 | 1367 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 1941 | 1942 | 1 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 141 | 2518 | 2377 |
| local_78 | (unique, 0x10000208, 4) | ? | — | 2048 | 2520 | 472 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 58 | 2025 | 1967 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2025 | 2048 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2027 | 2520 | 493 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2026 | 2049 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2044 | 2520 | 476 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2028 | 2044 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2028 | 2029 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2029 | 2030 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2030 | 2042 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2031 | 2032 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2032 | 2042 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2042 | 2520 | 478 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2047 | 2048 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2033 | 2047 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2033 | 2034 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2034 | 2035 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2035 | 2045 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2036 | 2037 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2037 | 2045 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2039 | 2045 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2039 | 2047 | 8 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 566 | 1984 | 1418 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 143 | 1929 | 1786 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 102 | 1929 | 1827 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 621 | 1929 | 1308 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 421 | 1984 | 1563 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 1983 | 1984 | 1 |
| local_74 | (unique, 0x1000020c, 2) | ? | — | 2073 | 2521 | 448 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 61 | 2050 | 1989 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2050 | 2073 | 23 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2052 | 2521 | 469 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2051 | 2074 | 23 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2069 | 2521 | 452 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2053 | 2069 | 16 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2053 | 2054 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2054 | 2055 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2055 | 2067 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2056 | 2057 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2057 | 2067 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2067 | 2521 | 454 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2072 | 2073 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2058 | 2072 | 14 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2058 | 2059 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2059 | 2060 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2060 | 2070 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2061 | 2062 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2062 | 2070 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2064 | 2070 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 2064 | 2072 | 8 |
| fVar10 | (register, 0x5000, 4) | ? | — | 82 | 621 | 539 |
| fVar10 | (register, 0x5000, 4) | ? | — | 141 | 1655 | 1514 |
| fVar10 | (register, 0x5000, 4) | ? | — | 125 | 1655 | 1530 |
| fVar10 | (register, 0x5000, 4) | ? | — | 634 | 1655 | 1021 |
| fVar10 | (register, 0x5000, 4) | ? | — | 113 | 594 | 481 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| bLotsOfDamage | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (unique, 0x1000020f, 4) | 0x77387c | MULTIEQUAL@0x773888 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x773764 | MULTIEQUAL@0x773784, MULTIEQUAL@0x77387c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x773784 | INDIRECT@0x773788 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x77384c | INDIRECT@0x773854 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x773888 | MULTIEQUAL@0x7738a4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x7738a4 | INDIRECT@0x7738a8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x77395c | INDIRECT@0x773964 |
| local_64 | (unique, 0x10000213, 2) | 0x77387c | MULTIEQUAL@0x773888 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x773764 | MULTIEQUAL@0x773784, MULTIEQUAL@0x77387c |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x773784 | INDIRECT@0x773788 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x77384c | INDIRECT@0x773854 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x773888 | MULTIEQUAL@0x7738a4 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x7738a4 | INDIRECT@0x7738a8 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x77395c | INDIRECT@0x773964 |
| local_72 | (unique, 0x1000020e, 1) | 0x77387c | MULTIEQUAL@0x773888 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x773764 | MULTIEQUAL@0x773784, MULTIEQUAL@0x77387c |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x773784 | INDIRECT@0x773788 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x77384c | MULTIEQUAL@0x773784, MULTIEQUAL@0x77387c |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x773888 | MULTIEQUAL@0x7738a4 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x7738a4 | INDIRECT@0x7738a8 |
| local_72 | (stack, 0xffffffffffffff8e, 1) | 0x77395c | INDIRECT@0x773964 |
| iVar4 | (register, 0x4040, 4) | 0x7737b4 | INT_ADD@0x7737c0 |
| iVar4 | (register, 0x4048, 4) | 0x7738d0 | INT_ADD@0x7738e0 |
| iVar5 | (register, 0x40c8, 4) | 0x773784 | INT_SUB@0x773784, INT_NOTEQUAL@0x7737a4, INT_ADD@0x77384c |
| lVar6 | (register, 0x4050, 8) | 0x7738d0 | INT_ADD@0x7738d4, INT_ADD@0x7738d8, INT_SLESS@0x7738f4 |
| DoorIndex | (register, 0x40a8, 4) | 0x7737e8 | CALL@0x7737ec, CALL@0x7737fc, CALL@0x773834, CAST@0x773854 |
| lVar7 | (register, 0x4048, 8) | 0x7737b4 | INT_ADD@0x7737b8, INT_ADD@0x7737c8, INT_SLESS@0x7737d8 |
| lVar7 | (register, 0x40a8, 8) | 0x773900 | SUBPIECE@0x773904 |
| iVar8 | (unique, 0x10000203, 4) | 0x77387c | INT_SLESS@0x77387c, MULTIEQUAL@0x773888 |
| iVar8 | (register, 0x40b8, 4) | 0x773888 | INT_EQUAL@0x773960 |
| local_78 | (unique, 0x10000208, 4) | 0x77387c | MULTIEQUAL@0x773888 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x773764 | MULTIEQUAL@0x773784, MULTIEQUAL@0x77387c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x773784 | INDIRECT@0x773788 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x77384c | MULTIEQUAL@0x773784, MULTIEQUAL@0x77387c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x773888 | MULTIEQUAL@0x7738a4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7738a4 | INDIRECT@0x7738a8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x77395c | INDIRECT@0x773964 |
| iVar9 | (register, 0x40c0, 4) | 0x773764 | INT_SLESS@0x77376c, INT_NOTEQUAL@0x773850 |
| iVar9 | (register, 0x40c0, 4) | 0x7738a4 | INT_SUB@0x7738a4, INT_ADD@0x77395c |
| local_74 | (unique, 0x1000020c, 2) | 0x77387c | MULTIEQUAL@0x773888 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x773764 | MULTIEQUAL@0x773784, MULTIEQUAL@0x77387c |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x773784 | INDIRECT@0x773788 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x77384c | MULTIEQUAL@0x773784, MULTIEQUAL@0x77387c |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x773888 | MULTIEQUAL@0x7738a4 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x7738a4 | INDIRECT@0x7738a8 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x77395c | INDIRECT@0x773964 |
| fVar10 | (register, 0x5000, 4) | 0x773764 | TRUNC@0x773768 |

### SSA Def-Use Graph

Nodes: 166 | Edges: 414

## Decompiler AST

Nodes: 662 | Edges: 661

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7736bc | — |
| block_1 | BlockNode | B1 | 0x77374c | — |
| block_2 | BlockNode | B2 | 0x773754 | — |
| block_3 | BlockNode | B3 | 0x773884 | — |
| block_4 | BlockNode | B4 | 0x773720 | — |
| block_5 | BlockNode | B5 | 0x773868 | — |
| block_6 | BlockNode | B6 | 0x773740 | — |
| block_7 | BlockNode | B7 | 0x773764 | — |
| block_8 | BlockNode | B8 | 0x773770 | — |
| block_9 | BlockNode | B9 | 0x773784 | — |
| block_10 | BlockNode | B10 | 0x7737a8 | — |
| block_11 | BlockNode | B11 | 0x7737e4 | — |
| block_12 | BlockNode | B12 | 0x7737ac | — |
| block_13 | BlockNode | B13 | 0x7737b4 | — |
| block_14 | BlockNode | B14 | 0x7737d0 | — |
| block_15 | BlockNode | B15 | 0x7737dc | — |
| block_16 | BlockNode | B16 | 0x7737e8 | — |
| block_17 | BlockNode | B17 | 0x773804 | — |
| block_18 | BlockNode | B18 | 0x773828 | — |
| block_19 | BlockNode | B19 | 0x77384c | — |
| block_20 | BlockNode | B20 | 0x77387c | — |
| block_21 | BlockNode | B21 | 0x77396c | — |
| block_22 | BlockNode | B22 | 0x773888 | — |
| block_23 | BlockNode | B23 | 0x7738a4 | — |
| block_24 | BlockNode | B24 | 0x7738fc | — |
| block_25 | BlockNode | B25 | 0x7738c8 | — |
| block_26 | BlockNode | B26 | 0x7738d0 | — |
| block_27 | BlockNode | B27 | 0x7738ec | — |
| block_28 | BlockNode | B28 | 0x773900 | — |
| block_29 | BlockNode | B29 | 0x77391c | — |
| block_30 | BlockNode | B30 | 0x773938 | — |
| block_31 | BlockNode | B31 | 0x77395c | — |
| block_32 | BlockNode | B32 | 0x77396c | — |
| stmt_0 | StmtNode | assignment | 0x7736f0 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7736f4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff9c, 2) (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7736f8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x1010000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7736fc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff8c, 2) (const, 0x1, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x773700 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff8e, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x773704 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x773704 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x773704 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x773704 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x773704 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x773704 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x773710 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x773714 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x773718 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x77371c | 14 |
| expr_29 | ExprNode | None (ram, 0x77374c, 1), (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x773724 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x773728 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x77372c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77372c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x77372c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x69, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x77372c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x69, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x77372c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x69, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x77372c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x69, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x773730 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x773734 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x773738 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x77373c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x77373c | 27 |
| expr_55 | ExprNode | None (ram, 0x773868, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x773744 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x773748 | 29 |
| expr_59 | ExprNode | None (ram, 0x773764, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x77374c | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x773750 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x773750 | 32 |
| expr_65 | ExprNode | None (ram, 0x773884, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x773754 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x773754 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x272, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x773754 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x272, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x773754 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x272, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x773754 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x272, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x773754 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x272, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x773758 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x77375c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x773760 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x773764 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x773764 | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x773764 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x773764 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x773764 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x773764 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x773764 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x773768 | 49 |
| expr_99 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x77376c | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40c0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x77376c | 51 |
| expr_103 | ExprNode | None (ram, 0x77385c, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x773770 | 52 |
| expr_105 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x773774 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x773784 | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (const, 0x6, 4), (register, 0x40c8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x773784 | 55 |
| expr_111 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x773784 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x773784 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x773784 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x773784 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x773784 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | call | 0x773788 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x773788 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x773788 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0xa8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x773788 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0xa8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x773788 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x773788 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0xa8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x77378c | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x773790 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x773794 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x773798 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (unique, 0x79a00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x77379c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7737a0 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7737a4 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7737a4 | 74 |
| expr_149 | ExprNode | None (ram, 0x7737e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7737a8 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002b8, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7737a8 | 76 |
| expr_153 | ExprNode | None (ram, 0x7737e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7737a8 | 77 |
| expr_155 | ExprNode | (unique, 0x100002b8, 4) (register, 0x40a8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7737ac | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7737b0 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7737b0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000298, 8) (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7737b4 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (unique, 0x10000298, 8), (unique, 0x100002a0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7737b4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22400, 4) | — | — |
| stmt_166 | StmtNode | load | 0x7737b8 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7737b8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7737b8 | 85 |
| expr_171 | ExprNode | (unique, 0x100001db, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7737b8 | 86 |
| expr_173 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (unique, 0x100001d3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7737b8 | 87 |
| expr_175 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100001db, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7737b8 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7737bc | 89 |
| expr_179 | ExprNode | (unique, 0x3f800, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7737c0 | 90 |
| expr_181 | ExprNode | (unique, 0x9400, 4) (unique, 0x3f800, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7737c0 | 91 |
| expr_183 | ExprNode | (unique, 0x22400, 4) (register, 0x4040, 4), (unique, 0x9400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7737c8 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7737cc | 93 |
| expr_187 | ExprNode | (unique, 0x2200, 1) (unique, 0x100002cc, 4), (unique, 0x22400, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7737cc | 94 |
| expr_189 | ExprNode | None (ram, 0x7737dc, 1), (unique, 0x2200, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7737cc | 95 |
| expr_191 | ExprNode | (unique, 0x100002cc, 4) (register, 0x40a8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7737d8 | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x7737d8 | 97 |
| expr_195 | ExprNode | None (ram, 0x7737b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7737d8 | 98 |
| expr_197 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7737dc | 99 |
| expr_199 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x7737e0 | 100 |
| expr_201 | ExprNode | None (ram, 0x7737e8, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7737e4 | 101 |
| expr_203 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7737e8 | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x4050, 4), (register... | — | — |
| stmt_206 | StmtNode | call | 0x7737ec | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (ram, 0x319880, 8), (register, 0x40a8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7737ec | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x104, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7737ec | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x104, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7737ec | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x104, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7737ec | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x104, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7737ec | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x104, 4) | — | — |
| stmt_218 | StmtNode | call | 0x7737fc | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x7737fc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x109, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7737fc | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x109, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7737fc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x109, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7737fc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x109, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7737fc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x109, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x773800 | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x773800 | 116 |
| expr_233 | ExprNode | None (ram, 0x77384c, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | load | 0x773808 | 117 |
| expr_235 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x773808 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x773808 | 119 |
| expr_239 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x773808 | 120 |
| expr_241 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x773808 | 121 |
| expr_243 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x773808 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000265, 8), (const, 0x32, 8) | — | — |
| stmt_246 | StmtNode | load | 0x773810 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x773810 | 124 |
| expr_249 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x773810 | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x773814 | 126 |
| expr_253 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x773814 | 127 |
| expr_255 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x773814 | 128 |
| expr_257 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_258 | StmtNode | load | 0x773818 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x773818 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x773818 | 131 |
| expr_263 | ExprNode | (unique, 0x1000022d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x77381c | 132 |
| expr_265 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x35c, 8) | — | — |
| stmt_266 | StmtNode | load | 0x77381c | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x77381c | 134 |
| expr_269 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x77381c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x773820 | 136 |
| expr_273 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x773824 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x773824 | 138 |
| expr_277 | ExprNode | None (ram, 0x77384c, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | call | 0x773834 | 139 |
| expr_279 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x40a8, 4), (const,... | — | — |
| stmt_280 | StmtNode | assignment | 0x773834 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x128, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x773834 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x128, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x773834 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x128, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x773834 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x128, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x773834 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x128, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x773838 | 145 |
| expr_291 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002e0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x773838 | 146 |
| expr_293 | ExprNode | (unique, 0x100002e0, 4) (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | load | 0x77383c | 147 |
| expr_295 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x77383c | 148 |
| expr_297 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x77383c | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000143, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_300 | StmtNode | call | 0x773848 | 150 |
| expr_301 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x100002e4, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_302 | StmtNode | assignment | 0x773848 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x138, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x773848 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x138, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x773848 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x138, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x773848 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x138, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x773848 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x138, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x773848 | 156 |
| expr_313 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x77384c | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x77384c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x77384c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x77384c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x77384c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x77384c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x773850 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x40c0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x773854 | 164 |
| expr_329 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002ec, 4) | — | — |
| stmt_330 | StmtNode | store | 0x773854 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x773854 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x14e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x773854 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x14e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x773854 | 168 |
| expr_337 | ExprNode | (unique, 0x1000015b, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x773854 | 169 |
| expr_339 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (unique, 0xb700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x773854 | 170 |
| expr_341 | ExprNode | (unique, 0x100002ec, 4) (register, 0x40a8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x773854 | 171 |
| expr_343 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x773854 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x773858 | 173 |
| expr_347 | ExprNode | None (ram, 0x773784, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x77386c | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x773870 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x773874 | 176 |
| expr_353 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x77387c | 177 |
| expr_355 | ExprNode | (unique, 0x10000207, 1) (unique, 0x10000203, 4), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x77387c | 178 |
| expr_357 | ExprNode | None (ram, 0x773888, 1), (unique, 0x10000207, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x77387c | 179 |
| expr_359 | ExprNode | (unique, 0x10000203, 4) (unique, 0x22f00, 4), (register, 0x40b8, 4), (registe... | — | — |
| stmt_360 | StmtNode | assignment | 0x77387c | 180 |
| expr_361 | ExprNode | (unique, 0x10000208, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x77387c | 181 |
| expr_363 | ExprNode | (unique, 0x1000020c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xfffffffffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x77387c | 182 |
| expr_365 | ExprNode | (unique, 0x1000020e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xfffffffffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x77387c | 183 |
| expr_367 | ExprNode | (unique, 0x1000020f, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x77387c | 184 |
| expr_369 | ExprNode | (unique, 0x10000213, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xfffffffffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x773884 | 185 |
| expr_371 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x773888 | 186 |
| expr_373 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000203, 4), (register, 0x40b8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x773888 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000208, 4), (stack, 0xfffffffffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x773888 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff8c, 2) (unique, 0x1000020c, 2), (stack, 0xfffffffffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x773888 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8e, 1) (unique, 0x1000020e, 1), (stack, 0xfffffffffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x773888 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000020f, 4), (stack, 0xfffffffffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x773888 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff9c, 2) (unique, 0x10000213, 2), (stack, 0xfffffffffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x773890 | 192 |
| expr_385 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x773894 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7738a4 | 194 |
| expr_389 | ExprNode | (unique, 0x79a00, 4) (const, 0x4, 4), (register, 0x40c0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7738a4 | 195 |
| expr_391 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7738a4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x7738a4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x7738a4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x7738a4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x7738a4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | call | 0x7738a8 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7738a8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7738a8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x1a8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7738a8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x1a8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7738a8 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1a8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7738a8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x1a8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7738ac | 207 |
| expr_415 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7738b0 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7738b4 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7738b8 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (unique, 0x79a00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7738bc | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7738c0 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7738c4 | 213 |
| expr_427 | ExprNode | (unique, 0x30c00, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x7738c4 | 214 |
| expr_429 | ExprNode | None (ram, 0x7738fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7738c8 | 215 |
| expr_431 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7738cc | 216 |
| expr_433 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7738cc | 217 |
| expr_435 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4050, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7738d0 | 218 |
| expr_437 | ExprNode | (register, 0x4050, 8) (unique, 0x100002a8, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7738d0 | 219 |
| expr_439 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22400, 4) | — | — |
| stmt_440 | StmtNode | load | 0x7738d4 | 220 |
| expr_441 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7738d4 | 221 |
| expr_443 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7738d4 | 222 |
| expr_445 | ExprNode | (unique, 0x100001f3, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7738d4 | 223 |
| expr_447 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (unique, 0x100001eb, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7738d4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7738d4 | 225 |
| expr_451 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000308, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7738d8 | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7738dc | 227 |
| expr_455 | ExprNode | (unique, 0x3f800, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7738e0 | 228 |
| expr_457 | ExprNode | (unique, 0x9400, 4) (unique, 0x3f800, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7738e0 | 229 |
| expr_459 | ExprNode | (unique, 0x22400, 4) (register, 0x4048, 4), (unique, 0x9400, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7738e8 | 230 |
| expr_461 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (unique, 0x22400, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x7738e8 | 231 |
| expr_463 | ExprNode | None (ram, 0x773900, 1), (unique, 0x2200, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7738f4 | 232 |
| expr_465 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (const, 0x6, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7736f0 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7736f4 | (stack, 0xffffffffffffff9c, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff9c, 2) | (const, 0x0, 2) | inferred |
| 2 | 0x7736f8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x1010000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x1010000, 4) | inferred |
| 3 | 0x7736fc | (stack, 0xffffffffffffff8c, 2) = copy((const, 0x1, 2)) | (stack, 0xffffffffffffff8c, 2) | (const, 0x1, 2) | inferred |
| 4 | 0x773700 | (stack, 0xffffffffffffff8e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8e, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x773704 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 6 | 0x773704 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x43, 4) | inferred |
| 7 | 0x773704 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x43, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x43, 4) | inferred |
| 8 | 0x773704 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x43, 4) | inferred |
| 9 | 0x773704 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x43, 4) | inferred |
| 10 | 0x773704 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x43, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x43, 4) | inferred |
| 11 | 0x773710 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 12 | 0x773714 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 13 | 0x773718 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 14 | 0x77371c | if ((register, 0x4008, 1)) goto (ram, 0x77374c, 1) |  | (ram, 0x77374c, 1), (register, 0x4008, 1) | inferred |
| 15 | 0x773724 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 16 | 0x773728 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x77372c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 18 | 0x77372c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | inferred |
| 19 | 0x77372c | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x69, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x69, 4) | inferred |
| 20 | 0x77372c | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x69, 4) | inferred |
| 21 | 0x77372c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x69, 4) | inferred |
| 22 | 0x77372c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x69, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x69, 4) | inferred |
| 23 | 0x773730 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 24 | 0x773734 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 25 | 0x773738 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 26 | 0x77373c | (unique, 0x31500, 1) = int_notequal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 27 | 0x77373c | if ((unique, 0x31500, 1)) goto (ram, 0x773868, 1) |  | (ram, 0x773868, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x773744 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 29 | 0x773748 | branch((ram, 0x773764, 1)) |  | (ram, 0x773764, 1) | inferred |
| 30 | 0x77374c | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x773750 | (unique, 0x31500, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 32 | 0x773750 | if ((unique, 0x31500, 1)) goto (ram, 0x773884, 1) |  | (ram, 0x773884, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x773754 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 34 | 0x773754 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x272, 4) | inferred |
| 35 | 0x773754 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x272, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x272, 4) | inferred |
| 36 | 0x773754 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x272, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x272, 4) | inferred |
| 37 | 0x773754 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x272, 4) | inferred |
| 38 | 0x773754 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x272, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x272, 4) | inferred |
| 39 | 0x773758 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 40 | 0x77375c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 41 | 0x773760 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 42 | 0x773764 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x773764 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 44 | 0x773764 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 45 | 0x773764 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 46 | 0x773764 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 47 | 0x773764 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 48 | 0x773764 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 49 | 0x773768 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x77376c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40c0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40c0, 4) | inferred |
| 51 | 0x77376c | if ((unique, 0x2400, 1)) goto (ram, 0x77385c, 1) |  | (ram, 0x77385c, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x773770 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x773774 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 54 | 0x773784 | (unique, 0x79a00, 4) = (const, 0x6, 4) - (register, 0x40c8, 4) | (unique, 0x79a00, 4) | (const, 0x6, 4), (register, 0x40c8, 4) | exact |
| 55 | 0x773784 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 56 | 0x773784 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 57 | 0x773784 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 58 | 0x773784 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 59 | 0x773784 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 60 | 0x773784 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 61 | 0x773788 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 62 | 0x773788 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | inferred |
| 63 | 0x773788 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0xa8, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0xa8, 4) | inferred |
| 64 | 0x773788 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0xa8, 4) | inferred |
| 65 | 0x773788 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | inferred |
| 66 | 0x773788 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0xa8, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0xa8, 4) | inferred |
| 67 | 0x77378c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 68 | 0x773790 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 69 | 0x773794 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 70 | 0x773798 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 71 | 0x77379c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x7737a0 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x7737a4 | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 74 | 0x7737a4 | if ((unique, 0x31500, 1)) goto (ram, 0x7737e8, 1) |  | (ram, 0x7737e8, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x7737a8 | (unique, 0x30c00, 1) = int_sless((unique, 0x100002b8, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100002b8, 4), (const, 0x0, 4) | inferred |
| 76 | 0x7737a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7737e4, 1) |  | (ram, 0x7737e4, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x7737a8 | (unique, 0x100002b8, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100002b8, 4) | (register, 0x40a8, 4) | inferred |
| 78 | 0x7737ac | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 79 | 0x7737b0 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 80 | 0x7737b0 | (unique, 0x10000298, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000298, 8) | (register, 0x4048, 8) | inferred |
| 81 | 0x7737b4 | (register, 0x4048, 8) = phi((unique, 0x10000298, 8), (unique, 0x100002a0, 8)) | (register, 0x4048, 8) | (unique, 0x10000298, 8), (unique, 0x100002a0, 8) | inferred |
| 82 | 0x7737b4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22400, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22400, 4) | inferred |
| 83 | 0x7737b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x7737b8 | (unique, 0x100001d3, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x100001d3, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 85 | 0x7737b8 | (unique, 0x100001db, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x100001db, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 86 | 0x7737b8 | (unique, 0x100002c4, 8) = (unique, 0x100002bc, 8) + (unique, 0x100001d3, 8) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (unique, 0x100001d3, 8) | exact |
| 87 | 0x7737b8 | (unique, 0x100002bc, 8) = cast((unique, 0x100001db, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100001db, 8) | inferred |
| 88 | 0x7737b8 | (unique, 0xbc00, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c4, 8) | inferred |
| 89 | 0x7737bc | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 90 | 0x7737c0 | (unique, 0x9400, 4) = int_zext((unique, 0x3f800, 1)) | (unique, 0x9400, 4) | (unique, 0x3f800, 1) | inferred |
| 91 | 0x7737c0 | (unique, 0x22400, 4) = (register, 0x4040, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (register, 0x4040, 4), (unique, 0x9400, 4) | exact |
| 92 | 0x7737c8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 93 | 0x7737cc | (unique, 0x2200, 1) = int_slessequal((unique, 0x100002cc, 4), (unique, 0x22400, 4)) | (unique, 0x2200, 1) | (unique, 0x100002cc, 4), (unique, 0x22400, 4) | inferred |
| 94 | 0x7737cc | if ((unique, 0x2200, 1)) goto (ram, 0x7737dc, 1) |  | (ram, 0x7737dc, 1), (unique, 0x2200, 1) | inferred |
| 95 | 0x7737cc | (unique, 0x100002cc, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100002cc, 4) | (register, 0x40a8, 4) | inferred |
| 96 | 0x7737d8 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x5, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 97 | 0x7737d8 | if ((unique, 0x2400, 1)) goto (ram, 0x7737b4, 1) |  | (ram, 0x7737b4, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x7737d8 | (unique, 0x100002a0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a0, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x7737dc | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 100 | 0x7737e0 | branch((ram, 0x7737e8, 1)) |  | (ram, 0x7737e8, 1) | inferred |
| 101 | 0x7737e4 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 102 | 0x7737e8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x4050, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x4050, 4), (register, 0x40a8, 4) | inferred |
| 103 | 0x7737ec | (register, 0x4000, 4) = (ram, 0x319880, 8)((register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x319880, 8), (register, 0x40a8, 4) | inferred |
| 104 | 0x7737ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x104, 4) | inferred |
| 105 | 0x7737ec | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x104, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x104, 4) | inferred |
| 106 | 0x7737ec | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x104, 4) | inferred |
| 107 | 0x7737ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x104, 4) | inferred |
| 108 | 0x7737ec | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x104, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x104, 4) | inferred |
| 109 | 0x7737fc | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x40a8, 4) | inferred |
| 110 | 0x7737fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x109, 4) | inferred |
| 111 | 0x7737fc | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x109, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x109, 4) | inferred |
| 112 | 0x7737fc | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x109, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x109, 4) | inferred |
| 113 | 0x7737fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x109, 4) | inferred |
| 114 | 0x7737fc | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x109, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x109, 4) | inferred |
| 115 | 0x773800 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 116 | 0x773800 | if ((unique, 0x31300, 1)) goto (ram, 0x77384c, 1) |  | (ram, 0x77384c, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x773808 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x773808 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 119 | 0x773808 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x773808 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 121 | 0x773808 | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 122 | 0x773808 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000265, 8), (const, 0x32, 8) | inferred |
| 123 | 0x773810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 124 | 0x773810 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 125 | 0x773810 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f3, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f3, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 126 | 0x773814 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 127 | 0x773814 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 128 | 0x773814 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 129 | 0x773818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 130 | 0x773818 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 131 | 0x773818 | (unique, 0x1000022d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 132 | 0x77381c | (unique, 0x100002d8, 8) = (unique, 0x100002d0, 8) + (const, 0x35c, 8) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x35c, 8) | exact |
| 133 | 0x77381c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x77381c | (unique, 0x100002d0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002d0, 8) | (register, 0x4040, 8) | inferred |
| 135 | 0x77381c | (unique, 0xc000, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8) | inferred |
| 136 | 0x773820 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 137 | 0x773824 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 138 | 0x773824 | if ((unique, 0x31500, 1)) goto (ram, 0x77384c, 1) |  | (ram, 0x77384c, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x773834 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (register, 0x40a8, 4), (const, 0x2, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x40a8, 4), (c... | inferred |
| 140 | 0x773834 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x128, 4) | inferred |
| 141 | 0x773834 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x128, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x128, 4) | inferred |
| 142 | 0x773834 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x128, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x128, 4) | inferred |
| 143 | 0x773834 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x128, 4) | inferred |
| 144 | 0x773834 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x128, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x128, 4) | inferred |
| 145 | 0x773838 | (unique, 0xb700, 8) = int_sext((unique, 0x100002e0, 4)) | (unique, 0xb700, 8) | (unique, 0x100002e0, 4) | inferred |
| 146 | 0x773838 | (unique, 0x100002e0, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002e0, 4) | (register, 0x4000, 4) | inferred |
| 147 | 0x77383c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x77383c | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 149 | 0x77383c | (unique, 0xc200, 8) = ptradd((unique, 0x10000143, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000143, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 150 | 0x773848 | (ram, 0x31aae0, 8)((unique, 0x100002e4, 8), (register, 0x4008, 8), (const, 0x2, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x100002e4, 8), (register, 0x4008, 8),... | inferred |
| 151 | 0x773848 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x138, 4) | inferred |
| 152 | 0x773848 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x138, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x138, 4) | inferred |
| 153 | 0x773848 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x138, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x138, 4) | inferred |
| 154 | 0x773848 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x138, 4) | inferred |
| 155 | 0x773848 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x138, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x138, 4) | inferred |
| 156 | 0x773848 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 157 | 0x77384c | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 158 | 0x77384c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 159 | 0x77384c | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (st... | inferred |
| 160 | 0x77384c | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (st... | inferred |
| 161 | 0x77384c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 162 | 0x77384c | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 163 | 0x773850 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x40c0, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x40c0, 4) | inferred |
| 164 | 0x773854 | (unique, 0xb700, 8) = int_sext((unique, 0x100002ec, 4)) | (unique, 0xb700, 8) | (unique, 0x100002ec, 4) | inferred |
| 165 | 0x773854 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 166 | 0x773854 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14e, 4) | inferred |
| 167 | 0x773854 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x14e, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x14e, 4) | inferred |
| 168 | 0x773854 | (unique, 0x1000015b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x1000015b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 169 | 0x773854 | (unique, 0x100002f8, 8) = (unique, 0x100002f0, 8) + (unique, 0xb700, 8) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (unique, 0xb700, 8) | exact |
| 170 | 0x773854 | (unique, 0x100002ec, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100002ec, 4) | (register, 0x40a8, 4) | inferred |
| 171 | 0x773854 | (unique, 0x100002f0, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0x100002f0, 8) | (unique, 0x1000015b, 8) | inferred |
| 172 | 0x773854 | (unique, 0xe300, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f8, 8) | inferred |
| 173 | 0x773858 | if ((register, 0x108, 1)) goto (ram, 0x773784, 1) |  | (ram, 0x773784, 1), (register, 0x108, 1) | inferred |
| 174 | 0x77386c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 175 | 0x773870 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x773874 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 177 | 0x77387c | (unique, 0x10000207, 1) = int_sless((unique, 0x10000203, 4), (const, 0x1, 4)) | (unique, 0x10000207, 1) | (unique, 0x10000203, 4), (const, 0x1, 4) | inferred |
| 178 | 0x77387c | if ((unique, 0x10000207, 1)) goto (ram, 0x773888, 1) |  | (ram, 0x773888, 1), (unique, 0x10000207, 1) | inferred |
| 179 | 0x77387c | (unique, 0x10000203, 4) = phi((unique, 0x22f00, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (unique, 0x10000203, 4) | (unique, 0x22f00, 4), (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 180 | 0x77387c | (unique, 0x10000208, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x10000208, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 181 | 0x77387c | (unique, 0x1000020c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (unique, 0x1000020c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (st... | inferred |
| 182 | 0x77387c | (unique, 0x1000020e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (unique, 0x1000020e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (st... | inferred |
| 183 | 0x77387c | (unique, 0x1000020f, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x1000020f, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 184 | 0x77387c | (unique, 0x10000213, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (unique, 0x10000213, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 185 | 0x773884 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 186 | 0x773888 | (register, 0x40b8, 4) = phi((unique, 0x10000203, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x10000203, 4), (register, 0x40b8, 4) | inferred |
| 187 | 0x773888 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x10000208, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000208, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 188 | 0x773888 | (stack, 0xffffffffffffff8c, 2) = phi((unique, 0x1000020c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (unique, 0x1000020c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 189 | 0x773888 | (stack, 0xffffffffffffff8e, 1) = phi((unique, 0x1000020e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (unique, 0x1000020e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 190 | 0x773888 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x1000020f, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000020f, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 191 | 0x773888 | (stack, 0xffffffffffffff9c, 2) = phi((unique, 0x10000213, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (unique, 0x10000213, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 192 | 0x773890 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 193 | 0x773894 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 194 | 0x7738a4 | (unique, 0x79a00, 4) = (const, 0x4, 4) - (register, 0x40c0, 4) | (unique, 0x79a00, 4) | (const, 0x4, 4), (register, 0x40c0, 4) | exact |
| 195 | 0x7738a4 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 196 | 0x7738a4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 197 | 0x7738a4 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 198 | 0x7738a4 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 199 | 0x7738a4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 200 | 0x7738a4 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 201 | 0x7738a8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 202 | 0x7738a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a8, 4) | inferred |
| 203 | 0x7738a8 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x1a8, 4) | inferred |
| 204 | 0x7738a8 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x1a8, 4) | inferred |
| 205 | 0x7738a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a8, 4) | inferred |
| 206 | 0x7738a8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x1a8, 4) | inferred |
| 207 | 0x7738ac | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 208 | 0x7738b0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 209 | 0x7738b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 210 | 0x7738b8 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 211 | 0x7738bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x7738c0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 213 | 0x7738c4 | (unique, 0x30c00, 1) = int_sless((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 214 | 0x7738c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7738fc, 1) |  | (ram, 0x7738fc, 1), (unique, 0x30c00, 1) | inferred |
| 215 | 0x7738c8 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 216 | 0x7738cc | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 217 | 0x7738cc | (unique, 0x100002a8, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002a8, 8) | (register, 0x4050, 8) | inferred |
| 218 | 0x7738d0 | (register, 0x4050, 8) = phi((unique, 0x100002a8, 8), (unique, 0x100002b0, 8)) | (register, 0x4050, 8) | (unique, 0x100002a8, 8), (unique, 0x100002b0, 8) | inferred |
| 219 | 0x7738d0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22400, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22400, 4) | inferred |
| 220 | 0x7738d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x7738d4 | (unique, 0x100001eb, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x100001eb, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 222 | 0x7738d4 | (unique, 0x100001f3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100001f3, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 223 | 0x7738d4 | (unique, 0x10000308, 8) = (unique, 0x10000300, 8) + (unique, 0x100001eb, 8) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (unique, 0x100001eb, 8) | exact |
| 224 | 0x7738d4 | (unique, 0x10000300, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x10000300, 8) | (unique, 0x100001f3, 8) | inferred |
| 225 | 0x7738d4 | (unique, 0xbc00, 8) = cast((unique, 0x10000308, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000308, 8) | inferred |
| 226 | 0x7738d8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 227 | 0x7738dc | (unique, 0x3f800, 1) = int_xor((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 228 | 0x7738e0 | (unique, 0x9400, 4) = int_zext((unique, 0x3f800, 1)) | (unique, 0x9400, 4) | (unique, 0x3f800, 1) | inferred |
| 229 | 0x7738e0 | (unique, 0x22400, 4) = (register, 0x4048, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (register, 0x4048, 4), (unique, 0x9400, 4) | exact |
| 230 | 0x7738e8 | (unique, 0x2200, 1) = int_slessequal((register, 0x4040, 4), (unique, 0x22400, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (unique, 0x22400, 4) | inferred |
| 231 | 0x7738e8 | if ((unique, 0x2200, 1)) goto (ram, 0x773900, 1) |  | (ram, 0x773900, 1), (unique, 0x2200, 1) | inferred |
| 232 | 0x7738f4 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (const, 0x6, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (const, 0x6, 8) | inferred |
| 233 | 0x7738f4 | if ((unique, 0x2400, 1)) goto (ram, 0x7738d0, 1) |  | (ram, 0x7738d0, 1), (unique, 0x2400, 1) | inferred |
| 234 | 0x7738f4 | (unique, 0x100002b0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b0, 8) | (unique, 0x23700, 8) | inferred |
| 235 | 0x7738fc | (register, 0x40a8, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40a8, 8) | (const, 0xffffffff, 8) | inferred |
| 236 | 0x773900 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 237 | 0x773904 | (register, 0x4000, 4) = (ram, 0x320690, 8)((unique, 0x100000b5, 4)) | (register, 0x4000, 4) | (ram, 0x320690, 8), (unique, 0x100000b5, 4) | inferred |
| 238 | 0x773904 | (unique, 0x100000b5, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100000b5, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 239 | 0x773904 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x201, 4) | inferred |
| 240 | 0x773904 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x201, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x201, 4) | inferred |
| 241 | 0x773904 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x201, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x201, 4) | inferred |
| 242 | 0x773904 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x201, 4) | inferred |
| 243 | 0x773904 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x201, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x201, 4) | inferred |
| 244 | 0x773914 | (register, 0x4000, 4) = (ram, 0x32d100, 8)((unique, 0x23700, 8), (unique, 0x100000b5, 4)) | (register, 0x4000, 4) | (ram, 0x32d100, 8), (unique, 0x23700, 8), (unique, 0x100000b5, 4) | inferred |
| 245 | 0x773914 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x206, 4) | inferred |
| 246 | 0x773914 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x206, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x206, 4) | inferred |
| 247 | 0x773914 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x206, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x206, 4) | inferred |
| 248 | 0x773914 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x206, 4) | inferred |
| 249 | 0x773914 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x206, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x206, 4) | inferred |
| 250 | 0x773918 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 251 | 0x773918 | if ((unique, 0x31300, 1)) goto (ram, 0x77395c, 1) |  | (ram, 0x77395c, 1), (unique, 0x31300, 1) | inferred |
| 252 | 0x77391c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 253 | 0x77391c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 254 | 0x77391c | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x77391c | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 256 | 0x77391c | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 257 | 0x77391c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000275, 8), (const, 0x32, 8) | inferred |
| 258 | 0x773920 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 259 | 0x773920 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 260 | 0x773920 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 261 | 0x773924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 262 | 0x773924 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 263 | 0x773924 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 264 | 0x773928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 265 | 0x773928 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 266 | 0x773928 | (unique, 0x10000255, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 267 | 0x77392c | (unique, 0x10000318, 8) = (unique, 0x10000310, 8) + (const, 0x35c, 8) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x35c, 8) | exact |
| 268 | 0x77392c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x77392c | (unique, 0x10000310, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000310, 8) | (register, 0x4040, 8) | inferred |
| 270 | 0x77392c | (unique, 0xc000, 8) = cast((unique, 0x10000318, 8)) | (unique, 0xc000, 8) | (unique, 0x10000318, 8) | inferred |
| 271 | 0x773930 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 272 | 0x773934 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 273 | 0x773934 | if ((unique, 0x31500, 1)) goto (ram, 0x77395c, 1) |  | (ram, 0x77395c, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x773944 | (ram, 0x32b220, 8)((unique, 0x23700, 8), (unique, 0x100000b5, 4), (const, 0x1, 4)) |  | (ram, 0x32b220, 8), (unique, 0x23700, 8), (unique, 0x100000b5, 4), ... | inferred |
| 275 | 0x773944 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x222, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x222, 4) | inferred |
| 276 | 0x773944 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x222, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x222, 4) | inferred |
| 277 | 0x773944 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x222, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x222, 4) | inferred |
| 278 | 0x773944 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x222, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x222, 4) | inferred |
| 279 | 0x773944 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x222, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x222, 4) | inferred |
| 280 | 0x773948 | (unique, 0xb700, 8) = int_sext((unique, 0x10000320, 4)) | (unique, 0xb700, 8) | (unique, 0x10000320, 4) | inferred |
| 281 | 0x773948 | (unique, 0x10000320, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000320, 4) | (register, 0x4000, 4) | inferred |
| 282 | 0x77394c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x77394c | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 284 | 0x77394c | (unique, 0xc200, 8) = ptradd((unique, 0x100001ab, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 285 | 0x773958 | (ram, 0x31aae0, 8)((unique, 0x10000324, 8), (register, 0x4008, 8), (const, 0x2, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x10000324, 8), (register, 0x4008, 8),... | inferred |
| 286 | 0x773958 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x232, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x232, 4) | inferred |
| 287 | 0x773958 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x232, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x232, 4) | inferred |
| 288 | 0x773958 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x232, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x232, 4) | inferred |
| 289 | 0x773958 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x232, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x232, 4) | inferred |
| 290 | 0x773958 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x232, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x232, 4) | inferred |
| 291 | 0x773958 | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 292 | 0x77395c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 293 | 0x77395c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 294 | 0x77395c | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2), (st... | inferred |
| 295 | 0x77395c | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (st... | inferred |
| 296 | 0x77395c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 297 | 0x77395c | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 298 | 0x773960 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x40b8, 4) | inferred |
| 299 | 0x773964 | (unique, 0xb700, 8) = int_sext((unique, 0x1000032c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000032c, 4) | inferred |
| 300 | 0x773964 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 301 | 0x773964 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x248, 4) | inferred |
| 302 | 0x773964 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x248, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x248, 4) | inferred |
| 303 | 0x773964 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x248, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x248, 4) | inferred |
| 304 | 0x773964 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x248, 4) | inferred |
| 305 | 0x773964 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x248, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x248, 4) | inferred |
| 306 | 0x773964 | (unique, 0x100001c3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100001c3, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 307 | 0x773964 | (unique, 0x10000338, 8) = (unique, 0x10000330, 8) + (unique, 0xb700, 8) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (unique, 0xb700, 8) | exact |
| 308 | 0x773964 | (unique, 0x1000032c, 4) = cast((unique, 0x100000b5, 4)) | (unique, 0x1000032c, 4) | (unique, 0x100000b5, 4) | inferred |
| 309 | 0x773964 | (unique, 0x10000330, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0x10000330, 8) | (unique, 0x100001c3, 8) | inferred |
| 310 | 0x773964 | (unique, 0xe300, 8) = cast((unique, 0x10000338, 8)) | (unique, 0xe300, 8) | (unique, 0x10000338, 8) | inferred |
| 311 | 0x773968 | if ((register, 0x108, 1)) goto (ram, 0x7738a4, 1) |  | (ram, 0x7738a4, 1), (register, 0x108, 1) | inferred |
| 312 | 0x77398c | return  |  | (const, 0x0, 8) | inferred |
| 313 | 0x77398c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined2 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x7736bc\n0x77371c"]
    BB1["Block 1\n0x77374c\n0x773750"]
    BB2["Block 2\n0x773754\n0x773760"]
    BB3["Block 3\n0x773884\n0x773884"]
    BB4["Block 4\n0x773720\n0x77373c"]
    BB5["Block 5\n0x773868\n0x77387c"]
    BB6["Block 6\n0x773740\n0x773748"]
    BB7["Block 7\n0x773764\n0x77376c"]
    BB8["Block 8\n0x773770\n0x773780"]
    BB9["Block 9\n0x773784\n0x7737a4"]
    BB10["Block 10\n0x7737a8\n0x7737a8"]
    BB11["Block 11\n0x7737e4\n0x7737e4"]
    BB12["Block 12\n0x7737ac\n0x7737b0"]
    BB13["Block 13\n0x7737b4\n0x7737cc"]
    BB14["Block 14\n0x7737d0\n0x7737d8"]
    BB15["Block 15\n0x7737dc\n0x7737e0"]
    BB16["Block 16\n0x7737e8\n0x773800"]
    BB17["Block 17\n0x773804\n0x773824"]
    BB18["Block 18\n0x773828\n0x773848"]
    BB19["Block 19\n0x77384c\n0x773858"]
    BB20["Block 20\n0x77387c\n0x77387c"]
    BB21["Block 21\n0x77396c\n0x77398c"]
    BB22["Block 22\n0x773888\n0x7738a0"]
    BB23["Block 23\n0x7738a4\n0x7738c4"]
    BB24["Block 24\n0x7738fc\n0x7738fc"]
    BB25["Block 25\n0x7738c8\n0x7738cc"]
    BB26["Block 26\n0x7738d0\n0x7738e8"]
    BB27["Block 27\n0x7738ec\n0x7738f4"]
    BB28["Block 28\n0x773900\n0x773918"]
    BB29["Block 29\n0x77391c\n0x773934"]
    BB30["Block 30\n0x773938\n0x773958"]
    BB31["Block 31\n0x77395c\n0x773968"]
    BB32["Block 32\n0x77396c\n0x77398c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB22
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB20
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB9
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB32
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB26
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB23
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7736bc | 0x77371c | 0 | 2 |
| 1 | 0x77374c | 0x773750 | 1 | 2 |
| 2 | 0x773754 | 0x773760 | 1 | 1 |
| 3 | 0x773884 | 0x773884 | 1 | 1 |
| 4 | 0x773720 | 0x77373c | 1 | 2 |
| 5 | 0x773868 | 0x77387c | 1 | 1 |
| 6 | 0x773740 | 0x773748 | 1 | 1 |
| 7 | 0x773764 | 0x77376c | 2 | 2 |
| 8 | 0x773770 | 0x773780 | 1 | 1 |
| 9 | 0x773784 | 0x7737a4 | 2 | 2 |
| 10 | 0x7737a8 | 0x7737a8 | 1 | 2 |
| 11 | 0x7737e4 | 0x7737e4 | 1 | 1 |
| 12 | 0x7737ac | 0x7737b0 | 1 | 1 |
| 13 | 0x7737b4 | 0x7737cc | 2 | 2 |
| 14 | 0x7737d0 | 0x7737d8 | 1 | 2 |
| 15 | 0x7737dc | 0x7737e0 | 2 | 1 |
| 16 | 0x7737e8 | 0x773800 | 3 | 2 |
| 17 | 0x773804 | 0x773824 | 1 | 2 |
| 18 | 0x773828 | 0x773848 | 1 | 1 |
| 19 | 0x77384c | 0x773858 | 3 | 2 |
| 20 | 0x77387c | 0x77387c | 3 | 2 |
| 21 | 0x77396c | 0x77398c | 1 | 0 |
| 22 | 0x773888 | 0x7738a0 | 2 | 1 |
| 23 | 0x7738a4 | 0x7738c4 | 2 | 2 |
| 24 | 0x7738fc | 0x7738fc | 1 | 1 |
| 25 | 0x7738c8 | 0x7738cc | 1 | 1 |
| 26 | 0x7738d0 | 0x7738e8 | 2 | 2 |
| 27 | 0x7738ec | 0x7738f4 | 1 | 2 |
| 28 | 0x773900 | 0x773918 | 3 | 2 |
| 29 | 0x77391c | 0x773934 | 1 | 2 |
| 30 | 0x773938 | 0x773958 | 1 | 1 |
| 31 | 0x77395c | 0x773968 | 3 | 2 |
| 32 | 0x77396c | 0x77398c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x7736bc\n0x77371f"]
    BB1["Block 1\n0x773720\n0x77373f"]
    BB2["Block 2\n0x773740\n0x77374b"]
    BB3["Block 3\n0x77374c\n0x773753"]
    BB4["Block 4\n0x773754\n0x773763"]
    BB5["Block 5\n0x773764\n0x77376f"]
    BB6["Block 6\n0x773770\n0x773783"]
    BB7["Block 7\n0x773784\n0x7737a7"]
    BB8["Block 8\n0x7737a8\n0x7737ab"]
    BB9["Block 9\n0x7737ac\n0x7737b3"]
    BB10["Block 10\n0x7737b4\n0x7737cf"]
    BB11["Block 11\n0x7737d0\n0x7737db"]
    BB12["Block 12\n0x7737dc\n0x7737e3"]
    BB13["Block 13\n0x7737e4\n0x7737e7"]
    BB14["Block 14\n0x7737e8\n0x773803"]
    BB15["Block 15\n0x773804\n0x773827"]
    BB16["Block 16\n0x773828\n0x77384b"]
    BB17["Block 17\n0x77384c\n0x77385b"]
    BB18["Block 18\n0x77385c\n0x773863"]
    BB19["Block 19\n0x773864\n0x773867"]
    BB20["Block 20\n0x773868\n0x77387f"]
    BB21["Block 21\n0x773880\n0x773883"]
    BB22["Block 22\n0x773884\n0x773887"]
    BB23["Block 23\n0x773888\n0x7738a3"]
    BB24["Block 24\n0x7738a4\n0x7738c7"]
    BB25["Block 25\n0x7738c8\n0x7738cf"]
    BB26["Block 26\n0x7738d0\n0x7738eb"]
    BB27["Block 27\n0x7738ec\n0x7738f7"]
    BB28["Block 28\n0x7738f8\n0x7738fb"]
    BB29["Block 29\n0x7738fc\n0x7738ff"]
    BB30["Block 30\n0x773900\n0x77391b"]
    BB31["Block 31\n0x77391c\n0x773937"]
    BB32["Block 32\n0x773938\n0x77395b"]
    BB33["Block 33\n0x77395c\n0x77396b"]
    BB34["Block 34\n0x77396c\n0x77398f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB34
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB24
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7736bc | 0x77371f | 25 |
| 1 | 0x773720 | 0x77373f | 8 |
| 2 | 0x773740 | 0x77374b | 3 |
| 3 | 0x77374c | 0x773753 | 2 |
| 4 | 0x773754 | 0x773763 | 4 |
| 5 | 0x773764 | 0x77376f | 3 |
| 6 | 0x773770 | 0x773783 | 5 |
| 7 | 0x773784 | 0x7737a7 | 9 |
| 8 | 0x7737a8 | 0x7737ab | 1 |
| 9 | 0x7737ac | 0x7737b3 | 2 |
| 10 | 0x7737b4 | 0x7737cf | 7 |
| 11 | 0x7737d0 | 0x7737db | 3 |
| 12 | 0x7737dc | 0x7737e3 | 2 |
| 13 | 0x7737e4 | 0x7737e7 | 1 |
| 14 | 0x7737e8 | 0x773803 | 7 |
| 15 | 0x773804 | 0x773827 | 9 |
| 16 | 0x773828 | 0x77384b | 9 |
| 17 | 0x77384c | 0x77385b | 4 |
| 18 | 0x77385c | 0x773863 | 2 |
| 19 | 0x773864 | 0x773867 | 1 |
| 20 | 0x773868 | 0x77387f | 6 |
| 21 | 0x773880 | 0x773883 | 1 |
| 22 | 0x773884 | 0x773887 | 1 |
| 23 | 0x773888 | 0x7738a3 | 7 |
| 24 | 0x7738a4 | 0x7738c7 | 9 |
| 25 | 0x7738c8 | 0x7738cf | 2 |
| 26 | 0x7738d0 | 0x7738eb | 7 |
| 27 | 0x7738ec | 0x7738f7 | 3 |
| 28 | 0x7738f8 | 0x7738fb | 1 |
| 29 | 0x7738fc | 0x7738ff | 1 |
| 30 | 0x773900 | 0x77391b | 7 |
| 31 | 0x77391c | 0x773937 | 7 |
| 32 | 0x773938 | 0x77395b | 9 |
| 33 | 0x77395c | 0x77396b | 4 |
| 34 | 0x77396c | 0x77398f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 9 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 0 | 20 |
| 0 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 23 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | bLotsOfDamage | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x319880, 8) |
| call_arg | callee: (ram, 0x31fc10, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x320690, 8) |
| call_arg | callee: (ram, 0x32d100, 8) |
| call_arg | callee: (ram, 0x32b220, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRandomDamage["SetRandomDamage"]
    SetRandomDamage_caller["SetRandomDamage"]
    SetRandomDamage_caller --> SetRandomDamage
    rand_callee["rand"]
    SetRandomDamage -->|"call"| rand_callee
    rand_callee["rand"]
    SetRandomDamage -->|"call"| rand_callee
    rand_callee["rand"]
    SetRandomDamage -->|"call"| rand_callee
    rand_callee["rand"]
    SetRandomDamage -->|"call"| rand_callee
    GetCarNodeIndexFromDoor_callee["GetCarNodeIndexFromDoor"]
    SetRandomDamage -->|"call"| GetCarNodeIndexFromDoor_callee
    GetDoorStatus_callee["GetDoorStatus"]
    SetRandomDamage -->|"call"| GetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    SetRandomDamage -->|"call"| SetDoorStatus_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    SetRandomDamage -->|"call"| SetComponentVisibility_callee
    rand_callee["rand"]
    SetRandomDamage -->|"call"| rand_callee
    GetCarNodeIndexFromPanel_callee["GetCarNodeIndexFromPanel"]
    SetRandomDamage -->|"call"| GetCarNodeIndexFromPanel_callee
    GetPanelStatus_callee["GetPanelStatus"]
    SetRandomDamage -->|"call"| GetPanelStatus_callee
    SetPanelStatus_callee["SetPanelStatus"]
    SetRandomDamage -->|"call"| SetPanelStatus_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    SetRandomDamage -->|"call"| SetComponentVisibility_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRandomDamage` | `CAutomobile` | `0x328150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x773704` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x77372c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x773754` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x773788` | No | Yes | rand |
| `GetCarNodeIndexFromDoor` | `CDamageManager` | `0x319880` | `0x7737ec` | No | Yes | GetCarNodeIndexFromDoor |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x7737fc` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x773834` | No | Yes | SetDoorStatus |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x773848` | No | Yes | SetComponentVisibility |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7738a8` | No | Yes | rand |
| `GetCarNodeIndexFromPanel` | `CDamageManager` | `0x320690` | `0x773904` | No | Yes | GetCarNodeIndexFromPanel |
| `GetPanelStatus` | `CDamageManager` | `0x32d100` | `0x773914` | No | Yes | GetPanelStatus |
| `SetPanelStatus` | `CDamageManager` | `0x32b220` | `0x773944` | No | Yes | SetPanelStatus |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x773958` | No | Yes | SetComponentVisibility |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945158` | — | — | DATA | No | Yes |
| `0x32815c` | CAutomobile::SetRandomDamage | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884988` | — | — | INDIRECTION | No | Yes |
| `0x902ab0` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
