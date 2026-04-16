# Function: `CalcTargetOffset`

> **Qualified Name:** `CTaskGangHassleVehicle::CalcTargetOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c5a0` |
| **Signature** | `void CalcTargetOffset(CTaskGangHassleVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGangHassleVehicle` |
| **Class** | `CTaskGangHassleVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x72c5a0` .. `0x72c67b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2903
DWARF DIE: f9b72f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CalcTargetOffset(CTaskGangHassleVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72c5a0
 * Qualified namespace: CTaskGangHassleVehicle
 * Class / struct (namespace): CTaskGangHassleVehicle
 * Signature: void CalcTargetOffset(CTaskGangHassleVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CColModel * | CColModel
 * TYPE: float | float
 * TYPE: CTaskGangHassleVehicle * | CTaskGangHassleVehicle
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2903
   DWARF DIE: f9b72f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CalcTargetOffset(CTaskGangHassleVehicle * this) */

void __thiscall CTaskGangHassleVehicle::CalcTargetOffset(CTaskGangHassleVehicle *this)

{
  uint uVar1;
  CColModel *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector bBoxMin@[???]
                       Unresolved local var: CVector bBoxMax@[???]
                       Unresolved local var: CVector forward@[???]
                       Unresolved local var: CVector right@[???] */
  uVar1 = this->m_posId;
  (this->m_entityOffset).super_RwV3d.y = 0.0;
  (this->m_entityOffset).super_RwV3d.z = 0.0;
  (this->m_entityOffset).super_RwV3d.x = 0.0;
  if (5 < uVar1) {
    return;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
  pCVar2 = CModelInfo::ms_modelInfoPtrs
           [(this->m_pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel;
  fVar5 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  fVar3 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  fVar6 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  fVar4 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  switch(uVar1) {
  case 0:
    fVar6 = fVar5 - this->m_bbOffset;
    break;
  case 1:
    fVar6 = fVar6 + this->m_bbOffset;
    break;
  case 2:
    fVar6 = fVar5 - this->m_bbOffset;
    goto LAB_0072c64c;
  case 3:
    fVar6 = fVar6 + this->m_bbOffset;
LAB_0072c64c:
    (this->m_entityOffset).super_RwV3d.x = fVar6 + 0.0;
    fVar4 = fVar3 * 0.5;
    goto LAB_0072c66c;
  case 4:
    fVar4 = fVar3 - this->m_bbOffset;
    goto LAB_0072c66c;
  case 5:
    fVar4 = fVar4 + this->m_bbOffset;
    goto LAB_0072c66c;
  }
  (this->m_entityOffset).super_RwV3d.x = fVar6 + 0.0;
  fVar4 = fVar4 * 0.5;
LAB_0072c66c:
  (this->m_entityOffset).super_RwV3d.y = fVar4 + 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c5a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x72c5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72c5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x72c5a4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72c5a4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72c5a4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72c5a4` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72c5a4` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72c5a4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72c5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x72c5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x72c5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72c5a8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72c5a8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72c5b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 15 | `0x72c5b0` | **CBRANCH** | `` | `(ram, 0x72c678, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x72c5b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x72c5b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72c5bc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x72c5bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x72c5bc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72c5bc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72c5bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72c5c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x72c5c4` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72c5c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x72c5d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x72c5d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72c5dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 29 | `0x72c5dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x72c5dc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72c5dc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72c5dc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72c5dc` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72c5dc` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72c5dc` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72c5dc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72c5dc` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72c5dc` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72c5dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72c5e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 41 | `0x72c5e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x72c5e0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72c5e0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72c5e0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72c5e0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72c5e0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72c5e0` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72c5e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000018c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72c5e0` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000019c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72c5e0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x72c5e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72c5e4` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 53 | `0x72c5e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x72c5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72c5f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 56 | `0x72c5fc` | **BRANCH** | `` | `(ram, 0x72c614, 1)` | Unconditional jump to target address |
| 57 | `0x72c600` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x72c600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x72c60c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 60 | `0x72c610` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 61 | `0x72c614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x72c614` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x72c614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72c614` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72c614` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72c618` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 67 | `0x72c61c` | **BRANCH** | `` | `(ram, 0x72c66c, 1)` | Unconditional jump to target address |
| 68 | `0x72c620` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x72c620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72c62c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 71 | `0x72c634` | **BRANCH** | `` | `(ram, 0x72c64c, 1)` | Unconditional jump to target address |
| 72 | `0x72c638` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x72c638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x72c644` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 75 | `0x72c648` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 76 | `0x72c64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (register, 0x5020, 4)` | Store value to memory address |
| 77 | `0x72c64c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x72c64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72c64c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72c64c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72c650` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 82 | `0x72c654` | **BRANCH** | `` | `(ram, 0x72c66c, 1)` | Unconditional jump to target address |
| 83 | `0x72c658` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x72c658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72c65c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 86 | `0x72c660` | **BRANCH** | `` | `(ram, 0x72c66c, 1)` | Unconditional jump to target address |
| 87 | `0x72c664` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x72c664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x72c668` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 90 | `0x72c66c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x72c670` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 92 | `0x72c674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 93 | `0x72c674` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x72c674` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72c674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x72c678` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x72c678` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4048, 8) | ? | — | 51 | 413 | 362 |
| fVar3 | (register, 0x5000, 4) | ? | — | 66 | 152 | 86 |
| this | (register, 0x4000, 8) | ? | — | 377 | 447 | 70 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 84 | 83 |
| fVar6 | (register, 0x5000, 4) | ? | — | 208 | 373 | 165 |
| fVar6 | (register, 0x5000, 4) | ? | — | 203 | 373 | 170 |
| fVar6 | (register, 0x5000, 4) | ? | — | 238 | 373 | 135 |
| fVar6 | (register, 0x5020, 4) | ? | — | 145 | 374 | 229 |
| fVar6 | (register, 0x5020, 4) | ? | — | 140 | 374 | 234 |
| fVar6 | (register, 0x5020, 4) | ? | — | 175 | 374 | 199 |
| fVar6 | (register, 0x5060, 4) | ? | — | 72 | 203 | 131 |
| fVar4 | (register, 0x5000, 4) | ? | — | 104 | 283 | 179 |
| fVar4 | (register, 0x5000, 4) | ? | — | 93 | 283 | 190 |
| fVar4 | (register, 0x5000, 4) | ? | — | 117 | 283 | 166 |
| fVar4 | (register, 0x5000, 4) | ? | — | 152 | 283 | 131 |
| fVar4 | (register, 0x5000, 4) | ? | — | 215 | 283 | 68 |
| fVar4 | (register, 0x5020, 4) | ? | — | 78 | 215 | 137 |
| fVar5 | (register, 0x5040, 4) | ? | — | 60 | 238 | 178 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGangHassleVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | 0x72c614 | FLOAT_ADD@0x72c610 |
| fVar6 | (register, 0x5020, 4) | 0x72c64c | FLOAT_ADD@0x72c648 |
| fVar4 | (register, 0x5000, 4) | 0x72c66c | FLOAT_ADD@0x72c670 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 56

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72c5a0 | — |
| block_1 | BlockNode | B1 | 0x72c678 | — |
| block_2 | BlockNode | B2 | 0x72c5b4 | — |
| block_3 | BlockNode | B3 | 0x72c664 | — |
| block_4 | BlockNode | B4 | 0x72c658 | — |
| block_5 | BlockNode | B5 | 0x72c638 | — |
| block_6 | BlockNode | B6 | 0x72c620 | — |
| block_7 | BlockNode | B7 | 0x72c64c | — |
| block_8 | BlockNode | B8 | 0x72c600 | — |
| block_9 | BlockNode | B9 | 0x72c5e8 | — |
| block_10 | BlockNode | B10 | 0x72c614 | — |
| block_11 | BlockNode | B11 | 0x72c66c | — |
| stmt_0 | StmtNode | load | 0x72c5a0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72c5a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x72c5a4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x72c5a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72c5a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72c5a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72c5a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72c5a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72c5a4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x72c5a4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x72c5a8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x72c5a8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72c5a8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72c5a8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72c5b0 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x72c5b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x72c678, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x72c5b4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72c5b4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | load | 0x72c5bc | 18 |
| expr_37 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72c5bc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x72c5bc | 20 |
| expr_41 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72c5bc | 21 |
| expr_43 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72c5bc | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e4, 8), (const, 0x32, 8) | — | — |
| stmt_46 | StmtNode | load | 0x72c5c4 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72c5c4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72c5c4 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x72c5d4 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72c5d4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | load | 0x72c5dc | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_58 | StmtNode | load | 0x72c5dc | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72c5dc | 30 |
| expr_61 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72c5dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000104, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72c5dc | 32 |
| expr_65 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72c5dc | 33 |
| expr_67 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72c5dc | 34 |
| expr_69 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72c5dc | 35 |
| expr_71 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72c5dc | 36 |
| expr_73 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72c5dc | 37 |
| expr_75 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72c5dc | 38 |
| expr_77 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72c5dc | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x72c5e0 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_82 | StmtNode | load | 0x72c5e0 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72c5e0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000114, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72c5e0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72c5e0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72c5e0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72c5e0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72c5e0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72c5e0 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000018c, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72c5e0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000019c, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72c5e0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72c5e0 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001fc, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x72c5e4 | 52 |
| expr_105 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | load | 0x72c5e8 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72c5e8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72c5f4 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x72c5fc | 56 |
| expr_113 | ExprNode | None (ram, 0x72c614, 1) | — | — |
| stmt_114 | StmtNode | load | 0x72c600 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72c600 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72c60c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x72c610 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x72c614 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x72c614 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x72c614 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72c614 | 64 |
| expr_129 | ExprNode | (unique, 0x10000084, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72c614 | 65 |
| expr_131 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72c618 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x72c61c | 67 |
| expr_135 | ExprNode | None (ram, 0x72c66c, 1) | — | — |
| stmt_136 | StmtNode | load | 0x72c620 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72c620 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72c62c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x72c634 | 71 |
| expr_143 | ExprNode | None (ram, 0x72c64c, 1) | — | — |
| stmt_144 | StmtNode | load | 0x72c638 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72c638 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72c644 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x72c648 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x72c64c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x72c64c | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x72c64c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72c64c | 79 |
| expr_159 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72c64c | 80 |
| expr_161 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72c650 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x72c654 | 82 |
| expr_165 | ExprNode | None (ram, 0x72c66c, 1) | — | — |
| stmt_166 | StmtNode | load | 0x72c658 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72c658 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72c65c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x72c660 | 86 |
| expr_173 | ExprNode | None (ram, 0x72c66c, 1) | — | — |
| stmt_174 | StmtNode | load | 0x72c664 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72c664 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72c668 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x72c66c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_182 | StmtNode | assignment | 0x72c670 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | store | 0x72c674 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x72c674 | 93 |
| expr_187 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72c674 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72c674 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | return | 0x72c678 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | return | 0x72c678 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72c5a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x72c5a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x72c5a4 | *((unique, 0x10000234, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 4) | exact |
| 3 | 0x72c5a4 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x72c5a4 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72c5a4 | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x4, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x4, 8) | inferred |
| 6 | 0x72c5a4 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x72c5a4 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72c5a4 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x8, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x8, 8) | inferred |
| 9 | 0x72c5a4 | *((unique, 0x1000024c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 4) | exact |
| 10 | 0x72c5a8 | *((unique, 0x100000dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | exact |
| 11 | 0x72c5a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x72c5a8 | (unique, 0x1000002c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72c5a8 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72c5b0 | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x72c5b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x72c678, 1) |  | (ram, 0x72c678, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x72c5b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x72c5b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x72c5bc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x72c5bc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x72c5bc | (unique, 0x1000003c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72c5bc | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x72c5bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e4, 8), (const, 0x32, 8) | inferred |
| 23 | 0x72c5c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x72c5c4 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 25 | 0x72c5c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 26 | 0x72c5d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x72c5d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 28 | 0x72c5dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 29 | 0x72c5dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x72c5dc | (unique, 0x100000fc, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72c5dc | (unique, 0x10000104, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72c5dc | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 33 | 0x72c5dc | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 34 | 0x72c5dc | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72c5dc | (unique, 0x100001bc, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72c5dc | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72c5dc | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 38 | 0x72c5dc | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x72c5dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | inferred |
| 40 | 0x72c5e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 41 | 0x72c5e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x72c5e0 | (unique, 0x10000114, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x72c5e0 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x72c5e0 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x72c5e0 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72c5e0 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72c5e0 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72c5e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000018c, 8), (const, 0xc, 8) | inferred |
| 49 | 0x72c5e0 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0xc, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000019c, 8), (const, 0xc, 8) | inferred |
| 50 | 0x72c5e0 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x72c5e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fc, 8), (const, 0x4, 8) | inferred |
| 52 | 0x72c5e4 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 53 | 0x72c5e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x72c5e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 55 | 0x72c5f4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x72c5fc | branch((ram, 0x72c614, 1)) |  | (ram, 0x72c614, 1) | inferred |
| 57 | 0x72c600 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x72c600 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 59 | 0x72c60c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x72c610 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x72c614 | *((unique, 0x1000013c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (register, 0x5000, 4) | exact |
| 62 | 0x72c614 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x72c614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 64 | 0x72c614 | (unique, 0x10000084, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x72c614 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72c618 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 67 | 0x72c61c | branch((ram, 0x72c66c, 1)) |  | (ram, 0x72c66c, 1) | inferred |
| 68 | 0x72c620 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x72c620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 70 | 0x72c62c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x72c634 | branch((ram, 0x72c64c, 1)) |  | (ram, 0x72c64c, 1) | inferred |
| 72 | 0x72c638 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x72c638 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 74 | 0x72c644 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x72c648 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 76 | 0x72c64c | *((unique, 0x10000144, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (register, 0x5020, 4) | exact |
| 77 | 0x72c64c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x72c64c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 79 | 0x72c64c | (unique, 0x100000a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x72c64c | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 81 | 0x72c650 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 82 | 0x72c654 | branch((ram, 0x72c66c, 1)) |  | (ram, 0x72c66c, 1) | inferred |
| 83 | 0x72c658 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x72c658 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 85 | 0x72c65c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x72c660 | branch((ram, 0x72c66c, 1)) |  | (ram, 0x72c66c, 1) | inferred |
| 87 | 0x72c664 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x72c664 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 89 | 0x72c668 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x72c66c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 91 | 0x72c670 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x72c674 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 93 | 0x72c674 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 94 | 0x72c674 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 95 | 0x72c674 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | inferred |
| 96 | 0x72c678 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x72c678 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x72c5a0\n0x72c5b0"]
    BB1["Block 1\n0x72c678\n0x72c678"]
    BB2["Block 2\n0x72c5b4\n0x72c5e4"]
    BB3["Block 3\n0x72c664\n0x72c668"]
    BB4["Block 4\n0x72c658\n0x72c660"]
    BB5["Block 5\n0x72c638\n0x72c648"]
    BB6["Block 6\n0x72c620\n0x72c634"]
    BB7["Block 7\n0x72c64c\n0x72c654"]
    BB8["Block 8\n0x72c600\n0x72c610"]
    BB9["Block 9\n0x72c5e8\n0x72c5fc"]
    BB10["Block 10\n0x72c614\n0x72c61c"]
    BB11["Block 11\n0x72c66c\n0x72c678"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72c5a0 | 0x72c5b0 | 0 | 2 |
| 1 | 0x72c678 | 0x72c678 | 1 | 0 |
| 2 | 0x72c5b4 | 0x72c5e4 | 1 | 6 |
| 3 | 0x72c664 | 0x72c668 | 1 | 1 |
| 4 | 0x72c658 | 0x72c660 | 1 | 1 |
| 5 | 0x72c638 | 0x72c648 | 1 | 1 |
| 6 | 0x72c620 | 0x72c634 | 1 | 1 |
| 7 | 0x72c64c | 0x72c654 | 2 | 1 |
| 8 | 0x72c600 | 0x72c610 | 1 | 1 |
| 9 | 0x72c5e8 | 0x72c5fc | 1 | 1 |
| 10 | 0x72c614 | 0x72c61c | 2 | 1 |
| 11 | 0x72c66c | 0x72c678 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x72c5a0\n0x72c5b3"]
    BB1["Block 1\n0x72c5b4\n0x72c5e3"]
    BB2["Block 2\n0x72c5e4\n0x72c5e7"]
    BB3["Block 3\n0x72c5e8\n0x72c5ff"]
    BB4["Block 4\n0x72c600\n0x72c613"]
    BB5["Block 5\n0x72c614\n0x72c61f"]
    BB6["Block 6\n0x72c620\n0x72c637"]
    BB7["Block 7\n0x72c638\n0x72c64b"]
    BB8["Block 8\n0x72c64c\n0x72c657"]
    BB9["Block 9\n0x72c658\n0x72c663"]
    BB10["Block 10\n0x72c664\n0x72c66b"]
    BB11["Block 11\n0x72c66c\n0x72c677"]
    BB12["Block 12\n0x72c678\n0x72c67b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72c5a0 | 0x72c5b3 | 5 |
| 1 | 0x72c5b4 | 0x72c5e3 | 12 |
| 2 | 0x72c5e4 | 0x72c5e7 | 1 |
| 3 | 0x72c5e8 | 0x72c5ff | 6 |
| 4 | 0x72c600 | 0x72c613 | 5 |
| 5 | 0x72c614 | 0x72c61f | 3 |
| 6 | 0x72c620 | 0x72c637 | 6 |
| 7 | 0x72c638 | 0x72c64b | 5 |
| 8 | 0x72c64c | 0x72c657 | 3 |
| 9 | 0x72c658 | 0x72c663 | 3 |
| 10 | 0x72c664 | 0x72c66b | 2 |
| 11 | 0x72c66c | 0x72c677 | 3 |
| 12 | 0x72c678 | 0x72c67b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 9, 8, 6, 5, 4, 3 | out_edges=6 |
| jump_table_candidate | 2 | 0x72c5e4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGangHassleVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000234, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8824a0` | — | — | INDIRECTION | No | Yes |
| `0x8f8f60` | — | — | DATA | No | Yes |

## Class Context: `CTaskGangHassleVehicle`

```mermaid
classDiagram
    class CTaskGangHassleVehicle {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CVehicle * m_pVehicle
        int32 m_posId
        bool8 m_beAggressive
        CTaskGangHassleVehicle()
        ~CTaskGangHassleVehicle()
        CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938948`
