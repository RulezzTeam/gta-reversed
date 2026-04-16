# Function: `SetClump`

> **Qualified Name:** `CVehicleModelInfo::SetClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e07c` |
| **Signature** | `void SetClump(CVehicleModelInfo * this, RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x55e07c` .. `0x55e2a7` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:796
DWARF DIE: 819186
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetClump(CVehicleModelInfo * this, RpClump * pClump)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55e07c
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetClump(CVehicleModelInfo * this, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: SetClump @ 0x318fa0 | CClumpModelInfo
 * CALLEE: SetAtomicRenderCallbacks @ 0x55e2a8 | CVehicleModelInfo
 * CALLEE: SetFrameIds @ 0x3228e0 | CClumpModelInfo
 * CALLEE: CustomCarPipeClumpSetup @ 0x321180 | CCarFXRenderer
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: PreprocessHierarchy @ 0x55e3b0 | CVehicleModelInfo
 * CALLEE: ReduceMaterialsInVehicle @ 0x55e994 | CVehicleModelInfo
 * CALLEE: FindEditableMaterialList @ 0x55eaec | CVehicleModelInfo
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: GeneratePlateText @ 0x31a820 | CCustomCarPlateMgr
 * CALLEE: SetupClump @ 0x327cb0 | CCustomCarPlateMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure> * | CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
 * TYPE: long | long
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: int | int
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: byte | byte
 * TYPE: CVehicleStructure * | CVehicleStructure
 * TYPE: char[8] | char[8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RpClump * | RpClump
 */

/* VehicleModelInfo.cpp:796
   DWARF DIE: 819186
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetClump(CVehicleModelInfo * this, RpClump * pClump) */

void __thiscall CVehicleModelInfo::SetClump(CVehicleModelInfo *this,RpClump *pClump)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure> *pCVar5;
  RpMaterial *pRVar6;
  int iVar7;
  CVehicleStructure *__s;
  char local_48 [8];
  RwReal local_40;
  long local_38;
  
  pCVar5 = CVehicleStructure::m_pInfoPool;
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* Begin: inline void * operator_new(size_t nSize) */
  bVar4 = false;
  iVar1 = CVehicleStructure::m_pInfoPool->m_nSize;
  iVar7 = CVehicleStructure::m_pInfoPool->m_nFreeIndex;
  do {
                    /* Begin: inline CVehicleStructure *
                       New(CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
                       * this)
                       Unresolved local var: bool wrap@[???] */
    iVar7 = iVar7 + 1;
    pCVar5->m_nFreeIndex = iVar7;
    if (iVar7 == iVar1) {
      pCVar5->m_nFreeIndex = 0;
      if (bVar4) {
        __s = (CVehicleStructure *)0x0;
        goto LAB_0055e124;
      }
      iVar7 = 0;
      bVar4 = true;
    }
                    /* Begin: inline bool
                       GetIsFree(CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
                       * this, int32 index) */
    bVar2 = pCVar5->m_aFlags[iVar7];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void
                       SetIsFree(CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
                       * this, int32 index, bool bIsFree) */
  pCVar5->m_aFlags[iVar7] = bVar2 & 0x7f;
                    /* Begin: inline int32
                       GetReference(CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
                       * this, int32 index) */
  bVar2 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void
                       SetReference(CPool<CVehicleModelInfo::CVehicleStructure,_CVehicleModelInfo::CVehicleStructure>
                       * this, int32 index, int32 nReference) */
  pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  __s = (CVehicleStructure *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_0055e124:
                    /* Begin: inline void CVehicleStructure(CVehicleStructure * this) */
  memset(__s,0,0xb4);
  __s->m_upgrades[0].parentCompId = -1;
  __s->m_upgrades[1].parentCompId = -1;
  __s->m_upgrades[2].parentCompId = -1;
  __s->m_upgrades[3].parentCompId = -1;
  __s->m_upgrades[4].parentCompId = -1;
  __s->m_upgrades[5].parentCompId = -1;
  __s->m_upgrades[6].parentCompId = -1;
  __s->m_upgrades[7].parentCompId = -1;
  __s->m_upgrades[8].parentCompId = -1;
  __s->m_upgrades[9].parentCompId = -1;
  __s->m_upgrades[10].parentCompId = -1;
  __s->m_upgrades[0xb].parentCompId = -1;
  __s->m_upgrades[0xc].parentCompId = -1;
  __s->m_upgrades[0xd].parentCompId = -1;
  __s->m_upgrades[0xe].parentCompId = -1;
  __s->m_upgrades[0xf].parentCompId = -1;
  __s->m_upgrades[0x10].parentCompId = -1;
  __s->m_upgrades[0x11].parentCompId = -1;
  __s->m_nFlagDamageModelsAvailable = 0;
  memset(__s->m_pXtraAtomic,0,0x61);
  this->m_pStructure = __s;
  CClumpModelInfo::SetClump(&this->super_CClumpModelInfo,pClump);
  SetAtomicRenderCallbacks(this);
  CClumpModelInfo::SetFrameIds
            (&this->super_CClumpModelInfo,ms_vehicleDescs[this->m_vehicleType].pAssocArray);
                    /* Begin: inline void SetRenderPipelines(CVehicleModelInfo * this) */
  CCarFXRenderer::CustomCarPipeClumpSetup
            ((RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject);
  if (pMatFxIdentityFrame == (RwFrame *)0x0) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RwV3d axis@[???] */
    local_40 = 0.0;
    local_48 = (char  [8])0x3f800000;
    pMatFxIdentityFrame = RwFrameCreate();
    RwMatrixRotate(&pMatFxIdentityFrame->modelling,(RwV3d *)local_48,60.0,rwCOMBINEREPLACE);
    RwFrameUpdateObjects(pMatFxIdentityFrame);
    RwFrameGetLTM(pMatFxIdentityFrame);
  }
  PreprocessHierarchy(this);
  ReduceMaterialsInVehicle(this);
  FindEditableMaterialList(this);
                    /* Begin: inline void SetCarCustomPlate(CVehicleModelInfo * this)
                       Unresolved local var: char[9] plateText@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RpMaterial * pMaterial@[???] */
  this->pCustomPlateMaterial = (RpMaterial *)0x0;
  this->tabCustomPlateText[0] = '\0';
                    /* Begin: inline void SetCustomCarPlateDesign(CVehicleModelInfo * this, uint8
                       carplateDesign) */
  this->nCarplateDesign = 0xff;
  local_40 = (RwReal)((uint)local_40 & 0xffffff00);
  builtin_strncpy(local_48,"DEFAULT",8);
  CCustomCarPlateMgr::GeneratePlateText(local_48,8);
  pRVar6 = CCustomCarPlateMgr::SetupClump
                     ((RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,
                      local_48,this->nCarplateDesign);
  if (pRVar6 != (RpMaterial *)0x0) {
    this->pCustomPlateMaterial = pRVar6;
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55e07c` | **COPY** | `(unique, 0x10000437, 8)` | `(ram, 0xc8d810, 8)` | Direct copy/assignment of a value |
| 1 | `0x55e090` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x55e094` | **INT_ADD** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x55e094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x55e094` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000043f, 8)` | Type cast without changing bit representation |
| 5 | `0x55e0b0` | **COPY** | `(unique, 0x100000c3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x55e0b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x55e0b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x55e0b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xc8d810, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55e0b4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xc8d810, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55e0b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x55e0b8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x55e0b8` | **MULTIEQUAL** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x55e0b8` | **MULTIEQUAL** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000c3, 1), (unique, 0x100000c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x55e0b8` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x55e0bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 16 | `0x55e0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 17 | `0x55e0c0` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x55e0c0` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55e0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000437, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55e0c4` | **CBRANCH** | `` | `(ram, 0x55e0d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x55e0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x55e0c8` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x55e0c8` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x55e0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000437, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55e0cc` | **CBRANCH** | `` | `(ram, 0x55e120, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 26 | `0x55e0d0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x55e0d4` | **COPY** | `(unique, 0x100000c2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x55e0d8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x55e0d8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x55e0d8` | **MULTIEQUAL** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x55e0d8` | **MULTIEQUAL** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000c0, 1), (unique, 0x100000c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x55e0d8` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x55e0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000437, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55e0dc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x55e0dc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x55e0e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x55e0e0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x55e0e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000447, 1)` | Signed integer less-than (<) |
| 39 | `0x55e0e4` | **CBRANCH** | `` | `(ram, 0x55e0b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x55e0e4` | **CAST** | `(unique, 0x10000447, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 41 | `0x55e0e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 42 | `0x55e0ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x55e0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 44 | `0x55e0ec` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x55e0ec` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x55e0f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x55e0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000437, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x55e0f4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x55e0f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000437, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x55e0f4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x55e0f4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x55e0f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x55e0f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x55e0fc` | **INT_ADD** | `(unique, 0x100000b8, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 55 | `0x55e104` | **INT_AND** | `(unique, 0x100000b5, 1)` | `(unique, 0x100000b8, 1), (const, 0x7f, 1)` | Bitwise AND |
| 56 | `0x55e104` | **INT_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 57 | `0x55e104` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100000b4, 1), (unique, 0x100000b5, 1)` | Bitwise OR |
| 58 | `0x55e108` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x55e108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 60 | `0x55e108` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x55e108` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x55e10c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 63 | `0x55e10c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x55e110` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x55e110` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x55e110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000437, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x55e118` | **PTRADD** | `(unique, 0x10000448, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x360, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x55e118` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000448, 8)` | Type cast without changing bit representation |
| 69 | `0x55e11c` | **BRANCH** | `` | `(ram, 0x55e124, 1)` | Unconditional jump to target address |
| 70 | `0x55e120` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x55e124` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x55e124` | **MULTIEQUAL** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x55e124` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x55e130` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a8, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 75 | `0x55e130` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x55e130` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x55e130` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x55e130` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x55e130` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x55e138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x55e144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 82 | `0x55e144` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x55e144` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x55e144` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x55e144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x55e148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 87 | `0x55e148` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x55e148` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x55e148` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x55e148` | **PTRADD** | `(unique, 0x100002df, 8)` | `(unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x55e148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002df, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x55e14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 93 | `0x55e14c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x55e14c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x55e14c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x55e14c` | **PTRADD** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x55e14c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ef, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x55e150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 99 | `0x55e150` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x55e150` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x55e150` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x55e150` | **PTRADD** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x55e150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ff, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x55e154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 105 | `0x55e154` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x55e154` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x55e154` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x55e154` | **PTRADD** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x55e154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x55e158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 111 | `0x55e158` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x55e158` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x55e158` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x55e158` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x55e158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x55e15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 117 | `0x55e15c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x55e15c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x55e15c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x55e15c` | **PTRADD** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x55e15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x55e160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 123 | `0x55e160` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x55e160` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x55e160` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x55e160` | **PTRADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000197, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x55e160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x55e164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 129 | `0x55e164` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x55e164` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x55e164` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x55e164` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x55e164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x55e168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 135 | `0x55e168` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x55e168` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x55e168` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x55e168` | **PTRADD** | `(unique, 0x1000035f, 8)` | `(unique, 0x100001b7, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x55e168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x55e16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 141 | `0x55e16c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x55e16c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x55e16c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x55e16c` | **PTRADD** | `(unique, 0x1000036f, 8)` | `(unique, 0x100001c7, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x55e16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x55e170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 147 | `0x55e170` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x55e170` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x55e170` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x55e170` | **PTRADD** | `(unique, 0x1000037f, 8)` | `(unique, 0x100001d7, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x55e170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x55e174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 153 | `0x55e174` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x55e174` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x55e174` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x55e174` | **PTRADD** | `(unique, 0x1000038f, 8)` | `(unique, 0x100001e7, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x55e174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x55e178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 159 | `0x55e178` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x55e178` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x55e178` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x55e178` | **PTRADD** | `(unique, 0x1000039f, 8)` | `(unique, 0x100001f7, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x55e178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x55e17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 165 | `0x55e17c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x55e17c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x55e17c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x55e17c` | **PTRADD** | `(unique, 0x100003af, 8)` | `(unique, 0x10000207, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x55e17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003af, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x55e180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 171 | `0x55e180` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x55e180` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x55e180` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x55e180` | **PTRADD** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000217, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x55e180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bf, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x55e184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 177 | `0x55e184` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x55e184` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x55e184` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x55e184` | **PTRADD** | `(unique, 0x100003cf, 8)` | `(unique, 0x10000227, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x55e184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cf, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x55e188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 183 | `0x55e188` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x55e188` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x55e188` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x40a8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x55e188` | **PTRADD** | `(unique, 0x100003df, 8)` | `(unique, 0x10000237, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x55e188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003df, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x55e18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 189 | `0x55e18c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x55e18c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x55e18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x35c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x55e190` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 193 | `0x55e190` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x55e190` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x55e190` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x55e190` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x55e190` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x55e19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 199 | `0x55e19c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x55e19c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x55e19c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x55e1a0` | **CALL** | `` | `(ram, 0x318fa0, 8), (unique, 0x10000450, 8), (register, 0x4008, 8)` | Direct function call |
| 203 | `0x55e1a0` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x55e1a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x55e1a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x55e1a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x55e1a0` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x55e1a0` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x55e1a8` | **CALL** | `` | `(ram, 0x55e2a8, 8), (register, 0x4000, 8)` | Direct function call |
| 210 | `0x55e1a8` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x55e1a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x55e1a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x55e1a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x55e1a8` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x55e1b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x55e1b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 217 | `0x55e1b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x55e1bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8)` | Load value from memory address |
| 219 | `0x55e1bc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x9614c0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x55e1bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x55e1bc` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x55e1c0` | **CALL** | `` | `(ram, 0x3228e0, 8), (unique, 0x10000458, 8), (register, 0x4008, 8)` | Direct function call |
| 223 | `0x55e1c0` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x55e1c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x55e1c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x55e1c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x55e1c0` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x55e1c0` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x55e1c4` | **LOAD** | `(unique, 0x10000460, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x55e1c4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x55e1c4` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x55e1c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f7, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x55e1c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000460, 8)` | Type cast without changing bit representation |
| 234 | `0x55e1c8` | **CALL** | `` | `(ram, 0x321180, 8), (register, 0x4000, 8)` | Direct function call |
| 235 | `0x55e1c8` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x55e1c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x55e1c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x55e1c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x55e1c8` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x55e1d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xc8eb68, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 241 | `0x55e1d4` | **CBRANCH** | `` | `(ram, 0x55e220, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 242 | `0x55e1e8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x55e1ec` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 244 | `0x55e1f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 245 | `0x55e1f0` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x55e1f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x55e1f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x55e1f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x55e1f0` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x55e200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x55e204` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x55e204` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 253 | `0x55e20c` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 254 | `0x55e20c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(register, 0x4000, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x55e20c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x55e20c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x55e20c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x55e20c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x55e214` | **CALL** | `` | `(ram, 0x321f90, 8), (ram, 0xc8eb68, 8)` | Direct function call |
| 260 | `0x55e214` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x55e214` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x55e214` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x55e214` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x55e214` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x55e21c` | **CALL** | `` | `(ram, 0x32d6e0, 8), (ram, 0xc8eb68, 8)` | Direct function call |
| 266 | `0x55e21c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x55e21c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x55e21c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x55e21c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x55e21c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x55e220` | **MULTIEQUAL** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x55e220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x55e220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x55e220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x55e220` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x55e224` | **CALL** | `` | `(ram, 0x55e3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 277 | `0x55e224` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x55e224` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x55e224` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x55e224` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x55e224` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x55e22c` | **CALL** | `` | `(ram, 0x55e994, 8), (register, 0x4000, 8)` | Direct function call |
| 283 | `0x55e22c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x55e22c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x55e22c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x55e22c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x55e22c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x55e234` | **CALL** | `` | `(ram, 0x55eaec, 8), (register, 0x4000, 8)` | Direct function call |
| 289 | `0x55e234` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x55e234` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x55e234` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x55e234` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x55e234` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x55e23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 295 | `0x55e23c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x55e23c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x55e23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x55e240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 299 | `0x55e240` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x55e240` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x55e240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x55e250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x55e258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 304 | `0x55e258` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x55e258` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x55e258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x55e25c` | **INT_AND** | `(unique, 0x10000474, 4)` | `(unique, 0x10000470, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 308 | `0x55e25c` | **CAST** | `(unique, 0x10000470, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 309 | `0x55e25c` | **CAST** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| 310 | `0x55e260` | **CALLOTHER** | `(unique, 0x10000427, 8)` | `(const, 0x10000000, 4), (const, 0xf37484390055e260, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 311 | `0x55e260` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000042f, 8), (unique, 0x10000427,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 312 | `0x55e260` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x55e260` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x55e264` | **CALL** | `` | `(ram, 0x31a820, 8), (unique, 0x23700, 8), (const, 0x8, 4)` | Direct function call |
| 315 | `0x55e264` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x55e264` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x55e264` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x55e264` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x55e264` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x55e268` | **LOAD** | `(unique, 0x10000478, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x55e268` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x55e268` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x55e268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000407, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x55e268` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000478, 8)` | Type cast without changing bit representation |
| 325 | `0x55e26c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 326 | `0x55e26c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x55e270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x55e274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327cb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 329 | `0x55e274` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x55e274` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x55e274` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x55e274` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x55e274` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x55e278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 335 | `0x55e278` | **CBRANCH** | `` | `(ram, 0x55e280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 336 | `0x55e27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 337 | `0x55e27c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x55e27c` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x55e27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x55e280` | **INT_ADD** | `(unique, 0x10000480, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 341 | `0x55e280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x55e280` | **MULTIEQUAL** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x55e280` | **MULTIEQUAL** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (ram, 0xc8d810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x55e280` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000480, 8)` | Type cast without changing bit representation |
| 345 | `0x55e288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 346 | `0x55e28c` | **CBRANCH** | `` | `(ram, 0x55e2a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x55e2a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 348 | `0x55e2a0` | **COPY** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8)` | Direct copy/assignment of a value |
| 349 | `0x55e2a0` | **COPY** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8)` | Direct copy/assignment of a value |
| 350 | `0x55e2a4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 351 | `0x55e2a4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 352 | `0x55e2a4` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x55e2a4` | **COPY** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8)` | Direct copy/assignment of a value |
| 354 | `0x55e2a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x55e2a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x55e2a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x55e2a4` | **INDIRECT** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x55e2a4` | **COPY** | `(ram, 0xc8d810, 8)` | `(ram, 0xc8d810, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (unique, 0x100000c0, 1) | ? | — | 75 | 1226 | 1151 |
| bVar4 | (unique, 0x100000c1, 1) | ? | — | 1225 | 1226 | 1 |
| bVar4 | (unique, 0x100000c2, 1) | ? | — | 1226 | 1227 | 1 |
| bVar4 | (unique, 0x100000c3, 1) | ? | — | 1225 | 1228 | 3 |
| pCVar5 | (unique, 0x10000437, 8) | ? | — | 1287 | 1414 | 127 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 1105 | 1077 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1105 | 1106 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1106 | 1107 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1107 | 1108 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1108 | 1109 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1109 | 1110 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1110 | 1121 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1111 | 1112 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1112 | 1113 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1113 | 1114 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1114 | 1121 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1115 | 1121 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1115 | 1116 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1116 | 1117 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1117 | 1118 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1118 | 1119 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 362 | 1120 | 758 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1120 | 1120 | 0 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 349 | 353 | 4 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 51 | 986 | 935 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 44 | 985 | 941 |
| iVar7 | (register, 0x4050, 4) | ? | — | 51 | 985 | 934 |
| iVar7 | (register, 0x4050, 4) | ? | — | 985 | 1392 | 407 |
| iVar7 | (register, 0x4050, 4) | ? | — | 986 | 987 | 1 |
| this | (register, 0x4000, 8) | ? | — | 210 | 1419 | 1209 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 41 | 59 | 18 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 110 | 126 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 86 | 1416 | 1330 |
| lVar3 | (unique, 0x10000090, 8) | ? | — | 27 | 434 | 407 |
| __s | (register, 0x40a8, 8) | ? | — | 149 | 1331 | 1182 |
| __s | (register, 0x40a8, 8) | ? | — | 889 | 1417 | 528 |
| __s | (register, 0x40a8, 8) | ? | — | 400 | 889 | 489 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1069 | 1069 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1069 | 1070 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1070 | 1071 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1071 | 1072 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1072 | 1073 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1073 | 1074 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1074 | 1085 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 250 | 1075 | 825 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1075 | 1076 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1076 | 1077 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1077 | 1078 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1078 | 1085 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1079 | 1085 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1079 | 1080 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1080 | 1081 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1081 | 1081 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1082 | 1413 | 331 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1082 | 1083 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1083 | 1084 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1084 | 1084 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1088 | 1088 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1088 | 1089 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1089 | 1090 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1090 | 1091 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1091 | 1092 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1092 | 1093 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1093 | 1104 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 248 | 1094 | 846 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1094 | 1095 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1095 | 1096 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1096 | 1097 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1097 | 1104 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1098 | 1104 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1098 | 1099 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1099 | 1100 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1100 | 1422 | 322 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1101 | 1423 | 322 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1101 | 1102 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1102 | 1103 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1103 | 1103 | 0 |
| pClump | (register, 0x4008, 8) | ? | — | 207 | 207 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x100000c0, 1) | 0x55e0b8 | CBRANCH@0x55e0cc, MULTIEQUAL@0x55e0d8 |
| bVar4 | (unique, 0x100000c1, 1) | 0x55e0d8 | MULTIEQUAL@0x55e0b8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x55e220 | INDIRECT@0x55e224 |
| iVar7 | (register, 0x4050, 4) | 0x55e0b8 | INT_ADD@0x55e0b8 |
| iVar7 | (register, 0x4050, 4) | 0x55e0d8 | MULTIEQUAL@0x55e0b8, INT_SEXT@0x55e0dc, INT_SEXT@0x55e0dc |
| __s | (register, 0x40a8, 8) | 0x55e124 | CALL@0x55e130, PTRSUB@0x55e138, PTRSUB@0x55e144, PTRSUB@0x55e148, PTRSUB@0x55e14c, PTRS... |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x55e220 | INDIRECT@0x55e224 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x55e220 | INDIRECT@0x55e224 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 200

## Decompiler AST

Nodes: 733 | Edges: 732

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55e07c | — |
| block_1 | BlockNode | B1 | 0x55e0b8 | — |
| block_2 | BlockNode | B2 | 0x55e0c8 | — |
| block_3 | BlockNode | B3 | 0x55e120 | — |
| block_4 | BlockNode | B4 | 0x55e0d0 | — |
| block_5 | BlockNode | B5 | 0x55e0d8 | — |
| block_6 | BlockNode | B6 | 0x55e0e8 | — |
| block_7 | BlockNode | B7 | 0x55e124 | — |
| block_8 | BlockNode | B8 | 0x55e1d8 | — |
| block_9 | BlockNode | B9 | 0x55e220 | — |
| block_10 | BlockNode | B10 | 0x55e27c | — |
| block_11 | BlockNode | B11 | 0x55e280 | — |
| block_12 | BlockNode | B12 | 0x55e2a4 | — |
| block_13 | BlockNode | B13 | 0x55e290 | — |
| stmt_0 | StmtNode | assignment | 0x55e07c | 0 |
| expr_1 | ExprNode | (unique, 0x10000437, 8) (ram, 0xc8d810, 8) | — | — |
| stmt_2 | StmtNode | call | 0x55e090 | 1 |
| expr_3 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x55e094 | 2 |
| expr_5 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x55e094 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55e094 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000043f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55e0b0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c3, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | load | 0x55e0b4 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x55e0b4 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55e0b4 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (ram, 0xc8d810, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55e0b4 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (ram, 0xc8d810, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55e0b8 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55e0b8 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55e0b8 | 12 |
| expr_25 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55e0b8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x100000c3, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x55e0b8 | 14 |
| expr_29 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55e0bc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_32 | StmtNode | store | 0x55e0c0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55e0c0 | 17 |
| expr_35 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55e0c0 | 18 |
| expr_37 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55e0c0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000437, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x55e0c4 | 20 |
| expr_41 | ExprNode | None (ram, 0x55e0d8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | store | 0x55e0c8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55e0c8 | 22 |
| expr_45 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x55e0c8 | 23 |
| expr_47 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x55e0c8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000437, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x55e0cc | 25 |
| expr_51 | ExprNode | None (ram, 0x55e120, 1), (unique, 0x100000c0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x55e0d0 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55e0d4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c2, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | load | 0x55e0d8 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55e0d8 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55e0d8 | 30 |
| expr_61 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55e0d8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x100000c0, 1), (unique, 0x100000c2, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x55e0d8 | 32 |
| expr_65 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55e0d8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000437, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55e0dc | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x55e0dc | 35 |
| expr_71 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x55e0e0 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | load | 0x55e0e0 | 37 |
| expr_75 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55e0e4 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000447, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x55e0e4 | 39 |
| expr_79 | ExprNode | None (ram, 0x55e0b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x55e0e4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000447, 1) (unique, 0x4b700, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x55e0e8 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x55e0ec | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | store | 0x55e0ec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x55e0ec | 44 |
| expr_89 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x55e0ec | 45 |
| expr_91 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | load | 0x55e0f0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55e0f0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000437, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x55e0f4 | 48 |
| expr_97 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55e0f4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000437, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55e0f4 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x55e0f4 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x55e0f8 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | load | 0x55e0f8 | 53 |
| expr_107 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55e0fc | 54 |
| expr_109 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x55e104 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x100000b8, 1), (const, 0x7f, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x55e104 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x55e104 | 57 |
| expr_115 | ExprNode | (unique, 0x74900, 1) (unique, 0x100000b4, 1), (unique, 0x100000b5, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x55e108 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | store | 0x55e108 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x55e108 | 60 |
| expr_121 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55e108 | 61 |
| expr_123 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | load | 0x55e10c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55e10c | 63 |
| expr_127 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x55e110 | 64 |
| expr_129 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55e110 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x55e110 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000437, 8), (const, 0x14, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55e118 | 67 |
| expr_135 | ExprNode | (unique, 0x10000448, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_136 | StmtNode | assignment | 0x55e118 | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000448, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x55e11c | 69 |
| expr_139 | ExprNode | None (ram, 0x55e124, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x55e120 | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55e124 | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55e124 | 72 |
| expr_145 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x55e124 | 73 |
| expr_147 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | — | — |
| stmt_148 | StmtNode | call | 0x55e130 | 74 |
| expr_149 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x40a8, 8), (const, 0x0, 4), (const, 0xb4... | — | — |
| stmt_150 | StmtNode | assignment | 0x55e130 | 75 |
| expr_151 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x95, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x55e130 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x55e130 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x95, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x55e130 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x95, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x55e130 | 79 |
| expr_159 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0x95, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x55e138 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2f8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x55e144 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x55e144 | 82 |
| expr_165 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xa2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x55e144 | 83 |
| expr_167 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xa2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x55e144 | 84 |
| expr_169 | ExprNode | (unique, 0x10000127, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55e144 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x1c, 8) | — | — |
| stmt_172 | StmtNode | store | 0x55e148 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x55e148 | 87 |
| expr_175 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xa4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x55e148 | 88 |
| expr_177 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xa4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x55e148 | 89 |
| expr_179 | ExprNode | (unique, 0x10000137, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x55e148 | 90 |
| expr_181 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_182 | StmtNode | assignment | 0x55e148 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002df, 8), (const, 0x1c, 8) | — | — |
| stmt_184 | StmtNode | store | 0x55e14c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x55e14c | 93 |
| expr_187 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xa6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x55e14c | 94 |
| expr_189 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xa6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x55e14c | 95 |
| expr_191 | ExprNode | (unique, 0x10000147, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x55e14c | 96 |
| expr_193 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_194 | StmtNode | assignment | 0x55e14c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ef, 8), (const, 0x1c, 8) | — | — |
| stmt_196 | StmtNode | store | 0x55e150 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x55e150 | 99 |
| expr_199 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xa8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x55e150 | 100 |
| expr_201 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xa8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x55e150 | 101 |
| expr_203 | ExprNode | (unique, 0x10000157, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x55e150 | 102 |
| expr_205 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_206 | StmtNode | assignment | 0x55e150 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ff, 8), (const, 0x1c, 8) | — | — |
| stmt_208 | StmtNode | store | 0x55e154 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x55e154 | 105 |
| expr_211 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xaa, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x55e154 | 106 |
| expr_213 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xaa, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x55e154 | 107 |
| expr_215 | ExprNode | (unique, 0x10000167, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55e154 | 108 |
| expr_217 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_218 | StmtNode | assignment | 0x55e154 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030f, 8), (const, 0x1c, 8) | — | — |
| stmt_220 | StmtNode | store | 0x55e158 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x55e158 | 111 |
| expr_223 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xac, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x55e158 | 112 |
| expr_225 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xac, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x55e158 | 113 |
| expr_227 | ExprNode | (unique, 0x10000177, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55e158 | 114 |
| expr_229 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_230 | StmtNode | assignment | 0x55e158 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031f, 8), (const, 0x1c, 8) | — | — |
| stmt_232 | StmtNode | store | 0x55e15c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x55e15c | 117 |
| expr_235 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xae, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x55e15c | 118 |
| expr_237 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xae, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x55e15c | 119 |
| expr_239 | ExprNode | (unique, 0x10000187, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x55e15c | 120 |
| expr_241 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_242 | StmtNode | assignment | 0x55e15c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032f, 8), (const, 0x1c, 8) | — | — |
| stmt_244 | StmtNode | store | 0x55e160 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x55e160 | 123 |
| expr_247 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xb0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x55e160 | 124 |
| expr_249 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xb0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x55e160 | 125 |
| expr_251 | ExprNode | (unique, 0x10000197, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x55e160 | 126 |
| expr_253 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000197, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_254 | StmtNode | assignment | 0x55e160 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033f, 8), (const, 0x1c, 8) | — | — |
| stmt_256 | StmtNode | store | 0x55e164 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x55e164 | 129 |
| expr_259 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xb2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x55e164 | 130 |
| expr_261 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xb2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x55e164 | 131 |
| expr_263 | ExprNode | (unique, 0x100001a7, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x55e164 | 132 |
| expr_265 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x100001a7, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_266 | StmtNode | assignment | 0x55e164 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034f, 8), (const, 0x1c, 8) | — | — |
| stmt_268 | StmtNode | store | 0x55e168 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x55e168 | 135 |
| expr_271 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xb4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x55e168 | 136 |
| expr_273 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xb4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x55e168 | 137 |
| expr_275 | ExprNode | (unique, 0x100001b7, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x55e168 | 138 |
| expr_277 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100001b7, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_278 | StmtNode | assignment | 0x55e168 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035f, 8), (const, 0x1c, 8) | — | — |
| stmt_280 | StmtNode | store | 0x55e16c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x55e16c | 141 |
| expr_283 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xb6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x55e16c | 142 |
| expr_285 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xb6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x55e16c | 143 |
| expr_287 | ExprNode | (unique, 0x100001c7, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x55e16c | 144 |
| expr_289 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x100001c7, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_290 | StmtNode | assignment | 0x55e16c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036f, 8), (const, 0x1c, 8) | — | — |
| stmt_292 | StmtNode | store | 0x55e170 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x55e170 | 147 |
| expr_295 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xb8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x55e170 | 148 |
| expr_297 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xb8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x55e170 | 149 |
| expr_299 | ExprNode | (unique, 0x100001d7, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x55e170 | 150 |
| expr_301 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100001d7, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_302 | StmtNode | assignment | 0x55e170 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037f, 8), (const, 0x1c, 8) | — | — |
| stmt_304 | StmtNode | store | 0x55e174 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x55e174 | 153 |
| expr_307 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xba, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x55e174 | 154 |
| expr_309 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xba, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x55e174 | 155 |
| expr_311 | ExprNode | (unique, 0x100001e7, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x55e174 | 156 |
| expr_313 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x100001e7, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_314 | StmtNode | assignment | 0x55e174 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038f, 8), (const, 0x1c, 8) | — | — |
| stmt_316 | StmtNode | store | 0x55e178 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x55e178 | 159 |
| expr_319 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xbc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x55e178 | 160 |
| expr_321 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xbc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x55e178 | 161 |
| expr_323 | ExprNode | (unique, 0x100001f7, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x55e178 | 162 |
| expr_325 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x100001f7, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_326 | StmtNode | assignment | 0x55e178 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039f, 8), (const, 0x1c, 8) | — | — |
| stmt_328 | StmtNode | store | 0x55e17c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x55e17c | 165 |
| expr_331 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xbe, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x55e17c | 166 |
| expr_333 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xbe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x55e17c | 167 |
| expr_335 | ExprNode | (unique, 0x10000207, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x55e17c | 168 |
| expr_337 | ExprNode | (unique, 0x100003af, 8) (unique, 0x10000207, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_338 | StmtNode | assignment | 0x55e17c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003af, 8), (const, 0x1c, 8) | — | — |
| stmt_340 | StmtNode | store | 0x55e180 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x55e180 | 171 |
| expr_343 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xc0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x55e180 | 172 |
| expr_345 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xc0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x55e180 | 173 |
| expr_347 | ExprNode | (unique, 0x10000217, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x55e180 | 174 |
| expr_349 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x10000217, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_350 | StmtNode | assignment | 0x55e180 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bf, 8), (const, 0x1c, 8) | — | — |
| stmt_352 | StmtNode | store | 0x55e184 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x55e184 | 177 |
| expr_355 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xc2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x55e184 | 178 |
| expr_357 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xc2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x55e184 | 179 |
| expr_359 | ExprNode | (unique, 0x10000227, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x55e184 | 180 |
| expr_361 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x10000227, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x55e184 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cf, 8), (const, 0x1c, 8) | — | — |
| stmt_364 | StmtNode | store | 0x55e188 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x55e188 | 183 |
| expr_367 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xc4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x55e188 | 184 |
| expr_369 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xc4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x55e188 | 185 |
| expr_371 | ExprNode | (unique, 0x10000237, 8) (register, 0x40a8, 8), (const, 0xb4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x55e188 | 186 |
| expr_373 | ExprNode | (unique, 0x100003df, 8) (unique, 0x10000237, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_374 | StmtNode | assignment | 0x55e188 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003df, 8), (const, 0x1c, 8) | — | — |
| stmt_376 | StmtNode | store | 0x55e18c | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x55e18c | 189 |
| expr_379 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xc7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x55e18c | 190 |
| expr_381 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xc7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x55e18c | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x35c, 8) | — | — |
| stmt_384 | StmtNode | call | 0x55e190 | 192 |
| expr_385 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x61, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x55e190 | 193 |
| expr_387 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xc9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x55e190 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x55e190 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x55e190 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x55e190 | 197 |
| expr_395 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xc9, 4) | — | — |
| stmt_396 | StmtNode | store | 0x55e19c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x55e19c | 199 |
| expr_399 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xcd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x55e19c | 200 |
| expr_401 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xcd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x55e19c | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_404 | StmtNode | call | 0x55e1a0 | 202 |
| expr_405 | ExprNode | None (ram, 0x318fa0, 8), (unique, 0x10000450, 8), (register, 0x4008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x55e1a0 | 203 |
| expr_407 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xcf, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x55e1a0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x55e1a0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x55e1a0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xcf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x55e1a0 | 207 |
| expr_415 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xcf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x55e1a0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000450, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | call | 0x55e1a8 | 209 |
| expr_419 | ExprNode | None (ram, 0x55e2a8, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x55e1a8 | 210 |
| expr_421 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xd2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x55e1a8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x55e1a8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x55e1a8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x55e1a8 | 214 |
| expr_429 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xd2, 4) | — | — |
| stmt_430 | StmtNode | load | 0x55e1b0 | 215 |
| expr_431 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x55e1b0 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x55e1b0 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_436 | StmtNode | load | 0x55e1bc | 218 |
| expr_437 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100003ef, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x55e1bc | 219 |
| expr_439 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x9614c0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x55e1bc | 220 |
| expr_441 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_442 | StmtNode | assignment | 0x55e1bc | 221 |
| expr_443 | ExprNode | (unique, 0x100003ef, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | call | 0x55e1c0 | 222 |
| expr_445 | ExprNode | None (ram, 0x3228e0, 8), (unique, 0x10000458, 8), (register, 0x4008, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x55e1c0 | 223 |
| expr_447 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xe0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x55e1c0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x55e1c0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x55e1c0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x55e1c0 | 227 |
| expr_455 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xe0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x55e1c0 | 228 |
| expr_457 | ExprNode | (unique, 0x10000458, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | load | 0x55e1c4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000460, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x55e1c4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x55e1c4 | 231 |
| expr_463 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x55e1c4 | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f7, 8), (const, 0x40, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x55e1c4 | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (unique, 0x10000460, 8) | — | — |
| stmt_468 | StmtNode | call | 0x55e1c8 | 234 |
| expr_469 | ExprNode | None (ram, 0x321180, 8), (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x55e1c8 | 235 |
| expr_471 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0xe4, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x55e1c8 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe4, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x55e1c8 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x55e1c8 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe4, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x55e1c8 | 239 |
| expr_479 | ExprNode | (ram, 0xc8d810, 8) (ram, 0xc8d810, 8), (const, 0xe4, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x55e1d4 | 240 |
| expr_481 | ExprNode | (unique, 0x31400, 1) (ram, 0xc8eb68, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | branch | 0x55e1d4 | 241 |
| expr_483 | ExprNode | None (ram, 0x55e220, 1), (unique, 0x31400, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x55e1e8 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55e07c | (unique, 0x10000437, 8) = copy((ram, 0xc8d810, 8)) | (unique, 0x10000437, 8) | (ram, 0xc8d810, 8) | inferred |
| 1 | 0x55e090 | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x55e094 | (unique, 0x1000043f, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x1000043f, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 3 | 0x55e094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x55e094 | (unique, 0xc200, 8) = cast((unique, 0x1000043f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043f, 8) | inferred |
| 5 | 0x55e0b0 | (unique, 0x100000c3, 1) = copy((const, 0x0, 1)) | (unique, 0x100000c3, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x55e0b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x55e0b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x55e0b4 | (unique, 0xef00, 8) = ptrsub((ram, 0xc8d810, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xc8d810, 8), (const, 0x10, 8) | inferred |
| 9 | 0x55e0b4 | (unique, 0x47f00, 8) = ptrsub((ram, 0xc8d810, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xc8d810, 8), (const, 0x14, 8) | inferred |
| 10 | 0x55e0b8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 11 | 0x55e0b8 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 12 | 0x55e0b8 | (ram, 0xc8eb68, 8) = phi((ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | inferred |
| 13 | 0x55e0b8 | (unique, 0x100000c0, 1) = phi((unique, 0x100000c3, 1), (unique, 0x100000c1, 1)) | (unique, 0x100000c0, 1) | (unique, 0x100000c3, 1), (unique, 0x100000c1, 1) | inferred |
| 14 | 0x55e0b8 | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 15 | 0x55e0bc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 16 | 0x55e0c0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 17 | 0x55e0c0 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x41, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x41, 4) | inferred |
| 18 | 0x55e0c0 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x41, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x41, 4) | inferred |
| 19 | 0x55e0c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000437, 8), (const, 0x14, 8) | inferred |
| 20 | 0x55e0c4 | if ((register, 0x108, 1)) goto (ram, 0x55e0d8, 1) |  | (ram, 0x55e0d8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x55e0c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x55e0c8 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x46, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x46, 4) | inferred |
| 23 | 0x55e0c8 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x46, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x46, 4) | inferred |
| 24 | 0x55e0c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000437, 8), (const, 0x14, 8) | inferred |
| 25 | 0x55e0cc | if ((unique, 0x100000c0, 1)) goto (ram, 0x55e120, 1) |  | (ram, 0x55e120, 1), (unique, 0x100000c0, 1) | inferred |
| 26 | 0x55e0d0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x55e0d4 | (unique, 0x100000c2, 1) = copy((const, 0x1, 1)) | (unique, 0x100000c2, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x55e0d8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x55e0d8 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 30 | 0x55e0d8 | (ram, 0xc8eb68, 8) = phi((ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | inferred |
| 31 | 0x55e0d8 | (unique, 0x100000c1, 1) = phi((unique, 0x100000c0, 1), (unique, 0x100000c2, 1)) | (unique, 0x100000c1, 1) | (unique, 0x100000c0, 1), (unique, 0x100000c2, 1) | inferred |
| 32 | 0x55e0d8 | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 33 | 0x55e0d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000437, 8), (const, 0x8, 8) | inferred |
| 34 | 0x55e0dc | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 35 | 0x55e0dc | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 36 | 0x55e0e0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 37 | 0x55e0e0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x55e0e4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000447, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000447, 1) | inferred |
| 39 | 0x55e0e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x55e0b8, 1) |  | (ram, 0x55e0b8, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x55e0e4 | (unique, 0x10000447, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000447, 1) | (unique, 0x4b700, 1) | inferred |
| 41 | 0x55e0e8 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 42 | 0x55e0ec | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 43 | 0x55e0ec | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 44 | 0x55e0ec | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x64, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x64, 4) | inferred |
| 45 | 0x55e0ec | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x64, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x64, 4) | inferred |
| 46 | 0x55e0f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x55e0f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000437, 8), (const, 0x8, 8) | inferred |
| 48 | 0x55e0f4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x55e0f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000437, 8), (const, 0x14, 8) | inferred |
| 50 | 0x55e0f4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 51 | 0x55e0f4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 52 | 0x55e0f8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 53 | 0x55e0f8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x55e0fc | (unique, 0x100000b8, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100000b8, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 55 | 0x55e104 | (unique, 0x100000b5, 1) = int_and((unique, 0x100000b8, 1), (const, 0x7f, 1)) | (unique, 0x100000b5, 1) | (unique, 0x100000b8, 1), (const, 0x7f, 1) | inferred |
| 56 | 0x55e104 | (unique, 0x100000b4, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100000b4, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 57 | 0x55e104 | (unique, 0x74900, 1) = int_or((unique, 0x100000b4, 1), (unique, 0x100000b5, 1)) | (unique, 0x74900, 1) | (unique, 0x100000b4, 1), (unique, 0x100000b5, 1) | inferred |
| 58 | 0x55e108 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 59 | 0x55e108 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 60 | 0x55e108 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x86, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x86, 4) | inferred |
| 61 | 0x55e108 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x86, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x86, 4) | inferred |
| 62 | 0x55e10c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 63 | 0x55e10c | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 64 | 0x55e110 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x55e110 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 66 | 0x55e110 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000437, 8), (const, 0x14, 8) | inferred |
| 67 | 0x55e118 | (unique, 0x10000448, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x360, 8)) | (unique, 0x10000448, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x360, 8) | inferred |
| 68 | 0x55e118 | (register, 0x40a8, 8) = cast((unique, 0x10000448, 8)) | (register, 0x40a8, 8) | (unique, 0x10000448, 8) | inferred |
| 69 | 0x55e11c | branch((ram, 0x55e124, 1)) |  | (ram, 0x55e124, 1) | inferred |
| 70 | 0x55e120 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x55e124 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 72 | 0x55e124 | (ram, 0xc8eb68, 8) = phi((ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | inferred |
| 73 | 0x55e124 | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 74 | 0x55e130 | (ram, 0x31fff0, 8)((register, 0x40a8, 8), (const, 0x0, 4), (const, 0xb4, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40a8, 8), (const, 0x0, 4), (const,... | inferred |
| 75 | 0x55e130 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x95, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x95, 4) | inferred |
| 76 | 0x55e130 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | inferred |
| 77 | 0x55e130 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x95, 4) | inferred |
| 78 | 0x55e130 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x95, 4) | inferred |
| 79 | 0x55e130 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x95, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x95, 4) | inferred |
| 80 | 0x55e138 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2f8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2f8, 8) | inferred |
| 81 | 0x55e144 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 82 | 0x55e144 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xa2, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xa2, 4) | inferred |
| 83 | 0x55e144 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xa2, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xa2, 4) | inferred |
| 84 | 0x55e144 | (unique, 0x10000127, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000127, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 85 | 0x55e144 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x1c, 8) | inferred |
| 86 | 0x55e148 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 87 | 0x55e148 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xa4, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xa4, 4) | inferred |
| 88 | 0x55e148 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xa4, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xa4, 4) | inferred |
| 89 | 0x55e148 | (unique, 0x10000137, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000137, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 90 | 0x55e148 | (unique, 0x100002df, 8) = ptradd((unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 91 | 0x55e148 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002df, 8), (const, 0x1c, 8) | inferred |
| 92 | 0x55e14c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 93 | 0x55e14c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xa6, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xa6, 4) | inferred |
| 94 | 0x55e14c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xa6, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xa6, 4) | inferred |
| 95 | 0x55e14c | (unique, 0x10000147, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000147, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 96 | 0x55e14c | (unique, 0x100002ef, 8) = ptradd((unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 97 | 0x55e14c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ef, 8), (const, 0x1c, 8) | inferred |
| 98 | 0x55e150 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 99 | 0x55e150 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xa8, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xa8, 4) | inferred |
| 100 | 0x55e150 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xa8, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xa8, 4) | inferred |
| 101 | 0x55e150 | (unique, 0x10000157, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000157, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 102 | 0x55e150 | (unique, 0x100002ff, 8) = ptradd((unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100002ff, 8) | (unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 103 | 0x55e150 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ff, 8), (const, 0x1c, 8) | inferred |
| 104 | 0x55e154 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 105 | 0x55e154 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xaa, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xaa, 4) | inferred |
| 106 | 0x55e154 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xaa, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xaa, 4) | inferred |
| 107 | 0x55e154 | (unique, 0x10000167, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000167, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 108 | 0x55e154 | (unique, 0x1000030f, 8) = ptradd((unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 109 | 0x55e154 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030f, 8), (const, 0x1c, 8) | inferred |
| 110 | 0x55e158 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 111 | 0x55e158 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xac, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xac, 4) | inferred |
| 112 | 0x55e158 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xac, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xac, 4) | inferred |
| 113 | 0x55e158 | (unique, 0x10000177, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000177, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 114 | 0x55e158 | (unique, 0x1000031f, 8) = ptradd((unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 115 | 0x55e158 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031f, 8), (const, 0x1c, 8) | inferred |
| 116 | 0x55e15c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 117 | 0x55e15c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xae, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xae, 4) | inferred |
| 118 | 0x55e15c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xae, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xae, 4) | inferred |
| 119 | 0x55e15c | (unique, 0x10000187, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000187, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 120 | 0x55e15c | (unique, 0x1000032f, 8) = ptradd((unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 121 | 0x55e15c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032f, 8), (const, 0x1c, 8) | inferred |
| 122 | 0x55e160 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 123 | 0x55e160 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xb0, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xb0, 4) | inferred |
| 124 | 0x55e160 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xb0, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xb0, 4) | inferred |
| 125 | 0x55e160 | (unique, 0x10000197, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000197, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 126 | 0x55e160 | (unique, 0x1000033f, 8) = ptradd((unique, 0x10000197, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000197, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 127 | 0x55e160 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x1c, 8) | inferred |
| 128 | 0x55e164 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 129 | 0x55e164 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xb2, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xb2, 4) | inferred |
| 130 | 0x55e164 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xb2, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xb2, 4) | inferred |
| 131 | 0x55e164 | (unique, 0x100001a7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x100001a7, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 132 | 0x55e164 | (unique, 0x1000034f, 8) = ptradd((unique, 0x100001a7, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000034f, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 133 | 0x55e164 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034f, 8), (const, 0x1c, 8) | inferred |
| 134 | 0x55e168 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 135 | 0x55e168 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xb4, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xb4, 4) | inferred |
| 136 | 0x55e168 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xb4, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xb4, 4) | inferred |
| 137 | 0x55e168 | (unique, 0x100001b7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x100001b7, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 138 | 0x55e168 | (unique, 0x1000035f, 8) = ptradd((unique, 0x100001b7, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x1000035f, 8) | (unique, 0x100001b7, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 139 | 0x55e168 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035f, 8), (const, 0x1c, 8) | inferred |
| 140 | 0x55e16c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 141 | 0x55e16c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xb6, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xb6, 4) | inferred |
| 142 | 0x55e16c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xb6, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xb6, 4) | inferred |
| 143 | 0x55e16c | (unique, 0x100001c7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x100001c7, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 144 | 0x55e16c | (unique, 0x1000036f, 8) = ptradd((unique, 0x100001c7, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100001c7, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 145 | 0x55e16c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036f, 8), (const, 0x1c, 8) | inferred |
| 146 | 0x55e170 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 147 | 0x55e170 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xb8, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xb8, 4) | inferred |
| 148 | 0x55e170 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xb8, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xb8, 4) | inferred |
| 149 | 0x55e170 | (unique, 0x100001d7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x100001d7, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 150 | 0x55e170 | (unique, 0x1000037f, 8) = ptradd((unique, 0x100001d7, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100001d7, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 151 | 0x55e170 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037f, 8), (const, 0x1c, 8) | inferred |
| 152 | 0x55e174 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 153 | 0x55e174 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xba, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xba, 4) | inferred |
| 154 | 0x55e174 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xba, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xba, 4) | inferred |
| 155 | 0x55e174 | (unique, 0x100001e7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x100001e7, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 156 | 0x55e174 | (unique, 0x1000038f, 8) = ptradd((unique, 0x100001e7, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x1000038f, 8) | (unique, 0x100001e7, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 157 | 0x55e174 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038f, 8), (const, 0x1c, 8) | inferred |
| 158 | 0x55e178 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 159 | 0x55e178 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xbc, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xbc, 4) | inferred |
| 160 | 0x55e178 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xbc, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xbc, 4) | inferred |
| 161 | 0x55e178 | (unique, 0x100001f7, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x100001f7, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 162 | 0x55e178 | (unique, 0x1000039f, 8) = ptradd((unique, 0x100001f7, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x1000039f, 8) | (unique, 0x100001f7, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 163 | 0x55e178 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8), (const, 0x1c, 8) | inferred |
| 164 | 0x55e17c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 165 | 0x55e17c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xbe, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xbe, 4) | inferred |
| 166 | 0x55e17c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xbe, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xbe, 4) | inferred |
| 167 | 0x55e17c | (unique, 0x10000207, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000207, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 168 | 0x55e17c | (unique, 0x100003af, 8) = ptradd((unique, 0x10000207, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x100003af, 8) | (unique, 0x10000207, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 169 | 0x55e17c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003af, 8), (const, 0x1c, 8) | inferred |
| 170 | 0x55e180 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 171 | 0x55e180 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xc0, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xc0, 4) | inferred |
| 172 | 0x55e180 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xc0, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xc0, 4) | inferred |
| 173 | 0x55e180 | (unique, 0x10000217, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000217, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 174 | 0x55e180 | (unique, 0x100003bf, 8) = ptradd((unique, 0x10000217, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x100003bf, 8) | (unique, 0x10000217, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 175 | 0x55e180 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bf, 8), (const, 0x1c, 8) | inferred |
| 176 | 0x55e184 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 177 | 0x55e184 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xc2, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xc2, 4) | inferred |
| 178 | 0x55e184 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xc2, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xc2, 4) | inferred |
| 179 | 0x55e184 | (unique, 0x10000227, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000227, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 180 | 0x55e184 | (unique, 0x100003cf, 8) = ptradd((unique, 0x10000227, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x100003cf, 8) | (unique, 0x10000227, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 181 | 0x55e184 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cf, 8), (const, 0x1c, 8) | inferred |
| 182 | 0x55e188 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 183 | 0x55e188 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xc4, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xc4, 4) | inferred |
| 184 | 0x55e188 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xc4, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xc4, 4) | inferred |
| 185 | 0x55e188 | (unique, 0x10000237, 8) = ptrsub((register, 0x40a8, 8), (const, 0xb4, 8)) | (unique, 0x10000237, 8) | (register, 0x40a8, 8), (const, 0xb4, 8) | inferred |
| 186 | 0x55e188 | (unique, 0x100003df, 8) = ptradd((unique, 0x10000237, 8), (const, 0x11, 8), (const, 0x20, 8)) | (unique, 0x100003df, 8) | (unique, 0x10000237, 8), (const, 0x11, 8), (const, 0x20, 8) | inferred |
| 187 | 0x55e188 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003df, 8), (const, 0x1c, 8) | inferred |
| 188 | 0x55e18c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 189 | 0x55e18c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xc7, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xc7, 4) | inferred |
| 190 | 0x55e18c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xc7, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xc7, 4) | inferred |
| 191 | 0x55e18c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x35c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x35c, 8) | inferred |
| 192 | 0x55e190 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x61, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 193 | 0x55e190 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xc9, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xc9, 4) | inferred |
| 194 | 0x55e190 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc9, 4) | inferred |
| 195 | 0x55e190 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc9, 4) | inferred |
| 196 | 0x55e190 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc9, 4) | inferred |
| 197 | 0x55e190 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xc9, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xc9, 4) | inferred |
| 198 | 0x55e19c | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 199 | 0x55e19c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xcd, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xcd, 4) | inferred |
| 200 | 0x55e19c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xcd, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xcd, 4) | inferred |
| 201 | 0x55e19c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 202 | 0x55e1a0 | (ram, 0x318fa0, 8)((unique, 0x10000450, 8), (register, 0x4008, 8)) |  | (ram, 0x318fa0, 8), (unique, 0x10000450, 8), (register, 0x4008, 8) | inferred |
| 203 | 0x55e1a0 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xcf, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xcf, 4) | inferred |
| 204 | 0x55e1a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcf, 4) | inferred |
| 205 | 0x55e1a0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4) | inferred |
| 206 | 0x55e1a0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xcf, 4) | inferred |
| 207 | 0x55e1a0 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xcf, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xcf, 4) | inferred |
| 208 | 0x55e1a0 | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 209 | 0x55e1a8 | (ram, 0x55e2a8, 8)((register, 0x4000, 8)) |  | (ram, 0x55e2a8, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x55e1a8 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xd2, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xd2, 4) | inferred |
| 211 | 0x55e1a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd2, 4) | inferred |
| 212 | 0x55e1a8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4) | inferred |
| 213 | 0x55e1a8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd2, 4) | inferred |
| 214 | 0x55e1a8 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xd2, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xd2, 4) | inferred |
| 215 | 0x55e1b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x55e1b0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 217 | 0x55e1b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 218 | 0x55e1bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100003ef, 8) | exact |
| 219 | 0x55e1bc | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x9614c0, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x9614c0, 8) | inferred |
| 220 | 0x55e1bc | (unique, 0xe300, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 221 | 0x55e1bc | (unique, 0x100003ef, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 222 | 0x55e1c0 | (ram, 0x3228e0, 8)((unique, 0x10000458, 8), (register, 0x4008, 8)) |  | (ram, 0x3228e0, 8), (unique, 0x10000458, 8), (register, 0x4008, 8) | inferred |
| 223 | 0x55e1c0 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xe0, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xe0, 4) | inferred |
| 224 | 0x55e1c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe0, 4) | inferred |
| 225 | 0x55e1c0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe0, 4) | inferred |
| 226 | 0x55e1c0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe0, 4) | inferred |
| 227 | 0x55e1c0 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xe0, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xe0, 4) | inferred |
| 228 | 0x55e1c0 | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 229 | 0x55e1c4 | (unique, 0x10000460, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000460, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x55e1c4 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x55e1c4 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 232 | 0x55e1c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f7, 8), (const, 0x40, 8) | inferred |
| 233 | 0x55e1c4 | (register, 0x4000, 8) = cast((unique, 0x10000460, 8)) | (register, 0x4000, 8) | (unique, 0x10000460, 8) | inferred |
| 234 | 0x55e1c8 | (ram, 0x321180, 8)((register, 0x4000, 8)) |  | (ram, 0x321180, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x55e1c8 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xe4, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xe4, 4) | inferred |
| 236 | 0x55e1c8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe4, 4) | inferred |
| 237 | 0x55e1c8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4) | inferred |
| 238 | 0x55e1c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe4, 4) | inferred |
| 239 | 0x55e1c8 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xe4, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xe4, 4) | inferred |
| 240 | 0x55e1d4 | (unique, 0x31400, 1) = int_equal((ram, 0xc8eb68, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xc8eb68, 8), (const, 0x0, 8) | inferred |
| 241 | 0x55e1d4 | if ((unique, 0x31400, 1)) goto (ram, 0x55e220, 1) |  | (ram, 0x55e220, 1), (unique, 0x31400, 1) | inferred |
| 242 | 0x55e1e8 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 243 | 0x55e1ec | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x3f800000, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x3f800000, 8) | inferred |
| 244 | 0x55e1f0 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 245 | 0x55e1f0 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0xfc, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0xfc, 4) | inferred |
| 246 | 0x55e1f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4) | inferred |
| 247 | 0x55e1f0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4) | inferred |
| 248 | 0x55e1f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xfc, 4) | inferred |
| 249 | 0x55e1f0 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0xfc, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0xfc, 4) | inferred |
| 250 | 0x55e200 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 251 | 0x55e204 | (unique, 0x10000468, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000468, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 252 | 0x55e204 | (unique, 0x23700, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x23700, 8) | (unique, 0x10000468, 8) | inferred |
| 253 | 0x55e20c | (ram, 0x31a630, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x42700000, 4), (const, 0x0, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 254 | 0x55e20c | (ram, 0xc8eb68, 8) = indirect((register, 0x4000, 8), (const, 0x117, 4)) | (ram, 0xc8eb68, 8) | (register, 0x4000, 8), (const, 0x117, 4) | inferred |
| 255 | 0x55e20c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x117, 4) | inferred |
| 256 | 0x55e20c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x117, 4) | inferred |
| 257 | 0x55e20c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x117, 4) | inferred |
| 258 | 0x55e20c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x117, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x117, 4) | inferred |
| 259 | 0x55e214 | (ram, 0x321f90, 8)((ram, 0xc8eb68, 8)) |  | (ram, 0x321f90, 8), (ram, 0xc8eb68, 8) | inferred |
| 260 | 0x55e214 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x11b, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x11b, 4) | inferred |
| 261 | 0x55e214 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x11b, 4) | inferred |
| 262 | 0x55e214 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4) | inferred |
| 263 | 0x55e214 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x11b, 4) | inferred |
| 264 | 0x55e214 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x11b, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x11b, 4) | inferred |
| 265 | 0x55e21c | (ram, 0x32d6e0, 8)((ram, 0xc8eb68, 8)) |  | (ram, 0x32d6e0, 8), (ram, 0xc8eb68, 8) | inferred |
| 266 | 0x55e21c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x11f, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x11f, 4) | inferred |
| 267 | 0x55e21c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x11f, 4) | inferred |
| 268 | 0x55e21c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4) | inferred |
| 269 | 0x55e21c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x11f, 4) | inferred |
| 270 | 0x55e21c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x11f, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x11f, 4) | inferred |
| 271 | 0x55e220 | (ram, 0xc8eb68, 8) = phi((ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | inferred |
| 272 | 0x55e220 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 273 | 0x55e220 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 274 | 0x55e220 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 275 | 0x55e220 | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 276 | 0x55e224 | (ram, 0x55e3b0, 8)((register, 0x4000, 8)) |  | (ram, 0x55e3b0, 8), (register, 0x4000, 8) | inferred |
| 277 | 0x55e224 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x122, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x122, 4) | inferred |
| 278 | 0x55e224 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x122, 4) | inferred |
| 279 | 0x55e224 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x122, 4) | inferred |
| 280 | 0x55e224 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x122, 4) | inferred |
| 281 | 0x55e224 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x122, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x122, 4) | inferred |
| 282 | 0x55e22c | (ram, 0x55e994, 8)((register, 0x4000, 8)) |  | (ram, 0x55e994, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x55e22c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x125, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x125, 4) | inferred |
| 284 | 0x55e22c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x125, 4) | inferred |
| 285 | 0x55e22c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x125, 4) | inferred |
| 286 | 0x55e22c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x125, 4) | inferred |
| 287 | 0x55e22c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x125, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x125, 4) | inferred |
| 288 | 0x55e234 | (ram, 0x55eaec, 8)((register, 0x4000, 8)) |  | (ram, 0x55eaec, 8), (register, 0x4000, 8) | inferred |
| 289 | 0x55e234 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x128, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x128, 4) | inferred |
| 290 | 0x55e234 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x128, 4) | inferred |
| 291 | 0x55e234 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x128, 4) | inferred |
| 292 | 0x55e234 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x128, 4) | inferred |
| 293 | 0x55e234 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x128, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x128, 4) | inferred |
| 294 | 0x55e23c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 295 | 0x55e23c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x12c, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x12c, 4) | inferred |
| 296 | 0x55e23c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x12c, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x12c, 4) | inferred |
| 297 | 0x55e23c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 298 | 0x55e240 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 299 | 0x55e240 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x130, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x130, 4) | inferred |
| 300 | 0x55e240 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x130, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x130, 4) | inferred |
| 301 | 0x55e240 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 302 | 0x55e250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 303 | 0x55e258 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 304 | 0x55e258 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x147, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x147, 4) | inferred |
| 305 | 0x55e258 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x147, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x147, 4) | inferred |
| 306 | 0x55e258 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61, 8) | inferred |
| 307 | 0x55e25c | (unique, 0x10000474, 4) = int_and((unique, 0x10000470, 4), (const, 0xffffff00, 4)) | (unique, 0x10000474, 4) | (unique, 0x10000470, 4), (const, 0xffffff00, 4) | inferred |
| 308 | 0x55e25c | (unique, 0x10000470, 4) = cast((stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000470, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 309 | 0x55e25c | (stack, 0xffffffffffffffc0, 4) = cast((unique, 0x10000474, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000474, 4) | inferred |
| 310 | 0x55e260 | (unique, 0x10000427, 8) = (const, 0x10000000, 4)((const, 0xf37484390055e260, 8)) | (unique, 0x10000427, 8) | (const, 0x10000000, 4), (const, 0xf37484390055e260, 8) | inferred |
| 311 | 0x55e260 | (const, 0x10000004, 4)((unique, 0x1000042f, 8), (unique, 0x10000427, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000042f, 8), (unique, 0x1000042... | inferred |
| 312 | 0x55e260 | (unique, 0x1000042f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x1000042f, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 313 | 0x55e260 | (stack, 0xffffffffffffffb8, 8) = indirect((const, 0x0, 8), (const, 0x583, 4)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8), (const, 0x583, 4) | inferred |
| 314 | 0x55e264 | (ram, 0x31a820, 8)((unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x31a820, 8), (unique, 0x23700, 8), (const, 0x8, 4) | inferred |
| 315 | 0x55e264 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x14f, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x14f, 4) | inferred |
| 316 | 0x55e264 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x14f, 4) | inferred |
| 317 | 0x55e264 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x14f, 4) | inferred |
| 318 | 0x55e264 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x14f, 4) | inferred |
| 319 | 0x55e264 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x14f, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x14f, 4) | inferred |
| 320 | 0x55e268 | (unique, 0x10000478, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000478, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x55e268 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x55e268 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 323 | 0x55e268 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000407, 8), (const, 0x40, 8) | inferred |
| 324 | 0x55e268 | (register, 0x4000, 8) = cast((unique, 0x10000478, 8)) | (register, 0x4000, 8) | (unique, 0x10000478, 8) | inferred |
| 325 | 0x55e26c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 326 | 0x55e26c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61, 8) | inferred |
| 327 | 0x55e270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 328 | 0x55e274 | (register, 0x4000, 8) = (ram, 0x327cb0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x327cb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 329 | 0x55e274 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x15d, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x15d, 4) | inferred |
| 330 | 0x55e274 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x15d, 4) | inferred |
| 331 | 0x55e274 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x15d, 4) | inferred |
| 332 | 0x55e274 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x15d, 4) | inferred |
| 333 | 0x55e274 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x15d, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x15d, 4) | inferred |
| 334 | 0x55e278 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x55e278 | if ((unique, 0x31600, 1)) goto (ram, 0x55e280, 1) |  | (ram, 0x55e280, 1), (unique, 0x31600, 1) | inferred |
| 336 | 0x55e27c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 337 | 0x55e27c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x161, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x161, 4) | inferred |
| 338 | 0x55e27c | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x161, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x161, 4) | inferred |
| 339 | 0x55e27c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 340 | 0x55e280 | (unique, 0x10000480, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x10000480, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 341 | 0x55e280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x55e280 | (ram, 0xc8eb68, 8) = phi((ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | inferred |
| 343 | 0x55e280 | (ram, 0xc8d810, 8) = phi((ram, 0xc8d810, 8), (ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (ram, 0xc8d810, 8) | inferred |
| 344 | 0x55e280 | (unique, 0xc200, 8) = cast((unique, 0x10000480, 8)) | (unique, 0xc200, 8) | (unique, 0x10000480, 8) | inferred |
| 345 | 0x55e288 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 346 | 0x55e28c | if ((register, 0x108, 1)) goto (ram, 0x55e2a4, 1) |  | (ram, 0x55e2a4, 1), (register, 0x108, 1) | inferred |
| 347 | 0x55e2a0 | return  |  | (const, 0x0, 8) | inferred |
| 348 | 0x55e2a0 | (ram, 0xc8eb68, 8) = copy((ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8) | inferred |
| 349 | 0x55e2a0 | (ram, 0xc8d810, 8) = copy((ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8) | inferred |
| 350 | 0x55e2a4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 351 | 0x55e2a4 | return  |  | (const, 0x1, 4) | inferred |
| 352 | 0x55e2a4 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x18d, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x18d, 4) | inferred |
| 353 | 0x55e2a4 | (ram, 0xc8eb68, 8) = copy((ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8) | inferred |
| 354 | 0x55e2a4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x18d, 4) | inferred |
| 355 | 0x55e2a4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x18d, 4) | inferred |
| 356 | 0x55e2a4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x18d, 4) | inferred |
| 357 | 0x55e2a4 | (ram, 0xc8d810, 8) = indirect((ram, 0xc8d810, 8), (const, 0x18d, 4)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8), (const, 0x18d, 4) | inferred |
| 358 | 0x55e2a4 | (ram, 0xc8d810, 8) = copy((ram, 0xc8d810, 8)) | (ram, 0xc8d810, 8) | (ram, 0xc8d810, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x55e07c\n0x55e0b4"]
    BB1["Block 1\n0x55e0b8\n0x55e0c4"]
    BB2["Block 2\n0x55e0c8\n0x55e0cc"]
    BB3["Block 3\n0x55e120\n0x55e120"]
    BB4["Block 4\n0x55e0d0\n0x55e0d4"]
    BB5["Block 5\n0x55e0d8\n0x55e0e4"]
    BB6["Block 6\n0x55e0e8\n0x55e11c"]
    BB7["Block 7\n0x55e124\n0x55e1d4"]
    BB8["Block 8\n0x55e1d8\n0x55e21c"]
    BB9["Block 9\n0x55e220\n0x55e278"]
    BB10["Block 10\n0x55e27c\n0x55e27c"]
    BB11["Block 11\n0x55e280\n0x55e28c"]
    BB12["Block 12\n0x55e2a4\n0x55e2a4"]
    BB13["Block 13\n0x55e290\n0x55e2a0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e07c | 0x55e0b4 | 0 | 1 |
| 1 | 0x55e0b8 | 0x55e0c4 | 2 | 2 |
| 2 | 0x55e0c8 | 0x55e0cc | 1 | 2 |
| 3 | 0x55e120 | 0x55e120 | 1 | 1 |
| 4 | 0x55e0d0 | 0x55e0d4 | 1 | 1 |
| 5 | 0x55e0d8 | 0x55e0e4 | 2 | 2 |
| 6 | 0x55e0e8 | 0x55e11c | 1 | 1 |
| 7 | 0x55e124 | 0x55e1d4 | 2 | 2 |
| 8 | 0x55e1d8 | 0x55e21c | 1 | 1 |
| 9 | 0x55e220 | 0x55e278 | 2 | 2 |
| 10 | 0x55e27c | 0x55e27c | 1 | 1 |
| 11 | 0x55e280 | 0x55e28c | 2 | 2 |
| 12 | 0x55e2a4 | 0x55e2a4 | 1 | 0 |
| 13 | 0x55e290 | 0x55e2a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x55e07c\n0x55e0b7"]
    BB1["Block 1\n0x55e0b8\n0x55e0c7"]
    BB2["Block 2\n0x55e0c8\n0x55e0cf"]
    BB3["Block 3\n0x55e0d0\n0x55e0d7"]
    BB4["Block 4\n0x55e0d8\n0x55e0e7"]
    BB5["Block 5\n0x55e0e8\n0x55e11f"]
    BB6["Block 6\n0x55e120\n0x55e123"]
    BB7["Block 7\n0x55e124\n0x55e1d7"]
    BB8["Block 8\n0x55e1d8\n0x55e21f"]
    BB9["Block 9\n0x55e220\n0x55e27b"]
    BB10["Block 10\n0x55e27c\n0x55e27f"]
    BB11["Block 11\n0x55e280\n0x55e28f"]
    BB12["Block 12\n0x55e290\n0x55e2a3"]
    BB13["Block 13\n0x55e2a4\n0x55e2a7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55e07c | 0x55e0b7 | 15 |
| 1 | 0x55e0b8 | 0x55e0c7 | 4 |
| 2 | 0x55e0c8 | 0x55e0cf | 2 |
| 3 | 0x55e0d0 | 0x55e0d7 | 2 |
| 4 | 0x55e0d8 | 0x55e0e7 | 4 |
| 5 | 0x55e0e8 | 0x55e11f | 14 |
| 6 | 0x55e120 | 0x55e123 | 1 |
| 7 | 0x55e124 | 0x55e1d7 | 45 |
| 8 | 0x55e1d8 | 0x55e21f | 18 |
| 9 | 0x55e220 | 0x55e27b | 23 |
| 10 | 0x55e27c | 0x55e27f | 1 |
| 11 | 0x55e280 | 0x55e28f | 4 |
| 12 | 0x55e290 | 0x55e2a3 | 5 |
| 13 | 0x55e2a4 | 0x55e2a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x318fa0, 8) |
| call_arg | callee: (ram, 0x55e2a8, 8) |
| call_arg | callee: (ram, 0x3228e0, 8) |

## Call Graph

```mermaid
flowchart LR
    SetClump["SetClump"]
    None_callee[""]
    SetClump -->|"call"| None_callee
    memset_callee["memset"]
    SetClump -->|"call"| memset_callee
    memset_callee["memset"]
    SetClump -->|"call"| memset_callee
    SetClump_callee["SetClump"]
    SetClump -->|"call"| SetClump_callee
    SetAtomicRenderCallbacks_callee["SetAtomicRenderCallbacks"]
    SetClump -->|"call"| SetAtomicRenderCallbacks_callee
    SetFrameIds_callee["SetFrameIds"]
    SetClump -->|"call"| SetFrameIds_callee
    CustomCarPipeClumpSetup_callee["CustomCarPipeClumpSetup"]
    SetClump -->|"call"| CustomCarPipeClumpSetup_callee
    RwFrameCreate_callee["RwFrameCreate"]
    SetClump -->|"call"| RwFrameCreate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    SetClump -->|"call"| RwMatrixRotate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    SetClump -->|"call"| RwFrameUpdateObjects_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    SetClump -->|"call"| RwFrameGetLTM_callee
    PreprocessHierarchy_callee["PreprocessHierarchy"]
    SetClump -->|"call"| PreprocessHierarchy_callee
    ReduceMaterialsInVehicle_callee["ReduceMaterialsInVehicle"]
    SetClump -->|"call"| ReduceMaterialsInVehicle_callee
    FindEditableMaterialList_callee["FindEditableMaterialList"]
    SetClump -->|"call"| FindEditableMaterialList_callee
    None_callee[""]
    SetClump -->|"call"| None_callee
    None_callee[""]
    SetClump -->|"call"| None_callee
    GeneratePlateText_callee["GeneratePlateText"]
    SetClump -->|"call"| GeneratePlateText_callee
    SetupClump_callee["SetupClump"]
    SetClump -->|"call"| SetupClump_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetClump -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x55e090` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x55e130` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x55e190` | No | Yes | memset |
| `SetClump` | `CClumpModelInfo` | `0x318fa0` | `0x55e1a0` | No | Yes | SetClump |
| `SetAtomicRenderCallbacks` | `CVehicleModelInfo` | `0x55e2a8` | `0x55e1a8` | No | No |  |
| `SetFrameIds` | `CClumpModelInfo` | `0x3228e0` | `0x55e1c0` | No | Yes | SetFrameIds |
| `CustomCarPipeClumpSetup` | `CCarFXRenderer` | `0x321180` | `0x55e1c8` | No | Yes | CustomCarPipeClumpSetup |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55e1f0` | No | Yes | RwFrameCreate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x55e20c` | No | Yes | RwMatrixRotate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x55e214` | No | Yes | RwFrameUpdateObjects |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x55e21c` | No | Yes | RwFrameGetLTM |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` | `0x55e224` | No | No |  |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` | `0x55e22c` | No | No |  |
| `FindEditableMaterialList` | `CVehicleModelInfo` | `0x55eaec` | `0x55e234` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x55e260` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x55e260` | No | No |  |
| `GeneratePlateText` | `CCustomCarPlateMgr` | `0x31a820` | `0x55e264` | No | Yes | GeneratePlateText |
| `SetupClump` | `CCustomCarPlateMgr` | `0x327cb0` | `0x55e274` | No | Yes | SetupClump |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x55e2a4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875938` | — | — | INDIRECTION | No | Yes |
| `0x8c42e8` | — | — | DATA | No | Yes |
| `0x92f438` | — | — | DATA | No | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
