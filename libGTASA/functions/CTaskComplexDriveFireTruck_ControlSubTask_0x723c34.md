# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexDriveFireTruck::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723c34` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexDriveFireTruck * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDriveFireTruck` |
| **Class** | `CTaskComplexDriveFireTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x723c34` .. `0x723d83` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1301
DWARF DIE: f6e54c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexDriveFireTruck * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723c34
 * Qualified namespace: CTaskComplexDriveFireTruck
 * Class / struct (namespace): CTaskComplexDriveFireTruck
 * Signature: CTask * ControlSubTask(CTaskComplexDriveFireTruck * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindNearestFire @ 0x32dab0 | CFireManager
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarDriveWander @ 0x322500 | CTaskComplexCarDriveWander
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTaskComplexDriveFireTruck * | CTaskComplexDriveFireTruck
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CFire * | CFire
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1301
   DWARF DIE: f6e54c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexDriveFireTruck * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexDriveFireTruck::ControlSubTask(CTaskComplexDriveFireTruck *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint uVar3;
  CFire *pCVar4;
  CTask *pCVar5;
  CMatrix *pCVar6;
  CTask *this_00;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  if ((((pPed->m_nPedFlags).field_0x1 & 1) != 0) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) {
    this_00 = (this->super_CTaskComplex).m_pSubTask;
    iVar2 = (*this_00->_vptr_CTask[5])(this_00);
    if (iVar2 == 0x2c6) {
      if ((this->m_bIsDriver != false) && ((*(byte *)this->m_pNearestFire >> 3 & 1) != 0)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CFire * pNearestFire@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar6->tx;
        }
        pCVar4 = CFireManager::FindNearestFire(&gFireManager,&pCVar1->m_translate,true,true);
        if (pCVar4 == (CFire *)0x0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDriveFireTruck * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
          this_00 = CTask::operator_new(0x38);
          CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
                    ((CTaskComplexCarDriveWander *)this_00,this->m_pVehicle,0,10.0);
        }
        else if (pCVar4 != this->m_pNearestFire) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CTaskComplexDriveToPoint * pSubTask@[???] */
          this->m_pNearestFire = pCVar4;
          pCVar5 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline void SetTarget(CTaskComplexDriveToPoint * this, CVector *
                       vNewTarget) */
          *(RwReal *)((long)&pCVar5[3].m_pParent + 4) = (pCVar4->m_vLocation).super_RwV3d.z;
          *(undefined8 *)((long)&pCVar5[3]._vptr_CTask + 4) =
               *(undefined8 *)&(pCVar4->m_vLocation).super_RwV3d;
        }
      }
    }
    else {
      iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if ((iVar2 == 0x2c7) && (this->m_bIsDriver != false)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CFire * pNearestFire@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar6->tx;
        }
        pCVar4 = CFireManager::FindNearestFire(&gFireManager,&pCVar1->m_translate,true,true);
        if (pCVar4 != (CFire *)0x0) goto LAB_00723d34;
      }
    }
    return this_00;
  }
