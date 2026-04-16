# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSmartFleePoint::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726490` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x726490` .. `0x72651f` |

## Function Metadata

**Comment:**

TaskFlee.cpp:640
DWARF DIE: f7df93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x726490
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNodeHeadingFromVector @ 0x32d240 | CGeneral
 * CALLEE: CreateSubTask @ 0x72627c | CTaskComplexSmartFleePoint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:640
   DWARF DIE: f7df93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSmartFleePoint * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexSmartFleePoint::CreateFirstSubTask(CTaskComplexSmartFleePoint *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  uint16 uVar4;
  CTask *pCVar5;
  int iSubTaskType;
  CMatrix *pCVar6;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  (this->m_vStartPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  RVar3 = (pCVar1->m_translate).super_RwV3d.y;
  (this->m_vStartPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_vStartPos).super_RwV3d.y = RVar3;
  if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
                    /* Begin: inline UINT8 ComputeFleeDir(CTaskComplexSmartFleePoint * this, CPed *
                       pPed)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    uVar4 = CGeneral::GetNodeHeadingFromVector
                      ((pCVar2->m_translate).super_RwV3d.x - (this->m_vFleePos).super_RwV3d.x,
                       (pCVar2->m_translate).super_RwV3d.y - (this->m_vFleePos).super_RwV3d.y);
    iSubTaskType = 0x390;
    this->m_iFleeDir = (UINT8)uVar4;
  }
  else {
    iSubTaskType = 0x2ca;
  }
  pCVar5 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7264a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7264a0` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7264a0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7264a0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7264a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7264a4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7264a4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7264a4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7264a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7264ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7264b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7264b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7264b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000275, 8), (unique, 0x1000027d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7264b4` | **COPY** | `(unique, 0x10000275, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7264b4` | **COPY** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000285, 8)` | Direct copy/assignment of a value |
| 15 | `0x7264b4` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x7264b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7264b8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7264b8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7264b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7264bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x7264bc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7264bc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7264bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7264c0` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7264c0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7264c0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7264c0` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7264c0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7264c0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7264c0` | **LOAD** | `(unique, 0x1000022d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8)` | Load value from memory address |
| 31 | `0x7264c0` | **LOAD** | `(unique, 0x10000231, 4)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 32 | `0x7264c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (unique, 0x1000022d, 4)` | Store value to memory address |
| 33 | `0x7264c4` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7264c4` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7264c4` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7264c4` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7264c4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7264c4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7264c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8), (unique, 0x10000231, 4)` | Store value to memory address |
| 40 | `0x7264c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x7264c8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7264c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7264cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x7264cc` | **CBRANCH** | `` | `(ram, 0x7264e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7264cc` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x7264d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x7264d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7264d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x7264d4` | **CBRANCH** | `` | `(ram, 0x7264e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7264d8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2ca, 4)` | Direct copy/assignment of a value |
| 51 | `0x7264dc` | **BRANCH** | `` | `(ram, 0x72650c, 1)` | Unconditional jump to target address |
| 52 | `0x7264e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7264e0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7264e0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7264e0` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7264e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7264e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 58 | `0x7264e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x7264e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7264e4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7264e4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7264e4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7264e4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7264e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000165, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7264e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7264ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x7264f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7264f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000265, 8), (unique, 0x1000026d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7264f0` | **COPY** | `(unique, 0x10000265, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 70 | `0x7264f0` | **COPY** | `(unique, 0x1000026d, 8)` | `(unique, 0x1000028d, 8)` | Direct copy/assignment of a value |
| 71 | `0x7264f0` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x7264f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 73 | `0x7264f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 74 | `0x7264f4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7264f4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7264f4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7264f4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7264f4` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7264f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7264f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 81 | `0x7264fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 82 | `0x726500` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 83 | `0x726504` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x390, 4)` | Direct copy/assignment of a value |
| 84 | `0x726508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 85 | `0x726508` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x726508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72650c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x72651c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x72627c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 89 | `0x72651c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 368 | 387 | 19 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 170 | 335 | 165 |
| pCVar2 | (unique, 0x10000265, 8) | ? | — | 170 | 385 | 215 |
| pCVar2 | (unique, 0x1000026d, 8) | ? | — | 170 | 386 | 216 |
| RVar3 | (unique, 0x10000231, 4) | ? | — | 377 | 384 | 7 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 172 | 373 | 201 |
| pCVar1 | (unique, 0x10000275, 8) | ? | — | 172 | 387 | 215 |
| pCVar1 | (unique, 0x1000027d, 8) | ? | — | 172 | 388 | 216 |
| this | (register, 0x4000, 8) | ? | — | 89 | 381 | 292 |
| pPed | (register, 0x4008, 8) | ? | — | 89 | 327 | 238 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 89 | 296 | 207 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 294 | 296 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 295 | 296 | 1 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 21 | 316 | 295 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 92 | 333 | 241 |
| uVar4 | (register, 0x4000, 2) | ? | — | 149 | 173 | 24 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 89 | 90 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSmartFleePoint * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSmartFleePoint * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x7264f0 | PTRSUB@0x7264f4, PTRSUB@0x7264f4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7264b4 | PTRSUB@0x7264b8, PTRSUB@0x7264c0, PTRSUB@0x7264c0 |
| iSubTaskType | (register, 0x4008, 4) | 0x72650c | CALL@0x72651c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 49

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x726490 | — |
| block_1 | BlockNode | B1 | 0x7264b4 | — |
| block_2 | BlockNode | B2 | 0x7264b4 | — |
| block_3 | BlockNode | B3 | 0x7264d0 | — |
| block_4 | BlockNode | B4 | 0x7264e0 | — |
| block_5 | BlockNode | B5 | 0x7264f0 | — |
| block_6 | BlockNode | B6 | 0x7264f0 | — |
| block_7 | BlockNode | B7 | 0x7264d8 | — |
| block_8 | BlockNode | B8 | 0x72650c | — |
| stmt_0 | StmtNode | load | 0x7264a0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7264a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7264a0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7264a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7264a0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7264a4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7264a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7264a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7264a4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7264ac | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7264b0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7264b4 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7264b4 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000275, 8), (unique, 0x1000027d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7264b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000275, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7264b4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000285, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7264b4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000285, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7264b8 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7264b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000055, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7264b8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7264b8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7264bc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7264bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7264bc | 22 |
| expr_45 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7264bc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7264c0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7264c0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7264c0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7264c0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000215, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7264c0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7264c0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7264c0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000022d, 4) (const, 0x1b1, 4), (unique, 0x1000020d, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7264c0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000231, 4) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7264c4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (unique, 0x1000022d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7264c4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7264c4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7264c4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7264c4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7264c4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7264c4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7264c4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025d, 8), (unique, 0x10000231, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7264c8 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7264c8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7264c8 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7264cc | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x7264cc | 44 |
| expr_89 | ExprNode | None (ram, 0x7264e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7264cc | 45 |
| expr_91 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | load | 0x7264d0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7264d0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7264d4 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7264d4 | 49 |
| expr_99 | ExprNode | None (ram, 0x7264e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7264d8 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (const, 0x2ca, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7264dc | 51 |
| expr_103 | ExprNode | None (ram, 0x72650c, 1) | — | — |
| stmt_104 | StmtNode | load | 0x7264e0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7264e0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7264e0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7264e0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7264e0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7264e4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7264e4 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7264e4 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7264e4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7264e4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7264e4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7264e4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7264e4 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000165, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7264e8 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7264ec | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7264f0 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7264f0 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000265, 8), (unique, 0x1000026d, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7264f0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000265, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7264f0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7264f0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7264f4 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7264f4 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7264f4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7264f4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7264f4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7264f4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7264f4 | 78 |
| expr_157 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7264f4 | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017d, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7264f8 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7264fc | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | call | 0x726500 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 2) (ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x726504 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 4) (const, 0x390, 4) | — | — |
| stmt_168 | StmtNode | store | 0x726508 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x726508 | 85 |
| expr_171 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 2), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x726508 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72650c | 87 |
| expr_175 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_176 | StmtNode | call | 0x72651c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x72627c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_178 | StmtNode | return | 0x72651c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7264a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7264a0 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7264a0 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7264a0 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7264a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7264a4 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7264a4 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7264a4 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7264a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7264ac | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7264b0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7264b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7264b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000275, 8), (unique, 0x1000027d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000275, 8), (unique, 0x1000027d, 8) | inferred |
| 13 | 0x7264b4 | (unique, 0x10000275, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000275, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7264b4 | (unique, 0x1000027d, 8) = copy((unique, 0x10000285, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000285, 8) | inferred |
| 15 | 0x7264b4 | (unique, 0x10000285, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000285, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7264b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7264b8 | (unique, 0x10000055, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7264b8 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7264b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7264bc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x7264bc | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x7264bc | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7264bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7264c0 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7264c0 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7264c0 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7264c0 | (unique, 0x10000215, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7264c0 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7264c0 | (unique, 0x10000225, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x4, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7264c0 | (unique, 0x1000022d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000022d, 4) | (const, 0x1b1, 4), (unique, 0x1000020d, 8) | exact |
| 31 | 0x7264c0 | (unique, 0x10000231, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000231, 4) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 32 | 0x7264c4 | *((unique, 0x10000245, 8)) = (unique, 0x1000022d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (unique, 0x1000022d, 4) | exact |
| 33 | 0x7264c4 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x7264c4 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7264c4 | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7264c4 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x7264c4 | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7264c4 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x4, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7264c4 | *((unique, 0x1000025d, 8)) = (unique, 0x10000231, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025d, 8), (unique, 0x10000231, 4) | exact |
| 40 | 0x7264c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x7264c8 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 42 | 0x7264c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x1, 8) | inferred |
| 43 | 0x7264cc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 44 | 0x7264cc | if ((unique, 0x30c00, 1)) goto (ram, 0x7264e0, 1) |  | (ram, 0x7264e0, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x7264cc | (unique, 0x1000002a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 46 | 0x7264d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x7264d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 48 | 0x7264d4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7264d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7264e0, 1) |  | (ram, 0x7264e0, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x7264d8 | (register, 0x4008, 4) = copy((const, 0x2ca, 4)) | (register, 0x4008, 4) | (const, 0x2ca, 4) | inferred |
| 51 | 0x7264dc | branch((ram, 0x72650c, 1)) |  | (ram, 0x72650c, 1) | inferred |
| 52 | 0x7264e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7264e0 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7264e0 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7264e0 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7264e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x18, 8) | inferred |
| 57 | 0x7264e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 58 | 0x7264e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x7264e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 60 | 0x7264e4 | (unique, 0x100000bd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7264e4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 62 | 0x7264e4 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7264e4 | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7264e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000165, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7264e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 66 | 0x7264ec | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7264f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x7264f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000265, 8), (unique, 0x1000026d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000265, 8), (unique, 0x1000026d, 8) | inferred |
| 69 | 0x7264f0 | (unique, 0x10000265, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000265, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x7264f0 | (unique, 0x1000026d, 8) = copy((unique, 0x1000028d, 8)) | (unique, 0x1000026d, 8) | (unique, 0x1000028d, 8) | inferred |
| 71 | 0x7264f0 | (unique, 0x1000028d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028d, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x7264f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 73 | 0x7264f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 74 | 0x7264f4 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7264f4 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7264f4 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7264f4 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7264f4 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7264f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017d, 8), (const, 0x4, 8) | inferred |
| 80 | 0x7264f8 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x7264fc | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x726500 | (register, 0x4000, 2) = (ram, 0x32d240, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 2) | (ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x726504 | (register, 0x4008, 4) = copy((const, 0x390, 4)) | (register, 0x4008, 4) | (const, 0x390, 4) | inferred |
| 84 | 0x726508 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 85 | 0x726508 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |
| 86 | 0x726508 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 87 | 0x72650c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 88 | 0x72651c | (register, 0x4000, 8) = (ram, 0x72627c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x72627c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 89 | 0x72651c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x726490\n0x7264b4"]
    BB1["Block 1\n0x7264b4\n0x7264b4"]
    BB2["Block 2\n0x7264b4\n0x7264cc"]
    BB3["Block 3\n0x7264d0\n0x7264d4"]
    BB4["Block 4\n0x7264e0\n0x7264f0"]
    BB5["Block 5\n0x7264f0\n0x7264f0"]
    BB6["Block 6\n0x7264f0\n0x726508"]
    BB7["Block 7\n0x7264d8\n0x7264dc"]
    BB8["Block 8\n0x72650c\n0x72651c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726490 | 0x7264b4 | 0 | 2 |
| 1 | 0x7264b4 | 0x7264b4 | 1 | 1 |
| 2 | 0x7264b4 | 0x7264cc | 2 | 2 |
| 3 | 0x7264d0 | 0x7264d4 | 1 | 2 |
| 4 | 0x7264e0 | 0x7264f0 | 2 | 2 |
| 5 | 0x7264f0 | 0x7264f0 | 1 | 1 |
| 6 | 0x7264f0 | 0x726508 | 2 | 1 |
| 7 | 0x7264d8 | 0x7264dc | 1 | 1 |
| 8 | 0x72650c | 0x72651c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x726490\n0x7264cf"]
    BB1["Block 1\n0x7264d0\n0x7264d7"]
    BB2["Block 2\n0x7264d8\n0x7264df"]
    BB3["Block 3\n0x7264e0\n0x72650b"]
    BB4["Block 4\n0x72650c\n0x72651f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x726490 | 0x7264cf | 16 |
| 1 | 0x7264d0 | 0x7264d7 | 2 |
| 2 | 0x7264d8 | 0x7264df | 2 |
| 3 | 0x7264e0 | 0x72650b | 11 |
| 4 | 0x72650c | 0x72651f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSmartFleePoint * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| global_write | addr: (unique, 0x1000025d, 8) |
| call_arg | callee: (ram, 0x32d240, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x72627c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    GetNodeHeadingFromVector_callee["GetNodeHeadingFromVector"]
    CreateFirstSubTask -->|"call"| GetNodeHeadingFromVector_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNodeHeadingFromVector` | `CGeneral` | `0x32d240` | `0x726500` | No | Yes | GetNodeHeadingFromVector |
| `CreateSubTask` | `CTaskComplexSmartFleePoint` | `0x72627c` | `0x72651c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8821b0` | — | — | INDIRECTION | No | Yes |
| `0x8f8248` | — | — | DATA | No | Yes |
| `0x9385f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSmartFleePoint::CreateFirstSubTask | CTaskComplexSmartFleePoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
