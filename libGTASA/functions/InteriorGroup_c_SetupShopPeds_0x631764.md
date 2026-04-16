# Function: `SetupShopPeds`

> **Qualified Name:** `InteriorGroup_c::SetupShopPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631764` |
| **Signature** | `void SetupShopPeds(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x631764` .. `0x631937` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:1219
DWARF DIE: b4df85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupShopPeds(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x631764
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void SetupShopPeds(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsForInterior @ 0x324f90 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindMIPedSlotForInterior @ 0x31d1b0 | CStreaming
 * CALLEE: GetRandomInterior @ 0x630bc0 | InteriorGroup_c
 * CALLEE: GetRandomTile @ 0x3270b0 | Interior_c
 * CALLEE: GetTileCentre @ 0x32ff70 | Interior_c
 * CALLEE: AddPed @ 0x329540 | CPopulation
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskInteriorBeInShop @ 0x331760 | CTaskInteriorBeInShop
 * CALLEE: CTaskInteriorShopKeeper @ 0x31a2b0 | CTaskInteriorShopKeeper
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: char | char
 * TYPE: ePedType | ePedType
 * TYPE: int | int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CPed * * | CPed
 * TYPE: CTaskInteriorBeInShop * | CTaskInteriorBeInShop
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
 * TYPE: Interior_c * | Interior_c
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:1219
   DWARF DIE: b4df85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupShopPeds(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::SetupShopPeds(InteriorGroup_c *this)

{
  ePedType PedType;
  char cVar1;
  uint uVar2;
  uint uVar3;
  UInt32 PedOcc;
  Interior_c *this_00;
  CPed *pCVar4;
  CTaskInteriorBeInShop *this_01;
  CPed **ppCVar5;
  CPedIntelligence *pCVar6;
  uint uVar7;
  RwV3d local_78;
  int local_68;
  int iStack_64;
  int Slot;
  
                    /* Unresolved local var: int32 numPedsToCreate@[???] */
  CStreaming::StreamPedsForInterior(1);
  CStreaming::LoadAllRequestedModels(false);
  this->m_numPeds = '\0';
  cVar1 = this->m_numInteriors;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  uVar2 = ((int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 3.0) + 2) * (int)cVar1;
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
  if (-1 < (int)uVar2) {
    uVar7 = 0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: uint32 pedOccupation@[???]
                       Unresolved local var: ePedType pedType@[???]
                       Unresolved local var: Interior_c * pInterior@[???]
                       Unresolved local var: int32 y@[???]
                       Unresolved local var: int32 x@[???]
                       Unresolved local var: CVector pedPos@[???]
                       Unresolved local var: int32 pedId@[???] */
      if (uVar7 == 0) {
        Slot = 0;
      }
      else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar3 = rand();
        Slot = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 7.0) + 1;
      }
      PedOcc = CStreaming::FindMIPedSlotForInterior(Slot);
      PedType = *(ePedType *)CModelInfo::ms_modelInfoPtrs[(int)PedOcc][1].m_modelName;
      local_78.x = 0.0;
      local_78.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_78.z = 0.0;
      this_00 = GetRandomInterior(this);
      Interior_c::GetRandomTile(this_00,3,&iStack_64,&local_68);
      Interior_c::GetTileCentre(this_00,(float)iStack_64,(float)local_68,&local_78);
      local_78.z = local_78.z + 1.0;
      cVar1 = this->m_numPeds;
      pCVar4 = CPopulation::AddPed(PedType,PedOcc,(CVector *)&local_78,false);
      ppCVar5 = this->m_pPeds + cVar1;
      *ppCVar5 = pCVar4;
      if (pCVar4 != (CPed *)0x0) {
        this->m_numPeds = this->m_numPeds + '\x01';
        CPed::SetCharCreatedBy(*ppCVar5,'\x02');
        CPedIntelligence::SetPedDecisionMakerType((*ppCVar5)->m_pPedIntelligence,7);
        pCVar6 = (*ppCVar5)->m_pPedIntelligence;
        if (uVar7 == 0) {
          this_01 = CTask::operator_new(0x40);
          CTaskInteriorShopKeeper::CTaskInteriorShopKeeper
                    ((CTaskInteriorShopKeeper *)this_01,this,'\0');
        }
        else {
          this_01 = CTask::operator_new(0x50);
          CTaskInteriorBeInShop::CTaskInteriorBeInShop(this_01,this);
        }
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&pCVar6->m_taskManager,(CTask *)this_01,4,false);
      }
      uVar7 = uVar7 - 1;
    } while (~uVar2 != uVar7);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x631790` | **CALL** | `` | `(ram, 0x324f90, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x631790` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x631790` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x631790` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x631790` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x631798` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 6 | `0x631798` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x631798` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x631798` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x631798` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x63179c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x63179c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6317a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6317a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6317a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 15 | `0x6317a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6317a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6317a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6317a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6317b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 20 | `0x6317b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 21 | `0x6317bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 22 | `0x6317c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 23 | `0x6317c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 24 | `0x6317c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 25 | `0x6317cc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 26 | `0x6317cc` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x6317d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000014e, 4)` | Signed integer less-than (<) |
| 28 | `0x6317d0` | **CBRANCH** | `` | `(ram, 0x631914, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6317d0` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 30 | `0x6317dc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x6317e0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x55e00, 4)` | Bitwise NOT (one's complement) |
| 32 | `0x6317ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x6317ec` | **CBRANCH** | `` | `(ram, 0x631810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6317ec` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6317ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6317ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6317ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6317ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6317f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 40 | `0x6317f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6317f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6317f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6317f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6317f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 45 | `0x6317f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 46 | `0x6317fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 47 | `0x631800` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 48 | `0x631804` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 49 | `0x631808` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x63180c` | **BRANCH** | `` | `(ram, 0x631814, 1)` | Unconditional jump to target address |
| 51 | `0x631810` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x631814` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d1b0, 8), (register, 0x4000, 4)` | Direct function call |
| 53 | `0x631814` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x631814` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x631814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x631814` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x631814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x631814` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x631814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x631814` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x631814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x63181c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000152, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x63181c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x63181c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63181c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a6, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x63181c` | **CAST** | `(unique, 0x10000152, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 67 | `0x631824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 68 | `0x631824` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x631824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x631824` | **CAST** | `(unique, 0x10000156, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 71 | `0x631828` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 72 | `0x631828` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x631828` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x63182c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x631830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x630bc0, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x631830` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x631830` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x631830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x631830` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x631838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63183c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x631844` | **CALL** | `` | `(ram, 0x3270b0, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique, ...` | Direct function call |
| 83 | `0x631844` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x631844` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x631844` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x631844` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x63184c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x631854` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 89 | `0x631858` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| 90 | `0x63185c` | **CALL** | `` | `(ram, 0x32ff70, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 91 | `0x63185c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x63185c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x63185c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x63185c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x631864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x631870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 97 | `0x631878` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x631878` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 99 | `0x631878` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x631880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329540, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (uni...` | Direct function call |
| 101 | `0x631880` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x631880` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x631880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x631880` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x631880` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x631888` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 107 | `0x631888` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x631888` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000fe, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x63188c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x63188c` | **CBRANCH** | `` | `(ram, 0x631908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x631890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x631890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x631898` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 114 | `0x63189c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 115 | `0x63189c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6318a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 117 | `0x6318a4` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 118 | `0x6318a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6318a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6318a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6318a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6318a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 123 | `0x6318b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6318b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6318b4` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 126 | `0x6318b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6318b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6318b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6318b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6318b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 131 | `0x6318bc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6318bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6318c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x6318c0` | **CBRANCH** | `` | `(ram, 0x6318dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6318c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 136 | `0x6318c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6318c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6318c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6318c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6318d4` | **CALL** | `` | `(ram, 0x331760, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 141 | `0x6318d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6318d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6318d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6318d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6318d8` | **BRANCH** | `` | `(ram, 0x6318f4, 1)` | Unconditional jump to target address |
| 146 | `0x6318e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 147 | `0x6318e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6318e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6318e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6318e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6318f0` | **CALL** | `` | `(ram, 0x31a2b0, 8), (unique, 0x10000166, 8), (register, 0x4000, 8), (...` | Direct function call |
| 152 | `0x6318f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6318f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6318f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6318f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6318f0` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x6318f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6318f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6318f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6318f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6318f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6318f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x631904` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000016e, 8), (c...` | Direct function call |
| 164 | `0x631904` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x631904` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x631904` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x631904` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x631904` | **CAST** | `(unique, 0x1000016e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 169 | `0x631908` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 170 | `0x631908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x631908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x631908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x631908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x63190c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x56300, 4), (unique, 0x78c00, 4)` | Integer inequality comparison (!=) |
| 175 | `0x631910` | **CBRANCH** | `` | `(ram, 0x6317ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x631934` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 53 | 849 | 796 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 245 | 246 | 1 |
| PedType | (unique, 0x48f00, 4) | ? | — | 160 | 250 | 90 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1405 | 1405 | 0 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1405 | 1406 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1406 | 1407 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1407 | 1424 | 17 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1408 | 1425 | 17 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1408 | 1425 | 17 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1409 | 1410 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1409 | 1425 | 16 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1410 | 1411 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 210 | 1412 | 1202 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1412 | 1413 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1413 | 1421 | 8 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1414 | 1415 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1415 | 1418 | 3 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1418 | 1419 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1419 | 1422 | 3 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1416 | 1417 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1417 | 1422 | 5 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1420 | 1422 | 2 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1420 | 1421 | 1 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1421 | 1424 | 3 |
| Slot | (unique, 0x22f00, 4) | ? | — | 145 | 1320 | 1175 |
| Slot | (register, 0x4000, 4) | ? | — | 151 | 1320 | 1169 |
| Slot | (register, 0x4000, 4) | ? | — | 1320 | 1321 | 1 |
| PedOcc | (register, 0x4000, 4) | ? | — | 151 | 1705 | 1554 |
| uVar3 | (register, 0x4000, 4) | ? | — | 122 | 123 | 1 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 95 | 1704 | 1609 |
| uVar2 | (register, 0x4000, 4) | ? | — | 56 | 64 | 8 |
| this | (register, 0x4000, 8) | ? | — | 169 | 1694 | 1525 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1384 | 1384 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1384 | 1385 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1385 | 1386 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1386 | 1403 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1387 | 1404 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1387 | 1404 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1388 | 1389 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1388 | 1404 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1389 | 1390 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 215 | 1391 | 1176 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1391 | 1392 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1392 | 1400 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1393 | 1394 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1394 | 1397 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1397 | 1398 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1398 | 1401 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1395 | 1396 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1396 | 1401 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1399 | 1401 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1399 | 1400 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1400 | 1403 | 3 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 261 | 1697 | 1436 |
| this_01 | (register, 0x4000, 8) | ? | — | 299 | 852 | 553 |
| this_01 | (register, 0x4000, 8) | ? | — | 383 | 1708 | 1325 |
| this_01 | (register, 0x40a0, 8) | ? | — | 852 | 1709 | 857 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1342 | 1342 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1342 | 1343 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1343 | 1344 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1344 | 1361 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1345 | 1362 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1345 | 1362 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1346 | 1346 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1346 | 1362 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1347 | 1701 | 354 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1347 | 1348 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1348 | 1349 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1349 | 1350 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1350 | 1358 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1351 | 1352 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1352 | 1355 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1355 | 1356 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1356 | 1359 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1353 | 1354 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1354 | 1359 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1357 | 1359 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1357 | 1358 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1358 | 1361 | 3 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 250 | 262 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 169 | 221 | 52 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 318 | 1309 | 991 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 119 | 1309 | 1190 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 1308 | 1309 | 1 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 294 | 1700 | 1406 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x6317ec | INDIRECT@0x6317f0, MULTIEQUAL@0x631814 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x631814 | INDIRECT@0x631814 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x6318f4 | INDIRECT@0x631904 |
| iStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x631908 | MULTIEQUAL@0x6317ec |
| Slot | (register, 0x4000, 4) | 0x631814 | CALL@0x631814 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6317ec | INDIRECT@0x6317f0, MULTIEQUAL@0x631814 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x631814 | INDIRECT@0x631814 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6318f4 | INDIRECT@0x631904 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x631908 | MULTIEQUAL@0x6317ec |
| this_01 | (register, 0x40a0, 8) | 0x6318f4 | CAST@0x631904 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x6317ec | INDIRECT@0x6317f0, MULTIEQUAL@0x631814 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x631814 | INDIRECT@0x631814 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x6318f4 | INDIRECT@0x631904 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x631908 | MULTIEQUAL@0x6317ec |
| uVar7 | (register, 0x40b8, 4) | 0x6317ec | INT_EQUAL@0x6317ec, INT_EQUAL@0x6318c0, INT_SUB@0x631908 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 196

## Decompiler AST

Nodes: 367 | Edges: 366

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x631764 | — |
| block_1 | BlockNode | B1 | 0x6317d4 | — |
| block_2 | BlockNode | B2 | 0x6317ec | — |
| block_3 | BlockNode | B3 | 0x631810 | — |
| block_4 | BlockNode | B4 | 0x6317f0 | — |
| block_5 | BlockNode | B5 | 0x631814 | — |
| block_6 | BlockNode | B6 | 0x631890 | — |
| block_7 | BlockNode | B7 | 0x6318dc | — |
| block_8 | BlockNode | B8 | 0x6318c4 | — |
| block_9 | BlockNode | B9 | 0x6318f4 | — |
| block_10 | BlockNode | B10 | 0x631908 | — |
| block_11 | BlockNode | B11 | 0x631914 | — |
| stmt_0 | StmtNode | call | 0x631790 | 0 |
| expr_1 | ExprNode | None (ram, 0x324f90, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x631790 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x2b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x631790 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x631790 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x631790 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | call | 0x631798 | 5 |
| expr_11 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x631798 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x631798 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x631798 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x631798 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | store | 0x63179c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x63179c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6317a0 | 12 |
| expr_25 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6317a0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6317a4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6317a4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6317a4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6317a4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6317a4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6317b0 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6317b4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6317bc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6317c0 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6317c4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6317c8 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6317cc | 25 |
| expr_51 | ExprNode | (unique, 0x55e00, 4) (unique, 0x22f00, 4), (register, 0x40a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6317cc | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6317d0 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000014e, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6317d0 | 28 |
| expr_57 | ExprNode | None (ram, 0x631914, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6317d0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000014e, 4) (unique, 0x55e00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6317dc | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6317e0 | 31 |
| expr_63 | ExprNode | (unique, 0x56300, 4) (unique, 0x55e00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6317ec | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6317ec | 33 |
| expr_67 | ExprNode | None (ram, 0x631810, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6317ec | 34 |
| expr_69 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6317ec | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x6317ec | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x6317ec | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x6317ec | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | call | 0x6317f0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6317f0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6317f0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6317f0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6317f0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6317f4 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6317f8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6317fc | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x631800 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40e00000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x631804 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x631808 | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x63180c | 50 |
| expr_101 | ExprNode | None (ram, 0x631814, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x631810 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x631814 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x31d1b0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x631814 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x631814 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x97, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x631814 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x631814 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x97, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x631814 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x631814 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x97, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x631814 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x631814 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x97, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x631814 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x63181c | 62 |
| expr_125 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000152, 4) | — | — |
| stmt_126 | StmtNode | load | 0x63181c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63181c | 64 |
| expr_129 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63181c | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a6, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_132 | StmtNode | assignment | 0x63181c | 66 |
| expr_133 | ExprNode | (unique, 0x10000152, 4) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | load | 0x631824 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x631824 | 68 |
| expr_137 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x631824 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x631824 | 70 |
| expr_141 | ExprNode | (unique, 0x10000156, 8) (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x631828 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x631828 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x631828 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x63182c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | call | 0x631830 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x630bc0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x631830 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x631830 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x631830 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x631830 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x631838 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63183c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_164 | StmtNode | call | 0x631844 | 82 |
| expr_165 | ExprNode | None (ram, 0x3270b0, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique, 0x2... | — | — |
| stmt_166 | StmtNode | assignment | 0x631844 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xbd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x631844 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbd, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x631844 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xbd, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x631844 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63184c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x631854 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x631858 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_180 | StmtNode | call | 0x63185c | 90 |
| expr_181 | ExprNode | None (ram, 0x32ff70, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_182 | StmtNode | assignment | 0x63185c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xdd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63185c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x63185c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x63185c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x631864 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x631870 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3f800000, 4) | — | — |
| stmt_194 | StmtNode | load | 0x631878 | 97 |
| expr_195 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x631878 | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x631878 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_200 | StmtNode | call | 0x631880 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x329540, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x631880 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xfa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x631880 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xfa, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x631880 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x631880 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x631880 | 105 |
| expr_211 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | store | 0x631888 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x631888 | 107 |
| expr_215 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x631888 | 108 |
| expr_217 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000fe, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_218 | StmtNode | assignment | 0x63188c | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x63188c | 110 |
| expr_221 | ExprNode | None (ram, 0x631908, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | load | 0x631890 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x631890 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x631898 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | store | 0x63189c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x63189c | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6318a0 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6318a4 | 117 |
| expr_235 | ExprNode | None (ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6318a4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x119, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6318a4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x119, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6318a4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x119, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6318a4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x119, 4) | — | — |
| stmt_244 | StmtNode | load | 0x6318a8 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6318b0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6318b0 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6318b4 | 125 |
| expr_251 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6318b4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x122, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6318b4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x122, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6318b4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x122, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6318b4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x122, 4) | — | — |
| stmt_260 | StmtNode | load | 0x6318b8 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6318bc | 131 |
| expr_263 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6318bc | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6318c0 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6318c0 | 134 |
| expr_269 | ExprNode | None (ram, 0x6318dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | call | 0x6318c8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6318c8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x12b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6318c8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6318c8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x12b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6318c8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4) | — | — |
| stmt_280 | StmtNode | call | 0x6318d4 | 140 |
| expr_281 | ExprNode | None (ram, 0x331760, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6318d4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x12f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6318d4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6318d4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x12f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6318d4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x12f, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6318d8 | 145 |
| expr_291 | ExprNode | None (ram, 0x6318f4, 1) | — | — |
| stmt_292 | StmtNode | call | 0x6318e0 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6318e0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x17f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6318e0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x17f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6318e0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x17f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6318e0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x17f, 4) | — | — |
| stmt_302 | StmtNode | call | 0x6318f0 | 151 |
| expr_303 | ExprNode | None (ram, 0x31a2b0, 8), (unique, 0x10000166, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_304 | StmtNode | assignment | 0x6318f0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x185, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6318f0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x185, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6318f0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x185, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6318f0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x185, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6318f0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6318f4 | 157 |
| expr_315 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6318f4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x6318f4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x6318f4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x6318f4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x6318f4 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | call | 0x631904 | 163 |
| expr_327 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000016e, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x631904 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x13d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x631904 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x13d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x631904 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x13d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x631904 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x13d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x631904 | 168 |
| expr_337 | ExprNode | (unique, 0x1000016e, 8) (register, 0x40a0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x631908 | 169 |
| expr_339 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x631908 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x631908 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x631908 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x631908 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x63190c | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x56300, 4), (unique, 0x78c00, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x631910 | 175 |
| expr_351 | ExprNode | None (ram, 0x6317ec, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | return | 0x631934 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x631790 | (ram, 0x324f90, 8)((const, 0x1, 4)) |  | (ram, 0x324f90, 8), (const, 0x1, 4) | inferred |
| 1 | 0x631790 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2b, 4) | inferred |
| 2 | 0x631790 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2b, 4) | inferred |
| 3 | 0x631790 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x631790 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4) | inferred |
| 5 | 0x631798 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 6 | 0x631798 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x631798 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x631798 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2f, 4) | inferred |
| 9 | 0x631798 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2f, 4) | inferred |
| 10 | 0x63179c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x63179c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 12 | 0x6317a0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6317a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 14 | 0x6317a4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 15 | 0x6317a4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x38, 4) | inferred |
| 16 | 0x6317a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x38, 4) | inferred |
| 17 | 0x6317a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x38, 4) | inferred |
| 18 | 0x6317a4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x38, 4) | inferred |
| 19 | 0x6317b0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 20 | 0x6317b4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 21 | 0x6317bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 22 | 0x6317c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 23 | 0x6317c4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x6317c8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 25 | 0x6317cc | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (register, 0x40a0, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (register, 0x40a0, 4) | inferred |
| 26 | 0x6317cc | (register, 0x40a0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a0, 4) | (unique, 0x4ab00, 1) | inferred |
| 27 | 0x6317d0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000014e, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000014e, 4) | inferred |
| 28 | 0x6317d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x631914, 1) |  | (ram, 0x631914, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x6317d0 | (unique, 0x1000014e, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000014e, 4) | (unique, 0x55e00, 4) | inferred |
| 30 | 0x6317dc | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x6317e0 | (unique, 0x56300, 4) = int_negate((unique, 0x55e00, 4)) | (unique, 0x56300, 4) | (unique, 0x55e00, 4) | inferred |
| 32 | 0x6317ec | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 33 | 0x6317ec | if ((unique, 0x31500, 1)) goto (ram, 0x631810, 1) |  | (ram, 0x631810, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x6317ec | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 35 | 0x6317ec | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 36 | 0x6317ec | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 37 | 0x6317ec | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 38 | 0x6317ec | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 39 | 0x6317f0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 40 | 0x6317f0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7a, 4) | inferred |
| 41 | 0x6317f0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7a, 4) | inferred |
| 42 | 0x6317f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7a, 4) | inferred |
| 43 | 0x6317f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7a, 4) | inferred |
| 44 | 0x6317f4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 45 | 0x6317f8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 46 | 0x6317fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 47 | 0x631800 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40e00000, 4) | inferred |
| 48 | 0x631804 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x631808 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 50 | 0x63180c | branch((ram, 0x631814, 1)) |  | (ram, 0x631814, 1) | inferred |
| 51 | 0x631810 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x631814 | (register, 0x4000, 4) = (ram, 0x31d1b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x31d1b0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x631814 | (register, 0x4000, 4) = phi((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 54 | 0x631814 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x97, 4) | inferred |
| 55 | 0x631814 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 56 | 0x631814 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x97, 4) | inferred |
| 57 | 0x631814 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 58 | 0x631814 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x97, 4) | inferred |
| 59 | 0x631814 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 60 | 0x631814 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x97, 4) | inferred |
| 61 | 0x631814 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 62 | 0x63181c | (unique, 0xb700, 8) = int_sext((unique, 0x10000152, 4)) | (unique, 0xb700, 8) | (unique, 0x10000152, 4) | inferred |
| 63 | 0x63181c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x63181c | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 65 | 0x63181c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a6, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a6, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 66 | 0x63181c | (unique, 0x10000152, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000152, 4) | (register, 0x4000, 4) | inferred |
| 67 | 0x631824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 68 | 0x631824 | (unique, 0x1000011e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000011e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 69 | 0x631824 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0xc, 8) | inferred |
| 70 | 0x631824 | (unique, 0x10000156, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000156, 8) | (unique, 0xc000, 8) | inferred |
| 71 | 0x631828 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 72 | 0x631828 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x631828 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x63182c | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x631830 | (register, 0x4000, 8) = (ram, 0x630bc0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x630bc0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x631830 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa9, 4) | inferred |
| 77 | 0x631830 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa9, 4) | inferred |
| 78 | 0x631830 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa9, 4) | inferred |
| 79 | 0x631830 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa9, 4) | inferred |
| 80 | 0x631838 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 81 | 0x63183c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 82 | 0x631844 | (ram, 0x3270b0, 8)((register, 0x4000, 8), (const, 0x3, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3270b0, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique... | inferred |
| 83 | 0x631844 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbd, 4) | inferred |
| 84 | 0x631844 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbd, 4) | inferred |
| 85 | 0x631844 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbd, 4) | inferred |
| 86 | 0x631844 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4) | inferred |
| 87 | 0x63184c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 88 | 0x631854 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffff9c, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 89 | 0x631858 | (register, 0x5020, 4) = int2float((stack, 0xffffffffffffff98, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 90 | 0x63185c | (ram, 0x32ff70, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x23700, 8)) |  | (ram, 0x32ff70, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 91 | 0x63185c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xdd, 4) | inferred |
| 92 | 0x63185c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | inferred |
| 93 | 0x63185c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdd, 4) | inferred |
| 94 | 0x63185c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4) | inferred |
| 95 | 0x631864 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 96 | 0x631870 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff90, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3f800000, 4) | inferred |
| 97 | 0x631878 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x631878 | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 99 | 0x631878 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 100 | 0x631880 | (register, 0x4000, 8) = (ram, 0x329540, 8)((unique, 0x48f00, 4), (register, 0x4000, 4), (unique, 0x1000015e, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x329540, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (u... | inferred |
| 101 | 0x631880 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xfa, 4) | inferred |
| 102 | 0x631880 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xfa, 4) | inferred |
| 103 | 0x631880 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | inferred |
| 104 | 0x631880 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4) | inferred |
| 105 | 0x631880 | (unique, 0x1000015e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x631888 | *((register, 0x40a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 107 | 0x631888 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 108 | 0x631888 | (register, 0x40a0, 8) = ptradd((unique, 0x100000fe, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000fe, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 109 | 0x63188c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x63188c | if ((unique, 0x31600, 1)) goto (ram, 0x631908, 1) |  | (ram, 0x631908, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x631890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x631890 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 113 | 0x631898 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 114 | 0x63189c | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 115 | 0x63189c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 116 | 0x6318a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 117 | 0x6318a4 | (ram, 0x322d90, 8)((register, 0x4000, 8), (const, 0x2, 1)) |  | (ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1) | inferred |
| 118 | 0x6318a4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x119, 4) | inferred |
| 119 | 0x6318a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x119, 4) | inferred |
| 120 | 0x6318a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x119, 4) | inferred |
| 121 | 0x6318a4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x119, 4) | inferred |
| 122 | 0x6318a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 123 | 0x6318b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6318b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 125 | 0x6318b4 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x7, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 126 | 0x6318b4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x122, 4) | inferred |
| 127 | 0x6318b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x122, 4) | inferred |
| 128 | 0x6318b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x122, 4) | inferred |
| 129 | 0x6318b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x122, 4) | inferred |
| 130 | 0x6318b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 131 | 0x6318bc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6318bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 133 | 0x6318c0 | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 134 | 0x6318c0 | if ((unique, 0x31500, 1)) goto (ram, 0x6318dc, 1) |  | (ram, 0x6318dc, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x6318c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 136 | 0x6318c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x12b, 4) | inferred |
| 137 | 0x6318c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12b, 4) | inferred |
| 138 | 0x6318c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12b, 4) | inferred |
| 139 | 0x6318c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4) | inferred |
| 140 | 0x6318d4 | (ram, 0x331760, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x331760, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x6318d4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x12f, 4) | inferred |
| 142 | 0x6318d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12f, 4) | inferred |
| 143 | 0x6318d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12f, 4) | inferred |
| 144 | 0x6318d4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x12f, 4) | inferred |
| 145 | 0x6318d8 | branch((ram, 0x6318f4, 1)) |  | (ram, 0x6318f4, 1) | inferred |
| 146 | 0x6318e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 147 | 0x6318e0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x17f, 4) | inferred |
| 148 | 0x6318e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x17f, 4) | inferred |
| 149 | 0x6318e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17f, 4) | inferred |
| 150 | 0x6318e0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x17f, 4) | inferred |
| 151 | 0x6318f0 | (ram, 0x31a2b0, 8)((unique, 0x10000166, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x31a2b0, 8), (unique, 0x10000166, 8), (register, 0x4000, 8),... | inferred |
| 152 | 0x6318f0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x185, 4) | inferred |
| 153 | 0x6318f0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x185, 4) | inferred |
| 154 | 0x6318f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x185, 4) | inferred |
| 155 | 0x6318f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x185, 4) | inferred |
| 156 | 0x6318f0 | (unique, 0x10000166, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x6318f4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x6318f4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 159 | 0x6318f4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 160 | 0x6318f4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 161 | 0x6318f4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 162 | 0x6318f4 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 163 | 0x631904 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x1000016e, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000016e, 8), ... | inferred |
| 164 | 0x631904 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x13d, 4) | inferred |
| 165 | 0x631904 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x13d, 4) | inferred |
| 166 | 0x631904 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13d, 4) | inferred |
| 167 | 0x631904 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x13d, 4) | inferred |
| 168 | 0x631904 | (unique, 0x1000016e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000016e, 8) | (register, 0x40a0, 8) | inferred |
| 169 | 0x631908 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 170 | 0x631908 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 171 | 0x631908 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 172 | 0x631908 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 173 | 0x631908 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 174 | 0x63190c | (register, 0x108, 1) = int_notequal((unique, 0x56300, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (unique, 0x56300, 4), (unique, 0x78c00, 4) | inferred |
| 175 | 0x631910 | if ((register, 0x108, 1)) goto (ram, 0x6317ec, 1) |  | (ram, 0x6317ec, 1), (register, 0x108, 1) | inferred |
| 176 | 0x631934 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x631764\n0x6317d0"]
    BB1["Block 1\n0x6317d4\n0x6317e8"]
    BB2["Block 2\n0x6317ec\n0x6317ec"]
    BB3["Block 3\n0x631810\n0x631810"]
    BB4["Block 4\n0x6317f0\n0x63180c"]
    BB5["Block 5\n0x631814\n0x63188c"]
    BB6["Block 6\n0x631890\n0x6318c0"]
    BB7["Block 7\n0x6318dc\n0x6318f0"]
    BB8["Block 8\n0x6318c4\n0x6318d8"]
    BB9["Block 9\n0x6318f4\n0x631904"]
    BB10["Block 10\n0x631908\n0x631910"]
    BB11["Block 11\n0x631914\n0x631934"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631764 | 0x6317d0 | 0 | 2 |
| 1 | 0x6317d4 | 0x6317e8 | 1 | 1 |
| 2 | 0x6317ec | 0x6317ec | 2 | 2 |
| 3 | 0x631810 | 0x631810 | 1 | 1 |
| 4 | 0x6317f0 | 0x63180c | 1 | 1 |
| 5 | 0x631814 | 0x63188c | 2 | 2 |
| 6 | 0x631890 | 0x6318c0 | 1 | 2 |
| 7 | 0x6318dc | 0x6318f0 | 1 | 1 |
| 8 | 0x6318c4 | 0x6318d8 | 1 | 1 |
| 9 | 0x6318f4 | 0x631904 | 2 | 1 |
| 10 | 0x631908 | 0x631910 | 2 | 2 |
| 11 | 0x631914 | 0x631934 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x631764\n0x6317d3"]
    BB1["Block 1\n0x6317d4\n0x6317eb"]
    BB2["Block 2\n0x6317ec\n0x6317ef"]
    BB3["Block 3\n0x6317f0\n0x63180f"]
    BB4["Block 4\n0x631810\n0x631813"]
    BB5["Block 5\n0x631814\n0x63188f"]
    BB6["Block 6\n0x631890\n0x6318c3"]
    BB7["Block 7\n0x6318c4\n0x6318db"]
    BB8["Block 8\n0x6318dc\n0x6318f3"]
    BB9["Block 9\n0x6318f4\n0x631907"]
    BB10["Block 10\n0x631908\n0x631913"]
    BB11["Block 11\n0x631914\n0x631937"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x631764 | 0x6317d3 | 28 |
| 1 | 0x6317d4 | 0x6317eb | 6 |
| 2 | 0x6317ec | 0x6317ef | 1 |
| 3 | 0x6317f0 | 0x63180f | 8 |
| 4 | 0x631810 | 0x631813 | 1 |
| 5 | 0x631814 | 0x63188f | 31 |
| 6 | 0x631890 | 0x6318c3 | 13 |
| 7 | 0x6318c4 | 0x6318db | 6 |
| 8 | 0x6318dc | 0x6318f3 | 6 |
| 9 | 0x6318f4 | 0x631907 | 5 |
| 10 | 0x631908 | 0x631913 | 3 |
| 11 | 0x631914 | 0x631937 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 5 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f90, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31d1b0, 8) |
| call_arg | callee: (ram, 0x630bc0, 8) |
| call_arg | callee: (ram, 0x3270b0, 8) |
| call_arg | callee: (ram, 0x32ff70, 8) |
| call_arg | callee: (ram, 0x329540, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322d90, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331760, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31a2b0, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupShopPeds["SetupShopPeds"]
    Update_caller["Update"]
    Update_caller --> SetupShopPeds
    SetupPeds_caller["SetupPeds"]
    SetupPeds_caller --> SetupShopPeds
    StreamPedsForInterior_callee["StreamPedsForInterior"]
    SetupShopPeds -->|"call"| StreamPedsForInterior_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    SetupShopPeds -->|"call"| LoadAllRequestedModels_callee
    rand_callee["rand"]
    SetupShopPeds -->|"call"| rand_callee
    rand_callee["rand"]
    SetupShopPeds -->|"call"| rand_callee
    FindMIPedSlotForInterior_callee["FindMIPedSlotForInterior"]
    SetupShopPeds -->|"call"| FindMIPedSlotForInterior_callee
    GetRandomInterior_callee["GetRandomInterior"]
    SetupShopPeds -->|"call"| GetRandomInterior_callee
    GetRandomTile_callee["GetRandomTile"]
    SetupShopPeds -->|"call"| GetRandomTile_callee
    GetTileCentre_callee["GetTileCentre"]
    SetupShopPeds -->|"call"| GetTileCentre_callee
    AddPed_callee["AddPed"]
    SetupShopPeds -->|"call"| AddPed_callee
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    SetupShopPeds -->|"call"| SetCharCreatedBy_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    SetupShopPeds -->|"call"| SetPedDecisionMakerType_callee
    operator_new_callee["operator_new"]
    SetupShopPeds -->|"call"| operator_new_callee
    CTaskInteriorBeInShop_callee["CTaskInteriorBeInShop"]
    SetupShopPeds -->|"call"| CTaskInteriorBeInShop_callee
    operator_new_callee["operator_new"]
    SetupShopPeds -->|"call"| operator_new_callee
    CTaskInteriorShopKeeper_callee["CTaskInteriorShopKeeper"]
    SetupShopPeds -->|"call"| CTaskInteriorShopKeeper_callee
    SetTask_callee["SetTask"]
    SetupShopPeds -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |
| `SetupPeds` | `InteriorGroup_c` | `0x6308e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsForInterior` | `CStreaming` | `0x324f90` | `0x631790` | No | Yes | StreamPedsForInterior |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x631798` | No | Yes | LoadAllRequestedModels |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6317a4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6317f0` | No | Yes | rand |
| `FindMIPedSlotForInterior` | `CStreaming` | `0x31d1b0` | `0x631814` | No | Yes | FindMIPedSlotForInterior |
| `GetRandomInterior` | `InteriorGroup_c` | `0x630bc0` | `0x631830` | No | No |  |
| `GetRandomTile` | `Interior_c` | `0x3270b0` | `0x631844` | No | Yes | GetRandomTile |
| `GetTileCentre` | `Interior_c` | `0x32ff70` | `0x63185c` | No | Yes | GetTileCentre |
| `AddPed` | `CPopulation` | `0x329540` | `0x631880` | No | Yes | AddPed |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x6318a4` | No | Yes | SetCharCreatedBy |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6318b4` | No | Yes | SetPedDecisionMakerType |
| `operator_new` | `CTask` | `0x32c460` | `0x6318c8` | No | Yes | operator_new |
| `CTaskInteriorBeInShop` | `CTaskInteriorBeInShop` | `0x331760` | `0x6318d4` | No | Yes | CTaskInteriorBeInShop |
| `operator_new` | `CTask` | `0x32c460` | `0x6318e0` | No | Yes | operator_new |
| `CTaskInteriorShopKeeper` | `CTaskInteriorShopKeeper` | `0x31a2b0` | `0x6318f0` | No | Yes | CTaskInteriorShopKeeper |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x631904` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a7a0` | — | — | INDIRECTION | No | Yes |
| `0x8d8798` | — | — | DATA | No | Yes |
| `0x62fb0c` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630950` | InteriorGroup_c::SetupPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

