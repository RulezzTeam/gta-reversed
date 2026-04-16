# Function: `ProcessControlLogic`

> **Qualified Name:** `CObject::ProcessControlLogic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d434` |
| **Signature** | `void ProcessControlLogic(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x63d434` .. `0x63d63f` |

## Function Metadata

**Comment:**

Object.cpp:781
DWARF DIE: ba6cb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlLogic(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63d434
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ProcessControlLogic(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessSamSiteBehaviour @ 0x63d640 | CObject
 * CALLEE: ProcessTrainCrossingBehaviour @ 0x63d998 | CObject
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: RegisterRope @ 0x319770 | CRopes
 * CALLEE: IsModelIndexADoor @ 0x32b700 | CGarages
 * CALLEE: ProcessGarageDoorBehaviour @ 0x322830 | CObject
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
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
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:781
   DWARF DIE: ba6cb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlLogic(CObject * this) */

void __thiscall CObject::ProcessControlLogic(CObject *this)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  Int32 IVar3;
  short sVar4;
  uint uVar5;
  CMatrix *pCVar6;
  UInt32 ArgRopeType;
  UInt8 ArgFixedAtNode;
  float fVar7;
  float fVar8;
  CVector CVar9;
  CVector Coors;
  RwV3d local_40;
  
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar4 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  if (((int)sVar4 == (uint)MI_SAMSITE) || ((int)sVar4 == (uint)MI_SAMSITE2)) {
    ProcessSamSiteBehaviour(this);
    sVar4 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  }
  if (((int)sVar4 == (uint)MI_TRAINCROSSING) || ((int)sVar4 == (uint)MI_TRAINCROSSING1)) {
    ProcessTrainCrossingBehaviour(this);
    sVar4 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  }
  uVar5 = (uint)sVar4;
  if (((uVar5 == MI_MAGNOCRANE) || (uVar5 == MI_CRANETROLLEY)) || (uVar5 == MI_QUARRYCRANE_ARM)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float RopeZOffset@[???]
                       Unresolved local var: UInt32 FixedAtNode@[???]
                       Unresolved local var: Int32 RopeIndex@[???]
                       Unresolved local var: Int32 RopeType@[???]
                       Unresolved local var: CVector RopeOffset@[???]
                       Unresolved local var: CVector RopeBase@[???] */
    IVar3 = CRopes::FindRope((u_native)this);
    local_40.x = 0.0;
    local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_40.z = 0.0;
    if (IVar3 < 0) {
      ArgFixedAtNode = '\0';
      fVar8 = 0.0;
    }
    else {
      fVar7 = CRopes::aRopes[IVar3].m_fWinchHeight;
      fVar8 = (fVar7 * CRopes::aRopes[IVar3].m_RopeLength -
              CRopes::aRopes[IVar3].m_SegmentLength * (float)(int)(fVar7 * 32.0)) + 0.0;
      ArgFixedAtNode = (UInt8)(int)(fVar7 * 32.0);
    }
    uVar5 = (uint)(this->super_CPhysical).super_CEntity.m_nModelIndex;
    if (uVar5 == MI_MAGNOCRANE) {
      local_40.x = 0.0;
      local_40.y = 36.64;
      local_40.z = -1.69;
      ArgRopeType = 4;
    }
    else if (uVar5 == MI_CRANETROLLEY) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
      ArgRopeType = 5;
      if (0.0 <= (pCVar1->m_translate).super_RwV3d.x) {
        ArgRopeType = 7;
      }
    }
    else {
      ArgRopeType = 6;
      local_40.x = 0.0;
      local_40.y = 0.0;
      local_40.z = 59.0;
    }
    CVar9 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                      (CVector *)&local_40);
    Coors.super_RwV3d.z = fVar8 + CVar9.super_RwV3d.z;
    Coors.super_RwV3d.x = (RwReal)(int)CVar9.super_RwV3d._0_8_;
    Coors.super_RwV3d.y = (RwReal)(int)((ulong)CVar9.super_RwV3d._0_8_ >> 0x20);
    CRopes::RegisterRope
              ((u_native)this,ArgRopeType,Coors,false,ArgFixedAtNode,true,&this->super_CPhysical,
               20000);
    sVar4 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  }
  bVar2 = CGarages::IsModelIndexADoor((int)sVar4);
  if (bVar2) {
    ProcessGarageDoorBehaviour(this);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63d434` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63d454` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x63d454` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63d454` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63d454` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63d460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 6 | `0x63d460` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x63d460` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ac, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x63d464` | **CBRANCH** | `` | `(ram, 0x63d47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x63d474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 10 | `0x63d474` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ae, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x63d478` | **CBRANCH** | `` | `(ram, 0x63d48c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x63d480` | **CALL** | `` | `(ram, 0x63d640, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x63d480` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x63d480` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x63d480` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x63d480` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x63d480` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x63d480` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x63d480` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x63d480` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x63d480` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x63d484` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x63d484` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63d484` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63d484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63d488` | **BRANCH** | `` | `(ram, 0x63d490, 1)` | Unconditional jump to target address |
| 27 | `0x63d490` | **MULTIEQUAL** | `(unique, 0x100000a6, 2)` | `(unique, 0x4a500, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x63d490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x63d490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x63d490` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x63d490` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x63d490` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x63d490` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x63d490` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x63d490` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x63d490` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x63d49c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100000a6, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x63d4a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 39 | `0x63d4a0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862b0, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x63d4a4` | **CBRANCH** | `` | `(ram, 0x63d4bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x63d4b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 42 | `0x63d4b4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862b2, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x63d4b8` | **CBRANCH** | `` | `(ram, 0x63d4c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x63d4c0` | **CALL** | `` | `(ram, 0x63d998, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x63d4c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x63d4c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x63d4c0` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x63d4c0` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x63d4c0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x63d4c0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x63d4c0` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x63d4c0` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x63d4c0` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x63d4c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x63d4c4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63d4c4` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x63d4c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63d4c8` | **MULTIEQUAL** | `(unique, 0x100000a8, 2)` | `(unique, 0x100000a6, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x63d4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x63d4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x63d4c8` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x63d4c8` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x63d4c8` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x63d4c8` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x63d4c8` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x63d4c8` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x63d4c8` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x63d4d0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100000a8, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x63d4d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 70 | `0x63d4d8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862b4, 2)` | Zero-extend integer to a larger bit-width |
| 71 | `0x63d4dc` | **CBRANCH** | `` | `(ram, 0x63d508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x63d4ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 73 | `0x63d4ec` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862b6, 2)` | Zero-extend integer to a larger bit-width |
| 74 | `0x63d4f0` | **CBRANCH** | `` | `(ram, 0x63d508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x63d500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 76 | `0x63d500` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862b8, 2)` | Zero-extend integer to a larger bit-width |
| 77 | `0x63d504` | **CBRANCH** | `` | `(ram, 0x63d614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x63d50c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x100002f1, 8)` | Direct function call |
| 79 | `0x63d50c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x63d50c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x63d50c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x63d50c` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x63d50c` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x63d50c` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x63d50c` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x63d50c` | **CAST** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x63d510` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 88 | `0x63d510` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x63d510` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x63d514` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x63d518` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 92 | `0x63d518` | **CBRANCH** | `` | `(ram, 0x63d558, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x63d52c` | **INT_SEXT** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x63d52c` | **INT_SEXT** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x63d52c` | **INT_SEXT** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x63d530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x63d530` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x63d530` | **PTRADD** | `(unique, 0x10000191, 8)` | `(unique, 0x100000d1, 8), (unique, 0x100002c1, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x63d530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x63d534` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x63d534` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x63d534` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000c1, 8), (unique, 0x100002c9, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x63d534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a1, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x63d538` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x63d538` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x63d538` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000b1, 8), (unique, 0x100002d1, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x63d538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b1, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x63d53c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 109 | `0x63d53c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 110 | `0x63d540` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 111 | `0x63d544` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 112 | `0x63d548` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 113 | `0x63d548` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 114 | `0x63d54c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 115 | `0x63d550` | **FLOAT_MULT** | `(unique, 0x174200, 4)` | `(register, 0x5000, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 116 | `0x63d550` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x174200, 4)` | P-code operation |
| 117 | `0x63d550` | **SUBPIECE** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x63d554` | **BRANCH** | `` | `(ram, 0x63d560, 1)` | Unconditional jump to target address |
| 119 | `0x63d558` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x63d55c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x63d560` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 122 | `0x63d560` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x63d560` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x63d560` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x63d560` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x63d560` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x63d568` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 128 | `0x63d568` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 129 | `0x63d568` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862b4, 2)` | Zero-extend integer to a larger bit-width |
| 130 | `0x63d56c` | **CBRANCH** | `` | `(ram, 0x63d590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x63d580` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 132 | `0x63d580` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x63d580` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x42128f5c, 4)` | Direct copy/assignment of a value |
| 134 | `0x63d584` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xbfd851ec, 4)` | Direct copy/assignment of a value |
| 135 | `0x63d588` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 136 | `0x63d58c` | **BRANCH** | `` | `(ram, 0x63d5e0, 1)` | Unconditional jump to target address |
| 137 | `0x63d59c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 138 | `0x63d59c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862b6, 2)` | Zero-extend integer to a larger bit-width |
| 139 | `0x63d5a0` | **CBRANCH** | `` | `(ram, 0x63d5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x63d5a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x63d5a4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x63d5a4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63d5a4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63d5a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63d5a8` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63d5a8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x63d5a8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x63d5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x63d5ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x63d5b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x63d5b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x63d5b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e1, 8), (unique, 0x100002e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x63d5b4` | **COPY** | `(unique, 0x100002e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x63d5b4` | **COPY** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002f9, 8)` | Direct copy/assignment of a value |
| 155 | `0x63d5b4` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x63d5b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 157 | `0x63d5b8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x63d5b8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63d5b8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63d5c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 161 | `0x63d5c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 162 | `0x63d5c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 163 | `0x63d5c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 164 | `0x63d5d4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 165 | `0x63d5d8` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 166 | `0x63d5d8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x63d5d8` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x63d5dc` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x426c0000, 4)` | Direct copy/assignment of a value |
| 169 | `0x63d5e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x63d5e0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x63d5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x63d5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x63d5e0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x63d5e0` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x63d5e0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x63d5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x63d5e8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000301, 8)` | Direct function call |
| 178 | `0x63d5e8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x63d5e8` | **SUBPIECE** | `(unique, 0x1000003f, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x63d5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x63d5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x63d5e8` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x63d5e8` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x63d5e8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x63d5e8` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x63d5e8` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x63d5e8` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x63d5e8` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x63d5e8` | **CAST** | `(unique, 0x10000301, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 190 | `0x63d5ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point addition |
| 191 | `0x63d60c` | **CALL** | `` | `(ram, 0x319770, 8), (unique, 0x10000319, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 192 | `0x63d60c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 193 | `0x63d60c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x63d60c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x63d60c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x63d60c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x63d60c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x63d60c` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x63d60c` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x63d60c` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x63d60c` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x63d60c` | **SUBPIECE** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000003f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x63d60c` | **SUBPIECE** | `(unique, 0x10000043, 4)` | `(unique, 0x100002d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x63d60c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 205 | `0x63d60c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000311, 4)` | Direct copy/assignment of a value |
| 206 | `0x63d60c` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000315, 4)` | Direct copy/assignment of a value |
| 207 | `0x63d60c` | **INT_RIGHT** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000309, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x63d60c` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 209 | `0x63d60c` | **CAST** | `(unique, 0x10000311, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| 210 | `0x63d60c` | **CAST** | `(unique, 0x10000315, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| 211 | `0x63d60c` | **CAST** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 212 | `0x63d60c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x63d610` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 214 | `0x63d610` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x63d610` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x63d610` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000239, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x63d614` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 218 | `0x63d614` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100000a8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x63d614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x63d614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x63d614` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x63d614` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x63d614` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x63d614` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x63d614` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x63d614` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x63d614` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x63d618` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b700, 8), (unique, 0x7cb00, 4)` | Direct function call |
| 229 | `0x63d618` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x63d618` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x63d618` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x63d618` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x63d618` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x63d618` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x63d618` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x63d618` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x63d618` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x63d61c` | **CBRANCH** | `` | `(ram, 0x63d628, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 239 | `0x63d624` | **CALL** | `` | `(ram, 0x322830, 8), (register, 0x4000, 8)` | Direct function call |
| 240 | `0x63d624` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x63d624` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x63d624` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x63d624` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x63d624` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x63d624` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x63d624` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x63d624` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x63d624` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x63d628` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x63d628` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x63d628` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x63d628` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x63d628` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x63d628` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x63d628` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x63d63c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 257 | `0x63d63c` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 258 | `0x63d63c` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 259 | `0x63d63c` | **COPY** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2)` | Direct copy/assignment of a value |
| 260 | `0x63d63c` | **COPY** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2)` | Direct copy/assignment of a value |
| 261 | `0x63d63c` | **COPY** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2)` | Direct copy/assignment of a value |
| 262 | `0x63d63c` | **COPY** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2)` | Direct copy/assignment of a value |
| 263 | `0x63d63c` | **COPY** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar3 | (register, 0x4000, 4) | ? | — | 164 | 1574 | 1410 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 65 | 1314 | 1249 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 108 | 1315 | 1207 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 289 | 1318 | 1029 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 27 | 1314 | 1287 |
| sVar4 | (unique, 0x100000a6, 2) | ? | — | 75 | 1315 | 1240 |
| sVar4 | (unique, 0x100000a8, 2) | ? | — | 114 | 1318 | 1204 |
| sVar4 | (register, 0x4040, 2) | ? | — | 292 | 1318 | 1026 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 114 | 155 | 41 |
| uVar5 | (register, 0x4040, 4) | ? | — | 248 | 800 | 552 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 350 | 1525 | 1175 |
| ArgRopeType | (unique, 0x3b200, 4) | ? | — | 405 | 1304 | 899 |
| ArgRopeType | (register, 0x4048, 4) | ? | — | 855 | 1304 | 449 |
| ArgRopeType | (register, 0x40a8, 4) | ? | — | 287 | 1304 | 1017 |
| ArgRopeType | (register, 0x40a8, 4) | ? | — | 1304 | 1306 | 2 |
| ArgRopeType | (register, 0x40a8, 4) | ? | — | 1304 | 1305 | 1 |
| ArgFixedAtNode | (register, 0x40a0, 1) | ? | — | 287 | 1417 | 1130 |
| ArgFixedAtNode | (register, 0x40a0, 1) | ? | — | 1415 | 1417 | 2 |
| ArgFixedAtNode | (register, 0x40a0, 1) | ? | — | 1416 | 1417 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 191 | 234 | 43 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 287 | 448 | 161 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 528 | 1526 | 998 |
| pCVar1 | (unique, 0x100002e1, 8) | ? | — | 528 | 1588 | 1060 |
| pCVar1 | (unique, 0x100002e9, 8) | ? | — | 528 | 1589 | 1061 |
| bVar2 | (register, 0x4000, 1) | ? | — | 295 | 300 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1319 | 1330 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1319 | 1330 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1320 | 1330 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1320 | 1329 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1327 | 1329 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1326 | 1569 | 243 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1326 | 1575 | 249 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1326 | 1578 | 252 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1322 | 1326 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1322 | 1323 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1323 | 1327 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1324 | 1327 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1324 | 1325 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1325 | 1325 | 0 |
| fVar8 | (register, 0x5100, 4) | ? | — | 273 | 1290 | 1017 |
| fVar8 | (register, 0x5100, 4) | ? | — | 228 | 1290 | 1062 |
| fVar8 | (register, 0x5100, 4) | ? | — | 1290 | 1291 | 1 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1597 | 1534 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 272 | 445 | 173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (unique, 0x100000a6, 2) | 0x63d490 | INT_SEXT@0x63d49c, MULTIEQUAL@0x63d4c8 |
| sVar4 | (unique, 0x100000a8, 2) | 0x63d4c8 | INT_SEXT@0x63d4d0, MULTIEQUAL@0x63d614 |
| sVar4 | (register, 0x4040, 2) | 0x63d614 | INT_SEXT@0x63d614 |
| ArgRopeType | (register, 0x40a8, 4) | 0x63d5e0 | CALL@0x63d60c |
| ArgFixedAtNode | (register, 0x40a0, 1) | 0x63d560 | CALL@0x63d60c |
| pCVar1 | (unique, 0x3b500, 8) | 0x63d5b4 | PTRSUB@0x63d5b8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x63d490 | INDIRECT@0x63d4c0, MULTIEQUAL@0x63d4c8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x63d4c8 | MULTIEQUAL@0x63d614 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x63d5e0 | INDIRECT@0x63d5e8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x63d614 | INDIRECT@0x63d618 |
| fVar8 | (register, 0x5100, 4) | 0x63d560 | FLOAT_ADD@0x63d5ec |

### SSA Def-Use Graph

Nodes: 44 | Edges: 114

## Decompiler AST

Nodes: 553 | Edges: 552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63d434 | — |
| block_1 | BlockNode | B1 | 0x63d468 | — |
| block_2 | BlockNode | B2 | 0x63d47c | — |
| block_3 | BlockNode | B3 | 0x63d490 | — |
| block_4 | BlockNode | B4 | 0x63d4a8 | — |
| block_5 | BlockNode | B5 | 0x63d4bc | — |
| block_6 | BlockNode | B6 | 0x63d4c8 | — |
| block_7 | BlockNode | B7 | 0x63d4e0 | — |
| block_8 | BlockNode | B8 | 0x63d4f4 | — |
| block_9 | BlockNode | B9 | 0x63d508 | — |
| block_10 | BlockNode | B10 | 0x63d558 | — |
| block_11 | BlockNode | B11 | 0x63d51c | — |
| block_12 | BlockNode | B12 | 0x63d560 | — |
| block_13 | BlockNode | B13 | 0x63d590 | — |
| block_14 | BlockNode | B14 | 0x63d5d0 | — |
| block_15 | BlockNode | B15 | 0x63d5a4 | — |
| block_16 | BlockNode | B16 | 0x63d5b4 | — |
| block_17 | BlockNode | B17 | 0x63d5b4 | — |
| block_18 | BlockNode | B18 | 0x63d5c8 | — |
| block_19 | BlockNode | B19 | 0x63d570 | — |
| block_20 | BlockNode | B20 | 0x63d5e0 | — |
| block_21 | BlockNode | B21 | 0x63d614 | — |
| block_22 | BlockNode | B22 | 0x63d620 | — |
| block_23 | BlockNode | B23 | 0x63d628 | — |
| stmt_0 | StmtNode | assignment | 0x63d434 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63d454 | 1 |
| expr_3 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63d454 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63d454 | 3 |
| expr_7 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63d454 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c1, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63d460 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63d460 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x63d460 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (ram, 0x9862ac, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x63d464 | 8 |
| expr_17 | ExprNode | None (ram, 0x63d47c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x63d474 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63d474 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (ram, 0x9862ae, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x63d478 | 11 |
| expr_23 | ExprNode | None (ram, 0x63d48c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x63d480 | 12 |
| expr_25 | ExprNode | None (ram, 0x63d640, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63d480 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63d480 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x63d480 | 15 |
| expr_31 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63d480 | 16 |
| expr_33 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x63d480 | 17 |
| expr_35 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63d480 | 18 |
| expr_37 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63d480 | 19 |
| expr_39 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63d480 | 20 |
| expr_41 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63d480 | 21 |
| expr_43 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | load | 0x63d484 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63d484 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63d484 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63d484 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d1, 8), (const, 0x32, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x63d488 | 26 |
| expr_53 | ExprNode | None (ram, 0x63d490, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x63d490 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a6, 2) (unique, 0x4a500, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x63d490 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x63d490 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x63d490 | 30 |
| expr_61 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x63d490 | 31 |
| expr_63 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x63d490 | 32 |
| expr_65 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x63d490 | 33 |
| expr_67 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x63d490 | 34 |
| expr_69 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (ram, 0x9862b4, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x63d490 | 35 |
| expr_71 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (ram, 0x9862b6, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x63d490 | 36 |
| expr_73 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (ram, 0x9862b8, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x63d49c | 37 |
| expr_75 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100000a6, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x63d4a0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (register, 0x4050, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63d4a0 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 4) (ram, 0x9862b0, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x63d4a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x63d4bc, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x63d4b4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (register, 0x4050, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63d4b4 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (ram, 0x9862b2, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x63d4b8 | 43 |
| expr_87 | ExprNode | None (ram, 0x63d4c8, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x63d4c0 | 44 |
| expr_89 | ExprNode | None (ram, 0x63d998, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63d4c0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63d4c0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63d4c0 | 47 |
| expr_95 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63d4c0 | 48 |
| expr_97 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x6a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63d4c0 | 49 |
| expr_99 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x6a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63d4c0 | 50 |
| expr_101 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63d4c0 | 51 |
| expr_103 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63d4c0 | 52 |
| expr_105 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x6a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x63d4c0 | 53 |
| expr_107 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | load | 0x63d4c4 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63d4c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63d4c4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63d4c4 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e1, 8), (const, 0x32, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63d4c8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a8, 2) (unique, 0x100000a6, 2), (unique, 0x4a500, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x63d4c8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x63d4c8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x63d4c8 | 61 |
| expr_123 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x63d4c8 | 62 |
| expr_125 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x63d4c8 | 63 |
| expr_127 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x63d4c8 | 64 |
| expr_129 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x63d4c8 | 65 |
| expr_131 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (ram, 0x9862b4, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x63d4c8 | 66 |
| expr_133 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (ram, 0x9862b6, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x63d4c8 | 67 |
| expr_135 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (ram, 0x9862b8, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x63d4d0 | 68 |
| expr_137 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100000a8, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x63d4d8 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (register, 0x4050, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x63d4d8 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 4) (ram, 0x9862b4, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x63d4dc | 71 |
| expr_143 | ExprNode | None (ram, 0x63d508, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x63d4ec | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (register, 0x4050, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63d4ec | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (ram, 0x9862b6, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x63d4f0 | 74 |
| expr_149 | ExprNode | None (ram, 0x63d508, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x63d500 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (register, 0x4050, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x63d500 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 4) (ram, 0x9862b8, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x63d504 | 77 |
| expr_155 | ExprNode | None (ram, 0x63d614, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | call | 0x63d50c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x3192d0, 8), (unique, 0x100002f1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63d50c | 79 |
| expr_159 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0xa4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x63d50c | 80 |
| expr_161 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0xa4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63d50c | 81 |
| expr_163 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0xa4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63d50c | 82 |
| expr_165 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0xa4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63d50c | 83 |
| expr_167 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0xa4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x63d50c | 84 |
| expr_169 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0xa4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63d50c | 85 |
| expr_171 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0xa4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63d50c | 86 |
| expr_173 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63d510 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x63d510 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63d510 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x63d514 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63d518 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x63d518 | 92 |
| expr_185 | ExprNode | None (ram, 0x63d558, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x63d52c | 93 |
| expr_187 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x63d52c | 94 |
| expr_189 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x63d52c | 95 |
| expr_191 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | load | 0x63d530 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63d530 | 97 |
| expr_195 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63d530 | 98 |
| expr_197 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000d1, 8), (unique, 0x100002c1, 8), (co... | — | — |
| stmt_198 | StmtNode | assignment | 0x63d530 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0x330, 8) | — | — |
| stmt_200 | StmtNode | load | 0x63d534 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63d534 | 101 |
| expr_203 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63d534 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000c1, 8), (unique, 0x100002c9, 8), (co... | — | — |
| stmt_206 | StmtNode | assignment | 0x63d534 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a1, 8), (const, 0x310, 8) | — | — |
| stmt_208 | StmtNode | load | 0x63d538 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63d538 | 105 |
| expr_211 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63d538 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000b1, 8), (unique, 0x100002d1, 8), (co... | — | — |
| stmt_214 | StmtNode | assignment | 0x63d538 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b1, 8), (const, 0x30c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63d53c | 108 |
| expr_217 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x42000000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63d53c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63d540 | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (register, 0x4040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x63d544 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x63d548 | 112 |
| expr_225 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x63d548 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x63d54c | 114 |
| expr_229 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x63d550 | 115 |
| expr_231 | ExprNode | (unique, 0x174200, 4) (register, 0x5000, 4), (const, 0x42000000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x63d550 | 116 |
| expr_233 | ExprNode | (register, 0x40a0, 4) (unique, 0x174200, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x63d550 | 117 |
| expr_235 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x63d554 | 118 |
| expr_237 | ExprNode | None (ram, 0x63d560, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x63d558 | 119 |
| expr_239 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x63d55c | 120 |
| expr_241 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | load | 0x63d560 | 121 |
| expr_243 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63d560 | 122 |
| expr_245 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x63d560 | 123 |
| expr_247 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x63d560 | 124 |
| expr_249 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63d560 | 125 |
| expr_251 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x63d560 | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f1, 8), (const, 0x32, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63d568 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x63d568 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x63d568 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 4) (ram, 0x9862b4, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x63d56c | 130 |
| expr_261 | ExprNode | None (ram, 0x63d590, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x63d580 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x63d580 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x63d580 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x42128f5c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x63d584 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0xbfd851ec, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x63d588 | 135 |
| expr_271 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x63d58c | 136 |
| expr_273 | ExprNode | None (ram, 0x63d5e0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x63d59c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63d59c | 138 |
| expr_277 | ExprNode | (register, 0x4048, 4) (ram, 0x9862b6, 2) | — | — |
| stmt_278 | StmtNode | branch | 0x63d5a0 | 139 |
| expr_279 | ExprNode | None (ram, 0x63d5d0, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | load | 0x63d5a4 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x63d5a4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63d5a4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63d5a4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63d5a4 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000269, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63d5a8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x63d5a8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63d5a8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63d5a8 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63d5ac | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x63d5b0 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x63d5b4 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x63d5b4 | 152 |
| expr_305 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e1, 8), (unique, 0x100002e9, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x63d5b4 | 153 |
| expr_307 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63d5b4 | 154 |
| expr_309 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002f9, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x63d5b4 | 155 |
| expr_311 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | load | 0x63d5b8 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x63d5b8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000169, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63d5b8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x63d5b8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63d5c4 | 160 |
| expr_321 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x63d5c8 | 161 |
| expr_323 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x63d5c8 | 162 |
| expr_325 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x63d5c8 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63d5d4 | 164 |
| expr_329 | ExprNode | (register, 0x40a8, 4) (const, 0x6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x63d5d8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x63d5d8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x63d5d8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x63d5dc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x426c0000, 4) | — | — |
| stmt_338 | StmtNode | load | 0x63d5e0 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x63d5e0 | 170 |
| expr_341 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x63d5e0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x63d5e0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x63d5e0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x63d5e0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x63d5e0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x63d5e0 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | call | 0x63d5e8 | 177 |
| expr_355 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_356 | StmtNode | assignment | 0x63d5e8 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x63d5e8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000003f, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x63d5e8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x110, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x63d5e8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x110, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x63d5e8 | 182 |
| expr_365 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x110, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x63d5e8 | 183 |
| expr_367 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x110, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x63d5e8 | 184 |
| expr_369 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x110, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x63d5e8 | 185 |
| expr_371 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x110, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x63d5e8 | 186 |
| expr_373 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x110, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63d5e8 | 187 |
| expr_375 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x110, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x63d5e8 | 188 |
| expr_377 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x110, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x63d5e8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000301, 8) (register, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x63d5ec | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | call | 0x63d60c | 191 |
| expr_383 | ExprNode | None (ram, 0x319770, 8), (unique, 0x10000319, 8), (register, 0x40a8, 4), (VAR... | — | — |
| stmt_384 | StmtNode | assignment | 0x63d60c | 192 |
| expr_385 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x63d60c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x11f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x63d60c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x63d60c | 195 |
| expr_391 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x11f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x63d60c | 196 |
| expr_393 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x11f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x63d60c | 197 |
| expr_395 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x11f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x63d60c | 198 |
| expr_397 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x11f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x63d60c | 199 |
| expr_399 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x11f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x63d60c | 200 |
| expr_401 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x11f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x63d60c | 201 |
| expr_403 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x11f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x63d60c | 202 |
| expr_405 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x1000003f, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x63d60c | 203 |
| expr_407 | ExprNode | (unique, 0x10000043, 4) (unique, 0x100002d9, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x63d60c | 204 |
| expr_409 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x63d60c | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (unique, 0x10000311, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x63d60c | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (unique, 0x10000315, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x63d60c | 207 |
| expr_415 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000309, 8), (const, 0x20, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x63d60c | 208 |
| expr_417 | ExprNode | (unique, 0x10000309, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x63d60c | 209 |
| expr_419 | ExprNode | (unique, 0x10000311, 4) (unique, 0x1000003f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x63d60c | 210 |
| expr_421 | ExprNode | (unique, 0x10000315, 4) (unique, 0x10000043, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x63d60c | 211 |
| expr_423 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63d60c | 212 |
| expr_425 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | load | 0x63d610 | 213 |
| expr_427 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x63d610 | 214 |
| expr_429 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x63d610 | 215 |
| expr_431 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x63d610 | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000239, 8), (const, 0x32, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x63d614 | 217 |
| expr_435 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4040, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x63d614 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 2) (unique, 0x100000a8, 2), (unique, 0x4a500, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x63d614 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x63d614 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x63d614 | 221 |
| expr_443 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x63d614 | 222 |
| expr_445 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x63d614 | 223 |
| expr_447 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x63d614 | 224 |
| expr_449 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x63d614 | 225 |
| expr_451 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (ram, 0x9862b4, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x63d614 | 226 |
| expr_453 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (ram, 0x9862b6, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x63d614 | 227 |
| expr_455 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (ram, 0x9862b8, 2) | — | — |
| stmt_456 | StmtNode | call | 0x63d618 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 1) (ram, 0x32b700, 8), (unique, 0x7cb00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x63d618 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x127, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x63d618 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x127, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x63d618 | 231 |
| expr_463 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x127, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x63d618 | 232 |
| expr_465 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x127, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x63d618 | 233 |
| expr_467 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x127, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x63d618 | 234 |
| expr_469 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x127, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x63d618 | 235 |
| expr_471 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x127, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x63d618 | 236 |
| expr_473 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x127, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x63d618 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63d434 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x63d454 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x63d454 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63d454 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63d454 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c1, 8), (const, 0x32, 8) | inferred |
| 5 | 0x63d460 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 6 | 0x63d460 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x63d460 | (register, 0x4048, 4) = int_zext((ram, 0x9862ac, 2)) | (register, 0x4048, 4) | (ram, 0x9862ac, 2) | inferred |
| 8 | 0x63d464 | if ((register, 0x108, 1)) goto (ram, 0x63d47c, 1) |  | (ram, 0x63d47c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x63d474 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 10 | 0x63d474 | (register, 0x4048, 4) = int_zext((ram, 0x9862ae, 2)) | (register, 0x4048, 4) | (ram, 0x9862ae, 2) | inferred |
| 11 | 0x63d478 | if ((register, 0x108, 1)) goto (ram, 0x63d48c, 1) |  | (ram, 0x63d48c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x63d480 | (ram, 0x63d640, 8)((register, 0x4000, 8)) |  | (ram, 0x63d640, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x63d480 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3f, 4) | inferred |
| 14 | 0x63d480 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3f, 4) | inferred |
| 15 | 0x63d480 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x3f, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x3f, 4) | inferred |
| 16 | 0x63d480 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x3f, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x3f, 4) | inferred |
| 17 | 0x63d480 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x3f, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x3f, 4) | inferred |
| 18 | 0x63d480 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x3f, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x3f, 4) | inferred |
| 19 | 0x63d480 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x3f, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x3f, 4) | inferred |
| 20 | 0x63d480 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x3f, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x3f, 4) | inferred |
| 21 | 0x63d480 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x3f, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x3f, 4) | inferred |
| 22 | 0x63d484 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x63d484 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63d484 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x63d484 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d1, 8), (const, 0x32, 8) | inferred |
| 26 | 0x63d488 | branch((ram, 0x63d490, 1)) |  | (ram, 0x63d490, 1) | inferred |
| 27 | 0x63d490 | (unique, 0x100000a6, 2) = phi((unique, 0x4a500, 2), (unique, 0x4bb00, 2)) | (unique, 0x100000a6, 2) | (unique, 0x4a500, 2), (unique, 0x4bb00, 2) | inferred |
| 28 | 0x63d490 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 29 | 0x63d490 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 30 | 0x63d490 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 31 | 0x63d490 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 32 | 0x63d490 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 33 | 0x63d490 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 34 | 0x63d490 | (ram, 0x9862b4, 2) = phi((ram, 0x9862b4, 2), (ram, 0x9862b4, 2)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (ram, 0x9862b4, 2) | inferred |
| 35 | 0x63d490 | (ram, 0x9862b6, 2) = phi((ram, 0x9862b6, 2), (ram, 0x9862b6, 2)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (ram, 0x9862b6, 2) | inferred |
| 36 | 0x63d490 | (ram, 0x9862b8, 2) = phi((ram, 0x9862b8, 2), (ram, 0x9862b8, 2)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (ram, 0x9862b8, 2) | inferred |
| 37 | 0x63d49c | (unique, 0x7cb00, 4) = int_sext((unique, 0x100000a6, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100000a6, 2) | inferred |
| 38 | 0x63d4a0 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (register, 0x4050, 4) | inferred |
| 39 | 0x63d4a0 | (register, 0x4050, 4) = int_zext((ram, 0x9862b0, 2)) | (register, 0x4050, 4) | (ram, 0x9862b0, 2) | inferred |
| 40 | 0x63d4a4 | if ((register, 0x108, 1)) goto (ram, 0x63d4bc, 1) |  | (ram, 0x63d4bc, 1), (register, 0x108, 1) | inferred |
| 41 | 0x63d4b4 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (register, 0x4050, 4) | inferred |
| 42 | 0x63d4b4 | (register, 0x4050, 4) = int_zext((ram, 0x9862b2, 2)) | (register, 0x4050, 4) | (ram, 0x9862b2, 2) | inferred |
| 43 | 0x63d4b8 | if ((register, 0x108, 1)) goto (ram, 0x63d4c8, 1) |  | (ram, 0x63d4c8, 1), (register, 0x108, 1) | inferred |
| 44 | 0x63d4c0 | (ram, 0x63d998, 8)((register, 0x4000, 8)) |  | (ram, 0x63d998, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x63d4c0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6a, 4) | inferred |
| 46 | 0x63d4c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4) | inferred |
| 47 | 0x63d4c0 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x6a, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x6a, 4) | inferred |
| 48 | 0x63d4c0 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x6a, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x6a, 4) | inferred |
| 49 | 0x63d4c0 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x6a, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x6a, 4) | inferred |
| 50 | 0x63d4c0 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x6a, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x6a, 4) | inferred |
| 51 | 0x63d4c0 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x6a, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x6a, 4) | inferred |
| 52 | 0x63d4c0 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x6a, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x6a, 4) | inferred |
| 53 | 0x63d4c0 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x6a, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x6a, 4) | inferred |
| 54 | 0x63d4c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x63d4c4 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x63d4c4 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 57 | 0x63d4c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e1, 8), (const, 0x32, 8) | inferred |
| 58 | 0x63d4c8 | (unique, 0x100000a8, 2) = phi((unique, 0x100000a6, 2), (unique, 0x4a500, 2)) | (unique, 0x100000a8, 2) | (unique, 0x100000a6, 2), (unique, 0x4a500, 2) | inferred |
| 59 | 0x63d4c8 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 60 | 0x63d4c8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 61 | 0x63d4c8 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 62 | 0x63d4c8 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 63 | 0x63d4c8 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 64 | 0x63d4c8 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 65 | 0x63d4c8 | (ram, 0x9862b4, 2) = phi((ram, 0x9862b4, 2), (ram, 0x9862b4, 2)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (ram, 0x9862b4, 2) | inferred |
| 66 | 0x63d4c8 | (ram, 0x9862b6, 2) = phi((ram, 0x9862b6, 2), (ram, 0x9862b6, 2)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (ram, 0x9862b6, 2) | inferred |
| 67 | 0x63d4c8 | (ram, 0x9862b8, 2) = phi((ram, 0x9862b8, 2), (ram, 0x9862b8, 2)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (ram, 0x9862b8, 2) | inferred |
| 68 | 0x63d4d0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100000a8, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100000a8, 2) | inferred |
| 69 | 0x63d4d8 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (register, 0x4050, 4) | inferred |
| 70 | 0x63d4d8 | (register, 0x4050, 4) = int_zext((ram, 0x9862b4, 2)) | (register, 0x4050, 4) | (ram, 0x9862b4, 2) | inferred |
| 71 | 0x63d4dc | if ((register, 0x108, 1)) goto (ram, 0x63d508, 1) |  | (ram, 0x63d508, 1), (register, 0x108, 1) | inferred |
| 72 | 0x63d4ec | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (register, 0x4050, 4) | inferred |
| 73 | 0x63d4ec | (register, 0x4050, 4) = int_zext((ram, 0x9862b6, 2)) | (register, 0x4050, 4) | (ram, 0x9862b6, 2) | inferred |
| 74 | 0x63d4f0 | if ((register, 0x108, 1)) goto (ram, 0x63d508, 1) |  | (ram, 0x63d508, 1), (register, 0x108, 1) | inferred |
| 75 | 0x63d500 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (register, 0x4050, 4) | inferred |
| 76 | 0x63d500 | (register, 0x4050, 4) = int_zext((ram, 0x9862b8, 2)) | (register, 0x4050, 4) | (ram, 0x9862b8, 2) | inferred |
| 77 | 0x63d504 | if ((register, 0x108, 1)) goto (ram, 0x63d614, 1) |  | (ram, 0x63d614, 1), (register, 0x108, 1) | inferred |
| 78 | 0x63d50c | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x100002f1, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x100002f1, 8) | inferred |
| 79 | 0x63d50c | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0xa4, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0xa4, 4) | inferred |
| 80 | 0x63d50c | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0xa4, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0xa4, 4) | inferred |
| 81 | 0x63d50c | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0xa4, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0xa4, 4) | inferred |
| 82 | 0x63d50c | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0xa4, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0xa4, 4) | inferred |
| 83 | 0x63d50c | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0xa4, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0xa4, 4) | inferred |
| 84 | 0x63d50c | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0xa4, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0xa4, 4) | inferred |
| 85 | 0x63d50c | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0xa4, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0xa4, 4) | inferred |
| 86 | 0x63d50c | (unique, 0x100002f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x63d510 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 88 | 0x63d510 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x63d510 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x63d514 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x63d518 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x63d518 | if ((unique, 0x30c00, 1)) goto (ram, 0x63d558, 1) |  | (ram, 0x63d558, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x63d52c | (unique, 0x100002c1, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002c1, 8) | (register, 0x4000, 4) | inferred |
| 94 | 0x63d52c | (unique, 0x100002c9, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002c9, 8) | (register, 0x4000, 4) | inferred |
| 95 | 0x63d52c | (unique, 0x100002d1, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002d1, 8) | (register, 0x4000, 4) | inferred |
| 96 | 0x63d530 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x63d530 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 98 | 0x63d530 | (unique, 0x10000191, 8) = ptradd((unique, 0x100000d1, 8), (unique, 0x100002c1, 8), (const, 0x340, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000d1, 8), (unique, 0x100002c1, 8), (const, 0x340, 8) | inferred |
| 99 | 0x63d530 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0x330, 8) | inferred |
| 100 | 0x63d534 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x63d534 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 102 | 0x63d534 | (unique, 0x100001a1, 8) = ptradd((unique, 0x100000c1, 8), (unique, 0x100002c9, 8), (const, 0x340, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000c1, 8), (unique, 0x100002c9, 8), (const, 0x340, 8) | inferred |
| 103 | 0x63d534 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x310, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a1, 8), (const, 0x310, 8) | inferred |
| 104 | 0x63d538 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x63d538 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 106 | 0x63d538 | (unique, 0x100001b1, 8) = ptradd((unique, 0x100000b1, 8), (unique, 0x100002d1, 8), (const, 0x340, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000b1, 8), (unique, 0x100002d1, 8), (const, 0x340, 8) | inferred |
| 107 | 0x63d538 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x30c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b1, 8), (const, 0x30c, 8) | inferred |
| 108 | 0x63d53c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x42000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x42000000, 4) | inferred |
| 109 | 0x63d53c | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 110 | 0x63d540 | (register, 0x5080, 4) = int2float((register, 0x4040, 4)) | (register, 0x5080, 4) | (register, 0x4040, 4) | inferred |
| 111 | 0x63d544 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 112 | 0x63d548 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 113 | 0x63d548 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x63d54c | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 115 | 0x63d550 | (unique, 0x174200, 4) = float_mult((register, 0x5000, 4), (const, 0x42000000, 4)) | (unique, 0x174200, 4) | (register, 0x5000, 4), (const, 0x42000000, 4) | inferred |
| 116 | 0x63d550 | (register, 0x40a0, 4) = trunc((unique, 0x174200, 4)) | (register, 0x40a0, 4) | (unique, 0x174200, 4) | inferred |
| 117 | 0x63d550 | (register, 0x40a0, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x40a0, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 118 | 0x63d554 | branch((ram, 0x63d560, 1)) |  | (ram, 0x63d560, 1) | inferred |
| 119 | 0x63d558 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x63d55c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x63d560 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 122 | 0x63d560 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 123 | 0x63d560 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 124 | 0x63d560 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x63d560 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 126 | 0x63d560 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f1, 8), (const, 0x32, 8) | inferred |
| 127 | 0x63d568 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 128 | 0x63d568 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 129 | 0x63d568 | (register, 0x4048, 4) = int_zext((ram, 0x9862b4, 2)) | (register, 0x4048, 4) | (ram, 0x9862b4, 2) | inferred |
| 130 | 0x63d56c | if ((register, 0x108, 1)) goto (ram, 0x63d590, 1) |  | (ram, 0x63d590, 1), (register, 0x108, 1) | inferred |
| 131 | 0x63d580 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 132 | 0x63d580 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x63d580 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x42128f5c, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x42128f5c, 4) | inferred |
| 134 | 0x63d584 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0xbfd851ec, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0xbfd851ec, 4) | inferred |
| 135 | 0x63d588 | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 136 | 0x63d58c | branch((ram, 0x63d5e0, 1)) |  | (ram, 0x63d5e0, 1) | inferred |
| 137 | 0x63d59c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 138 | 0x63d59c | (register, 0x4048, 4) = int_zext((ram, 0x9862b6, 2)) | (register, 0x4048, 4) | (ram, 0x9862b6, 2) | inferred |
| 139 | 0x63d5a0 | if ((register, 0x108, 1)) goto (ram, 0x63d5d0, 1) |  | (ram, 0x63d5d0, 1), (register, 0x108, 1) | inferred |
| 140 | 0x63d5a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x63d5a4 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x63d5a4 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 143 | 0x63d5a4 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 144 | 0x63d5a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x18, 8) | inferred |
| 145 | 0x63d5a8 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x63d5a8 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 147 | 0x63d5a8 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 148 | 0x63d5a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 149 | 0x63d5ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 150 | 0x63d5b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x63d5b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 152 | 0x63d5b4 | (unique, 0x3b500, 8) = phi((unique, 0x100002e1, 8), (unique, 0x100002e9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e1, 8), (unique, 0x100002e9, 8) | inferred |
| 153 | 0x63d5b4 | (unique, 0x100002e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e1, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x63d5b4 | (unique, 0x100002e9, 8) = copy((unique, 0x100002f9, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002f9, 8) | inferred |
| 155 | 0x63d5b4 | (unique, 0x100002f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f9, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x63d5b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 157 | 0x63d5b8 | (unique, 0x10000169, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 158 | 0x63d5b8 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 159 | 0x63d5b8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 160 | 0x63d5c4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x63d5c8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 162 | 0x63d5c8 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 163 | 0x63d5c8 | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 164 | 0x63d5d4 | (register, 0x40a8, 4) = copy((const, 0x6, 4)) | (register, 0x40a8, 4) | (const, 0x6, 4) | inferred |
| 165 | 0x63d5d8 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 166 | 0x63d5d8 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x63d5d8 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x63d5dc | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x426c0000, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x426c0000, 4) | inferred |
| 169 | 0x63d5e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x63d5e0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4048, 4), (unique, 0x3b200, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4048, 4)... | inferred |
| 171 | 0x63d5e0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 172 | 0x63d5e0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 173 | 0x63d5e0 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x63d5e0 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 175 | 0x63d5e0 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 176 | 0x63d5e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x18, 8) | inferred |
| 177 | 0x63d5e8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000301, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000301, 8) | inferred |
| 178 | 0x63d5e8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 179 | 0x63d5e8 | (unique, 0x1000003f, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x1000003f, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 180 | 0x63d5e8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x110, 4) | inferred |
| 181 | 0x63d5e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x110, 4) | inferred |
| 182 | 0x63d5e8 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x110, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x110, 4) | inferred |
| 183 | 0x63d5e8 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x110, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x110, 4) | inferred |
| 184 | 0x63d5e8 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x110, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x110, 4) | inferred |
| 185 | 0x63d5e8 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x110, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x110, 4) | inferred |
| 186 | 0x63d5e8 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x110, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x110, 4) | inferred |
| 187 | 0x63d5e8 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x110, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x110, 4) | inferred |
| 188 | 0x63d5e8 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x110, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x110, 4) | inferred |
| 189 | 0x63d5e8 | (unique, 0x10000301, 8) = cast((register, 0x8, 8)) | (unique, 0x10000301, 8) | (register, 0x8, 8) | inferred |
| 190 | 0x63d5ec | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x63d60c | (ram, 0x319770, 8)((unique, 0x10000319, 8), (register, 0x40a8, 4), (VARIABLE, 0x0, 12), (const, 0x0, 1), (register, 0x40a0, 1), (const, 0x1, 1), (unique, 0x10000321, 8), (const, 0x4e20, 4)) |  | (ram, 0x319770, 8), (unique, 0x10000319, 8), (register, 0x40a8, 4),... | inferred |
| 192 | 0x63d60c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 193 | 0x63d60c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x11f, 4) | inferred |
| 194 | 0x63d60c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4) | inferred |
| 195 | 0x63d60c | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x11f, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x11f, 4) | inferred |
| 196 | 0x63d60c | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x11f, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x11f, 4) | inferred |
| 197 | 0x63d60c | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x11f, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x11f, 4) | inferred |
| 198 | 0x63d60c | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x11f, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x11f, 4) | inferred |
| 199 | 0x63d60c | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x11f, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x11f, 4) | inferred |
| 200 | 0x63d60c | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x11f, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x11f, 4) | inferred |
| 201 | 0x63d60c | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x11f, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x11f, 4) | inferred |
| 202 | 0x63d60c | (unique, 0x1000003f, 4) = subpiece((unique, 0x1000003f, 8), (const, 0x0, 4)) | (unique, 0x1000003f, 4) | (unique, 0x1000003f, 8), (const, 0x0, 4) | inferred |
| 203 | 0x63d60c | (unique, 0x10000043, 4) = subpiece((unique, 0x100002d9, 8), (const, 0x0, 4)) | (unique, 0x10000043, 4) | (unique, 0x100002d9, 8), (const, 0x0, 4) | inferred |
| 204 | 0x63d60c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x63d60c | (register, 0x5000, 4) = copy((unique, 0x10000311, 4)) | (register, 0x5000, 4) | (unique, 0x10000311, 4) | inferred |
| 206 | 0x63d60c | (register, 0x5020, 4) = copy((unique, 0x10000315, 4)) | (register, 0x5020, 4) | (unique, 0x10000315, 4) | inferred |
| 207 | 0x63d60c | (unique, 0x100002d9, 8) = int_right((unique, 0x10000309, 8), (const, 0x20, 4)) | (unique, 0x100002d9, 8) | (unique, 0x10000309, 8), (const, 0x20, 4) | inferred |
| 208 | 0x63d60c | (unique, 0x10000309, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x10000309, 8) | (unique, 0x1000003f, 8) | inferred |
| 209 | 0x63d60c | (unique, 0x10000311, 4) = cast((unique, 0x1000003f, 4)) | (unique, 0x10000311, 4) | (unique, 0x1000003f, 4) | inferred |
| 210 | 0x63d60c | (unique, 0x10000315, 4) = cast((unique, 0x10000043, 4)) | (unique, 0x10000315, 4) | (unique, 0x10000043, 4) | inferred |
| 211 | 0x63d60c | (unique, 0x10000319, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8) | inferred |
| 212 | 0x63d60c | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 213 | 0x63d610 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 214 | 0x63d610 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x63d610 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 216 | 0x63d610 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000239, 8), (const, 0x32, 8) | inferred |
| 217 | 0x63d614 | (unique, 0x7cb00, 4) = int_sext((register, 0x4040, 2)) | (unique, 0x7cb00, 4) | (register, 0x4040, 2) | inferred |
| 218 | 0x63d614 | (register, 0x4040, 2) = phi((unique, 0x100000a8, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x100000a8, 2), (unique, 0x4a500, 2) | inferred |
| 219 | 0x63d614 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 220 | 0x63d614 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 221 | 0x63d614 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 222 | 0x63d614 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 223 | 0x63d614 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 224 | 0x63d614 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 225 | 0x63d614 | (ram, 0x9862b4, 2) = phi((ram, 0x9862b4, 2), (ram, 0x9862b4, 2)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (ram, 0x9862b4, 2) | inferred |
| 226 | 0x63d614 | (ram, 0x9862b6, 2) = phi((ram, 0x9862b6, 2), (ram, 0x9862b6, 2)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (ram, 0x9862b6, 2) | inferred |
| 227 | 0x63d614 | (ram, 0x9862b8, 2) = phi((ram, 0x9862b8, 2), (ram, 0x9862b8, 2)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (ram, 0x9862b8, 2) | inferred |
| 228 | 0x63d618 | (register, 0x4000, 1) = (ram, 0x32b700, 8)((unique, 0x7cb00, 4)) | (register, 0x4000, 1) | (ram, 0x32b700, 8), (unique, 0x7cb00, 4) | inferred |
| 229 | 0x63d618 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x127, 4) | inferred |
| 230 | 0x63d618 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x127, 4) | inferred |
| 231 | 0x63d618 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x127, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x127, 4) | inferred |
| 232 | 0x63d618 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x127, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x127, 4) | inferred |
| 233 | 0x63d618 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x127, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x127, 4) | inferred |
| 234 | 0x63d618 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x127, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x127, 4) | inferred |
| 235 | 0x63d618 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x127, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x127, 4) | inferred |
| 236 | 0x63d618 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x127, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x127, 4) | inferred |
| 237 | 0x63d618 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x127, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x127, 4) | inferred |
| 238 | 0x63d61c | if ((register, 0x4000, 1)) goto (ram, 0x63d628, 1) |  | (ram, 0x63d628, 1), (register, 0x4000, 1) | inferred |
| 239 | 0x63d624 | (ram, 0x322830, 8)((register, 0x4000, 8)) |  | (ram, 0x322830, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x63d624 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x12f, 4) | inferred |
| 241 | 0x63d624 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12f, 4) | inferred |
| 242 | 0x63d624 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x12f, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x12f, 4) | inferred |
| 243 | 0x63d624 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x12f, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x12f, 4) | inferred |
| 244 | 0x63d624 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x12f, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x12f, 4) | inferred |
| 245 | 0x63d624 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x12f, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x12f, 4) | inferred |
| 246 | 0x63d624 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x12f, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x12f, 4) | inferred |
| 247 | 0x63d624 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x12f, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x12f, 4) | inferred |
| 248 | 0x63d624 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x12f, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x12f, 4) | inferred |
| 249 | 0x63d628 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 250 | 0x63d628 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 251 | 0x63d628 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 252 | 0x63d628 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 253 | 0x63d628 | (ram, 0x9862b4, 2) = phi((ram, 0x9862b4, 2), (ram, 0x9862b4, 2)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (ram, 0x9862b4, 2) | inferred |
| 254 | 0x63d628 | (ram, 0x9862b6, 2) = phi((ram, 0x9862b6, 2), (ram, 0x9862b6, 2)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (ram, 0x9862b6, 2) | inferred |
| 255 | 0x63d628 | (ram, 0x9862b8, 2) = phi((ram, 0x9862b8, 2), (ram, 0x9862b8, 2)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (ram, 0x9862b8, 2) | inferred |
| 256 | 0x63d63c | return  |  | (const, 0x0, 8) | inferred |
| 257 | 0x63d63c | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 258 | 0x63d63c | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 259 | 0x63d63c | (ram, 0x9862b0, 2) = copy((ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2) | inferred |
| 260 | 0x63d63c | (ram, 0x9862b2, 2) = copy((ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2) | inferred |
| 261 | 0x63d63c | (ram, 0x9862b4, 2) = copy((ram, 0x9862b4, 2)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2) | inferred |
| 262 | 0x63d63c | (ram, 0x9862b6, 2) = copy((ram, 0x9862b6, 2)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2) | inferred |
| 263 | 0x63d63c | (ram, 0x9862b8, 2) = copy((ram, 0x9862b8, 2)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x63d434\n0x63d464"]
    BB1["Block 1\n0x63d468\n0x63d478"]
    BB2["Block 2\n0x63d47c\n0x63d488"]
    BB3["Block 3\n0x63d490\n0x63d4a4"]
    BB4["Block 4\n0x63d4a8\n0x63d4b8"]
    BB5["Block 5\n0x63d4bc\n0x63d4c4"]
    BB6["Block 6\n0x63d4c8\n0x63d4dc"]
    BB7["Block 7\n0x63d4e0\n0x63d4f0"]
    BB8["Block 8\n0x63d4f4\n0x63d504"]
    BB9["Block 9\n0x63d508\n0x63d518"]
    BB10["Block 10\n0x63d558\n0x63d55c"]
    BB11["Block 11\n0x63d51c\n0x63d554"]
    BB12["Block 12\n0x63d560\n0x63d56c"]
    BB13["Block 13\n0x63d590\n0x63d5a0"]
    BB14["Block 14\n0x63d5d0\n0x63d5dc"]
    BB15["Block 15\n0x63d5a4\n0x63d5b4"]
    BB16["Block 16\n0x63d5b4\n0x63d5b4"]
    BB17["Block 17\n0x63d5b4\n0x63d5c8"]
    BB18["Block 18\n0x63d5c8\n0x63d5c8"]
    BB19["Block 19\n0x63d570\n0x63d58c"]
    BB20["Block 20\n0x63d5e0\n0x63d610"]
    BB21["Block 21\n0x63d614\n0x63d61c"]
    BB22["Block 22\n0x63d620\n0x63d624"]
    BB23["Block 23\n0x63d628\n0x63d63c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d434 | 0x63d464 | 0 | 2 |
| 1 | 0x63d468 | 0x63d478 | 1 | 2 |
| 2 | 0x63d47c | 0x63d488 | 2 | 1 |
| 3 | 0x63d490 | 0x63d4a4 | 2 | 2 |
| 4 | 0x63d4a8 | 0x63d4b8 | 1 | 2 |
| 5 | 0x63d4bc | 0x63d4c4 | 2 | 1 |
| 6 | 0x63d4c8 | 0x63d4dc | 2 | 2 |
| 7 | 0x63d4e0 | 0x63d4f0 | 1 | 2 |
| 8 | 0x63d4f4 | 0x63d504 | 1 | 2 |
| 9 | 0x63d508 | 0x63d518 | 3 | 2 |
| 10 | 0x63d558 | 0x63d55c | 1 | 1 |
| 11 | 0x63d51c | 0x63d554 | 1 | 1 |
| 12 | 0x63d560 | 0x63d56c | 2 | 2 |
| 13 | 0x63d590 | 0x63d5a0 | 1 | 2 |
| 14 | 0x63d5d0 | 0x63d5dc | 1 | 1 |
| 15 | 0x63d5a4 | 0x63d5b4 | 1 | 2 |
| 16 | 0x63d5b4 | 0x63d5b4 | 1 | 1 |
| 17 | 0x63d5b4 | 0x63d5c8 | 2 | 2 |
| 18 | 0x63d5c8 | 0x63d5c8 | 1 | 1 |
| 19 | 0x63d570 | 0x63d58c | 1 | 1 |
| 20 | 0x63d5e0 | 0x63d610 | 4 | 1 |
| 21 | 0x63d614 | 0x63d61c | 2 | 2 |
| 22 | 0x63d620 | 0x63d624 | 1 | 1 |
| 23 | 0x63d628 | 0x63d63c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x63d434\n0x63d467"]
    BB1["Block 1\n0x63d468\n0x63d47b"]
    BB2["Block 2\n0x63d47c\n0x63d48b"]
    BB3["Block 3\n0x63d48c\n0x63d48f"]
    BB4["Block 4\n0x63d490\n0x63d4a7"]
    BB5["Block 5\n0x63d4a8\n0x63d4bb"]
    BB6["Block 6\n0x63d4bc\n0x63d4c7"]
    BB7["Block 7\n0x63d4c8\n0x63d4df"]
    BB8["Block 8\n0x63d4e0\n0x63d4f3"]
    BB9["Block 9\n0x63d4f4\n0x63d507"]
    BB10["Block 10\n0x63d508\n0x63d51b"]
    BB11["Block 11\n0x63d51c\n0x63d557"]
    BB12["Block 12\n0x63d558\n0x63d55f"]
    BB13["Block 13\n0x63d560\n0x63d56f"]
    BB14["Block 14\n0x63d570\n0x63d58f"]
    BB15["Block 15\n0x63d590\n0x63d5a3"]
    BB16["Block 16\n0x63d5a4\n0x63d5cf"]
    BB17["Block 17\n0x63d5d0\n0x63d5df"]
    BB18["Block 18\n0x63d5e0\n0x63d613"]
    BB19["Block 19\n0x63d614\n0x63d61f"]
    BB20["Block 20\n0x63d620\n0x63d627"]
    BB21["Block 21\n0x63d628\n0x63d63f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63d434 | 0x63d467 | 13 |
| 1 | 0x63d468 | 0x63d47b | 5 |
| 2 | 0x63d47c | 0x63d48b | 4 |
| 3 | 0x63d48c | 0x63d48f | 1 |
| 4 | 0x63d490 | 0x63d4a7 | 6 |
| 5 | 0x63d4a8 | 0x63d4bb | 5 |
| 6 | 0x63d4bc | 0x63d4c7 | 3 |
| 7 | 0x63d4c8 | 0x63d4df | 6 |
| 8 | 0x63d4e0 | 0x63d4f3 | 5 |
| 9 | 0x63d4f4 | 0x63d507 | 5 |
| 10 | 0x63d508 | 0x63d51b | 5 |
| 11 | 0x63d51c | 0x63d557 | 15 |
| 12 | 0x63d558 | 0x63d55f | 2 |
| 13 | 0x63d560 | 0x63d56f | 4 |
| 14 | 0x63d570 | 0x63d58f | 8 |
| 15 | 0x63d590 | 0x63d5a3 | 5 |
| 16 | 0x63d5a4 | 0x63d5cf | 11 |
| 17 | 0x63d5d0 | 0x63d5df | 4 |
| 18 | 0x63d5e0 | 0x63d613 | 13 |
| 19 | 0x63d614 | 0x63d61f | 3 |
| 20 | 0x63d620 | 0x63d627 | 2 |
| 21 | 0x63d628 | 0x63d63f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 17 | 18 |
| 12 | 19 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63d640, 8) |
| call_arg | callee: (ram, 0x63d998, 8) |
| call_arg | callee: (ram, 0x3192d0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x319770, 8) |
| call_arg | callee: (ram, 0x32b700, 8) |
| call_arg | callee: (ram, 0x322830, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControlLogic["ProcessControlLogic"]
    ProcessControlLogic_caller["ProcessControlLogic"]
    ProcessControlLogic_caller --> ProcessControlLogic
    ProcessSamSiteBehaviour_callee["ProcessSamSiteBehaviour"]
    ProcessControlLogic -->|"call"| ProcessSamSiteBehaviour_callee
    ProcessTrainCrossingBehaviour_callee["ProcessTrainCrossingBehaviour"]
    ProcessControlLogic -->|"call"| ProcessTrainCrossingBehaviour_callee
    FindRope_callee["FindRope"]
    ProcessControlLogic -->|"call"| FindRope_callee
    operator__callee["operator*"]
    ProcessControlLogic -->|"call"| operator__callee
    RegisterRope_callee["RegisterRope"]
    ProcessControlLogic -->|"call"| RegisterRope_callee
    IsModelIndexADoor_callee["IsModelIndexADoor"]
    ProcessControlLogic -->|"call"| IsModelIndexADoor_callee
    ProcessGarageDoorBehaviour_callee["ProcessGarageDoorBehaviour"]
    ProcessControlLogic -->|"call"| ProcessGarageDoorBehaviour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlLogic` | `CObject` | `0x32c2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` | `0x63d480` | No | No |  |
| `ProcessTrainCrossingBehaviour` | `CObject` | `0x63d998` | `0x63d4c0` | No | No |  |
| `FindRope` | `CRopes` | `0x3192d0` | `0x63d50c` | No | Yes | FindRope |
| `operator*` | `—` | `0x3272a0` | `0x63d5e8` | No | Yes | operator* |
| `RegisterRope` | `CRopes` | `0x319770` | `0x63d60c` | No | Yes | RegisterRope |
| `IsModelIndexADoor` | `CGarages` | `0x32b700` | `0x63d618` | No | Yes | IsModelIndexADoor |
| `ProcessGarageDoorBehaviour` | `CObject` | `0x322830` | `0x63d624` | No | Yes | ProcessGarageDoorBehaviour |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947200` | — | — | DATA | No | Yes |
| `0x32c2ac` | CObject::ProcessControlLogic | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ada8` | — | — | INDIRECTION | No | Yes |
| `0x8da120` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