LAB_00723d34:
                    /* WARNING: Could not recover jumptable at 0x00723d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
  return (CTask *)(ulong)uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723c48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x723c48` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x723c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x723c50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000067, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x723c50` | **CBRANCH** | `` | `(ram, 0x723d34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x723c50` | **INT_AND** | `(unique, 0x10000067, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x723c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x723c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x723c58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x723c58` | **CBRANCH** | `` | `(ram, 0x723d34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x723c5c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x723c5c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x723c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x723c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 14 | `0x723c60` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x723c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x723c68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x723c6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x723c70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c6, 4)` | Integer equality comparison (==) |
| 19 | `0x723c74` | **CBRANCH** | `` | `(ram, 0x723ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x723c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x723c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x723c7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x723c7c` | **CBRANCH** | `` | `(ram, 0x723d70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x723c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x723c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x723c84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8)` | Load value from memory address |
| 27 | `0x723c84` | **CAST** | `(unique, 0x100002fc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x723c88` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000069, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x723c88` | **CBRANCH** | `` | `(ram, 0x723d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x723c88` | **INT_RIGHT** | `(unique, 0x10000068, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x723c88` | **INT_AND** | `(unique, 0x10000069, 1)` | `(unique, 0x10000068, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x723c8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x723c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x723c9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x723c9c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x723c9c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x723c9c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x723c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x723ca4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x723ca4` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x723ca4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x723ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x723ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x723cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x723cb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x723cb0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d4, 8), (unique, 0x100002dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x723cb0` | **COPY** | `(unique, 0x100002d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x723cb0` | **COPY** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000304, 8)` | Direct copy/assignment of a value |
| 49 | `0x723cb0` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x723cb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x10000074, 8), (unique, 0x1000030c, 8),...` | Direct function call |
| 51 | `0x723cb4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x723cb4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x723cb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x723cb8` | **CBRANCH** | `` | `(ram, 0x723d54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x723cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x723cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x723cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 58 | `0x723cc4` | **CBRANCH** | `` | `(ram, 0x723d70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x723cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 60 | `0x723cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x723ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x723ccc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x723ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x723cd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x723cd0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x723cd0` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x723cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x723cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 69 | `0x723cd4` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x723cd4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x723cd4` | **INT_ADD** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x4, 8)` | Integer addition |
| 72 | `0x723cd4` | **CAST** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 73 | `0x723cd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000324, 8)` | Type cast without changing bit representation |
| 74 | `0x723cd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 75 | `0x723cd8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x723cd8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x723cd8` | **CAST** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 78 | `0x723cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 79 | `0x723cdc` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x723cdc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x723cdc` | **INT_ADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x4, 8)` | Integer addition |
| 82 | `0x723cdc` | **CAST** | `(unique, 0x10000334, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 83 | `0x723cdc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 84 | `0x723ce0` | **BRANCH** | `` | `(ram, 0x723d70, 1)` | Unconditional jump to target address |
| 85 | `0x723ce4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x723ce4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x723ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x723ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 89 | `0x723ce8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x723cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x723cec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x723cf0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x723cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c7, 4)` | Integer equality comparison (==) |
| 94 | `0x723cf8` | **CBRANCH** | `` | `(ram, 0x723d70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x723cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x723cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x723d00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x723d00` | **CBRANCH** | `` | `(ram, 0x723d70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x723d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x723d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x723d14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x723d14` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x723d14` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x723d14` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x723d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000274, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x723d1c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x723d1c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x723d1c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x723d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x723d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x723d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x723d28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x723d28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c4, 8), (unique, 0x100002cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x723d28` | **COPY** | `(unique, 0x100002c4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x723d28` | **COPY** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002e4, 8)` | Direct copy/assignment of a value |
| 116 | `0x723d28` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x723d2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x1000007c, 8), (unique, 0x100002ec, 8),...` | Direct function call |
| 118 | `0x723d2c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x723d2c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x723d30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x723d30` | **CBRANCH** | `` | `(ram, 0x723d70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x723d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000294, 8)` | Load value from memory address |
| 123 | `0x723d34` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x723d34` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x723d34` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x723d44` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x723d44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x723d50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x723d50` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 130 | `0x723d50` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 131 | `0x723d50` | **INT_ZEXT** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 132 | `0x723d50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 133 | `0x723d58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 134 | `0x723d5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x723d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x723d6c` | **CALL** | `` | `(ram, 0x322500, 8), (unique, 0x10000314, 8), (register, 0x4008, 8), (...` | Direct function call |
| 137 | `0x723d6c` | **CAST** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x723d70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 139 | `0x723d70` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x723d80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 45 | 51 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 184 | 190 | 6 |
| uVar3 | (register, 0x4000, 4) | ? | — | 265 | 422 | 157 |
| this | (register, 0x4000, 8) | ? | — | 265 | 653 | 388 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 317 | 691 | 374 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 320 | 695 | 375 |
| pCVar1 | (unique, 0x100002c4, 8) | ? | — | 317 | 686 | 369 |
| pCVar1 | (unique, 0x100002cc, 8) | ? | — | 317 | 687 | 370 |
| pCVar1 | (unique, 0x100002d4, 8) | ? | — | 320 | 688 | 368 |
| pCVar1 | (unique, 0x100002dc, 8) | ? | — | 320 | 689 | 369 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 208 | 651 | 443 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 79 | 627 | 548 |
| this_00 | (register, 0x4000, 8) | ? | — | 163 | 696 | 533 |
| this_00 | (register, 0x4098, 8) | ? | — | 141 | 493 | 352 |
| this_00 | (register, 0x4098, 8) | ? | — | 37 | 619 | 582 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 240 | 241 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 111 | 637 | 526 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 129 | 639 | 510 |
| pPed | (register, 0x4008, 8) | ? | — | 265 | 616 | 351 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDriveFireTruck * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexDriveFireTruck * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CFire * | (register, 0x4000, 8) |
| pCVar4 | CFire * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x723d28 | PTRSUB@0x723d2c |
| pCVar1 | (unique, 0x3b500, 8) | 0x723cb0 | PTRSUB@0x723cb4 |
| this_00 | (register, 0x4098, 8) | 0x723d70 | COPY@0x723d70 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 66

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723c34 | — |
| block_1 | BlockNode | B1 | 0x723c54 | — |
| block_2 | BlockNode | B2 | 0x723c5c | — |
| block_3 | BlockNode | B3 | 0x723ce4 | — |
| block_4 | BlockNode | B4 | 0x723cfc | — |
| block_5 | BlockNode | B5 | 0x723d04 | — |
| block_6 | BlockNode | B6 | 0x723d28 | — |
| block_7 | BlockNode | B7 | 0x723d28 | — |
| block_8 | BlockNode | B8 | 0x723d34 | — |
| block_9 | BlockNode | B9 | 0x723c78 | — |
| block_10 | BlockNode | B10 | 0x723c80 | — |
| block_11 | BlockNode | B11 | 0x723c8c | — |
| block_12 | BlockNode | B12 | 0x723cb0 | — |
| block_13 | BlockNode | B13 | 0x723cb0 | — |
| block_14 | BlockNode | B14 | 0x723d54 | — |
| block_15 | BlockNode | B15 | 0x723cbc | — |
| block_16 | BlockNode | B16 | 0x723cc8 | — |
| block_17 | BlockNode | B17 | 0x723d70 | — |
| stmt_0 | StmtNode | load | 0x723c48 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x723c48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x723c48 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x723c50 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000067, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x723c50 | 4 |
| expr_9 | ExprNode | None (ram, 0x723d34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x723c50 | 5 |
| expr_11 | ExprNode | (unique, 0x10000067, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x723c54 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x723c54 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x723c58 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x723c58 | 9 |
| expr_19 | ExprNode | None (ram, 0x723d34, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x723c5c | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x723c5c | 11 |
| expr_23 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x723c5c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x723c60 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x723c60 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x723c68 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x723c68 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x723c6c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x723c70 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c6, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x723c74 | 19 |
| expr_39 | ExprNode | None (ram, 0x723ce4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x723c78 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x723c78 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x723c7c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x723c7c | 23 |
| expr_47 | ExprNode | None (ram, 0x723d70, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x723c80 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x723c80 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | load | 0x723c84 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002fc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x723c84 | 27 |
| expr_55 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x723c88 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000069, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x723c88 | 29 |
| expr_59 | ExprNode | None (ram, 0x723d70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x723c88 | 30 |
| expr_61 | ExprNode | (unique, 0x10000068, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x723c88 | 31 |
| expr_63 | ExprNode | (unique, 0x10000069, 1) (unique, 0x10000068, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x723c8c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x723c8c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | load | 0x723c9c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x723c9c | 35 |
| expr_71 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x723c9c | 36 |
| expr_73 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x723c9c | 37 |
| expr_75 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x723c9c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024c, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x723ca4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x723ca4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x723ca4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x723ca4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025c, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x723ca8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x723cac | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x723cb0 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x723cb0 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d4, 8), (unique, 0x100002dc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x723cb0 | 47 |
| expr_95 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x723cb0 | 48 |
| expr_97 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000304, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x723cb0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000304, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | call | 0x723cb4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x10000074, 8), (unique, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x723cb4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x723cb4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x723cb8 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x723cb8 | 54 |
| expr_109 | ExprNode | None (ram, 0x723d54, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x723cbc | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x723cbc | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x723cc0 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x723cc4 | 58 |
| expr_117 | ExprNode | None (ram, 0x723d70, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | store | 0x723cc8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x723cc8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | load | 0x723ccc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x723ccc | 62 |
| expr_125 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x723ccc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | load | 0x723cd0 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x723cd0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x723cd0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x723cd0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x723cd4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x723cd4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000124, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x723cd4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x723cd4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x723cd4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x723cd4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000324, 8) | — | — |
| stmt_148 | StmtNode | load | 0x723cd8 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000032c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x723cd8 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x723cd8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000144, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x723cd8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000144, 8) | — | — |
| stmt_156 | StmtNode | store | 0x723cdc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x723cdc | 79 |
| expr_159 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x723cdc | 80 |
| expr_161 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x723cdc | 81 |
| expr_163 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x723cdc | 82 |
| expr_165 | ExprNode | (unique, 0x10000334, 8) (unique, 0x10000154, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x723cdc | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x723ce0 | 84 |
| expr_169 | ExprNode | None (ram, 0x723d70, 1) | — | — |
| stmt_170 | StmtNode | load | 0x723ce4 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x723ce4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x723ce4 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | load | 0x723ce8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x723ce8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x723cec | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x723cec | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x723cf0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x723cf4 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c7, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x723cf8 | 94 |
| expr_189 | ExprNode | None (ram, 0x723d70, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x723cfc | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x723cfc | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x723d00 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x723d00 | 98 |
| expr_197 | ExprNode | None (ram, 0x723d70, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | load | 0x723d04 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x723d04 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | load | 0x723d14 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x723d14 | 102 |
| expr_205 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x723d14 | 103 |
| expr_207 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x723d14 | 104 |
| expr_209 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x723d14 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000274, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x723d1c | 106 |
| expr_213 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x723d1c | 107 |
| expr_215 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x723d1c | 108 |
| expr_217 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x723d1c | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000284, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x723d20 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x723d24 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x723d28 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x723d28 | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c4, 8), (unique, 0x100002cc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x723d28 | 114 |
| expr_229 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x723d28 | 115 |
| expr_231 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x723d28 | 116 |
| expr_233 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | call | 0x723d2c | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x1000007c, 8), (unique, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x723d2c | 118 |
| expr_237 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x723d2c | 119 |
| expr_239 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x723d30 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x723d30 | 121 |
| expr_243 | ExprNode | None (ram, 0x723d70, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | load | 0x723d34 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000294, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x723d34 | 123 |
| expr_247 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x723d34 | 124 |
| expr_249 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x723d34 | 125 |
| expr_251 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x723d44 | 126 |
| expr_253 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x723d44 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x723d50 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_258 | StmtNode | return | 0x723d50 | 129 |
| expr_259 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x723d50 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x723d50 | 131 |
| expr_263 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x723d50 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_266 | StmtNode | call | 0x723d58 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | load | 0x723d5c | 134 |
| expr_269 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x723d5c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | call | 0x723d6c | 136 |
| expr_273 | ExprNode | None (ram, 0x322500, 8), (unique, 0x10000314, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_274 | StmtNode | assignment | 0x723d6c | 137 |
| expr_275 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x723d70 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x723d70 | 139 |
| expr_279 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_280 | StmtNode | return | 0x723d80 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723c48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x723c48 | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x723c48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x1, 8) | inferred |
| 3 | 0x723c50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000067, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000067, 1), (const, 0x0, 1) | inferred |
| 4 | 0x723c50 | if ((unique, 0x30c00, 1)) goto (ram, 0x723d34, 1) |  | (ram, 0x723d34, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x723c50 | (unique, 0x10000067, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000067, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x723c54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x723c54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 8 | 0x723c58 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x723c58 | if ((unique, 0x31600, 1)) goto (ram, 0x723d34, 1) |  | (ram, 0x723d34, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x723c5c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x723c5c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x723c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 13 | 0x723c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 14 | 0x723c60 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x723c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x723c68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x723c6c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 18 | 0x723c70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c6, 4) | inferred |
| 19 | 0x723c74 | if ((register, 0x108, 1)) goto (ram, 0x723ce4, 1) |  | (ram, 0x723ce4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x723c78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x723c78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x723c7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x723c7c | if ((unique, 0x31500, 1)) goto (ram, 0x723d70, 1) |  | (ram, 0x723d70, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x723c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x723c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x723c84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002fc, 8) | exact |
| 27 | 0x723c84 | (unique, 0x100002fc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002fc, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x723c88 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000069, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000069, 1), (const, 0x0, 1) | inferred |
| 29 | 0x723c88 | if ((unique, 0x30c00, 1)) goto (ram, 0x723d70, 1) |  | (ram, 0x723d70, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x723c88 | (unique, 0x10000068, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000068, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 31 | 0x723c88 | (unique, 0x10000069, 1) = int_and((unique, 0x10000068, 1), (const, 0x1, 1)) | (unique, 0x10000069, 1) | (unique, 0x10000068, 1), (const, 0x1, 1) | inferred |
| 32 | 0x723c8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x723c8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x723c9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x723c9c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x723c9c | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 37 | 0x723c9c | (unique, 0x1000024c, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 38 | 0x723c9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024c, 8), (const, 0x18, 8) | inferred |
| 39 | 0x723ca4 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x723ca4 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 41 | 0x723ca4 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 42 | 0x723ca4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025c, 8), (const, 0x8, 8) | inferred |
| 43 | 0x723ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 44 | 0x723cac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x723cb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x723cb0 | (unique, 0x3b500, 8) = phi((unique, 0x100002d4, 8), (unique, 0x100002dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d4, 8), (unique, 0x100002dc, 8) | inferred |
| 47 | 0x723cb0 | (unique, 0x100002d4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d4, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x723cb0 | (unique, 0x100002dc, 8) = copy((unique, 0x10000304, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000304, 8) | inferred |
| 49 | 0x723cb0 | (unique, 0x10000304, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000304, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x723cb4 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x10000074, 8), (unique, 0x1000030c, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x10000074, 8), (unique, 0x1000030c, 8... | inferred |
| 51 | 0x723cb4 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 52 | 0x723cb4 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000030c, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 53 | 0x723cb8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x723cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x723d54, 1) |  | (ram, 0x723d54, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x723cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x723cbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x723cc0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 58 | 0x723cc4 | if ((register, 0x108, 1)) goto (ram, 0x723d70, 1) |  | (ram, 0x723d70, 1), (register, 0x108, 1) | inferred |
| 59 | 0x723cc8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 60 | 0x723cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x723ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x723ccc | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x723ccc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x10, 8) | inferred |
| 64 | 0x723cd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x723cd0 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 66 | 0x723cd0 | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 67 | 0x723cd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8), (const, 0x8, 8) | inferred |
| 68 | 0x723cd4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 69 | 0x723cd4 | (unique, 0x10000124, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000124, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 70 | 0x723cd4 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 71 | 0x723cd4 | (unique, 0x10000324, 8) = (unique, 0x1000031c, 8) + (const, 0x4, 8) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x4, 8) | exact |
| 72 | 0x723cd4 | (unique, 0x1000031c, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000012c, 8) | inferred |
| 73 | 0x723cd4 | (unique, 0xc000, 8) = cast((unique, 0x10000324, 8)) | (unique, 0xc000, 8) | (unique, 0x10000324, 8) | inferred |
| 74 | 0x723cd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 75 | 0x723cd8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 76 | 0x723cd8 | (unique, 0x10000144, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x723cd8 | (unique, 0x1000032c, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000144, 8) | inferred |
| 78 | 0x723cdc | *((unique, 0xcb00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | exact |
| 79 | 0x723cdc | (unique, 0x1000014c, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000014c, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 80 | 0x723cdc | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 81 | 0x723cdc | (unique, 0x1000033c, 8) = (unique, 0x10000334, 8) + (const, 0x4, 8) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x4, 8) | exact |
| 82 | 0x723cdc | (unique, 0x10000334, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000154, 8) | inferred |
| 83 | 0x723cdc | (unique, 0xcb00, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000033c, 8) | inferred |
| 84 | 0x723ce0 | branch((ram, 0x723d70, 1)) |  | (ram, 0x723d70, 1) | inferred |
| 85 | 0x723ce4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x723ce4 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x723ce4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x10, 8) | inferred |
| 88 | 0x723ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 89 | 0x723ce8 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x723cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x723cec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 92 | 0x723cf0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 93 | 0x723cf4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c7, 4) | inferred |
| 94 | 0x723cf8 | if ((register, 0x108, 1)) goto (ram, 0x723d70, 1) |  | (ram, 0x723d70, 1), (register, 0x108, 1) | inferred |
| 95 | 0x723cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x723cfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x723d00 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 98 | 0x723d00 | if ((unique, 0x31500, 1)) goto (ram, 0x723d70, 1) |  | (ram, 0x723d70, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x723d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x723d04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 101 | 0x723d14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x723d14 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x723d14 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 104 | 0x723d14 | (unique, 0x10000274, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 105 | 0x723d14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000274, 8), (const, 0x18, 8) | inferred |
| 106 | 0x723d1c | (unique, 0x1000019c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x723d1c | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 108 | 0x723d1c | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 109 | 0x723d1c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 110 | 0x723d20 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 111 | 0x723d24 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x723d28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x723d28 | (unique, 0x3b500, 8) = phi((unique, 0x100002c4, 8), (unique, 0x100002cc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c4, 8), (unique, 0x100002cc, 8) | inferred |
| 114 | 0x723d28 | (unique, 0x100002c4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c4, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x723d28 | (unique, 0x100002cc, 8) = copy((unique, 0x100002e4, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002e4, 8) | inferred |
| 116 | 0x723d28 | (unique, 0x100002e4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e4, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x723d2c | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x1000007c, 8), (unique, 0x100002ec, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x1000007c, 8), (unique, 0x100002ec, 8... | inferred |
| 118 | 0x723d2c | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 119 | 0x723d2c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100002ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 120 | 0x723d30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x723d30 | if ((unique, 0x31600, 1)) goto (ram, 0x723d70, 1) |  | (ram, 0x723d70, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x723d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000294, 8) | exact |
| 123 | 0x723d34 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x723d34 | (unique, 0x10000244, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 125 | 0x723d34 | (unique, 0x10000294, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 126 | 0x723d44 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x723d44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 128 | 0x723d50 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x723d50 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 130 | 0x723d50 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x723d50 | (unique, 0x100002f4, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100002f4, 8) | (register, 0x4000, 4) | inferred |
| 132 | 0x723d50 | (register, 0x4000, 8) = cast((unique, 0x100002f4, 8)) | (register, 0x4000, 8) | (unique, 0x100002f4, 8) | inferred |
| 133 | 0x723d58 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 134 | 0x723d5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x723d5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 136 | 0x723d6c | (ram, 0x322500, 8)((unique, 0x10000314, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x41200000, 4)) |  | (ram, 0x322500, 8), (unique, 0x10000314, 8), (register, 0x4008, 8),... | inferred |
| 137 | 0x723d6c | (unique, 0x10000314, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x723d70 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 139 | 0x723d70 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 140 | 0x723d80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x723c34\n0x723c50"]
    BB1["Block 1\n0x723c54\n0x723c58"]
    BB2["Block 2\n0x723c5c\n0x723c74"]
    BB3["Block 3\n0x723ce4\n0x723cf8"]
    BB4["Block 4\n0x723cfc\n0x723d00"]
    BB5["Block 5\n0x723d04\n0x723d28"]
    BB6["Block 6\n0x723d28\n0x723d28"]
    BB7["Block 7\n0x723d28\n0x723d30"]
    BB8["Block 8\n0x723d34\n0x723d50"]
    BB9["Block 9\n0x723c78\n0x723c7c"]
    BB10["Block 10\n0x723c80\n0x723c88"]
    BB11["Block 11\n0x723c8c\n0x723cb0"]
    BB12["Block 12\n0x723cb0\n0x723cb0"]
    BB13["Block 13\n0x723cb0\n0x723cb8"]
    BB14["Block 14\n0x723d54\n0x723d6c"]
    BB15["Block 15\n0x723cbc\n0x723cc4"]
    BB16["Block 16\n0x723cc8\n0x723ce0"]
    BB17["Block 17\n0x723d70\n0x723d80"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723c34 | 0x723c50 | 0 | 2 |
| 1 | 0x723c54 | 0x723c58 | 1 | 2 |
| 2 | 0x723c5c | 0x723c74 | 1 | 2 |
| 3 | 0x723ce4 | 0x723cf8 | 1 | 2 |
| 4 | 0x723cfc | 0x723d00 | 1 | 2 |
| 5 | 0x723d04 | 0x723d28 | 1 | 2 |
| 6 | 0x723d28 | 0x723d28 | 1 | 1 |
| 7 | 0x723d28 | 0x723d30 | 2 | 2 |
| 8 | 0x723d34 | 0x723d50 | 3 | 0 |
| 9 | 0x723c78 | 0x723c7c | 1 | 2 |
| 10 | 0x723c80 | 0x723c88 | 1 | 2 |
| 11 | 0x723c8c | 0x723cb0 | 1 | 2 |
| 12 | 0x723cb0 | 0x723cb0 | 1 | 1 |
| 13 | 0x723cb0 | 0x723cb8 | 2 | 2 |
| 14 | 0x723d54 | 0x723d6c | 1 | 1 |
| 15 | 0x723cbc | 0x723cc4 | 1 | 2 |
| 16 | 0x723cc8 | 0x723ce0 | 1 | 1 |
| 17 | 0x723d70 | 0x723d80 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x723c34\n0x723c53"]
    BB1["Block 1\n0x723c54\n0x723c5b"]
    BB2["Block 2\n0x723c5c\n0x723c77"]
    BB3["Block 3\n0x723c78\n0x723c7f"]
    BB4["Block 4\n0x723c80\n0x723c8b"]
    BB5["Block 5\n0x723c8c\n0x723cbb"]
    BB6["Block 6\n0x723cbc\n0x723cc7"]
    BB7["Block 7\n0x723cc8\n0x723ce3"]
    BB8["Block 8\n0x723ce4\n0x723cfb"]
    BB9["Block 9\n0x723cfc\n0x723d03"]
    BB10["Block 10\n0x723d04\n0x723d33"]
    BB11["Block 11\n0x723d34\n0x723d53"]
    BB12["Block 12\n0x723d54\n0x723d6f"]
    BB13["Block 13\n0x723d70\n0x723d83"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723c34 | 0x723c53 | 8 |
| 1 | 0x723c54 | 0x723c5b | 2 |
| 2 | 0x723c5c | 0x723c77 | 7 |
| 3 | 0x723c78 | 0x723c7f | 2 |
| 4 | 0x723c80 | 0x723c8b | 3 |
| 5 | 0x723c8c | 0x723cbb | 12 |
| 6 | 0x723cbc | 0x723cc7 | 3 |
| 7 | 0x723cc8 | 0x723ce3 | 7 |
| 8 | 0x723ce4 | 0x723cfb | 6 |
| 9 | 0x723cfc | 0x723d03 | 2 |
| 10 | 0x723d04 | 0x723d33 | 12 |
| 11 | 0x723d34 | 0x723d53 | 8 |
| 12 | 0x723d54 | 0x723d6f | 7 |
| 13 | 0x723d70 | 0x723d83 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDriveFireTruck * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dab0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dab0, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindNearestFire_callee["FindNearestFire"]
    ControlSubTask -->|"call"| FindNearestFire_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindNearestFire_callee["FindNearestFire"]
    ControlSubTask -->|"call"| FindNearestFire_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    ControlSubTask -->|"call"| CTaskComplexCarDriveWander_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723c6c` | Yes | No |  |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x723cb4` | No | Yes | FindNearestFire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x723cf0` | Yes | No |  |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x723d2c` | No | Yes | FindNearestFire |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x723d50` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x723d58` | No | Yes | operator_new |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` | `0x723d6c` | No | Yes | CTaskComplexCarDriveWander |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f30` | — | — | INDIRECTION | No | Yes |
| `0x8f7860` | — | — | DATA | No | Yes |
| `0x9381f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDriveFireTruck::ControlSubTask | CTaskComplexDriveFireTruck | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveFireTruck`

```mermaid
classDiagram
    class CTaskComplexDriveFireTruck {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        bool m_bIsDriver
        CPed * m_pColleague
        CFire * m_pNearestFire
        CTaskComplexDriveFireTruck()
        CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938180`
